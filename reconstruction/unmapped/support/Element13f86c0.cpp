// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: instantiation after unmapped/support/Element13f5030.cpp and allocator helpers through GrowthAllocator.h (CC0-1.0).
// 0x13f86c0 std::_Uninitialized_move
// CI hash: 0x13f86c0 ??$_Uninitialized_move@PEAUElement13f86c0@@PEAU1@V?$GrowthAllocator@UElement13f86c0@@@@@std@@YAPEAUElement13f86c0@@QEAU1@0PEAU1@AEAV?$GrowthAllocator@UElement13f86c0@@@@@Z
#include "Element13f86c0.h"

// Move the collection range into uninitialized storage.
template Element13f86c0* std::_Uninitialized_move(Element13f86c0* const, Element13f86c0* const, Element13f86c0*, GrowthAllocator<Element13f86c0>&);
