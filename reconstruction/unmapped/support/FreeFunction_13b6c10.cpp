// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unmapped/support/FreeFunction_13b5ec0 (this project, CC0-1.0), whose types are used here; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function13b6c10, from Function13b5ec0 (unmapped/support/FreeFunction_13b5ec0.cpp, this project, CC0-1.0)
// 0x13b6c10 Function13b6c10
// CI hash: 0x13b6c10 ?Function13b6c10@@YAXPEAUOwner_13b5ec0@@AEAUResponse_13b5ec0@@@Z
#include "FreeFunction_13b6c10.h"

// Copies the status and the two texts of the reply into the owner's job. With a payload and no error, the owner takes the payload, adds one step to its
// time and hands the payload on to the job; otherwise the owner's error function is called. Either way the job then goes into the queue.
void Function13b6c10(Owner_13b5ec0* a_owner, Response_13b5ec0& a_reply)
{
    Job_13b5ec0* const filled = a_owner->job148.ptr00;
    filled->field98 = a_reply.field20;
    filled->field9C = a_reply.field24;
    filled->strA0 = a_reply.str28;
    filled->str2B0 = a_reply.str238;

    if (a_reply.err18 != nullptr || a_reply.payload08.ptr00 == nullptr) {
        a_owner->OnError(a_reply.err18);
        a_owner->queue168.Enqueue(JobPtr_13b5ec0(static_cast<JobPtr_13b5ec0&&>(a_owner->job148)));
    } else {
        a_owner->field158.CopyFrom(&a_reply.payload08);
        a_owner->time170 += a_owner->delta174;
        Job_13b5ec0* const succeeded = a_owner->job148.ptr00;
        succeeded->field80.CopyFrom(&a_owner->field158);
        succeeded->flag4C8 = true;
        a_owner->queue168.Enqueue(JobPtr_13b5ec0(static_cast<JobPtr_13b5ec0&&>(a_owner->job148)));
    }
}
