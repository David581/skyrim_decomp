// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BookMenu, IMenu, SimpleAnimationGraphManagerHolder, BSTEventSink, BSAnimationGraphEvent: EXE_RTTI
// GFxMovieView, IMenu::uiMovie, IMenu::AdvanceMovie, IMenu::PostDisplay, GFxMovieView::Display: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager, BSGraphics::Renderer, BSGraphics::Renderer::SetPerFrameBuffers, UI3DSceneManager::Render, BookMenu::book, BookMenu::bookTextures: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot07, Slot08, VSlot00, VSlot25, unk08, unk10, unk18, unk20, unk28, g_renderer3331f40, g_uiSceneManager3230a00, pass, target, clear, elapsed, nowTicks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual void VSlot0B();
    virtual void VSlot0C();
    virtual void VSlot0D();
    virtual void VSlot0E();
    virtual void VSlot0F();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot1A();
    virtual void VSlot1B();
    virtual void VSlot1C();
    virtual void VSlot1D();
    virtual void VSlot1E();
    virtual void VSlot1F();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual void VSlot25();
    // slot 0x26
    virtual void Display();
};

namespace BSGraphics
{
    class Renderer
    {
    public:
        void SetPerFrameBuffers();
    };
}

class UI3DSceneManager
{
public:
    void Render(std::int32_t pass, char32_t* target, bool clear);
};

// The renderer instance and the 3D scene manager pointer the book draws through.
extern BSGraphics::Renderer g_renderer3331f40;
extern UI3DSceneManager*    g_uiSceneManager3230a00;

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void AdvanceMovie(float elapsed, std::uint32_t nowTicks);
    virtual void PostDisplay();
    virtual void Slot07();
    virtual void Slot08();

    std::uint64_t unk08;
    // 0x10
    GFxMovieView* uiMovie;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(IMenu) == 0x30, "menu base is six words");

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();

    std::uint64_t unk08;
    std::uint64_t unk10;
};

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class BookMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    void PostDisplay() override;  // compared: 0x9070e0

    // texture array storage (pointer, capacity, size), untouched here
    std::uint64_t bookTextures[0x3];
    // 0x68
    GFxMovieView* book;
};
static_assert(offsetof(BookMenu, book) == 0x68, "book movie follows the texture array");
