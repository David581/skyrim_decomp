// Source exposure: mixed (pinned image listing, CommonLibSSE-NG@b93280e and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature. Stamped as a twin of matched 0x3340e0 (bsscript/Script_3340e0): source copied, names replaced by placeholders.
// Adapted bodies: none.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// type, factory: GUESS(low)
// encoded: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3391d0 Owner3391d0::Function3391d0
#include "Owner3391d0.h"

// Tests the base object factory category against the encoded parameter.
bool Owner3391d0::Function3391d0(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    const auto encoded = reinterpret_cast<std::uintptr_t>(a_param1);
    const auto type = static_cast<std::uint32_t>(encoded);
    if (a_thisObj)
    {
        auto* factory = static_cast<IFormFactory*>(Function1e2d80(static_cast<std::uint8_t>(a_thisObj->GetBaseObject()->formType)));
        if (factory && factory->GetObjectType() == type)
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18374e0, a_result);
    }
    return true;
}
