// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellMopp, NiTObjectArray, NiTArray, NiPointer, bhkRigidBody, bhkWorld: EXE_RTTI
// CellMopp::unk10, CellMopp::weldingTasklets, CellMopp::rigidBodies, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody::RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellMopp::DetachRigidBodies, bhkRigidBody::GetOwningWorld, bhkWorld::unk430, HeightFieldWeldingTasklet, CellMopp::header, NiTArray::get, bhkRigidBody::SlotPadding: GUESS(low)
#pragma once

#include <cstdint>

class bhkWorld
{
public:
    std::uint8_t unk000[0x430];
    // 430
    void* unk430;
};

class bhkRigidBody
{
public:
    virtual void SlotPadding00();
    virtual void SlotPadding01();
    virtual void SlotPadding02();
    virtual void SlotPadding03();
    virtual void SlotPadding04();
    virtual void SlotPadding05();
    virtual void SlotPadding06();
    virtual void SlotPadding07();
    virtual void SlotPadding08();
    virtual void SlotPadding09();
    virtual void SlotPadding0A();
    virtual void SlotPadding0B();
    virtual void SlotPadding0C();
    virtual void SlotPadding0D();
    virtual void SlotPadding0E();
    virtual void SlotPadding0F();
    virtual void SlotPadding10();
    virtual void SlotPadding11();
    virtual void SlotPadding12();
    virtual void SlotPadding13();
    virtual void SlotPadding14();
    virtual void SlotPadding15();
    virtual void SlotPadding16();
    virtual void SlotPadding17();
    virtual void SlotPadding18();
    virtual void SlotPadding19();
    virtual void SlotPadding1A();
    virtual void SlotPadding1B();
    virtual void SlotPadding1C();
    virtual void SlotPadding1D();
    virtual void SlotPadding1E();
    virtual void SlotPadding1F();
    virtual void SlotPadding20();
    virtual void SlotPadding21();
    virtual void SlotPadding22();
    virtual void SlotPadding23();
    virtual void SlotPadding24();
    virtual void SlotPadding25();
    virtual void SlotPadding26();
    // 27
    virtual bhkWorld* GetOwningWorld();
    virtual void SlotPadding28();
    virtual void SlotPadding29();
    // 2A
    virtual void RemoveFromCurrentWorld();

    void* GetSimulation()
    {
        bhkWorld* const world = GetOwningWorld();
        return world ? world->unk430 : nullptr;
    }
};

template <class T>
class NiPointer
{
public:
    T* operator->() const { return pointee; }
    explicit operator bool() const { return pointee != nullptr; }

    T* pointee;
};

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();

    // 08
    T* _data;
    // 10
    std::uint16_t _capacity;
    // 12
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};

struct HeightFieldWeldingTasklet
{
    std::uint8_t unk00[0x30];
};

class CellMopp
{
public:
    void DetachRigidBodies();

    // 00, the reference-counted base this function does not touch
    std::uint8_t header[0x10];
    // 10
    void* unk10;
    // 18
    HeightFieldWeldingTasklet weldingTasklets[0x4];
    // D8
    NiTObjectArray<NiPointer<bhkRigidBody>> rigidBodies;
};
static_assert(0xf0 == sizeof(CellMopp), "cell mopp footprint");
