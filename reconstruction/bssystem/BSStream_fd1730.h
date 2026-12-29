// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling source).
// Code origin: declarations follow the community headers and the sibling; the adapted body is named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream, NiObject, NiObjectNET, NiRTTI, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStream::RegisterSaveObject, BSStream::GetObjectReference, BSReference, BSNodeReferences, BSNodeReferences::AddParentRef, a_stream, a_object, a_name: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// objectRefMap, nodeReferences: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_kName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSReference::operator new, a_size, BSReference::SetName, BSReference::name, NiObjectNET::ms_RTTI, NiDynamicCastObjectNET: GUESS(low)
// NiStream, NiObject, NiPointer, NiTLargeArray, NiTMapBase, NiRTTI: from bssystem/NiStream_ee3980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/NiStream_ee3980.h"

// Partial view: an object with a name.
class NiObjectNET : public NiObject
{
public:
    static const NiRTTI ms_RTTI;  // data at 0x331c608

    BSFixedString m_kName;  // 10
};

// The object as a named object, or null when it is none.
inline NiObjectNET* NiDynamicCastObjectNET(NiObject* a_object)
{
    return a_object ? (a_object->IsKindOf(NiObjectNET::ms_RTTI) ? static_cast<NiObjectNET*>(a_object) : nullptr) : nullptr;
}

// Stands in a saved file for an object that lives in another file, by its name.
class BSReference : public NiObject
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    explicit BSReference(const char* a_name) : name(nullptr) { SetName(a_name); }

    void SetName(const char* a_name);  // callee at 0x10002a0

    char* name;  // 10
};
static_assert(sizeof(BSReference) == 0x18, "BSReference size");

class BSStream;

class BSNodeReferences : public NiObject
{
public:
    bool AddParentRef(BSStream& a_stream, NiObject* a_object);  // callee at 0x10005b0
};

class BSStream : public NiStream
{
public:
    bool RegisterSaveObject(NiObject* a_object) override;  // 09, compared: 0xfd1730

    NiObject* GetObjectReference(const char* a_name);  // callee at 0xfd2a70

    void*                       objectRefMap;    // 620
    NiPointer<BSNodeReferences> nodeReferences;  // 628
    std::uint64_t               unk630;          // 630
};
static_assert(offsetof(BSStream, objectRefMap) == 0x620, "BSStream::objectRefMap offset");
static_assert(sizeof(BSStream) == 0x638, "BSStream size");
