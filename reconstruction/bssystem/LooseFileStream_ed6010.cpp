// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through the included headers: CrashLogger PDB names and sibling symbol names).
// Code origin: DoRead is written from the pinned image listing; the asynchronous read follows LooseFileSBTraits::Read and the last step the merged unit 0xed6490, both named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LooseFileSBTraits::Read from bssystem/LooseFileSBTraits_ed6c60.cpp (MIT); Func1 at 0xed6490 from unmapped/support/AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64_ed6490.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed6010 LooseFileStream_ed6010::DoRead
// CI hash: 0xed6010 ?DoRead@LooseFileStream_ed6010@@UEBA?AW4ErrorCode@BSResource@@PEAX_KAEA_K@Z
#include "LooseFileStream_ed6010.h"

// Reads the next bytes of the file, from the window when there is one, and moves the position behind them. The stored
// size of the stream grows when the position passes it.
BSResource::ErrorCode LooseFileStream_ed6010::DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const
{
    using Traits = BSResource::LooseFileSBTraits;

    BSResource::ErrorCode result;
    if (window) {
        result = window->ReadAt(a_buffer, position, a_toRead, a_read);
    } else if (file.IsAsync()) {
        Traits::AsyncFunctor functor;
        const std::uint64_t  pageBytes = (a_toRead + Traits::kPageSize - 1) & ~(Traits::kPageSize - 1);
        file.SetResult(file.ReadAsync(a_buffer, pageBytes, position, functor));
        functor.Wait(true);
        a_read = functor.bytesRead;
        result = Traits::ToErrorCode(functor.error);
    } else {
        file.SetResult(file.Read(a_buffer, a_toRead, &a_read));
        result = Traits::ToErrorCode(file.GetResult());
    }

    position += a_read;
    const std::uint64_t newPosition = position;
    if (newPosition > static_cast<std::uint32_t>(totalSize)) {
        totalSize = static_cast<std::uint32_t>(newPosition);
    }
    return result;
}
