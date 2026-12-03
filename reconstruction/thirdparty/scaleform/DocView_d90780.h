// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; one member name agrees with a CommonLibSSE-NG declaration that was not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scaleform::Render::Text::DocView::CreateImageSubstitutor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter: EXE_RTTI
// Alloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, gGlobalHeap, Slot01 through Slot09, ImageSubstitutor, entries, count, capacity, imageSubstitutor, pad08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 0A
};

extern GMemoryHeap* gGlobalHeap;

// GFxEditTextCharacter: the edit-text character whose document view this unit's function belongs to.
class GFxEditTextCharacter;

namespace Scaleform { namespace Render { namespace Text
{
    class ImageSubstitutor
    {
    public:
        static void* operator new(std::size_t a_size) { return gGlobalHeap->Alloc(a_size, nullptr); }

        void*       entries{ nullptr };  // 00
        std::size_t count{ 0 };          // 08
        std::size_t capacity{ 0 };       // 10
    };
    static_assert(sizeof(ImageSubstitutor) == 0x18, "ImageSubstitutor size");

    class DocView
    {
    public:
        // The PDB prototype returns void; the image hands the substitutor back in the return register.
        ImageSubstitutor* CreateImageSubstitutor();  // compared: 0xd90780

        std::uint8_t      pad00[0x30];       // 00
        ImageSubstitutor* imageSubstitutor;  // 30
    };
    static_assert(offsetof(DocView, imageSubstitutor) == 0x30, "DocView::imageSubstitutor offset");
}}}
