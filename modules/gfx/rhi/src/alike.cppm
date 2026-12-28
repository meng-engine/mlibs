// mlibs.rhi:alike — for a backend: pipelines that are alike are made once.
//
//     std::string key = keys_.of(description, *vertex_code, *fragment_code);
//     if (auto one = made_.take(key)) return *one;             // made for another handle before
//     return made_.add(std::move(key), native);
//
// A driver compiles for a pipeline what it takes milliseconds to compile; a renderer asks for the same few again and again,
// for every scene and every shot.
export module mlibs.rhi.api:alike;

import std;
import :types;

export namespace mlibs::rhi {

// A pipeline's description written out: two that say the same are the same bytes. Labels are not of it. A shader's code is
// in it by the number that code has here, the same bytes always the same number.
class PipelineKeys {
public:
    // `vertex`, `fragment`: which of the shaders' codes the backend takes.
    [[nodiscard]] std::string of(const GraphicsPipelineDesc& description, const ShaderCode& vertex, const ShaderCode& fragment);
    [[nodiscard]] std::string of(const ComputePipelineDesc& description, const ShaderCode& code);

private:
    void say(std::string& into, const ShaderDesc& shader, const ShaderCode& code);

    std::map<std::string, std::uint32_t, std::less<>> codes_;
};

// The pipelines made, by key: each with how many handles are of it. One that no handle is of any more is kept for the next
// to ask, `kept_unheld` of them at most.
template <class Native>
class Alike {
public:
    struct One {
        Native        native{};
        std::uint32_t held = 0;
    };
    using Entry = typename std::map<std::string, One>::iterator;
    static constexpr std::size_t kept_unheld = 256;

    [[nodiscard]] std::optional<Entry> take(const std::string& key) {
        const auto found = made_.find(key);
        if (found == made_.end()) return std::nullopt;
        if (found->second.held++ == 0) std::erase(unheld_, found);
        return found;
    }
    [[nodiscard]] Entry add(std::string key, Native native) { return made_.try_emplace(std::move(key), One{std::move(native), 1}).first; }
    void leave(Entry one, const auto& release) {
        if (--one->second.held != 0) return;
        unheld_.push_back(one);
        if (unheld_.size() <= kept_unheld) return;
        release(unheld_.front()->second.native);
        made_.erase(unheld_.front());
        unheld_.erase(unheld_.begin());
    }
    void release_all(const auto& release) {
        for (auto& [key, one] : made_) release(one.native);
        made_.clear(), unheld_.clear();
    }

private:
    std::map<std::string, One> made_;
    std::vector<Entry>         unheld_;  // the longest unheld first
};

}  // namespace mlibs::rhi
