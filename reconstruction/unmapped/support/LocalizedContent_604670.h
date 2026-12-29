// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Content125ac80, String125ac80, ContentSelector_605370: from ContentSelector_605370.h, labelled there
// ContentById_604670, LocalizedContent_604670, IsValid125b1d0, IsLocalizedContent604670, g_localizedContents3211bb0, unk78, unk88, a_id, a_content: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ContentSelector_605370.h"

// A content named by its number. The merged Content125ac80 lacks this constructor.
class ContentById_604670 : public Content125ac80
{
public:
    explicit ContentById_604670(std::uint64_t a_id);  // callee at 0x125b4f0, declared only
};

// An entry of the table: one content for each group of languages. The merged ContentSelector_605370 lacks the texts after them.
class LocalizedContent_604670 : public ContentSelector_605370
{
public:
    String125ac80 unk78;  // 78
    String125ac80 unk88;  // 88
};
static_assert(sizeof(LocalizedContent_604670) == 0x98, "LocalizedContent_604670 size");

extern LocalizedContent_604670 g_localizedContents3211bb0[74];  // data at 0x3211bb0

bool IsValid125b1d0(Content125ac80 a_content);  // callee at 0x125b1d0, declared only

bool IsLocalizedContent604670(const Content125ac80& a_content, std::uint64_t a_id);  // compared: 0x604670
