// Source exposure: mixed (CrashLogger PDB names, community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry, NiStream: EXE_RTTI
// BSGeometry::PostLinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryProperty, GeometryProperty::controllers, GeometryProperty::slot00 to slot27, GeometryProperty::AttachTo, BSGeometry::blendProperty, BSGeometry::shadeProperty, BSGeometry::BasePostLinkObject, kHasPropertyController: GUESS(low)
// BSGeometry::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unkF8: GUESS(low)
#pragma once

#include <cstdint>

class NiStream;
class BSGeometry;

// Common shape of the two property objects a geometry links; only the controller list and one slot are used.
class GeometryProperty
{
public:
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1A();
    virtual void slot1B();
    virtual void slot1C();
    virtual void slot1D();
    virtual void slot1E();
    virtual void slot1F();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void AttachTo(BSGeometry* geometry);

    std::uint8_t unk08[0x10];
    void*        controllers;
};

class BSGeometry
{
public:
    // Links the stream's objects after loading, then lets the shader property attach to this geometry.
    virtual void PostLinkObject(NiStream& stream);  // compared: 0xefcb70

    void BasePostLinkObject(NiStream& stream);

    enum : std::uint32_t { kHasPropertyController = 1u << 18 };

    std::uint8_t      unk08[0xEC];
    std::uint32_t     flags;
    std::uint8_t      unkF8[0x28];
    GeometryProperty* blendProperty;
    GeometryProperty* shadeProperty;
};
