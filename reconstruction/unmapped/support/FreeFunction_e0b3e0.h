// Source exposure: mixed (community headers; names from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing; the loader comes from FreeFunction_e0b0c0.h, the resource and shape classes follow merged units, named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoadProcess, GFxStream, GFxState, GRefCountImpl, GRectF, GPtr, ScaleformHeape43af0, GFxTagInfo, ResourceId_e0b0c0 and the functions of the loader: from FreeFunction_e0b0c0.h and its includes, labelled there
// GFxResource, GFxResource::GFxResource, GFxResource::~GFxResource, GetKey, GetResourceTypeCode, GetResourceReport, _refCount, _lib, GFxResourceKey, GFxResourceReport, GFxResourceLibBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource::Release, GFxCharacterDef: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacterDef::GFxCharacterDef: GUESS(low)
// GFxCharacterDef::~GFxCharacterDef, GetVersion, CreateCharacter, GFxCharacter, resourceId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxShapeBaseCharacterDef, GFxShapeBaseCharacterDef::~GFxShapeBaseCharacterDef, shape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxConstShapeCharacterDef, GFxConstShapeCharacterDef::~GFxConstShapeCharacterDef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is one follows from its size, the place of the shape and the number of functions in its table
// Slot04, Slot05, Slot06, Slot07, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15: GUESS(low)
// GFxShapeBase, GFxConstShapeWithStyles, GFxConstShapeWithStyles::GFxConstShapeWithStyles: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged thirdparty/scaleform/GFxConstShapeWithStyles_e24710.h
// GFxShapeBase::~GFxShapeBase, edgeBounds, unk20, unk28, unk30, percent, shapeBounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxConstShapeWithStyles::~GFxConstShapeWithStyles, refCount, flags, unk39, pathData, fillStyles, lineStyles, fillStylesCount, lineStylesCount: GUESS(low); as in that header and in thirdparty/scaleform/GFxShapeBase_e24930.h
// GFxFillStyle, GFxLineStyle: GUESS(low); as in thirdparty/scaleform/GFxFillStyles_e678f0.h and the merged header of the shape
// GFxRenderConfig: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GRenderer, RenderFlag, kStrokeCorrect, kEdgeAA, renderer, maxCurvePixelError, renderFlags, strokerAAWidth, rendererCapBits, rendererVtxFmts, a_flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxRenderConfig::GFxRenderConfig, a_capBits, a_vertexFormats: GUESS(low); the merged unmapped/support/ScaleformObject1a3fed0_e77d60 is this constructor
// GFxPreprocessParams: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header only names it
// curvePixelError, edgeAntialiasing, tagType, unk04, dataOffset, dataLength, a_curvePixelError, a_config, a_size, a_heap: GUESS(low)
// kInvalidId, ReadShape_e2a4b0, AddResource_d7da90, Functione0b3e0, g_text1a3d060, g_text1a3d078, a_shape, a_process, a_tagType, a_byteCount, a_withStyles, a_data, a_id, a_resource, a_tag: GUESS(low)
// Adapted bodies: GFxResource::GFxResource follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResource.cpp (MIT), as in the merged thirdparty/scaleform/GFxSpriteDef_d5a700.h; GFxState::~GFxState follows the merged thirdparty/scaleform/GFxRenderConfig_e77f20.h
#pragma once

#include "FreeFunction_e0b0c0.h"

#include <cstddef>
#include <cstdint>

extern const char g_text1a3d060[];  // data at 0x1a3d060
extern const char g_text1a3d078[];  // data at 0x1a3d078

class GFxCharacter;
class GFxFillStyle;
class GFxLineStyle;
class GFxResourceKey;
class GFxResourceLibBase;
class GFxResourceReport;

// guess: the number of a definition that has not been given one yet.
constexpr std::uint32_t kInvalidId = 0x40000;

// A part of a movie that may be shared. Declared again because no merged header has both the constructor and a count that is a
// plain volatile member; the constructor of GFxSpriteDef_d5a700.h sets its count through a wrapper class.
class GFxResource
{
public:
    // A new resource starts with one reference, held by its creator.
    GFxResource() : _refCount(1), _lib(nullptr) {}

    virtual ~GFxResource();                                  // 00
    virtual GFxResourceKey     GetKey();                     // 01
    virtual std::uint32_t      GetResourceTypeCode() const;  // 02
    virtual GFxResourceReport* GetResourceReport();          // 03

    void AddRef();   // merged 0xd077d0; only the holder in the included header names it
    void Release();  // callee at 0xd07fb0

    // volatile: the merged 0xd07fb0 (thirdparty/scaleform/GFxResource_d07fb0) changes the count with an interlocked step
    volatile std::int32_t _refCount;  // 08
    GFxResourceLibBase*   _lib;       // 10
};
static_assert(sizeof(GFxResource) == 0x18, "GFxResource size");

// A resource that a movie file defines under a number.
class GFxCharacterDef : public GFxResource
{
public:
    // Starts without a number.
    GFxCharacterDef() : resourceId(kInvalidId) {}
    ~GFxCharacterDef() override;              // 00
    virtual void          Slot04();           // 04
    virtual void          Slot05();           // 05
    virtual void          Slot06();           // 06
    virtual void          Slot07();           // 07
    virtual std::uint32_t GetVersion();       // 08
    virtual GFxCharacter* CreateCharacter();  // 09

    ResourceId_e0b0c0 resourceId;  // 18
};
static_assert(sizeof(GFxCharacterDef) == 0x20, "GFxCharacterDef size");

