// Source exposure: mixed (community declarations; community library source: DirectXTex, MIT, here and through the included headers, labelled there; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the saving of one image as a DDS file is adapted from the function of that name in DirectXTex/DirectXTex.inl.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_0_o2.cpp:706 resembles SaveToDDSFile (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Renderer_100e750, RendererData_100e750, RendererWindow_100e750, RenderTarget_100e750, FileFormat_100e750: GUESS(low) STANDIN; views of Renderer, RendererData, RendererWindow, RenderTargetData and TextureFileFormat of CommonLibSSE-NG
// Renderer::SaveRenderTargetToFile, Renderer::unk00, Renderer::unk08, Renderer::data, RendererData::adapter, RendererData::desiredRefreshRate, RendererData::actualRefreshRate, RendererData::scaleMode, RendererData::scanlineOrdering, RendererData::isNotWindowed, RendererData::fullScreen, RendererData::borderlessDisplay, RendererData::readOnlyDepth, RendererData::instantiated, RendererData::requestedWindowSizeChange, RendererData::newWidth, RendererData::newHeight, RendererData::presentInterval, RendererData::forwarder, RendererData::context, RendererData::renderWindows, RendererData::renderTargets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RendererWindow::hWnd, RendererWindow::windowX, RendererWindow::windowY, RendererWindow::windowWidth, RendererWindow::windowHeight, RendererWindow::swapChain, RendererWindow::swapChainRenderTarget, RendererWindow::unk24, RendererWindow::unk28, RendererWindow::renderView, RendererWindow::resourceView, RendererWindow::unk40, RendererWindow::unk48, RenderTargetData::texture, RenderTargetData::textureCopy, RenderTargetData::RTV, RenderTargetData::SRV, RenderTargetData::SRVCopy, RenderTargetData::UAV, TextureFileFormat::kBMP, TextureFileFormat::kJPG, TextureFileFormat::kTGA, TextureFileFormat::kPNG, TextureFileFormat::kDDS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScratchImage, TexMetadata, Image, Rect, CopyRectangle: from the included merged headers, labelled there
// CaptureTexture, SaveToDDSFile, SaveToTGAFile, SaveToWICFile, GetWICCodec, WICCodecs, WIC_CODEC_BMP, WIC_CODEC_JPEG, WIC_CODEC_PNG: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// g_rendererData_100e750, kMaxPath, unk*, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_1028de0.h"

struct _GUID;
struct ID3D11Device;
struct ID3D11DeviceContext;
struct ID3D11RenderTargetView;
struct ID3D11Resource;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;
struct IDXGISwapChain;

namespace DirectX
{
    // The codecs for picture files.
    enum WICCodecs
    {
        WIC_CODEC_BMP = 1,
        WIC_CODEC_JPEG = 2,
        WIC_CODEC_PNG = 3
    };

    HRESULT      CaptureTexture(ID3D11Device* a_device, ID3D11DeviceContext* a_context, ID3D11Resource* a_source, ScratchImage& a_result);  // callee at 0x1029fd0
    HRESULT      SaveToDDSFile(const Image* a_images, std::size_t a_count, const TexMetadata& a_metadata, std::uint32_t a_flags, const wchar_t* a_file);  // callee at 0x1022a10
    HRESULT      SaveToTGAFile(const Image& a_image, const wchar_t* a_file);  // callee at 0x1025300
    HRESULT      SaveToWICFile(const Image& a_image, std::uint32_t a_flags, const _GUID& a_container, const wchar_t* a_file);  // callee at 0x1026a80
    const _GUID& GetWICCodec(WICCodecs a_codec);  // callee at 0x10207e0
}

namespace BSGraphics
{
    // The kinds of files that a render target can be saved as.
    enum class FileFormat_100e750 : std::uint32_t
    {
        kBMP = 0,
        kJPG = 1,
        kTGA = 2,
        kPNG = 3,
        kDDS = 4
    };

    // A render target with the views of it.
    struct RenderTarget_100e750
    {
        ID3D11Resource*            texture;      // 00
        ID3D11Resource*            textureCopy;  // 08
        ID3D11RenderTargetView*    RTV;          // 10
        ID3D11ShaderResourceView*  SRV;          // 18
        ID3D11ShaderResourceView*  SRVCopy;      // 20
        ID3D11UnorderedAccessView* UAV;          // 28
    };
    static_assert(sizeof(RenderTarget_100e750) == 0x30, "RenderTarget_100e750 size");

    // A window that is drawn to.
    struct RendererWindow_100e750
    {
        void*                     hWnd;                   // 00
        std::int32_t              windowX;                // 08
        std::int32_t              windowY;                // 0C
        std::int32_t              windowWidth;            // 10
        std::int32_t              windowHeight;           // 14
        IDXGISwapChain*           swapChain;              // 18
        std::uint32_t             swapChainRenderTarget;  // 20
        std::uint32_t             unk24;                  // 24
        std::uint64_t             unk28;                  // 28
        ID3D11RenderTargetView*   renderView;             // 30
        ID3D11ShaderResourceView* resourceView;           // 38
        std::uint64_t             unk40;                  // 40
        std::uint64_t             unk48;                  // 48
    };
    static_assert(sizeof(RendererWindow_100e750) == 0x50, "RendererWindow_100e750 size");

    // The merged RendererData of Renderer_100e080.h ends before the context.
    struct RendererData_100e750
    {
        std::uint32_t          adapter;                    // 000
        std::uint32_t          desiredRefreshRate[2];      // 004
        std::uint32_t          actualRefreshRate[2];       // 00C
        std::uint32_t          scaleMode;                  // 014
        std::uint32_t          scanlineOrdering;           // 018
        std::uint32_t          isNotWindowed;              // 01C
        bool                   fullScreen;                 // 020
        bool                   borderlessDisplay;          // 021
        bool                   readOnlyDepth;              // 022
        bool                   instantiated;               // 023
        bool                   requestedWindowSizeChange;  // 024
        std::uint32_t          newWidth;                   // 028
        std::uint32_t          newHeight;                  // 02C
        std::uint32_t          presentInterval;            // 030
        ID3D11Device*          forwarder;                  // 038
        ID3D11DeviceContext*   context;                    // 040
        RendererWindow_100e750 renderWindows[32];          // 048
        RenderTarget_100e750   renderTargets[114];         // A48
    };
    static_assert(offsetof(RendererData_100e750, context) == 0x40, "RendererData_100e750::context offset");
    static_assert(offsetof(RendererData_100e750, renderTargets) == 0xA48, "RendererData_100e750::renderTargets offset");

    // The merged Renderer of Renderer_100e080.h has no members.
    class Renderer_100e750
    {
    public:
        // Saves a part of a render target as a picture file.
        void SaveRenderTargetToFile(std::uint32_t a_target, const char* a_fileName, FileFormat_100e750 a_format, std::uint32_t a_x, std::uint32_t a_y,
            std::uint32_t a_width, std::uint32_t a_height);  // compared: 0x100e750

        std::uint64_t        unk00;  // 00
        std::uint64_t        unk08;  // 08
        RendererData_100e750 data;   // 10
    };
    static_assert(offsetof(Renderer_100e750, data) == 0x10, "Renderer_100e750::data offset");
}

extern BSGraphics::RendererData_100e750* g_rendererData_100e750;  // data at 0x3330188
