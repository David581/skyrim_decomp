// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MistMenu: EXE_RTTI
// MistMenu::loadScreenModelHandle, UI3DSceneManager, UI3DSceneManager::camera, NiAVObject, NiAVObject::worldBound, NiBound, NiCamera, NiNode, NiPoint2, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// MistMenu::GetLoadScreenModelSize, a_size, ModelEntry9668f0, ModelHandle9668f0, NiCamera::Functionef0970, kStateMask, kLoaded, kLoadedShared, kZeroTolerance: GUESS(low)
// g_neutralInput331c658, g_point331c458, g_uiSceneManager3230a00: GUESS(low); the zero points and the scene manager, named after their addresses or as other units name them
// NiTransform, translate, scale, refCount, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, cullingProcess, mistModel, mistModelDBHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// rotateX, rotateY, rotateZ, vtable, unk0C, unk2C, unk3C, unk00, unk10, unk18, unk08, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA4, unkA8: GUESS(low); unknown fields, named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// A rotation by its three rows, a place and a scale.
struct NiTransform
{
    NiPoint3 rotateX;    // 00
    NiPoint3 rotateY;    // 0C
    NiPoint3 rotateZ;    // 18
    NiPoint3 translate;  // 24
    float    scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiNode;

struct NiAVObject
{
    void*         vtable;           // 00
    std::uint32_t refCount;         // 08
    std::uint32_t unk0C;            // 0C
    const char*   name;             // 10
    void*         controllers;      // 18
    void**        extra;            // 20
    std::uint16_t extraDataSize;    // 28
    std::uint16_t maxSize;          // 2A
    std::uint32_t unk2C;            // 2C
    NiNode*       parent;           // 30
    std::uint32_t parentIndex;      // 38
    std::uint32_t unk3C;            // 3C
    void*         collisionObject;  // 40
    NiTransform   local;            // 48
    NiTransform   world;            // 7C
    NiTransform   previousWorld;    // B0
    NiBound       worldBound;       // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");

struct NiNode : NiAVObject
{
};

class NiCamera
{
public:
    // Writes the two screen corners that enclose the bound.
    bool Functionef0970(const NiBound& a_bound, NiPoint3& a_low, NiPoint3& a_high, float a_zeroTolerance);  // callee at 0xef0970
};

class UI3DSceneManager
{
public:
    std::uint64_t unk00;           // 00
    void*         cullingProcess;  // 08
    void*         unk10;           // 10
    void*         unk18;           // 18
    NiCamera*     camera;          // 20
};
static_assert(offsetof(UI3DSceneManager, camera) == 0x20, "camera offset");

// An entry of the model database; the upper bits of its flags hold the load state.
struct ModelEntry9668f0
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kLoaded = 0x30000000;
    static constexpr std::uint32_t kLoadedShared = 0x40000000;

    bool IsLoaded() const
    {
        const std::uint32_t state = flags & kStateMask;
        return state == kLoaded || state == kLoadedShared;
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the loading threads change the state while others read it, as bssystem/BSQueuedResourceCollection_152ad0.h has it
    volatile std::uint32_t flags;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    NiNode*       model;  // 28
};
static_assert(offsetof(ModelEntry9668f0, model) == 0x28, "model offset");

struct ModelHandle9668f0
{
    bool    IsLoaded() const { return entry && entry->IsLoaded(); }
    NiNode* GetModel() const { return entry->model; }

    ModelEntry9668f0* entry;  // 00
};

extern const NiPoint2 g_neutralInput331c658;
extern const NiPoint3 g_point331c458;
extern UI3DSceneManager* g_uiSceneManager3230a00;

class MistMenu
{
public:
    static constexpr float kZeroTolerance = 1e-5f;

    void GetLoadScreenModelSize(NiPoint2& a_size) const;  // compared: 0x9668f0

    std::uint64_t     unk00;                  // 00
    std::uint64_t     unk08;                  // 08
    std::uint64_t     unk10;                  // 10
    std::uint64_t     unk18;                  // 18
    std::uint64_t     unk20;                  // 20
    std::uint64_t     unk28;                  // 28
    std::uint64_t     unk30;                  // 30
    std::uint64_t     unk38;                  // 38
    std::uint64_t     unk40;                  // 40
    std::uint64_t     unk48;                  // 48
    std::uint64_t     unk50;                  // 50
    std::uint64_t     unk58;                  // 58
    std::uint64_t     unk60;                  // 60
    std::uint64_t     unk68;                  // 68
    std::uint64_t     unk70;                  // 70
    std::uint64_t     unk78;                  // 78
    std::uint64_t     unk80;                  // 80
    std::uint64_t     unk88;                  // 88
    std::uint64_t     unk90;                  // 90
    std::uint64_t     unk98;                  // 98
    std::uint32_t     unkA0;                  // A0
    std::uint32_t     unkA4;                  // A4
    std::uint64_t     unkA8;                  // A8
    NiNode*           mistModel;              // B0
    void*             mistModelDBHandle;      // B8
    ModelHandle9668f0 loadScreenModelHandle;  // C0
};
static_assert(offsetof(MistMenu, loadScreenModelHandle) == 0xC0, "loadScreenModelHandle offset");