// The part that every vector shape has. Declared again because GFxShapeBase_e24930.h includes the other GFxResource.
class GFxShapeBase
{
public:
    virtual ~GFxShapeBase();  // 00

    GRectF        edgeBounds;  // 08
    std::int32_t  refCount;    // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint8_t  flags;       // 38
    std::uint8_t  unk39;       // 39
};
static_assert(sizeof(GFxShapeBase) == 0x40, "GFxShapeBase size");

// A read-only shape whose paths are packed bytes, with its own lists of fill and line styles.
class GFxConstShapeWithStyles : public GFxShapeBase
{
public:
    GFxConstShapeWithStyles();            // callee at 0xe24710
    ~GFxConstShapeWithStyles() override;  // 00

    const std::uint8_t* pathData;         // 40
    GFxFillStyle*       fillStyles;       // 48
    GFxLineStyle*       lineStyles;       // 50
    std::uint32_t       fillStylesCount;  // 58
    std::uint32_t       lineStylesCount;  // 5C
    float               percent;          // 60
    GRectF              shapeBounds;      // 64
};
static_assert(offsetof(GFxConstShapeWithStyles, shapeBounds) == 0x64, "GFxConstShapeWithStyles::shapeBounds offset");
static_assert(sizeof(GFxConstShapeWithStyles) == 0x78, "GFxConstShapeWithStyles size");

// What draws the movie; partial view, only its count is used.
class GRenderer : public GRefCountImpl
{
};

// How precisely shapes are drawn, and for which renderer. Declared again because the merged classes have either another
// constructor (bsscaleform/BSScaleformRenderer_117bc50.h, thirdparty/scaleform/GFxRenderConfig_e77f20.h) or a destructor
// that is not visible (unmapped/support/ScaleformObject1a3fed0_e77d60.h).
class GFxRenderConfig : public GFxState
{
public:
    enum RenderFlag : std::uint32_t
    {
        kStrokeCorrect = 0,
        kEdgeAA = 1 << 4
    };

    GFxRenderConfig(std::uint32_t a_flags, std::uint32_t a_capBits, std::uint32_t a_vertexFormats);  // callee at 0xe77d60

    GPtr<GRenderer> renderer;            // 18
    float           maxCurvePixelError;  // 20
    std::uint32_t   renderFlags;         // 24
    float           strokerAAWidth;      // 28
    std::uint32_t   rendererCapBits;     // 2C
    std::uint32_t   rendererVtxFmts;     // 30
};
static_assert(sizeof(GFxRenderConfig) == 0x38, "GFxRenderConfig size");

// The settings for work on shapes that is done while a movie loads.
class GFxPreprocessParams : public GFxState
{
public:
    float curvePixelError;   // 18; guess, from the call that takes it
    bool  edgeAntialiasing;  // 1C; guess, from the drawing flag that it chooses
};
static_assert(offsetof(GFxPreprocessParams, edgeAntialiasing) == 0x1C, "GFxPreprocessParams::edgeAntialiasing offset");

// The header of one tag of a movie file.
class GFxTagInfo
{
public:
    std::uint32_t tagType;     // 00
    std::uint32_t unk04;       // 04
    std::uint32_t dataOffset;  // 08
    std::uint32_t dataLength;  // 0C
};

// The definition of a shape of any kind. The functions that are named by a number are known only by their place.
class GFxShapeBaseCharacterDef : public GFxCharacterDef
{
public:
    ~GFxShapeBaseCharacterDef() override;                                      // 00
    virtual void Slot0A();                                                     // 0A
    virtual void Slot0B(float a_curvePixelError, GFxRenderConfig* a_config);  // 0B; guess: prepares the shape for drawing
    virtual void Slot0C();                                                     // 0C
    virtual void Slot0D();                                                     // 0D
    virtual void Slot0E();                                                     // 0E
    virtual void Slot0F();                                                     // 0F
    virtual void Slot10();                                                     // 10
    virtual void Slot11();                                                     // 11
};

// The definition of a read-only shape. The table of the object that is made here has the 22 functions of this class.
class GFxConstShapeCharacterDef : public GFxShapeBaseCharacterDef
{
public:
    ~GFxConstShapeCharacterDef() override;  // 00
    virtual void Slot12();                  // 12
    virtual void Slot13();                  // 13
    virtual void Slot14();                  // 14
    virtual void Slot15();                  // 15

    // noexcept: the heap returns null when it is full, so a new expression has to test the result before it makes the object
    static void* operator new(std::size_t a_size, ScaleformHeape43af0* a_heap) noexcept { return a_heap->Alloc(a_size, nullptr); }

    GFxConstShapeWithStyles shape;  // 20
};
static_assert(offsetof(GFxConstShapeCharacterDef, shape) == 0x20, "GFxConstShapeCharacterDef::shape offset");
static_assert(sizeof(GFxConstShapeCharacterDef) == 0x98, "GFxConstShapeCharacterDef size");

void ReadShape_e2a4b0(GFxConstShapeWithStyles* a_shape, GFxLoadProcess* a_process, std::uint32_t a_tagType, std::uint32_t a_byteCount, bool a_withStyles);  // callee at 0xe2a4b0
void AddResource_d7da90(GFxMovieDataDef::LoadTaskData* a_data, const ResourceId_e0b0c0& a_id, GFxResource* a_resource);                                     // callee at 0xd7da90

// The loader for one kind of tag. A table of loaders holds its address.
void Functione0b3e0(GFxLoadProcess* a_process, const GFxTagInfo& a_tag);  // compared: 0xe0b3e0
