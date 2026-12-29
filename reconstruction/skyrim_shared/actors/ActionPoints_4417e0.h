// Source exposure: mixed (CrashLogger PDB name; community declarations through the included weapon header; the pinned image listing).
// Code origin: written from the pinned image listing; the two inline steps follow the merged units named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActionPoints::GetAttackAction from skyrim_shared/actors/ActionPoints_441710.cpp and ActionPoints::GetActionCost from unmapped/support/FreeFunction_441780.cpp (both CC0-1.0, merged units of this project)
// TESObjectWEAP: from skyrim_shared/forms/TESObjectWEAP_41efc0.h; Entry_441780, g_table_441780, g_multA_441780, g_multB_441780, g_multC_441780: from unmapped/support/FreeFunction_441780.h; labelled there
// ActionPoints, ActionPoints::GetAttackAction: CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged ActionPoints_441710.h declares GetAttackAction without a body, and here it is inline
// ActionPoints::Function4417e0, ActionPoints::GetActionCost, kLastScaledAction, kLastAttackAction, a_type, a_action, a_weapon, a_inVATS, a_powerAttack, action, cost, scaled: GUESS(low); from the names of the settings in the table and of the three factors
#pragma once

#include <cstdint>

#include "../../unmapped/support/FreeFunction_441780.h"
#include "../forms/TESObjectWEAP_41efc0.h"

// What an action costs in action points.
class ActionPoints
{
public:
    static float Function4417e0(const TESObjectWEAP* a_weapon, bool a_inVATS, bool a_powerAttack);  // compared: 0x4417e0

    // The kind of attack of a weapon type: 0 unarmed, 1 one-handed or staff, 2 two-handed, 4 bow or crossbow; 12 for no known type.
    // The function of its own is at 0x441710.
    static std::uint32_t GetAttackAction(std::int32_t a_type)
    {
        std::uint32_t action = 12;
        if (a_type >= 0 && a_type <= 9) {
            switch (a_type) {
            case 0:
                action = 0;
                break;
            case 5:
            case 6:
                action = 2;
                break;
            case 7:
            case 9:
                action = 4;
                break;
            default:
                action = 1;
                break;
            }
        }
        return action;
    }

    static constexpr std::uint32_t kLastScaledAction = 2;  // the kinds of attack without a bow
    static constexpr std::uint32_t kLastAttackAction = 4;  // with a bow or crossbow

    // The cost of an action, with the factors that apply to it. The function of its own is at 0x441780.
    static float GetActionCost(std::uint32_t a_action, bool a_inVATS, bool a_powerAttack)
    {
        float cost = 0.0f;
        if (a_action < 12u) {
            cost = g_table_441780[static_cast<std::int32_t>(a_action)]->value08;
        }
        // NOTE: original asks first whether the action is an attack, although the kinds 3 and 4 then pass without being scaled.
        if (a_action <= kLastAttackAction) {
            float scaled = (a_powerAttack && a_action <= kLastScaledAction) ? (g_multA_441780 * cost) : cost;
            if (a_inVATS && a_action <= kLastScaledAction) {
                scaled *= g_multB_441780;
            }
            cost = scaled;
        }
        if (!a_inVATS) {
            cost *= g_multC_441780;
        }
        return cost;
    }
};
