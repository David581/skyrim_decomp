// Source exposure: mixed (the public sibling decompilation of Fallout 4; community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the body cited below), with the offsets, constants and callees of the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d17e10.cpp:72
// Adapted bodies: InitWindows from src/f4global/f4g_141d17e10.cpp:72 (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// InitWindows: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RendererInitOSData, RendererInitOSData::hwnd, RendererInitOSData::instance, RendererInitOSData::windowProcFunction, RendererInitOSData::icon, RendererInitOSData::className: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HWND, HWND__, HINSTANCE, HINSTANCE__, HICON, HICON__, HCURSOR, HCURSOR__, HBRUSH, HBRUSH__, HMENU, HMENU__, HGDIOBJ, WNDPROC, RECT, WNDCLASSA and its members, kRedrawOnResize, kBlackBrush, kPopupStyle, kCaptionStyle, kShow: GUESS(low) STANDIN; spelled as the platform headers spell them, the constants under names of our own
// GetStockObject, RegisterClassA, SetRect, AdjustWindowRect, CreateWindowExA, ShowWindow, SetForegroundWindow, SetFocus: OBSERVED; imports of the pinned image
// WindowedRendererData::className, WindowedRendererData::hInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RendererData, RendererWindow: from bsshader/Renderer_1008c40.h, labelled there
// WindowedRendererData, g_rendererData_3330188, g_screenWidth_33363cc, g_screenHeight_33363d0, a_osData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/Renderer_1008c40.h"

struct HWND__;
struct HINSTANCE__;
struct HICON__;
struct HCURSOR__;
struct HBRUSH__;
struct HMENU__;
using HWND = HWND__*;
using HINSTANCE = HINSTANCE__*;
using HICON = HICON__*;
using HCURSOR = HCURSOR__*;
using HBRUSH = HBRUSH__*;
using HMENU = HMENU__*;
using HGDIOBJ = void*;
using WNDPROC = std::int64_t (*)(HWND a_window, std::uint32_t a_message, std::uint64_t a_wParam, std::int64_t a_lParam);

struct RECT
{
    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};
static_assert(sizeof(RECT) == 0x10, "RECT size");

// What windows of one kind have in common.
struct WNDCLASSA
{
    std::uint32_t style;          // 00
    WNDPROC       lpfnWndProc;    // 08
    std::int32_t  cbClsExtra;     // 10
    std::int32_t  cbWndExtra;     // 14
    HINSTANCE     hInstance;      // 18
    HICON         hIcon;          // 20
    HCURSOR       hCursor;        // 28
    HBRUSH        hbrBackground;  // 30
    const char*   lpszMenuName;   // 38
    const char*   lpszClassName;  // 40
};
static_assert(sizeof(WNDCLASSA) == 0x48, "WNDCLASSA size");

// The values of the platform interface this unit passes on.
constexpr std::uint32_t kRedrawOnResize = 3;
constexpr std::int32_t  kBlackBrush = 4;
constexpr std::uint32_t kPopupStyle = 0x80000000;
constexpr std::uint32_t kCaptionStyle = 0x00C00000;
constexpr std::int32_t  kShow = 5;

extern "C"
{
    __declspec(dllimport) HGDIOBJ GetStockObject(std::int32_t a_object);
    __declspec(dllimport) std::uint16_t RegisterClassA(const WNDCLASSA* a_class);
    __declspec(dllimport) std::int32_t SetRect(RECT* a_rect, std::int32_t a_left, std::int32_t a_top, std::int32_t a_right, std::int32_t a_bottom);
    __declspec(dllimport) std::int32_t AdjustWindowRect(RECT* a_rect, std::uint32_t a_style, std::int32_t a_hasMenu);
    __declspec(dllimport) HWND CreateWindowExA(std::uint32_t a_extendedStyle, const char* a_className, const char* a_title, std::uint32_t a_style, std::int32_t a_x, std::int32_t a_y, std::int32_t a_width, std::int32_t a_height, HWND a_parent, HMENU a_menu, HINSTANCE a_instance, void* a_param);
    __declspec(dllimport) std::int32_t ShowWindow(HWND a_window, std::int32_t a_command);
    __declspec(dllimport) std::int32_t SetForegroundWindow(HWND a_window);
    __declspec(dllimport) HWND SetFocus(HWND a_window);
}

namespace BSGraphics
{
    // What the game gives the renderer to open its window with.
    struct RendererInitOSData
    {
        HWND        hwnd;                // 00
        HINSTANCE   instance;            // 08
        WNDPROC     windowProcFunction;  // 10
        HICON       icon;                // 18
        const char* className;           // 20
    };
    static_assert(offsetof(RendererInitOSData, className) == 0x20, "RendererInitOSData::className offset");

    // The renderer data and the window class that was registered for it.
    struct WindowedRendererData : RendererData
    {
        const char* className;  // 2808
        HINSTANCE   hInstance;  // 2810
    };
    static_assert(offsetof(WindowedRendererData, className) == 0x2808, "WindowedRendererData::className offset");
    static_assert(offsetof(WindowedRendererData, hInstance) == 0x2810, "WindowedRendererData::hInstance offset");

    void InitWindows(const RendererInitOSData& a_osData);  // compared: 0x1012660
}

extern BSGraphics::WindowedRendererData* g_rendererData_3330188;  // data at 0x3330188: the state of the one renderer

extern std::int32_t g_screenWidth_33363cc;   // data at 0x33363cc
extern std::int32_t g_screenHeight_33363d0;  // data at 0x33363d0
