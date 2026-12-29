// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: AddTag(const char*) follows the merged unit unmapped/support/TagList160acc0 (0x160acc0); the rest is from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AddTag(const char*), from TagList160acc0::AddTag in unmapped/support/TagList160acc0; UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
// TagField: STANDIN EXE_RTTI; declared again because unmapped/support/TagField.h has another base class and no type for the items. The owner of the compared function is a guess: the class has the same vector at 0x58 and the next function, 0x160b5f0, is in its table
// AddTag, a_text, a_value, tag, tags, unk70: GUESS(low)
// UI_tag, UI_element, UIRect: from unmapped/support/UI_tag_1620ba0.h and the interface headers, labelled there
#pragma once

#include "UI_tag_1620ba0.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// An element that holds a list of tags.
class TagField : public UI_element
{
public:
    void AddTag(std::string a_text);  // compared: 0x160b470

    // Creates a tag with the default bounds and text size and appends it to the list.
    void AddTag(const char* a_value)
    {
        UI_tag* const tag = new UI_tag(this);
        // BUG: Layout assumes the allocation succeeded.
        tag->Layout(UIRect(0.0f, 0.0f, 1200.0f, 80.0f));
        tag->label->SetFontSize(60.0f);
        tag->SetValue(a_value);
        tags.push_back(tag);
    }

    std::vector<UI_tag*> tags;   // 58
    std::uint64_t        unk70;  // 70
};
static_assert(offsetof(TagField, tags) == 0x58, "TagField::tags");
static_assert(sizeof(TagField) == 0x78, "TagField size");
