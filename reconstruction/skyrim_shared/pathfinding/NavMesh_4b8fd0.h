// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESForm, TESChildCell, BSNavmesh, NavMesh: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSNavmesh::unk08, BSNavmesh::unk110, TESForm::unk08, Object138::Function11eaac0: GUESS(low); offsets from the image, purposes unknown
// Object138: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Object138
{
public:
    void Function11eaac0(bool);  // callee at 0x11eaac0
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class TESChildCell
{
public:
    virtual ~TESChildCell() {}
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // callee at 0x11debe0

    std::uint8_t unk08[0x108];  // 08
    Object138* unk110;  // 110
};

class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    virtual ~NavMesh();
};
static_assert(sizeof(NavMesh) == 0x140, "the size its deleting destructor passes to the delete");
