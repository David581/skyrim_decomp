// Source exposure: mixed (the pinned image listing; the declarations of the included unmapped/support/FreeFunction_13e5690.h).
// Code origin: MakeOperation13e55a0 and the assignment of the time limit are adapted from Function13e5690 in unmapped/support/FreeFunction_13e5690.cpp and OptionalNumber13e5690 in its header (this project, CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e55a0 MakeRequestJob_13e55a0
// CI hash: 0x13e55a0 ?MakeRequestJob_13e55a0@@YA?AUOperationPointer13e5690@@AEAV?$unique_ptr@URequest13e5690@@U?$default_delete@URequest13e5690@@@std@@@std@@UCallbackQueues13e55a0@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: MakeOperation13e55a0 in the header, from Function13e5690 (reconstruction/unmapped/support/FreeFunction_13e5690.cpp).
#include "FreeFunction_13e55a0.h"

// Makes the job that sends a_request, with the time limit of the client.
OperationPointer13e5690 MakeRequestJob_13e55a0(std::unique_ptr<Request13e5690>& a_request, CallbackQueues13e55a0 a_queues)
{
    return MakeOperation13e55a0(a_request, a_queues, DefaultTimeout13e55a0(GetContext_12fc5f0()->client->timeout));
}
