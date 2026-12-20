// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// mem_FormList_GetSize: CRASHLOGGER_PDB(59818@2026.10.24); GameScript::mem_FormList_GetSize
// FormListExtraA2f5d0, FormListA2f5d0: STANDIN GUESS(low)
// unk00, count, extra, GetBaseSizeA2f5d0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct FormListExtraA2f5d0
{
    std::uint8_t unk00[0x10];
    std::int32_t count;
};
static_assert(offsetof(FormListExtraA2f5d0, count) == 0x10, "count sits at 0x10");

struct FormListA2f5d0
{
    std::uint8_t         unk00[0x38];
    FormListExtraA2f5d0* extra;
};
static_assert(offsetof(FormListA2f5d0, extra) == 0x38, "extra sits at 0x38");

std::int32_t GetBaseSizeA2f5d0(FormListA2f5d0* list);

// Returns the combined base and extra item counts of the form list.
std::int32_t mem_FormList_GetSize(void*, void*, FormListA2f5d0* list);  // compared: 0xa2f5d0
