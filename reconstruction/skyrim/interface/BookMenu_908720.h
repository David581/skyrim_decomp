// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BookMenu, GFxMovieView: EXE_RTTI
// book: CRASHLOGGER_PDB(59818@2026.10.24)
// GViewport, bufferWidth, bufferHeight, left, top, width, height, scissorLeft, scissorTop, scissorWidth, scissorHeight, scale, aspectRatio, flags, SetViewport: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BookMenu::UpdateBookViewport, bookArea, BookArea, minX, maxX, minY, maxY, g_screenWidth333617c, g_screenHeight3336180, UnkNN, unk*, unk34: GUESS(low)
#pragma once

#include <cstdint>

// Size of the render target in pixels.
extern std::uint32_t g_screenWidth333617c;
extern std::uint32_t g_screenHeight3336180;

struct GViewport
{
    GViewport(std::int32_t bufferW, std::int32_t bufferH, std::int32_t x, std::int32_t y, std::int32_t w, std::int32_t h) :
        bufferWidth(bufferW),
        bufferHeight(bufferH),
        left(x),
        top(y),
        width(w),
        height(h),
        flags(0)
    {
        scale = aspectRatio = 1.0f;
        scissorLeft = scissorTop = scissorWidth = scissorHeight = 0;
    }

    // 00
    std::int32_t bufferWidth;
    // 04
    std::int32_t bufferHeight;
    // 08
    std::int32_t left;
    // 0C
    std::int32_t top;
    // 10
    std::int32_t width;
    // 14
    std::int32_t height;
    // 18
    std::int32_t scissorLeft;
    // 1C
    std::int32_t scissorTop;
    // 20
    std::int32_t scissorWidth;
    // 24
    std::int32_t scissorHeight;
    // 28
    float scale;
    // 2C
    float aspectRatio;
    // 30
    std::uint32_t flags;
    // 34
    std::uint32_t unk34;
};
static_assert(sizeof(GViewport) == 0x38, "viewport description size");

class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void SetViewport(const GViewport& viewport);  // 19
};

// The part of the screen the book's pages cover, as fractions of the screen size.
struct BookArea
{
    // 00
    float minX;
    // 04
    float maxX;
    // 08
    float minY;
    // 0C
    float maxY;
};

class BookMenu
{
public:
    // Points the book movie's viewport at the book's area of the screen.
    void UpdateBookViewport();  // compared: 0x908720

    // 00
    std::uint8_t unk00[0x68];
    // 68
    GFxMovieView* book;
    // 70
    std::uint8_t unk70[0x28];
    // 98
    BookArea bookArea;
};
