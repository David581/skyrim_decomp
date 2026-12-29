// Source exposure: mixed (the public sibling decompilation of Fallout 4; community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the body cited below), with the offsets, constants and callees of the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1012660 BSGraphics::InitWindows
// CI hash: 0x1012660 ?InitWindows@BSGraphics@@YAXAEBURendererInitOSData@1@@Z
// Adapted bodies: InitWindows from src/f4global/f4g_141d17e10.cpp:72 (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FreeFunction_1012660.h"

// Opens the main window, or takes the one the caller already has, and brings it to the front.
void BSGraphics::InitWindows(const RendererInitOSData& a_osData)
{
    g_rendererData_3330188->hInstance = a_osData.instance;
    g_rendererData_3330188->className = a_osData.className;

    WNDCLASSA windowClass;
    windowClass.style = kRedrawOnResize;
    windowClass.lpfnWndProc = a_osData.windowProcFunction;
    windowClass.cbClsExtra = 0;
    windowClass.cbWndExtra = 0;
    windowClass.hInstance = a_osData.instance;
    windowClass.hIcon = a_osData.icon;
    windowClass.hCursor = nullptr;
    windowClass.hbrBackground = static_cast<HBRUSH>(GetStockObject(kBlackBrush));
    windowClass.lpszMenuName = nullptr;
    windowClass.lpszClassName = a_osData.className;
    RegisterClassA(&windowClass);

    std::uint32_t style = kPopupStyle;
    if (g_rendererData_3330188->isNotWindowed == 0) {
        style = g_rendererData_3330188->borderlessDisplay ? kPopupStyle : kCaptionStyle;
    }

    RECT area;
    SetRect(&area, 0, 0, g_screenWidth_33363cc, g_screenHeight_33363d0);
    AdjustWindowRect(&area, style, 0);
    g_rendererData_3330188->renderWindows[0].windowWidth = area.right - area.left;
    g_rendererData_3330188->renderWindows[0].windowHeight = area.bottom - area.top;

    if (a_osData.hwnd) {
        g_rendererData_3330188->renderWindows[0].hWnd = a_osData.hwnd;
    } else {
        const HINSTANCE    instance = a_osData.instance;
        const std::int32_t height = g_rendererData_3330188->renderWindows[0].windowHeight;
        const std::int32_t width = g_rendererData_3330188->renderWindows[0].windowWidth;
        const std::int32_t y = g_rendererData_3330188->renderWindows[0].windowY;
        const std::int32_t x = g_rendererData_3330188->renderWindows[0].windowX;
        const char* const  name = a_osData.className;
        g_rendererData_3330188->renderWindows[0].hWnd = CreateWindowExA(0, name, name, style, x, y, width, height, nullptr, nullptr, instance, nullptr);
    }

    ShowWindow(static_cast<HWND>(g_rendererData_3330188->renderWindows[0].hWnd), kShow);
    SetForegroundWindow(static_cast<HWND>(g_rendererData_3330188->renderWindows[0].hWnd));
    SetFocus(static_cast<HWND>(g_rendererData_3330188->renderWindows[0].hWnd));
}
