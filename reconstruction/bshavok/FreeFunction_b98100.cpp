// Source exposure: mixed (the pinned image listing; through the included headers, the executable's run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names and locations in the FNV and FO3 siblings).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb98100 Functionb98100
// Adapted bodies: none.
#include "FreeFunction_b98100.h"

// Without a listener from the caller, one that lives only here takes part in the writing.
hkBool Functionb98100(void* a_object, const hkClass* a_class, hkStreamWriter* a_writer, Flags_b98100 a_flags, const void*,
    hkpHavokSnapshot::ConvertListener* a_listener)
{
    hkpHavokSnapshot::ConvertListener  ownListener;
    hkpHavokSnapshot::ConvertListener* listener = a_listener ? a_listener : &ownListener;
    const Flags_b98100                 flags(a_flags.any(kText) ? kText : 0);
    std::int32_t                       result;
    if (a_flags.any(kPackfile)) {
        PackfileOptions_b98100 options;
        result = Functionc2b360(a_object, a_class, a_writer, options, listener, flags);
    } else {
        result = ExportNativeWorld_c2b500(a_object, a_class, a_writer, listener, flags.storage);
    }
    return result == 0;
}
