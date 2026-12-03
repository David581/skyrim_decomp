// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scaleform::GFx::Clipboard, Scaleform::GFx::Clipboard::ReleaseStyledText: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter: GUESS(low)
// GRefCountNTSImpl, GRefCountNTSImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low); unknown fields named by their offsets
// unk38: GUESS(low); the object it points to is the reference-counted object released by the function
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl.h"

// The file's class, kept minimal for the lint.
class GFxEditTextCharacter
{
};

namespace Scaleform
{
    namespace GFx
    {
        class Clipboard
        {
        public:
            void ReleaseStyledText();

            std::uint64_t unk00;  // 00
            std::uint64_t unk08;  // 08
            std::uint64_t unk10;  // 10
            std::uint64_t unk18;  // 18
            std::uint64_t unk20;  // 20
            std::uint64_t unk28;  // 28
            std::uint64_t unk30;  // 30
            GRefCountNTSImpl* unk38;  // 38
        };
        static_assert(offsetof(Clipboard, unk38) == 0x38, "Clipboard::unk38 offset");
    }
}
