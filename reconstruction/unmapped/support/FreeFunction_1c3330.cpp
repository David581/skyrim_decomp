// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names; CrashLogger PDB names; the pinned image listing; community declarations in the included header).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c3330 Function1c3330
// CI hash: 0x1c3330 ?Function1c3330@@YAXPEAXAEBVBSFixedString@@@Z
#include "FreeFunction_1c3330.h"

// Registers one archive while a listener is told of the registration. The first argument is not used.
void Function1c3330(void* /*a_unused*/, const BSFixedString& a_name)
{
    ArchiveRegistrationListener listener;
    BSResource::RegisterArchiveRegisteredEventSink(&listener);
    PrepareStreamForBSAFile(a_name.value, nullptr, nullptr);
    BSResource::UnregisterArchiveRegisteredEventSink(&listener);
}
