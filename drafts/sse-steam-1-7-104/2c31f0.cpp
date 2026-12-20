// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock stand-in and its
// unlock body follow the shared header skyrim_shared/world/TESObjectCELL.h (labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c31f0 TESObjectCELL::sub_140268C90
// Adapted bodies: none
#include "include/2c31f0/TESObjectCELL_2c31f0.h"

#include "../../reconstruction/bscore/AutoMemContext.h"

// Guess: hands the message, the squared amount and the target to the cell's queue under the cell
// lock, inside the queue's allocation context, and returns the target's pending dword.
std::uint32_t TESObjectCELL::sub_140268C90(UnkArg2c31f0* a_message, float a_amount, UnkArg2c31f0* a_target)
{
    AutoMemContext context(0x67);
    float value = a_amount * a_amount;
    spinLock.Function1b4d80(0);
    Unk24Message2c31f0 message{ a_message, &value, a_target };
    Unk24Message2c31f0* pending = &message;
    unk90.Function2cee30(&pending);
    spinLock.Unlock();
    return a_target->unk18;
}
