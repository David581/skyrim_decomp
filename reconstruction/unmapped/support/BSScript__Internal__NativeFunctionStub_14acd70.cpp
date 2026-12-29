// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14acd70 BSScript__Internal__NativeFunctionStub::Call
// Adapted bodies: none.
#include "BSScript__Internal__NativeFunctionStub_14acd70.h"

// Logs a stub-call diagnostic and writes an empty return value to the stack.
std::uint64_t BSScript__Internal__NativeFunctionStub::Call(CallStack_14acd70** a_stack, ErrorLogger_14acd70* a_logger)
{
    AllocTagGuard_14acd70 tagGuard(0x14u);
    char                  message[0x400];
    FormatText_14acd70(message, sizeof(message), g_stubFormat_14acd70, name);
    a_logger->PostError_14acd70(message, 2u);

    static Variable_14acd70 s_emptyReturn;
    (*a_stack)->returnSlot = s_emptyReturn;
    return 0;
}
