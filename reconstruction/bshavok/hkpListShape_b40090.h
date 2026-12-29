// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpListShape, hkpShapeCollection_b40090, hkpShape_b40090, hkpShapeContainer_b40090: EXE_RTTI STANDIN; the classes whose tables the constructor stores, partial views, the address suffix is added here
// userData, type, disableWelding, collectionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollectionKind, kList, kUser: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkpShapeCollection::CollectionType there
// kCollectionShape, kListShape, a_flag: GUESS(low); the numbers of the shape types are from the image
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

// The merged hkpShape declarations have no constructor for loaded objects, and their headers declare an
// hkReferencedObject of their own, so they cannot be combined with hkbNode.h.
class hkpShape_b40090 : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file: such an object starts without a shape type.
    hkpShape_b40090(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag)
    {
        if (a_flag.finishing) {
            type = 0;
        }
    }
    ~hkpShape_b40090() override;

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(hkpShape_b40090) == 0x20, "where the container base starts");

// The second base: access to the child shapes. It has no data.
class hkpShapeContainer_b40090
{
public:
    // Used on an object that was loaded from a file; there is nothing to set.
    hkpShapeContainer_b40090(hkFinishLoadedObjectFlag) {}
    virtual ~hkpShapeContainer_b40090();
};

// A shape made of child shapes.
class hkpShapeCollection_b40090 : public hkpShape_b40090, public hkpShapeContainer_b40090
{
public:
    enum CollectionKind : std::uint8_t
    {
        kList = 0,
        kUser = 3,
    };

    static constexpr std::uint32_t kCollectionShape = 7;

    // Used on an object that was loaded from a file: it becomes a collection of the user's own kind.
    hkpShapeCollection_b40090(hkFinishLoadedObjectFlag a_flag) :
        hkpShape_b40090(a_flag),
        hkpShapeContainer_b40090(a_flag)
    {
        if (a_flag.finishing) {
            type = kCollectionShape;
            collectionType = kUser;
        }
    }
    ~hkpShapeCollection_b40090() override;

    bool           disableWelding;  // 28
    CollectionKind collectionType;  // 29
};
static_assert(offsetof(hkpShapeCollection_b40090, collectionType) == 0x29, "collection type offset");

class hkpListShape : public hkpShapeCollection_b40090
{
public:
    static constexpr std::uint32_t kListShape = 9;

    hkpListShape(hkFinishLoadedObjectFlag a_flag);  // compared: 0xb40090
    ~hkpListShape() override;
};
