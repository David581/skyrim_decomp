// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectListItem, IAITarget, IPackageData: EXE_RTTI; IPackageData is the base at 0x8
// IPackageData::Unk01 to IPackageData::Unk06, IPackageData::SaveGame, ObjectListItem::SaveGame, ObjectListItem::handle, ObjectListItem::object, ObjectListItem::unk20, ObjectListItem::unk24, ObjectListItem::unk28, ObjectListItem::unk2C, a_buffer: GUESS(low); the compared function is slot 7 of the IPackageData vftable; the four values after the object are written as 4 bytes each, their types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData();                              // 00
    virtual void Unk01();                                 // 01
    virtual void Unk02();                                 // 02
    virtual void Unk03();                                 // 03
    virtual void Unk04();                                 // 04
    virtual void Unk05();                                 // 05
    virtual void Unk06();                                 // 06
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 07
};

class ObjectListItem : public IAITarget, public IPackageData
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;

    ObjectRefHandle handle;  // 10
    TESForm*        object;  // 18
    std::uint32_t   unk20;   // 20
    std::uint32_t   unk24;   // 24
    std::uint32_t   unk28;   // 28
    std::uint32_t   unk2C;   // 2C
};
static_assert(offsetof(ObjectListItem, handle) == 0x10, "ObjectListItem::handle offset");
static_assert(offsetof(ObjectListItem, unk2C) == 0x2C, "ObjectListItem::unk2C offset");
