// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations through hkDataWorldNative_c64120.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc648e0 NativeMemberLookup::Func4
// CI hash: 0xc648e0 ?Func4@NativeMemberLookup@@QEAA?AUMemberBinding@@PEBD@Z
#include "NativeMemberLookup_c648e0.h"

// Return a binding for a named member of the native object.
MemberBinding NativeMemberLookup::Func4(const char* a_name)
{
    // NOTE: original performs the lookup but returns the supplied name even on failure.
    // Why it discards the accessor is unknown.
    hkClassMemberAccessor access(object, a_name);
    return { this, a_name };
}
