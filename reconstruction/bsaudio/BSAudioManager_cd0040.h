// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the sources of NiPointer_4cb130.h, named there; the pinned image listing).
// Code origin: written from the pinned image listing; names and message layout from CrashLogger PDB and the merged bsaudio/BSAudioManager_ccb540.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager, BSSoundMessage, SOUND_MSG, message, id, iData, pData, spData, curveValue, next, prev: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::NewMessage: GUESS(low); the callee at 0xccfe00, named as in the merged BSAudioManager units
// BSAudioManager::Functioncd0040: GUESS(low); the suffix is the address
// SOUND_MSG::Unk24, a_type, a_target, a_number, a_payload, a_object, a_vector: GUESS(low)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer, NiPointer::NiPointer, NiPointer::_ptr, NiPointer::Attach, NiRefObject::IncRefCount: declared in the included gamebryo/nimain/NiPointer_4cb130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPointer_4cb130.h"

class NiAVObject : public NiRefObject
{
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

enum class SOUND_MSG : std::uint32_t
{
    Unk24 = 24
};

struct BSSoundMessage
{
    SOUND_MSG message;             // 00
    std::uint32_t id;              // 04
    std::int32_t iData;            // 08
    void* pData;                   // 10
    NiPointer<NiAVObject> spData;  // 18
    NiPoint3 curveValue;           // 20
    BSSoundMessage* next;          // 30
    BSSoundMessage* prev;          // 38
};
static_assert(sizeof(BSSoundMessage) == 0x40, "BSSoundMessage size");
static_assert(offsetof(BSSoundMessage, spData) == 0x18, "BSSoundMessage::spData offset");
static_assert(offsetof(BSSoundMessage, curveValue) == 0x20, "BSSoundMessage::curveValue offset");
static_assert(offsetof(BSSoundMessage, next) == 0x30, "BSSoundMessage::next offset");
static_assert(offsetof(BSSoundMessage, prev) == 0x38, "BSSoundMessage::prev offset");

// Partial view: only the message methods this unit calls or defines.
class BSAudioManager
{
public:
    BSSoundMessage* NewMessage(const BSSoundMessage* a_source);  // callee at 0xccfe00
    BSSoundMessage* Functioncd0040(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number, void* a_payload,
                                   const NiPointer<NiAVObject>& a_object, const NiPoint3& a_vector);  // compared: 0xcd0040
};
