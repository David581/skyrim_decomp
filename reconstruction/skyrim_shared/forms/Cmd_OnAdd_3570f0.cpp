// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x3570f0 Cmd_OnAdd_3570f0::Function3570f0
// CI hash: 0x3570f0 ?Function3570f0@Cmd_OnAdd_3570f0@@SA_NPEAX0000PEAUScriptLocals@1@AEANAEAI@Z
// Adapted bodies: none
#include "Cmd_OnAdd_3570f0.h"

bool Cmd_OnAdd_3570f0::Function3570f0(
    void* a_paramInfo,
    void* a_scriptData,
    void* a_thisObj,
    void* a_containingObj,
    void* a_scriptObj,
    ScriptLocals* a_locals,
    double& a_result,
    std::uint32_t& a_opcodeOffsetPtr)
{
    void* form = nullptr;
    if (!ParseParameters_344ca0(
            a_paramInfo,
            a_scriptData,
            a_opcodeOffsetPtr,
            a_thisObj,
            a_containingObj,
            a_scriptObj,
            a_locals,
            &form)) {
        return false;
    }

    a_result = 0.0;
    if (a_thisObj != nullptr && a_locals != nullptr && a_locals->Check_341cb0(form, 1)) {
        a_result = 1.0;
    }
    return true;
}
