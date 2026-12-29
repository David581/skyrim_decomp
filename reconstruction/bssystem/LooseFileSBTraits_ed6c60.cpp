// Source exposure: mixed (the pinned image listing and its type information; community headers; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed6c60 BSResource::LooseFileSBTraits::Read
// CI hash: 0xed6c60 ?Read@LooseFileSBTraits@BSResource@@SA?AW4ErrorCode@2@PEA_KPEAUBSSystemFile_ed5730@@PEAX_K0@Z
// Adapted bodies: none
#include "LooseFileSBTraits_ed6c60.h"

// Reads at a_position and moves it, or reads at the file's own position when the file is not asynchronous.
BSResource::ErrorCode BSResource::LooseFileSBTraits::Read(std::uint64_t* a_position, BSSystemFile_ed5730* a_file, void* a_buffer, std::uint64_t a_bytes, std::uint64_t* a_read)
{
    if (a_file->IsAsync()) {
        AsyncFunctor        functor;
        const std::uint64_t pageBytes = (a_bytes + kPageSize - 1) & ~(kPageSize - 1);
        a_file->SetResult(a_file->ReadAsync(a_buffer, pageBytes, *a_position, functor));
        functor.Wait(true);
        *a_read = functor.bytesRead;
        *a_position += functor.bytesRead;
        return ToErrorCode(functor.error);
    }
    const std::uint32_t result = a_file->Read(a_buffer, a_bytes, a_read);
    a_file->SetResult(result);
    return ToErrorCode(result);
}
