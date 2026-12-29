// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: adapted from the matched 0x121f980; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentActorAvoider: EXE_RTTI; declared with its bases in the included MovementAgentActorAvoider_121d9a0.h (0x121d9a0, same change)
// InterfaceName121da40, g_avoidanceName3350b38, InterfaceRegistry121da40, RemoveInterface, a_name: GUESS(low)
// Slot01, Slot02, Slot03: GUESS(low)
// unk00: GUESS(low); purpose unknown
#pragma once

#include <cstdint>

#include "MovementAgentActorAvoider_121d9a0.h"

struct InterfaceName121da40
{
    std::uint64_t unk00;  // 00
};
extern const InterfaceName121da40 g_avoidanceName3350b38;

class InterfaceRegistry121da40
{
public:
    virtual ~InterfaceRegistry121da40();                                 // 00
    virtual void Slot01();                                               // 01
    virtual void Slot02();                                               // 02
    virtual void Slot03();                                               // 03
    virtual void RemoveInterface(const InterfaceName121da40& a_name);  // 04
};

// The class of this unit, defined in the included header.
class MovementAgentActorAvoider;
