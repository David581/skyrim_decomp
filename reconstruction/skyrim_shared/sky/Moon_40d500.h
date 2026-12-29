// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_6_o2.cpp:461
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Moon: EXE_RTTI
// Moon::angleFadeStart, Moon::angleFadeEnd, Moon::angleShadowEarlyFade, Moon::speed, Moon::zOffset, Moon::size, Moon::moonNode, Moon::shadowNode, Moon::moonMesh, Moon::shadowMesh, Moon::stateTextures, Moon::updateMoonTexture, Moon::unkCC, Moon::unkD0, Moon::Phase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyObject, SkyObject::root, NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::reset, NiNode, BSTriShape, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function touches
// NiRefObject::refCount, NiRefObject::unk0C, NiPointer::ptr, BSString::data, BSString::size, BSString::Format_127190, kMoonMemoryContext, kTexturePath1868800, kNew186881c, kWaningCrescent1868820, kWaxingCrescent1868828, kWaningQuarter1868830, kWaxingQuarter1868840, kWaningGibbous1868850, kWaxingGibbous1868860, kFull186886c: GUESS(low)
// a_name, a_angleFadeStart, a_angleFadeEnd, a_angleShadowEarlyFade, a_speed, a_zOffset, a_size: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// Moon::Moon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

private:
    T* ptr;  // 00
};

class NiNode : public NiRefObject
{
};

class BSTriShape : public NiRefObject
{
};

class BSString
{
public:
    BSString();   // callee at 0x10cce0, declared only
    ~BSString();  // callee at 0x10d6a0, declared only

    int Format_127190(const char* a_format, ...);  // callee at 0x127190, declared only

    char*         data;  // 00
    std::uint64_t size;  // 08
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class SkyObject
{
public:
    SkyObject();           // callee at 0x41a150, declared only
    virtual ~SkyObject();  // 00

    NiPointer<NiNode> root;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "SkyObject size");

class Moon : public SkyObject
{
public:
    enum Phase
    {
        kFull,
        kWaningGibbous,
        kWaningQuarter,
        kWaningCrescent,
        kNewMoon,
        kWaxingCrescent,
        kWaxingQuarter,
        kWaxingGibbous,
        kTotal
    };

    Moon(const char* a_name, float a_angleFadeStart, float a_angleFadeEnd, float a_angleShadowEarlyFade, float a_speed, float a_zOffset,
         std::uint32_t a_size);  // compared: 0x40d500
    ~Moon() override;            // 00

    NiPointer<NiNode>     moonNode;               // 10
    NiPointer<NiNode>     shadowNode;             // 18
    NiPointer<BSTriShape> moonMesh;               // 20
    NiPointer<BSTriShape> shadowMesh;             // 28
    BSString              stateTextures[kTotal];  // 30
    float                 angleFadeStart;         // B0
    float                 angleFadeEnd;           // B4
    float                 angleShadowEarlyFade;   // B8
    float                 speed;                  // BC
    float                 zOffset;                // C0
    std::uint32_t         size;                   // C4
    std::uint32_t         updateMoonTexture;      // C8
    float                 unkCC;                  // CC
    float                 unkD0;                  // D0
};
static_assert(sizeof(Moon) == 0xD8, "Moon size");
static_assert(offsetof(Moon, stateTextures) == 0x30, "Moon::stateTextures offset");

extern const char kTexturePath1868800[];
extern const char kNew186881c[];
extern const char kWaningCrescent1868820[];
extern const char kWaxingCrescent1868828[];
extern const char kWaningQuarter1868830[];
extern const char kWaxingQuarter1868840[];
extern const char kWaningGibbous1868850[];
extern const char kWaxingGibbous1868860[];
extern const char kFull186886c[];
