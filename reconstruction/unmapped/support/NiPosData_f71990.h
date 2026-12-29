// Source exposure: mixed (pinned image, community declarations, names from the Fallout 4 sibling symbol file, sibling source through the included headers).
// Code origin: original declarations following gamebryo/nianimation/NiPosData_f71af0.h and gamebryo/nimain/NiSkinPartition_f60e40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAnimationKey, CopySequence: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in NiAnimationKey_f602e0.h
// KeyType: SYMBOLS(fo4-pdb); corroborated by gamebryo/nianimation/NiPathController_f82da0.h
// POSKEY: declared in the included NiAnimationKey_f602e0.h. Its value selects position keys here.
// CreateDeepCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject_f71990, NiPosData_f71990, CopyRange, ReplaceKeys, numKeys, keys, type, keySize: STANDIN GUESS(low); position keys and layout agree with the nearby factory
// clone, copy, newKeys, newCount, a_out, a_startTime, a_endTime, a_keys, a_count, a_type: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiPointer.h"
#include "gamebryo/nianimation/NiAnimationKey_f602e0.h"

class NiObject_f71990 : public NiRefObject
{
public:
    void CreateDeepCopy(NiPointer<NiObject_f71990>& a_out);  // callee at 0xedca40
};

// The one-byte NiPosData placeholder has no fields. The key kind and the factory's layout support a position track here.
class NiPosData_f71990 : public NiObject_f71990
{
public:
    void ReplaceKeys(NiAnimationKey* a_keys, std::uint32_t a_count, NiAnimationKey::KeyType a_type);  // callee at 0xf71860
    void CopyRange(float a_startTime, float a_endTime, NiPointer<NiPosData_f71990>& a_out);

    std::uint32_t numKeys;         // 10
    NiAnimationKey* keys;          // 18
    NiAnimationKey::KeyType type;  // 20
    std::uint8_t keySize;          // 24
};
static_assert(offsetof(NiPosData_f71990, type) == 0x20, "position key type");
