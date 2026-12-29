// mlibs.rhi:tables — for a backend: the handles it gave out, each with what it is on this device, and the questions of the
// interface that these tables answer.
//
//     class MyDevice final : public Tables<BufferSlot, TextureSlot, MySampler, GraphicsSlot, ComputeSlot> { … };
export module mlibs.rhi.api:tables;

import std;
import mlibs.memory;
import :types;
import :device;

export namespace mlibs::rhi {

// A buffer's and a texture's slot has its description as `desc`, a pipeline's what is told of it as `info`.
template <class BufferSlot, class TextureSlot, class SamplerSlot, class GraphicsSlot, class ComputeSlot>
class Tables : public Device {
public:
    [[nodiscard]] std::size_t live() const noexcept override { return buffers_.size() + textures_.size() + samplers_.size() + graphics_.size() + compute_.size(); }
    [[nodiscard]] std::optional<BufferDesc> describe(Buffer b) const noexcept override {
        const auto* one = buffers_.get(b);
        return one ? std::optional(one->desc) : std::nullopt;
    }
    [[nodiscard]] std::optional<TextureDesc> describe(Texture t) const noexcept override {
        const auto* one = textures_.get(t);
        return one ? std::optional(one->desc) : std::nullopt;
    }
    [[nodiscard]] bool exists(Sampler s) const noexcept override { return samplers_.contains(s); }
    [[nodiscard]] std::optional<GraphicsPipelineInfo> describe(GraphicsPipeline p) const noexcept override {
        const auto* one = graphics_.get(p);
        return one ? std::optional(one->info) : std::nullopt;
    }
    [[nodiscard]] std::optional<ComputePipelineInfo> describe(ComputePipeline p) const noexcept override {
        const auto* one = compute_.get(p);
        return one ? std::optional(one->info) : std::nullopt;
    }

protected:
    memory::SlotMap<BufferSlot, BufferTag>             buffers_;
    memory::SlotMap<TextureSlot, TextureTag>           textures_;
    memory::SlotMap<SamplerSlot, SamplerTag>           samplers_;
    memory::SlotMap<GraphicsSlot, GraphicsPipelineTag> graphics_;
    memory::SlotMap<ComputeSlot, ComputePipelineTag>   compute_;
};

}  // namespace mlibs::rhi
