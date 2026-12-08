// Source exposure: mixed (local observations and cited community declarations).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LookupReferenceByHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// RefHandle, NiPointer, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

#include "NiPointer.h"

class TESObjectREFR;

using RefHandle = std::uint32_t;

bool LookupReferenceByHandle(const RefHandle& handle, NiPointer<TESObjectREFR>& reference);
