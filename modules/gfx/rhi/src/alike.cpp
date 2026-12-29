module mlibs.rhi.api;

import std;

namespace mlibs::rhi {

namespace {

template <class Value>
void put(std::string& into, const Value& value) {
    static_assert(std::is_scalar_v<Value>);  // a struct's padding is no part of what it says
    into.append(reinterpret_cast<const char*>(std::addressof(value)), sizeof value);
}

void put(std::string& into, Format format, const Blend& blend) {
    put(into, format), put(into, blend.enabled), put(into, blend.src_color), put(into, blend.dst_color), put(into, blend.color_op);
    put(into, blend.src_alpha), put(into, blend.dst_alpha), put(into, blend.alpha_op);
}

}  // namespace

void PipelineKeys::say(std::string& into, const ShaderDesc& shader, const ShaderCode& code) {
    const std::string_view bytes(reinterpret_cast<const char*>(code.bytes.data()), code.bytes.size());
    auto found = codes_.find(bytes);
    if (found == codes_.end()) found = codes_.emplace(std::string(bytes), static_cast<std::uint32_t>(codes_.size())).first;
    put(into, found->second), put(into, code.format), put(into, shader.stage), put(into, shader.entry.size()), into.append(shader.entry);
    put(into, shader.samplers), put(into, shader.storage_textures), put(into, shader.storage_buffers), put(into, shader.uniform_buffers);
    put(into, shader.rw_storage_textures), put(into, shader.rw_storage_buffers);
    for (const std::uint32_t count : shader.threads) put(into, count);
}

std::string PipelineKeys::of(const GraphicsPipelineDesc& description, const ShaderCode& vertex, const ShaderCode& fragment) {
    std::string key;
    say(key, *description.vertex, vertex);
    say(key, *description.fragment, fragment);
    put(key, description.vertex_buffers.size());
    for (const VertexBufferLayout& layout : description.vertex_buffers) {
        put(key, layout.stride), put(key, layout.per_instance), put(key, layout.attributes.size());
        for (const VertexAttribute& a : layout.attributes) put(key, a.location), put(key, a.format), put(key, a.offset);
    }
    put(key, description.target, description.blend);
    put(key, description.more_targets.size());
    for (const MoreTarget& more : description.more_targets) put(key, more.format, more.blend);
    put(key, description.topology), put(key, description.depth_target.has_value()), put(key, description.depth_target.value_or(Format{}));
    put(key, description.depth.test), put(key, description.depth.write), put(key, description.depth.compare), put(key, description.samples);
    return key;
}

std::string PipelineKeys::of(const ComputePipelineDesc& description, const ShaderCode& code) {
    std::string key;
    say(key, *description.shader, code);
    return key;
}

}  // namespace mlibs::rhi
