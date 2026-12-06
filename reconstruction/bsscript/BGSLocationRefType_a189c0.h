// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocationRefType: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, named by the RTTI of the native-function dispatchers that call this function (their argument type)
// FORMTYPE, FormType::LocationRefType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSLocationRefType
{
public:
    static constexpr VMTypeID FORMTYPE = 0x05;  // FormType::LocationRefType
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template BGSLocationRefType* UnpackArgument<BGSLocationRefType*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
                                  IVirtualMachine& a_vm);
}
