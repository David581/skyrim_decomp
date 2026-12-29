// Source exposure: mixed (community declarations; CrashLogger PDB names; names, values and order of the graphics functions as the platform's public headers have them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renderer, Renderer::data, RendererData, RendererWindow, RendererWindow::unk24, RendererWindow::unk28, RendererWindow::unk40, RendererWindow::unk48, RenderTargetData, RenderTargetProperties, ID3D11Device: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); also the members and the graphics names, values and parameters
// CreateRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24); by way of the merged BSShaderRenderTargets_1015420.h, which declares the callee with these three parameters
// g_device: GUESS(low); as in the merged Renderer_100fc10.h
// Slot00 to Slot06, unk0000, unk0008, a_index, a_name, a_properties, D3D11_TEX2D_VIEW, MipSlice, kWholeTexture: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11RenderTargetView;
struct ID3D11Resource;
struct ID3D11ShaderResourceView;
struct ID3D11Texture2D;
struct ID3D11UnorderedAccessView;
struct D3D11_SUBRESOURCE_DATA;

enum D3D11_BIND_FLAG
{
    D3D11_BIND_SHADER_RESOURCE = 0x8,
    D3D11_BIND_RENDER_TARGET = 0x20,
    D3D11_BIND_UNORDERED_ACCESS = 0x80
};

enum D3D11_RESOURCE_MISC_FLAG
{
    D3D11_RESOURCE_MISC_GENERATE_MIPS = 0x1
};

enum D3D11_USAGE
{
    D3D11_USAGE_DEFAULT = 0
};

enum D3D11_RTV_DIMENSION
{
    D3D11_RTV_DIMENSION_TEXTURE2D = 4
};

enum D3D11_SRV_DIMENSION
{
    D3D11_SRV_DIMENSION_TEXTURE2D = 4
};

enum D3D11_UAV_DIMENSION
{
    D3D11_UAV_DIMENSION_TEXTURE2D = 4
};

struct DXGI_SAMPLE_DESC
{
    std::uint32_t Count;    // 00
    std::uint32_t Quality;  // 04
};

struct D3D11_TEXTURE2D_DESC
{
    std::uint32_t    Width;           // 00
    std::uint32_t    Height;          // 04
    std::uint32_t    MipLevels;       // 08; none asks for a full chain
    std::uint32_t    ArraySize;       // 0C
    std::uint32_t    Format;          // 10
    DXGI_SAMPLE_DESC SampleDesc;      // 14
    D3D11_USAGE      Usage;           // 1C
    std::uint32_t    BindFlags;       // 20
    std::uint32_t    CPUAccessFlags;  // 24
    std::uint32_t    MiscFlags;       // 28
};
static_assert(sizeof(D3D11_TEXTURE2D_DESC) == 0x2C, "D3D11_TEXTURE2D_DESC size");

struct D3D11_TEX2D_VIEW
{
    std::uint32_t MipSlice;  // 00
};

struct D3D11_TEX2D_ARRAY_VIEW
{
    std::uint32_t MipSlice;         // 00
    std::uint32_t FirstArraySlice;  // 04
    std::uint32_t ArraySize;        // 08
};

struct D3D11_RENDER_TARGET_VIEW_DESC
{
    std::uint32_t       Format;         // 00
    D3D11_RTV_DIMENSION ViewDimension;  // 04
    union
    {
        D3D11_TEX2D_ARRAY_VIEW Texture2DArray;
        D3D11_TEX2D_VIEW       Texture2D;
    };  // 08
};
static_assert(sizeof(D3D11_RENDER_TARGET_VIEW_DESC) == 0x14, "D3D11_RENDER_TARGET_VIEW_DESC size");

struct D3D11_UNORDERED_ACCESS_VIEW_DESC
{
    std::uint32_t       Format;         // 00
    D3D11_UAV_DIMENSION ViewDimension;  // 04
    union
    {
        D3D11_TEX2D_ARRAY_VIEW Texture2DArray;
        D3D11_TEX2D_VIEW       Texture2D;
    };  // 08
};
static_assert(sizeof(D3D11_UNORDERED_ACCESS_VIEW_DESC) == 0x14, "D3D11_UNORDERED_ACCESS_VIEW_DESC size");

struct D3D11_TEX2D_SRV
{
    std::uint32_t MostDetailedMip;  // 00
    std::uint32_t MipLevels;        // 04
};

struct D3D11_TEX2D_ARRAY_SRV
{
    std::uint32_t MostDetailedMip;  // 00
    std::uint32_t MipLevels;        // 04
    std::uint32_t FirstArraySlice;  // 08
    std::uint32_t ArraySize;        // 0C
};

struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    std::uint32_t       Format;         // 00
    D3D11_SRV_DIMENSION ViewDimension;  // 04
    union
    {
        D3D11_TEX2D_ARRAY_SRV Texture2DArray;
        D3D11_TEX2D_SRV       Texture2D;
    };  // 08
};
static_assert(sizeof(D3D11_SHADER_RESOURCE_VIEW_DESC) == 0x18, "D3D11_SHADER_RESOURCE_VIEW_DESC size");

