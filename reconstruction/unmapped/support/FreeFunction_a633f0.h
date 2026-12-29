// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named below. Adapted from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic: EXE_RTTI; the template argument in the table name of the registered function
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// RegisterTopicNatives, kAddName_18a648c: GUESS(low); after the script class and function names the registration passes
// ReturnTypeId<void>: GUESS(low); a native that returns nothing has the type number 0
// Functiona633c0: labelled in unmapped/wrappers/FreeFunction_a633c0.h; sets a flag of the topic's info
#pragma once

#include "leaves/VPtrDispatch2.h"
#include "unmapped/support/FreeFunction_a135b0.h"
#include "unmapped/wrappers/FreeFunction_a633c0.h"

class TESTopic;

extern const char kAddName_18a648c[];  // the name scripts call the function by

template <>
struct ReturnTypeId<void>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kNone;
};

// Gives the script machine Add, a native function of the topic script class.
void RegisterTopicNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa633f0
