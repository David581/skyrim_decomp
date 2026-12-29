// Source exposure: mixed (pinned image listing and project declarations informed by CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image. Layout follows thirdparty/scaleform/GASTransformProto_daa390.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// TransformDaa200, BaseDaa200, PropertyDaa200, EnvironmentDaa200, NamesDaa200, NameDaa200, CharacterDaa200, ProxyDaa200, MovieDaa200, StringContextDaa200: GUESS(low) STANDIN; adjacent prototype has these three script objects
// matrix, colorTransform, pixelBounds, geometry, movie, character, global, stringContext, name, kTransformType, Adopt, Construct, FindPrototype, SetPrototype, Attach: GUESS(low); class identities inferred from the transform prototype
#pragma once

#include <cstddef>
#include <cstdint>

// GRefCountBaseGC, GASObjectInterface, GASValue: from GASValue.h, labelled there
// NodeDaa200, node, prototype: GUESS(low); interned name and prototype link
#include "../../thirdparty/scaleform/GASValue.h"

struct CharacterDaa200;
struct ProxyDaa200;
struct MovieDaa200;
struct BaseDaa200;
struct NameDaa200
{
    const struct NodeDaa200* node;
};

struct NamesDaa200
{
    BaseDaa200* FindPrototype(int type);  // callee at 0xd27de0

    std::uint8_t unk00[0x78];
    NameDaa200 matrix;          // 78
    std::uint64_t unk80;
    NameDaa200 pixelBounds;     // 88
    NameDaa200 colorTransform;  // 90
    std::uint8_t unk98[0x490];
    BaseDaa200* geometry;       // 528
};
static_assert(offsetof(NamesDaa200, geometry) == 0x528, "package offset");

struct StringContextDaa200
{
    NamesDaa200* global;
};

struct EnvironmentDaa200
{
    BaseDaa200* Construct(BaseDaa200* package, const NameDaa200& name, int argc, int firstArg);  // callee at 0xd2c5e0

    std::uint8_t unk00[0xF0];
    StringContextDaa200 stringContext;  // F0
};

// The environment and package declarations differ from GASValue.h. The base
// follows its script object layout, with a constructor for this environment.
struct BaseDaa200 : GRefCountBaseGC, GASObjectInterface
{
    explicit BaseDaa200(EnvironmentDaa200* env);  // callee at 0xd10f50
    std::uint64_t unk38;
    GASValue unk40;
    std::uint64_t unk60;
};
static_assert(sizeof(BaseDaa200) == 0x68, "base size");

void SetPrototype(GASObjectInterface* object, StringContextDaa200* context, BaseDaa200* prototype);  // callee at 0xcf8630

struct PropertyDaa200
{

    // Replace a counted reference with a newly created object.
    inline void Adopt(BaseDaa200* value)
    {
        auto* previous = object;
        if (previous) {
            previous->Release();
        }
        object = value;
    }

    BaseDaa200* object = nullptr;
};

class TransformDaa200 : public BaseDaa200
{
public:
    static constexpr int kTransformType = 12;
    TransformDaa200(EnvironmentDaa200* env, CharacterDaa200* target);
    ~TransformDaa200() override;
    void Attach(CharacterDaa200* target);  // callee at 0xdab6c0

    MovieDaa200* movie;               // 68
    ProxyDaa200* character;           // 70
    PropertyDaa200 matrix;            // 78
    PropertyDaa200 colorTransform;    // 80
    PropertyDaa200 pixelBounds;       // 88
};
static_assert(sizeof(TransformDaa200) == 0x90, "transform size");
