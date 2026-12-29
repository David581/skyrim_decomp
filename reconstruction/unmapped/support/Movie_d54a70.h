// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and CrashLogger layouts and CommonLibSSE-NG declarations via GFxCharacter.h).
// Code origin: original reconstruction from the pinned image listing.
// heap, levels, levelCount, visibleFrameRect, perspective3D, view3D: CRASHLOGGER_PDB(59818@2026.10.24)
// GNewOverrideBase, GRefCountImpl, GMemoryHeap, GPtr: from thirdparty/scaleform/GRefCountImplCore.h, labelled there.
// Movie_d54a70, Matrix_d54a70, Renderer_d54a70, Config_d54a70, StateBag_d54a70, Rect_d54a70, Level_d54a70: GUESS(low) STANDIN; partial movie root, renderer state and level entries.
// GetStateBagImpl, SetState, GetStateAddRef, GetStatesAddRef, kRenderConfig: CRASHLOGGER_PDB(59818@2026.10.24)
// GetRenderer, SetIdentity, UpdateMatrices, SetMatrices, renderer, config, viewAngle, character, stateBag: GUESS(low); both matrix pointers go to one virtual call with the visible rectangle.
// The state bag is the second base of the movie view, represented at its own offset here. The returned state is released after its renderer is retained, so the interface uses a counted config in place of the community character pointer.
// The community layout leaves view3D untyped. It uses the same constructor as perspective3D. The float passed alongside them falls in an unknown range.
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"
#include "../../thirdparty/scaleform/GFxCharacter.h"

struct Matrix_d54a70 : GNewOverrideBase
{
    void SetIdentity();  // callee at 0xd02350

    // Set the newly allocated matrix to its initial transform.
    inline Matrix_d54a70() { SetIdentity(); }

    float row0[4];  // 00
    float row1[4];  // 10
    float row2[4];  // 20
    float row3[4];  // 30
};
static_assert(sizeof(Matrix_d54a70) == 0x40, "matrix size");

struct Rect_d54a70
{
    float left;
    float top;
    float right;
    float bottom;
};

struct Renderer_d54a70 : GRefCountImpl
{
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void SetMatrices(const Rect_d54a70& rect, Matrix_d54a70* view, Matrix_d54a70* projection, float angle, bool flag);  // 18
};

struct Config_d54a70 : GRefCountImpl
{
    std::uint64_t unk10;          // 10
    Renderer_d54a70* renderer;    // 18
};

struct StateBag_d54a70
{
    virtual StateBag_d54a70* GetStateBagImpl();                              // 00
    virtual ~StateBag_d54a70();                                              // 01
    virtual void SetState(int id, GRefCountImpl* state);                     // 02
    virtual Config_d54a70* GetStateAddRef(int id);                           // 03
    virtual void GetStatesAddRef(GRefCountImpl** states, const int* ids, unsigned count);  // 04

    // Hold the renderer independently of its configuration.
    inline GPtr<Renderer_d54a70> GetRenderer()
    {
        constexpr int kRenderConfig = 1;
        GPtr<Config_d54a70> config = GPtr<Config_d54a70>::Adopt(GetStateAddRef(kRenderConfig));
        return GPtr<Renderer_d54a70>(config ? config->renderer : nullptr);
    }
};

struct Level_d54a70
{
    unsigned number;          // 00
    GFxCharacter* character;  // 08
};

struct Movie_d54a70
{
    void UpdateMatrices();

    std::uint64_t unk00[2];       // 00
    StateBag_d54a70 stateBag;     // 10
    std::uint64_t unk18[4];       // 18
    GMemoryHeap* heap;            // 38
    Level_d54a70* levels;         // 40
    std::size_t levelCount;       // 48
    std::uint64_t unk50[15];      // 50
    Rect_d54a70 visibleFrameRect; // C8
    std::uint64_t unkD8[5];       // D8
    Matrix_d54a70* perspective3D; // 100
    Matrix_d54a70* view3D;        // 108
    std::uint64_t unk110[5];      // 110
    float viewAngle;              // 138
};
static_assert(offsetof(Movie_d54a70, visibleFrameRect) == 0xC8, "visible rectangle offset");
static_assert(offsetof(Movie_d54a70, viewAngle) == 0x138, "angle offset");
