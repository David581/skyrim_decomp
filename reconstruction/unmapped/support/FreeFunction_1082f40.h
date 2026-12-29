// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkShape, bhkShape::GetMaterialID, materialID: CRASHLOGGER_PDB(59818@2026.10.24)
// BhkShape, Function1082f40, unknown08, Slot0 to Slot54: GUESS(low)
// BhkShape::referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BhkShape::unknown18, unknown24, unknown28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BhkShape
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual BhkShape* Slot52();
    virtual void Slot53();
    virtual std::uint32_t Slot54(std::int32_t a_index);

    std::uint64_t unknown08;         // 08
    const void*   referencedObject;  // 10, the Havok shape
    std::uint64_t unknown18;         // 18
    std::uint32_t materialID;        // 20
    std::uint32_t unknown24;         // 24
    bool          unknown28;         // 28
};
static_assert(offsetof(BhkShape, materialID) == 0x20, "materialID offset");

std::uint32_t Function1082f40(BhkShape* a_shape, std::int32_t a_index);
