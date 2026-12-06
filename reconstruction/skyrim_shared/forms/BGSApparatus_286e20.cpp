// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x286e20 BGSApparatus::GetDefaultKeyword
// Adapted bodies: none
#include "BGSApparatus_286e20.h"

BGSKeyword* BGSApparatus::GetDefaultKeyword() const
{
    return static_cast<BGSKeyword*>(BGSDefaultObjectManager::GetSingleton()->ObjectIfReady(kApparatusKeywordSlot));
}
