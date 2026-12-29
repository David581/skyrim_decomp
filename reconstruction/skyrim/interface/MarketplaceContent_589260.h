// Source exposure: mixed (the pinned image listing and its run-time type information; community and sibling declarations through SpokenLine_5ed6b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceContent_589260: EXE_RTTI STANDIN; the merged declaration of the class has neither the slots nor the path
// Slot01, Slot02, Slot03, path, a_text, a_out: GUESS(low)
// PathText_589260, ContentInfo_589260, Load, name, unk<offset>: GUESS(low) STANDIN; the text type and the reader of a file's attributes
// String_610d20, LineText5ed6b0: from unmapped/support/SpokenLine_5ed6b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "unmapped/support/SpokenLine_5ed6b0.h"

// A text that starts as a copy of another one.
class PathText_589260 : public LineText5ed6b0
{
public:
    PathText_589260(const char* a_text) { Set(a_text, 0); }
    PathText_589260(const PathText_589260& a_other);  // declared only; a copy needs its own storage
};

// Reads the attributes of the file with the given path.
// The merged ContentInfo of MarketplaceFile_589440.h does not have the text at its start as a member.
class ContentInfo_589260
{
public:
    explicit ContentInfo_589260(PathText_589260 a_path);  // callee at 0x15bde20
    ~ContentInfo_589260();                            // callee at 0x15bdb80

    bool Load();  // callee at 0x15bd060

    std::string   name;       // 00
    std::uint64_t unk20[41];  // 20
};
static_assert(sizeof(ContentInfo_589260) == 0x168, "ContentInfo_589260 size");

class MarketplaceContent_589260
{
public:
    virtual ~MarketplaceContent_589260();                       // 00
    virtual bool Slot01();                       // 01
    virtual bool Slot02();                       // 02
    virtual void Slot03(String_610d20& a_out);   // 03; compared: 0x589260

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    const char*   path;   // 20
};
static_assert(offsetof(MarketplaceContent_589260, path) == 0x20, "path offset");
