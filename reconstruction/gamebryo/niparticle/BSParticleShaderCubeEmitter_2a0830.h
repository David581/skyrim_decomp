// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; members after CommonLibSSE-NG.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderCubeEmitter, BSParticleShaderEmitter, NiRefObject, NiPoint3, NiAVObject, BSParticleShaderProperty, TextureAnimInfo, ParticleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; occlusionProjection is a plain array here
// EMITTER_TYPE, a_arg1, a_arg2, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::unk0C, a_emitterType: GUESS(low)
// g_refObjectCount331c620, g_zeroPoint331c458: GUESS(low); the globals at these addresses, as in the merged gamebryo/nimain/NiRefObject_263330.h and NiPoint3_331c458.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Number of live reference-counted objects.
extern long g_refObjectCount331c620;

class NiRefObject
{
public:
    NiRefObject() : _refCount(0)
    {
        // atomic: the total is shared between threads
        _InterlockedIncrement(&g_refObjectCount331c620);
    }
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiAVObject;
class BSParticleShaderProperty;

// A particle source whose particles the shader draws as instances.
class BSParticleShaderEmitter : public NiRefObject
{
public:
    enum class EMITTER_TYPE : std::uint16_t
    {
        kGeometry = 0,
        kCollision = 1,
        kRay = 2,
        kSnow = 3,
        kRain = 4
    };

    struct TextureAnimInfo;

    struct ParticleData
    {
        float        XPos;           // 00
        float        YPos;           // 04
        float        ZPos;           // 08
        float        age;            // 0C
        float        XVel;           // 10
        float        YVel;           // 14
        float        ZVel;           // 18
        float        lifeAdjust;     // 1C
        float        rotationStart;  // 20
        float        rotationSpeed;  // 24
        float        speedMult;      // 28
        std::uint8_t texCoordU;      // 2C
        std::uint8_t texCoordV;      // 2D
        std::uint8_t vertexX;        // 2E
        std::uint8_t vertexY;        // 2F
    };
    static_assert(sizeof(ParticleData) == 0x30, "ParticleData size");

    explicit BSParticleShaderEmitter(EMITTER_TYPE a_emitterType) :
        property(nullptr),
        emitterType(a_emitterType),
        particleCount(0),
        alpha(1.0f),
        generateReminder(0.5f),
        maxParticleRatio(1.0f),
        textureAnims(nullptr)
    {
    }
    ~BSParticleShaderEmitter() override;

    virtual NiAVObject* GetBoundsObject();                                              // 02
    virtual bool        Generate(bool a_arg1, NiPoint3& a_arg2, NiPoint3& a_arg3) = 0;  // 03

    BSParticleShaderProperty* property;          // 10
    EMITTER_TYPE              emitterType;       // 18
    std::uint16_t             particleCount;     // 1A
    float                     alpha;             // 1C
    float                     generateReminder;  // 20
    float                     maxParticleRatio;  // 24
    TextureAnimInfo*          textureAnims;      // 28
    ParticleData              instanceData[78];  // 30
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

// The box of rain or snow that moves with the camera.
class BSParticleShaderCubeEmitter : public BSParticleShaderEmitter
{
public:
    explicit BSParticleShaderCubeEmitter(EMITTER_TYPE a_emitterType);  // compared: 0x2a0830
    ~BSParticleShaderCubeEmitter() override;
    bool Generate(bool a_arg1, NiPoint3& a_arg2, NiPoint3& a_arg3) override;  // 03

    float    occlusionProjection[4][4];  // ED0
    NiPoint3 cameraOffsetVector;         // F10
    NiPoint3 offsetVector;               // F1C
    NiPoint3 compositeOffsetVector;      // F28
    NiPoint3 frameVelocityVector;        // F34
    NiPoint3 windVelocity;               // F40
    NiPoint3 gravityVelocity;            // F4C
    float    rotation;                   // F58
    float    rotationVelocity;           // F5C
    float    cubeSize;                   // F60
    float    density;                    // F64
    NiPoint3 instanceOffsets[10];        // F68
};
static_assert(offsetof(BSParticleShaderCubeEmitter, cameraOffsetVector) == 0xF10, "BSParticleShaderCubeEmitter::cameraOffsetVector offset");
static_assert(sizeof(BSParticleShaderCubeEmitter) == 0xFE0, "BSParticleShaderCubeEmitter size");
