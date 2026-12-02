// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGraphics, Renderer, UpdateDepthStencilRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderTargetManager, DepthStencilTargetProperties, RendererTarget, CreateDepthStencilRenderTarget, g_rendererTarget, g_depthStencilTargetInfo, depthStencilProperties: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class RenderTargetManager
{
};

namespace BSGraphics
{
    struct DepthStencilTargetProperties
    {
        std::uint32_t width;
        std::uint32_t height;
        std::uint32_t arraySize;
        std::uint32_t flags;
    };
    static_assert(sizeof(DepthStencilTargetProperties) == 0x10, "DepthStencilTargetProperties size");

    struct RendererTarget
    {
        void CreateDepthStencilRenderTarget(std::int32_t a_index, const char* a_info, const DepthStencilTargetProperties& a_properties);
    };

    extern RendererTarget g_rendererTarget;
    extern const char g_depthStencilTargetInfo[];

    class Renderer
    {
    public:
        void UpdateDepthStencilRenderTarget(std::int32_t a_index, const DepthStencilTargetProperties& a_properties);

        std::uint64_t unk00[0xCB0 / sizeof(std::uint64_t)];
        DepthStencilTargetProperties depthStencilProperties[1];
    };
    static_assert(offsetof(Renderer, depthStencilProperties) == 0xCB0, "depthStencilProperties offset");
}
