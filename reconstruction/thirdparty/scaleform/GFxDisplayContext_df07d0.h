// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged thirdparty/scaleform/GFxDisplayContext_def990.h; the copy of a matrix follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxDisplayContext, SetupStates, cxform, matrix, world3D, perspective3D, view3D, has3DWorld, flag30, sharedRef, renderConfig, gradientParams, imageCreator, fontCacheManager, log, meshCacheManager, unkB0, unkB8, baseMatrix, unkE0, maskDrawDepth, maskStackSize, clipDepth, clipObjects: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because GFxDisplayContext_def990.h holds the members from 0x70 to 0x80 and from 0xE8 to 0xF0, which SetupStates clears, as bytes, and its pointers cannot take an object
// StateRef, StateRef::Adopt, StateRef::operator=, pObject, a_object, T: STANDIN GUESS(low)
// unk29, unk34, unk38, unk40, unk48, unk50, unk70, unk78, unk80, unk2F8, pixelScale, a_states, a_weakLib, a_movieDef, a_pixelScale, a_matrix, a_destination: GUESS(low)
// g_identityCxform20cd868, g_identityMatrix20cce50, Cxform, GFxMovieDef, GRenderer: GUESS(low); as in the merged GFxDisplayContext_def990.h
// GFxResourceWeakLib: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its counted base, because the merged headers with the class bring their own GFxStateBag or GRefCountImpl
// SetMatrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of GMatrix2D there
// g_drawStateTypes1a3bc58, kNumDrawStates, states: GUESS(low)
// GFxCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMatrix2D, GFxStateBag, GFxState, StateType, GRefCountImpl: from GMatrix2D.h, GFxStateBag_d48ba0.h and GFxState_e6d820.h, labelled there
// Adapted bodies: SetMatrix follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:28 (GMatrix2D::SetMatrix, MIT)
#pragma once

#include "GFxStateBag_d48ba0.h"
#include "GMatrix2D.h"

class Cxform;
class GFxCharacter;
class GFxMovieDef;
class GRenderer;

// Finds a movie's resources again without keeping them. A partial view.
class GFxResourceWeakLib : public GRefCountImpl
{
};

extern const Cxform    g_identityCxform20cd868;  // data at 0x20cd868, guess: the color change that changes nothing
extern const GMatrix2D g_identityMatrix20cce50;  // data at 0x20cce50

constexpr std::uint32_t kNumDrawStates = 6;

extern const GFxState::StateType g_drawStateTypes1a3bc58[kNumDrawStates];  // rva: 0x1a3bc58, the kinds of the states that drawing needs

// Copies a matrix number by number.
inline void SetMatrix(GMatrix2D& a_destination, const GMatrix2D& a_matrix)
{
    a_destination.data[0][0] = a_matrix.data[0][0];
    a_destination.data[0][1] = a_matrix.data[0][1];
    a_destination.data[0][2] = a_matrix.data[0][2];
    a_destination.data[1][0] = a_matrix.data[1][0];
    a_destination.data[1][1] = a_matrix.data[1][1];
    a_destination.data[1][2] = a_matrix.data[1][2];
}

// Holds one reference to a counted object.
template <class T>
struct StateRef
{
    // Drops the old object and takes over the reference that the caller holds.
    void Adopt(T* a_object)
    {
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
    }

    // Takes a reference to the new object, then drops the old one.
    void operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        Adopt(a_object);
    }

    T* pObject;  // 00
};

// What a movie needs while it is drawn.
class GFxDisplayContext
{
public:
    // Looks the state objects up, keeps the other values and starts at the top of the movie.
    void SetupStates(GFxStateBag* a_states, GFxResourceWeakLib* a_weakLib, GFxMovieDef* a_movieDef, float a_pixelScale,
        const GMatrix2D* a_matrix);  // compared: 0xdf07d0

    const Cxform*                cxform;            // 00
    const GMatrix2D*             matrix;            // 08
    void*                        world3D;           // 10
    void*                        perspective3D;     // 18
    void*                        view3D;            // 20
    bool                         has3DWorld;        // 28
    std::uint8_t                 unk29[7];          // 29
    bool                         flag30;            // 30
    std::uint32_t                unk34;             // 34
    void*                        unk38;             // 38
    void*                        unk40;             // 40
    void*                        unk48;             // 48
    std::uint64_t                unk50[2];          // 50
    void*                        sharedRef;         // 60
    StateRef<GFxState>           renderConfig;      // 68
    void*                        unk70;             // 70
    void*                        unk78;             // 78
    void*                        unk80;             // 80
    StateRef<GFxState>           gradientParams;    // 88
    StateRef<GFxState>           imageCreator;      // 90
    StateRef<GFxState>           fontCacheManager;  // 98
    StateRef<GFxState>           log;               // A0
    StateRef<GFxState>           meshCacheManager;  // A8
    StateRef<GFxResourceWeakLib> unkB0;             // B0
    GFxMovieDef*                 unkB8;             // B8
    float                        pixelScale;        // C0
    GMatrix2D                    baseMatrix;        // C4
    GRenderer*                   unkE0;             // E0
    std::uint32_t                maskDrawDepth;     // E8
    std::uint32_t                maskStackSize;     // EC
    std::uint32_t                clipDepth;         // F0
    GFxCharacter*                clipObjects[64];   // F8
    std::uint64_t                unk2F8;            // 2F8
};
static_assert(offsetof(GFxDisplayContext, flag30) == 0x30, "flag30 offset");
static_assert(offsetof(GFxDisplayContext, sharedRef) == 0x60, "sharedRef offset");
static_assert(offsetof(GFxDisplayContext, renderConfig) == 0x68, "renderConfig offset");
static_assert(offsetof(GFxDisplayContext, gradientParams) == 0x88, "gradientParams offset");
static_assert(offsetof(GFxDisplayContext, unkB0) == 0xB0, "unkB0 offset");
static_assert(offsetof(GFxDisplayContext, baseMatrix) == 0xC4, "baseMatrix offset");
static_assert(offsetof(GFxDisplayContext, maskDrawDepth) == 0xE8, "maskDrawDepth offset");
static_assert(offsetof(GFxDisplayContext, clipDepth) == 0xF0, "clipDepth offset");
static_assert(sizeof(GFxDisplayContext) == 0x300, "GFxDisplayContext size");
