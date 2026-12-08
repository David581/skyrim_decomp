// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetInventoryObjectRefr: SYMBOLS(tesv-2013-map)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// External linkage: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

// External linkage is a reconstruction choice. The 2013 linker map places the helper in an unnamed namespace.
TESObjectREFR* GetInventoryObjectRefr(std::uint16_t uniqueID, std::uint32_t containerID);
