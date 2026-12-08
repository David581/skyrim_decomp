// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations of GString).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxDrawTextImpl, GFxDrawTextImpl::GetRendererString: CRASHLOGGER_PDB(59818@2026.10.24)
// GString, GString::GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GStringCopyInto, a_out, a_src, rendererName: GUESS(low)
// unk00 to unk60: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString.h"

// Out-of-line callee with no known name; takes the output string and the pointer stored at offset 0x68.
void GStringCopyInto(GString* a_out, GString* a_src);

class GFxDrawTextImpl
{
public:
    GString& GetRendererString(GString& a_out) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    GString*      rendererName;  // 68
};
static_assert(offsetof(GFxDrawTextImpl, rendererName) == 0x68, "GFxDrawTextImpl::rendererName offset");
