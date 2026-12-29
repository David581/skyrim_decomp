// Source exposure: mixed (community declarations; names, values and order of the graphics functions as the platform's public headers have them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x100a590 BSGraphics::Renderer::CreateRenderTarget
// CI hash: 0x100a590 ?CreateRenderTarget@Renderer@BSGraphics@@QEAAXIPEBDAEBURenderTargetProperties@2@@Z
#include "Renderer_100a590.h"

namespace BSGraphics
{
    // Makes the texture of a render target and its views, or only the views of one mip level of another target's texture.
    // BUG: original ignores the results of the device, so a target whose texture failed keeps an old or null pointer.
    void Renderer::CreateRenderTarget(std::uint32_t a_index, const char*, const RenderTargetProperties& a_properties)
    {
        if (a_properties.mipLevel == RenderTargetProperties::kWholeTexture) {
            D3D11_TEXTURE2D_DESC textureDesc;
            textureDesc.Width = a_properties.width;
            textureDesc.Height = a_properties.height;
            textureDesc.MipLevels = a_properties.allowMipGeneration ? 0 : 1;
            textureDesc.ArraySize = 1;
            textureDesc.Format = a_properties.format;
            textureDesc.SampleDesc.Count = 1;
            textureDesc.SampleDesc.Quality = 0;
            textureDesc.Usage = D3D11_USAGE_DEFAULT;
            textureDesc.BindFlags = a_properties.supportUnorderedAccess ? D3D11_BIND_SHADER_RESOURCE | D3D11_BIND_RENDER_TARGET | D3D11_BIND_UNORDERED_ACCESS
                                                                        : D3D11_BIND_SHADER_RESOURCE | D3D11_BIND_RENDER_TARGET;
            textureDesc.CPUAccessFlags = 0;
            textureDesc.MiscFlags = a_properties.allowMipGeneration ? D3D11_RESOURCE_MISC_GENERATE_MIPS : 0;
            g_device->CreateTexture2D(&textureDesc, nullptr, &data.renderTargets[a_index].texture);
            g_device->CreateRenderTargetView(data.renderTargets[a_index].texture, nullptr, &data.renderTargets[a_index].RTV);
            g_device->CreateShaderResourceView(data.renderTargets[a_index].texture, nullptr, &data.renderTargets[a_index].SRV);

            if (a_properties.copyable) {
                textureDesc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
                g_device->CreateTexture2D(&textureDesc, nullptr, &data.renderTargets[a_index].textureCopy);
                g_device->CreateShaderResourceView(data.renderTargets[a_index].textureCopy, nullptr, &data.renderTargets[a_index].SRVCopy);
            }

            if (a_properties.supportUnorderedAccess) {
                D3D11_UNORDERED_ACCESS_VIEW_DESC accessDesc = {};
                accessDesc.Format = a_properties.format;
                accessDesc.ViewDimension = D3D11_UAV_DIMENSION_TEXTURE2D;
                g_device->CreateUnorderedAccessView(data.renderTargets[a_index].texture, &accessDesc, &data.renderTargets[a_index].UAV);
            }
        } else {
            D3D11_RENDER_TARGET_VIEW_DESC targetDesc = {};
            targetDesc.Format = a_properties.format;
            targetDesc.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2D;
            targetDesc.Texture2D.MipSlice = a_properties.mipLevel;
            g_device->CreateRenderTargetView(data.renderTargets[a_properties.textureTarget].texture, &targetDesc, &data.renderTargets[a_index].RTV);

            D3D11_SHADER_RESOURCE_VIEW_DESC resourceDesc;
            resourceDesc.Format = a_properties.format;
            resourceDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
            resourceDesc.Texture2D.MostDetailedMip = a_properties.mipLevel;
            resourceDesc.Texture2D.MipLevels = 1;
            g_device->CreateShaderResourceView(data.renderTargets[a_properties.textureTarget].texture, &resourceDesc, &data.renderTargets[a_index].SRV);

            if (a_properties.supportUnorderedAccess) {
                D3D11_UNORDERED_ACCESS_VIEW_DESC accessDesc = {};
                accessDesc.Format = a_properties.format;
                accessDesc.ViewDimension = D3D11_UAV_DIMENSION_TEXTURE2D;
                accessDesc.Texture2D.MipSlice = a_properties.mipLevel;
                g_device->CreateUnorderedAccessView(data.renderTargets[a_properties.textureTarget].texture, &accessDesc, &data.renderTargets[a_index].UAV);
            }
        }
    }
}
