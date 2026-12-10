// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; sibling symbol-file names; through NiObject.h, community declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiShadeProperty: EXE_RTTI
// SetupGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiShadeProperty::CreateObject, NiShadeProperty::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20, whose names are guesses too
// ObjectBasef0ee40, unk10, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line, standing for the leading whole object, which the stub left undeclared
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "NiObject.h"

class BSGeometry;
// SetupGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class ObjectBasef0ee40 : public NiObject
{
public:
    ObjectBasef0ee40();

    std::uint8_t unk10[0x20];  // 10
};

class NiShadeProperty : public ObjectBasef0ee40
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    virtual std::uint8_t SetupGeometry() const;
    // FinishSetupGeometry, GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); signatures from the sheets, not checked against the community header
    virtual bool FinishSetupGeometry(BSGeometry* a_geometry);
    // Unk_29: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 29
    virtual void Unk_29();
    // Type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a 32-bit enumeration, the return width is all the compared code reads
    enum class Type : std::uint32_t {};
    virtual Type GetType() const;
};
static_assert(sizeof(NiShadeProperty) == 0x30, "the allocation size both factories request");
