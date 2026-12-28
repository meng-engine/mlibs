// mlibs.crypto's keyring: where the system keeps keys, a signing key stored, loaded back the same
// and forgotten — or, where this session has no store (a machine with no desktop session, the Web),
// the reason, said as `unavailable`, and every operation refusing the same way.
import std;
import mcpplibs.mtest;
import mlibs.crypto;

using namespace mcpplibs::mtest;
namespace crypto = mlibs::crypto;

static UTest
    keys{"crypto.keyring", [] {
             "a key kept, loaded back the same, forgotten; or the reason there is no keyring"_test =
                 [] {
                     const auto store = crypto::keyring();
                     const std::string account =
                         std::format("test-{}", crypto::to_hex(crypto::random(6)));
                     const crypto::KeyName name{"mlibs.crypto tests", account};
                     const auto key = crypto::SigningKey::generate();
                     if (!store) {
                         std::println("  no keyring: {}", store.error().text());
                         expect(store.error().code == crypto::Error::Code::unavailable);
                         const auto kept = crypto::store(key, name);
                         expect(!kept);
                         expect(!crypto::load(name));
                         return;
                     }
                     std::println("  the keyring: {}", *store);
                     const auto kept = crypto::store(key, name);
                     if (!kept && kept.error().code == crypto::Error::Code::unavailable)
                         skip(std::format("the keyring needs a person first: {}",
                                          kept.error().text()));
                     expect(kept.has_value()) << (kept ? "" : kept.error().text());
                     const auto loaded = crypto::load(name);
                     expect(loaded && loaded->public_key() == key.public_key());
                     if (loaded)
                         expect(eq(loaded->sign("same"), key.sign("same")));
                     expect(crypto::forget(name).has_value());
                     const auto gone = crypto::load(name);
                     expect(!gone && gone.error().code == crypto::Error::Code::not_found);
                 };
             "a key by a file: its seed as hex, the same key again; what is none is said"_test = [] {
                 const auto file = std::filesystem::path(temp_dir()) / "key.hex";
                 std::ofstream(file) << std::string(63, '0') << "1\n";
                 const auto one = crypto::key_of(file, {"mlibs.crypto tests", "none"});
                 const auto other = crypto::key_of(file, {"mlibs.crypto tests", "none"});
                 expect(one && other && !one->not_kept);
                 if (one && other) expect(one->key.public_key() == other->key.public_key());
                 std::ofstream(file) << "no key";
                 expect(!crypto::key_of(file, {"mlibs.crypto tests", "none"}).has_value());
                 expect(!crypto::key_of(file.parent_path() / "nowhere", {"mlibs.crypto tests", "none"}).has_value());
             };
         }};
