// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGraphics, Renderer, UpdateCubeMapRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderTargetManager, CubeMapRenderTargetProperties, RendererTarget, CreateCubeMapRenderTarget, g_rendererTarget, g_cubeMapTargetInfo, cubeMapProperties: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class RenderTargetManager
{
};

namespace BSGraphics
{
    struct CubeMapRenderTargetProperties
    {
        std::uint32_t width;
        std::uint32_t height;
        std::uint32_t flags;
    };
    static_assert(sizeof(CubeMapRenderTargetProperties) == 0xC, "CubeMapRenderTargetProperties size");

    struct RendererTarget
    {
        void CreateCubeMapRenderTarget(std::int32_t a_index, const char* a_info, const CubeMapRenderTargetProperties& a_properties);
    };

    extern RendererTarget g_rendererTarget;
    extern const char g_cubeMapTargetInfo[];

    class Renderer
    {
    public:
        void UpdateCubeMapRenderTarget(std::int32_t a_index, const CubeMapRenderTargetProperties& a_properties);

        std::uint64_t unk00[0xD70 / sizeof(std::uint64_t)];
        CubeMapRenderTargetProperties cubeMapProperties[1];
    };
    static_assert(offsetof(Renderer, cubeMapProperties) == 0xD70, "cubeMapProperties offset");
}
