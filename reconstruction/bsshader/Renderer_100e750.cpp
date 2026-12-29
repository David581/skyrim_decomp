// Source exposure: mixed (community declarations; community library source: DirectXTex, MIT, here and through the included headers, labelled there; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the saving of one image as a DDS file is adapted from the function of that name in DirectXTex/DirectXTex.inl.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x100e750 BSGraphics::Renderer_100e750::SaveRenderTargetToFile
// CI hash: 0x100e750 ?SaveRenderTargetToFile@Renderer_100e750@BSGraphics@@QEAAXIPEBDW4FileFormat_100e750@2@IIII@Z
// Adapted bodies: DirectX::SaveToDDSFile, DirectXTex/DirectXTex.inl at 8fe9c87, MIT
#include "Renderer_100e750.h"

#include <cstdlib>
#include <cstring>

static constexpr std::size_t kMaxPath = 260;

namespace DirectX
{
    // Saves a single image, which is described by its own size and format.
    static inline HRESULT SaveToDDSFile(const Image& a_image, std::uint32_t a_flags, const wchar_t* a_file)
    {
        TexMetadata metadata;
        std::memset(&metadata, 0, sizeof(metadata));
        metadata.width = a_image.width;
        metadata.height = a_image.height;
        metadata.depth = 1;
        metadata.arraySize = 1;
        metadata.mipLevels = 1;
        metadata.format = a_image.format;
        metadata.dimension = TEX_DIMENSION_TEXTURE2D;
        return SaveToDDSFile(&a_image, 1, metadata, a_flags, a_file);
    }
}

// The part is copied to an image of its own, which goes to the file; failures are not reported.
void BSGraphics::Renderer_100e750::SaveRenderTargetToFile(std::uint32_t a_target, const char* a_fileName, FileFormat_100e750 a_format, std::uint32_t a_x,
    std::uint32_t a_y, std::uint32_t a_width, std::uint32_t a_height)
{
    const RenderTarget_100e750& renderTarget = data.renderTargets[a_target];
    DirectX::ScratchImage       capture;
    DirectX::CaptureTexture(g_rendererData_100e750->forwarder, g_rendererData_100e750->context, renderTarget.texture, capture);
    const DirectX::Image* const source = capture.GetImage(0, 0, 0);

    DirectX::ScratchImage part;
    part.Initialize2D(capture.GetMetadata().format, a_width, a_height, 1, 1);
    const DirectX::Image* const target = part.GetImage(0, 0, 0);
    const DirectX::Rect         rectangle = { a_x, a_y, a_width, a_height };
    DirectX::CopyRectangle(*source, rectangle, *target, 0, 0, 0);

    wchar_t fileName[kMaxPath];
    std::mbstowcs(fileName, a_fileName, kMaxPath);
    switch (a_format) {
    case FileFormat_100e750::kBMP:
        DirectX::SaveToWICFile(*target, 0, DirectX::GetWICCodec(DirectX::WIC_CODEC_BMP), fileName);
        break;
    case FileFormat_100e750::kJPG:
        DirectX::SaveToWICFile(*target, 0, DirectX::GetWICCodec(DirectX::WIC_CODEC_JPEG), fileName);
        break;
    case FileFormat_100e750::kTGA:
        DirectX::SaveToTGAFile(*target, fileName);
        break;
    case FileFormat_100e750::kPNG:
        DirectX::SaveToWICFile(*target, 0, DirectX::GetWICCodec(DirectX::WIC_CODEC_PNG), fileName);
        break;
    case FileFormat_100e750::kDDS:
        DirectX::SaveToDDSFile(*target, 0, fileName);
        break;
    default:
        break;
    }
}
