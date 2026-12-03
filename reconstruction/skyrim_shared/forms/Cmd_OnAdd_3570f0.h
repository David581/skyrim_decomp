// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Cmd_OnAdd_3570f0, ParseParameters_344ca0, Check_341cb0, Function3570f0: GUESS(low)
#pragma once

#include <cstdint>

class Cmd_OnAdd_3570f0
{
public:
    struct ScriptLocals
    {
        bool Check_341cb0(void* a_form, std::int32_t a_flag);
    };

    static bool ParseParameters_344ca0(
        void* a_paramInfo,
        void* a_scriptData,
        std::uint32_t& a_opcodeOffsetPtr,
        void* a_thisObj,
        void* a_containingObj,
        void* a_scriptObj,
        ScriptLocals* a_locals,
        void** a_outForm);

    static bool Function3570f0(
        void* a_paramInfo,
        void* a_scriptData,
        void* a_thisObj,
        void* a_containingObj,
        void* a_scriptObj,
        ScriptLocals* a_locals,
        double& a_result,
        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3570f0
};
