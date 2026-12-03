// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renderer, Renderer::SetWindowActiveState, unk000, unk008: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererData, adapter, desiredRefreshRate, actualRefreshRate, scaleMode, scanlineOrdering, isNotWindowed, fullScreen, borderlessDisplay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// readOnlyDepth, instantiated, requestedWindowSizeChange, newWidth, newHeight, presentInterval, forwarder, context, renderWindows: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RendererWindow, hWnd, windowX, windowY, windowWidth, windowHeight, swapChain, swapChainRenderTarget, unk24, unk28, renderView, resourceView, unk40, unk48: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Renderer::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RendererData::pad25: GUESS(low)
// IDXGISwapChain, SetPrivateData, SetPrivateDataInterface, GetPrivateData, GetParent, GetDevice, Present, GetBuffer, SetFullscreenState, IDXGIOutput, DXGI_RATIONAL, numerator, denominator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShowWindow: OBSERVED; an import of the pinned image
// QueryInterface, AddRef, Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HWND, HWND__, SW_MINIMIZE, SW_RESTORE, GUID: GUESS(low) STANDIN; spelled as the platform headers spell them; scaleMode and scanlineOrdering are held as plain integers
#pragma once

#include <cstddef>
#include <cstdint>
struct HWND__;
using HWND = HWND__*;

// The window commands this unit passes to the imported ShowWindow.
constexpr int SW_MINIMIZE = 6;
constexpr int SW_RESTORE = 9;

extern "C" __declspec(dllimport) int __stdcall ShowWindow(HWND a_window, int a_command);

struct GUID;
struct IDXGIOutput;

// Only the slots up to SetFullscreenState, in their interface order.
struct IDXGISwapChain
{
    virtual long          QueryInterface(const GUID& a_iid, void** a_object) = 0;                            // 00
    virtual unsigned long AddRef() = 0;                                                                     // 01
    virtual unsigned long Release() = 0;                                                                    // 02
    virtual long          SetPrivateData(const GUID& a_iid, std::uint32_t a_dataSize, const void* a_data) = 0;  // 03
    virtual long          SetPrivateDataInterface(const GUID& a_iid, const void* a_unknown) = 0;           // 04
    virtual long          GetPrivateData(const GUID& a_iid, std::uint32_t* a_dataSize, void* a_data) = 0;  // 05
    virtual long          GetParent(const GUID& a_iid, void** a_parent) = 0;                                // 06
    virtual long          GetDevice(const GUID& a_iid, void** a_device) = 0;                                // 07
    virtual long          Present(std::uint32_t a_syncInterval, std::uint32_t a_flags) = 0;                 // 08
    virtual long          GetBuffer(std::uint32_t a_buffer, const GUID& a_iid, void** a_surface) = 0;       // 09
    virtual long          SetFullscreenState(int a_fullscreen, IDXGIOutput* a_target) = 0;                  // 0A
};

struct DXGI_RATIONAL
{
    std::uint32_t numerator;    // 0
    std::uint32_t denominator;  // 4
};

struct ID3D11Device;
struct ID3D11DeviceContext;
struct ID3D11RenderTargetView1;
struct ID3D11ShaderResourceView1;

struct RendererWindow
{
    HWND                        hWnd;                   // 00
    std::int32_t                windowX;                // 08
    std::int32_t                windowY;                // 0C
    std::int32_t                windowWidth;            // 10
    std::int32_t                windowHeight;           // 14
    IDXGISwapChain*             swapChain;              // 18
    std::uint32_t               swapChainRenderTarget;  // 20
    std::uint32_t               unk24;                  // 24
    std::uint64_t               unk28;                  // 28
    ID3D11RenderTargetView1*    renderView;             // 30
    ID3D11ShaderResourceView1*  resourceView;           // 38
    std::uint64_t               unk40;                  // 40
    std::uint64_t               unk48;                  // 48
};
static_assert(sizeof(RendererWindow) == 0x50, "RendererWindow size");

// Only the members up to the window table; the render target tables that follow are not needed here.
struct RendererData
{
    std::uint32_t        adapter;                    // 00
    DXGI_RATIONAL        desiredRefreshRate;         // 04
    DXGI_RATIONAL        actualRefreshRate;          // 0C
    std::uint32_t        scaleMode;                  // 14
    std::uint32_t        scanlineOrdering;           // 18
    std::uint32_t        isNotWindowed;              // 1C
    bool                 fullScreen;                 // 20
    bool                 borderlessDisplay;          // 21
    bool                 readOnlyDepth;              // 22
    bool                 instantiated;               // 23
    bool                 requestedWindowSizeChange;  // 24
    std::uint8_t         pad25[3];                   // 25
    std::uint32_t        newWidth;                   // 28
    std::uint32_t        newHeight;                  // 2C
    std::uint32_t        presentInterval;            // 30
    ID3D11Device*        forwarder;                  // 38
    ID3D11DeviceContext* context;                    // 40
    RendererWindow       renderWindows[32];          // 48
};
static_assert(offsetof(RendererData, renderWindows) == 0x48, "RendererData::renderWindows offset");

class Renderer
{
public:
    // On losing focus in full screen, leaves full-screen mode and minimizes the main window; on regaining it, restores the window.
    void SetWindowActiveState(bool a_active);

    std::uint64_t unk000;  // 00
    void*         unk008;  // 08
    RendererData  data;    // 10
};
static_assert(offsetof(Renderer, data) == 0x10, "Renderer::data offset");
