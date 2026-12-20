// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; struct layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLeveledList, TESLeveledList::entries, LEVELED_OBJECT, LEVELED_OBJECT::form, LEVELED_OBJECT::count, LEVELED_OBJECT::level, LEVELED_OBJECT::itemExtra, TESForm, ContainerItemExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LEVELED_OBJECT::LEVELED_OBJECT, LEVELED_OBJECT::unk0C, TESLeveledList::unk00: OBSERVED; constructor initializes pointers to null and count/level to 1
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
struct ContainerItemExtra;
struct LEVELED_OBJECT;

class TESLeveledList
{
public:
    std::uint8_t    unk00[8];  // 00
    LEVELED_OBJECT* entries;     // 08
};
static_assert(offsetof(TESLeveledList, entries) == 0x08, "TESLeveledList::entries offset");

struct LEVELED_OBJECT
{
    LEVELED_OBJECT();  // compared: 0x1ea700

    TESForm*            form;       // 00
    std::uint16_t       count;      // 08
    std::uint16_t       level;      // 0A
    std::uint32_t       unk0C;      // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");
static_assert(offsetof(LEVELED_OBJECT, form) == 0x00, "LEVELED_OBJECT::form offset");
static_assert(offsetof(LEVELED_OBJECT, count) == 0x08, "LEVELED_OBJECT::count offset");
static_assert(offsetof(LEVELED_OBJECT, level) == 0x0A, "LEVELED_OBJECT::level offset");
static_assert(offsetof(LEVELED_OBJECT, itemExtra) == 0x10, "LEVELED_OBJECT::itemExtra offset");