struct ID3D11Resource
{
};

struct ID3D11Texture2D : public ID3D11Resource
{
};

// The graphics device. Partial view: the functions before the ones used are named by their number, the ones after them are left out.
struct ID3D11Device
{
    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual long CreateTexture2D(const D3D11_TEXTURE2D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData, ID3D11Texture2D** ppTexture2D) = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual long CreateShaderResourceView(ID3D11Resource* pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC* pDesc, ID3D11ShaderResourceView** ppSRView) = 0;     // 07
    virtual long CreateUnorderedAccessView(ID3D11Resource* pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC* pDesc, ID3D11UnorderedAccessView** ppUAView) = 0;  // 08
    virtual long CreateRenderTargetView(ID3D11Resource* pResource, const D3D11_RENDER_TARGET_VIEW_DESC* pDesc, ID3D11RenderTargetView** ppRTView) = 0;           // 09
};

namespace BSGraphics
{
    extern ID3D11Device* g_device;  // external: 0x3330190

    // What a render target is to be. With a mip level it is a view of that level of the texture of another target.
    struct RenderTargetProperties
    {
        static constexpr std::int32_t kWholeTexture = -1;

        std::uint32_t width;                   // 00
        std::uint32_t height;                  // 04
        std::uint32_t format;                  // 08
        bool          copyable;                // 0C
        bool          supportUnorderedAccess;  // 0D
        bool          allowMipGeneration;      // 0E
        bool          unk0F;                   // 0F
        std::int32_t  mipLevel;                // 10
        std::uint32_t textureTarget;           // 14
        std::uint32_t unk18;                   // 18
    };
    static_assert(sizeof(RenderTargetProperties) == 0x1C, "RenderTargetProperties size");

    struct RenderTargetData
    {
        ID3D11Texture2D*           texture;      // 00
        ID3D11Texture2D*           textureCopy;  // 08
        ID3D11RenderTargetView*    RTV;          // 10
        ID3D11ShaderResourceView*  SRV;          // 18
        ID3D11ShaderResourceView*  SRVCopy;      // 20
        ID3D11UnorderedAccessView* UAV;          // 28
    };
    static_assert(sizeof(RenderTargetData) == 0x30, "RenderTargetData size");

    // A window that is drawn into.
    struct RendererWindow
    {
        void*                     hWnd;                   // 00
        std::int32_t              windowX;                // 08
        std::int32_t              windowY;                // 0C
        std::int32_t              windowWidth;            // 10
        std::int32_t              windowHeight;           // 14
        void*                     swapChain;              // 18
        std::uint32_t             swapChainRenderTarget;  // 20
        std::uint32_t             unk24;                  // 24
        std::uint64_t             unk28;                  // 28
        ID3D11RenderTargetView*   renderView;             // 30
        ID3D11ShaderResourceView* resourceView;           // 38
        std::uint64_t             unk40;                  // 40
        std::uint64_t             unk48;                  // 48
    };
    static_assert(sizeof(RendererWindow) == 0x50, "RendererWindow size");

    // Partial view: what follows the render targets is left out.
    struct RendererData
    {
        std::uint32_t    adapter;                         // 0000
        std::uint32_t    desiredRefreshRateNumerator;     // 0004
        std::uint32_t    desiredRefreshRateDenominator;   // 0008
        std::uint32_t    actualRefreshRateNumerator;      // 000C
        std::uint32_t    actualRefreshRateDenominator;    // 0010
        std::uint32_t    scaleMode;                       // 0014
        std::uint32_t    scanlineOrdering;                // 0018
        std::uint32_t    isNotWindowed;                   // 001C
        bool             fullScreen;                      // 0020
        bool             borderlessDisplay;               // 0021
        bool             readOnlyDepth;                   // 0022
        bool             instantiated;                    // 0023
        bool             requestedWindowSizeChange;       // 0024
        std::uint32_t    newWidth;                        // 0028
        std::uint32_t    newHeight;                       // 002C
        std::uint32_t    presentInterval;                 // 0030
        ID3D11Device*    forwarder;                       // 0038
        void*            context;                         // 0040
        RendererWindow   renderWindows[32];               // 0048
        RenderTargetData renderTargets[114];              // 0A48
    };
    static_assert(offsetof(RendererData, renderTargets) == 0xA48, "RendererData::renderTargets offset");

    class Renderer
    {
    public:
        void CreateRenderTarget(std::uint32_t a_index, const char* a_name, const RenderTargetProperties& a_properties);  // compared: 0x100a590

        std::uint64_t unk0000;  // 0000
        std::uint64_t unk0008;  // 0008
        RendererData  data;     // 0010
    };
    static_assert(offsetof(Renderer, data) == 0x10, "Renderer::data offset");
}
