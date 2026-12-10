// Source exposure: mixed (class layout and the table name are observed from the listing; CommonLibSSE-NG declarations, community declarations, sibling symbol-file names labelled below; through MemoryManager.h, NiObject.h, CommonLibSSE-NG declarations, community declarations, sibling symbol-file names).
// Code origin: original body written from the local listing; the CommonLibSSE-NG declarations and symbol-file names labelled below come with the factories (#2022).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderPropertyUShortController: EXE_RTTI
// GetCtlrID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSLightingShaderPropertyUShortController::CreateObject, BSLightingShaderPropertyUShortController::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20, whose names are guesses too
// ObjectBase157b2e0, unk10, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line, standing for the leading unk00[0x50] storage of the stub
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiObject.h"

// kLightingUShortCtlrIDs: GUESS(low); table of controller-ID strings indexed by the controlled variable
extern const char* const kLightingUShortCtlrIDs[];

class ObjectBase157b2e0 : public NiObject
{
public:
    ObjectBase157b2e0();

    std::uint8_t unk10[0x40];  // 10
};

class BSLightingShaderPropertyUShortController : public ObjectBase157b2e0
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

    const char* GetCtlrID();

    // controlledVariable: GUESS(low); offset 0x50 observed from the listing
    std::uint32_t controlledVariable;
};
static_assert(sizeof(BSLightingShaderPropertyUShortController) == 0x58, "the allocation size both factories request");
