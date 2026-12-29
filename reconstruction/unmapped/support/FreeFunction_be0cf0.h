// Source exposure: mixed (through bscore/BSScrapArray.h and bscore/BSStaticStringT_2fc9e0.h: run-time type information, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSStaticStringT, BuiltReferenceb2b140, Buildc01090, hkReferencedObject: from the included headers, labelled there
// BSResourceAssetLoader_be0cf0: STANDIN GUESS(low); the merged BSResourceAssetLoader_be2c70.h cannot be combined with BSScrapArray.h, both define BSTSmartPointer
// ReadContextbe0cf0, Slot01, Slot02, Read, Open, entry, g_readContext325f8f0: GUESS(low)
// HeldEntrybde550, Resourcebde550: GUESS(low); defined in FreeFunction_bde550.h
// ReferencePointerbe0cf0, PathTextbe0cf0, Load_be0cf0, SplitFolder_ec0f70, JoinPath_ec0e50, Find_be5b10, Take, ptr, memSizeAndFlags, referenceCount, elements, size, capacityAndFlags, table, unk<offset>: GUESS(low)
// a_path, a_build, a_argument, a_context, a_folder, a_name, a_target, a_loader, a_files, a_reference: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSStaticStringT_2fc9e0.h"
#include "../../bshavok/BuiltReferenceb2b080.h"

// Holds the reference it is given and lets it go at the end.
class ReferencePointerbe0cf0
{
public:
    ReferencePointerbe0cf0() : ptr(nullptr) {}
    ~ReferencePointerbe0cf0()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
    }

    // Takes over a reference; there is none before.
    void Take(hkReferencedObject* a_reference) { ptr = a_reference; }

    hkReferencedObject* ptr;  // 00
};

struct ReadContextbe0cf0;
struct HeldEntrybde550;
class Resourcebde550;

extern ReadContextbe0cf0 g_readContext325f8f0;  // external: 0x325f8f0

// Loads files of behaviour data; the layout is that of the merged class.
class BSResourceAssetLoader_be0cf0
{
public:
    explicit BSResourceAssetLoader_be0cf0(void* a_argument);  // callee at 0xbe2c70
    BSResourceAssetLoader_be0cf0();                           // callee at 0xbe2d50
    virtual ~BSResourceAssetLoader_be0cf0();                  // 00, callee at 0xbe14e0
    virtual void            Slot01();                         // 01
    virtual void            Slot02();                         // 02
    virtual Resourcebde550* Read(const char* a_folder, const char* a_path, ReadContextbe0cf0* a_context);  // 03

    // Reads a file as any other class of loader would.
    Resourcebde550* Open(const char* a_folder, const char* a_path) { return Read(a_folder, a_path, &g_readContext325f8f0); }

    std::uint16_t memSizeAndFlags;   // 08
    std::int16_t  referenceCount;    // 0A
    std::uint32_t unk0C;             // 0C
    void**        elements;          // 10
    std::int32_t  size;              // 18
    std::uint32_t capacityAndFlags;  // 1C
    std::uint64_t unk20;             // 20
    std::uint64_t unk28;             // 28
    std::uint64_t unk30;             // 30
    std::uint64_t unk38;             // 38
    std::uint64_t unk40;             // 40
    std::uint64_t unk48;             // 48
    std::uint64_t unk50;             // 50
    std::uint64_t unk58;             // 58
    void**        table;             // 60
    HeldEntrybde550* entry;          // 68; stands for the file that is open
    std::uint64_t unk70;             // 70
    void*         unk78;             // 78
    std::uint16_t unk80;             // 80
    std::uint64_t unk88;             // 88
};
static_assert(offsetof(BSResourceAssetLoader_be0cf0, unk80) == 0x80, "BSResourceAssetLoader_be0cf0::unk80 offset");
static_assert(sizeof(BSResourceAssetLoader_be0cf0) == 0x90, "BSResourceAssetLoader_be0cf0 size");

using PathTextbe0cf0 = BSStaticStringT<260>;

void                  SplitFolder_ec0f70(const char* a_path, PathTextbe0cf0& a_folder, PathTextbe0cf0& a_name);    // callee at 0xec0f70
void                  JoinPath_ec0e50(const char* a_folder, const char* a_name, PathTextbe0cf0& a_target);         // callee at 0xec0e50
BuiltReferenceb2b140* Find_be5b10(const char* a_folder, const char* a_name, BSResourceAssetLoader_be0cf0& a_loader, BSScrapArray<BuiltReferenceb2b140*>& a_files);  // callee at 0xbe5b10

bool Load_be0cf0(const char* a_path, BuiltReferenceb2b140*& a_build, void* a_argument, void* a_context);  // compared: 0xbe0cf0
