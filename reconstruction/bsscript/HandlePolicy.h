// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// VMHandle, VMTypeID, BSFixedString, BSScript, IObjectHandlePolicy, HandleIsType, IsHandleLoaded, EmptyHandle, GetHandleForObject, HasParent, GetParentHandle, GetHandleScriptsMovedFrom, GetObjectForHandle, PersistHandle, ReleaseHandle, ConvertHandleToString: from bsscript/IObjectHandlePolicy.h, labelled there
// SkyrimScript, HandlePolicy: SYMBOLS(tesv-2013-map); as in the merged bsscript/HandlePolicy_9ba480.h, declared whole here because a member needs every function
// a_type, a_handle, a_object, a_result: GUESS(low)
#pragma once

#include "bsscript/IObjectHandlePolicy.h"

namespace SkyrimScript
{
    // The handle policy that the script machine carries as a member.
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;
        bool HandleIsType(VMTypeID a_type, VMHandle a_handle) const override;
        bool IsHandleLoaded(VMHandle a_handle) const override;
        VMHandle EmptyHandle() const override;
        VMHandle GetHandleForObject(VMTypeID a_type, const void* a_object) const override;
        bool HasParent(VMHandle a_handle) const override;
        VMHandle GetParentHandle(VMHandle a_handle) const override;
        VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const override;
        void* GetObjectForHandle(VMTypeID a_type, VMHandle a_handle) const override;
        void PersistHandle(VMHandle a_handle) override;
        void ReleaseHandle(VMHandle a_handle) override;
        void ConvertHandleToString(VMHandle a_handle, BSFixedString& a_result) const override;
    };
}
