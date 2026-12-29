// Source exposure: mixed (the pinned image listing; community headers; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x149f530 WriteNoneStack149f530
#include "FreeFunction_149f530.h"

// Writes two empty bytes, the empty variable, two more empty bytes and an empty stack object, then
// a zero count. Stops at the first write that fails.
bool WriteNoneStack149f530(BSStorage& a_storage, const IVMSaveLoadInterface& a_context,
    StackSaveHandler& a_handler)
{
    const bool written = a_storage.WriteValue<std::uint8_t>(0) == BSStorageDefs::ErrorCode::kNone &&
        a_storage.WriteValue<std::uint8_t>(0) == BSStorageDefs::ErrorCode::kNone &&
        GetNoneVariable().Write(a_storage, a_context) &&
        a_storage.WriteValue<std::uint8_t>(0) == BSStorageDefs::ErrorCode::kNone &&
        a_storage.WriteValue<std::uint8_t>(0) == BSStorageDefs::ErrorCode::kNone &&
        a_handler.Write(a_storage, BSTSmartPointer<CountedObject>{});

    return written && a_storage.WriteValue<std::uint32_t>(0) == BSStorageDefs::ErrorCode::kNone;
}
