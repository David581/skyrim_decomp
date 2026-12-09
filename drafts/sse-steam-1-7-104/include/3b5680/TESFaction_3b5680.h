// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESFaction: EXE_RTTI
// TESDataHandler, TESDataHandler::formArrays: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFaction::VisitAll, TESFaction::Visit3b5b70, kKeepVisiting, FormArray3b5680, FormArray3b5680::begin, FormArray3b5680::empty, FormArray3b5680::end, FormArray3b5680::data, FormArray3b5680::capacity, FormArray3b5680::spare0C, FormArray3b5680::size, FormArray3b5680::spare14, TESDataHandler::gap00, TESDataHandler::gapD00, g_dataHandler219ded8, kFactionArray, entry, factions, it, handler, TESDataHandler::Factions: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One per-type form list of the data handler.
template <class T>
struct FormArray3b5680
{
    bool empty() const { return size == 0; }
    T** begin() { return empty() ? nullptr : data; }
    T** end() { return empty() ? nullptr : data + size; }

    T** data;
    std::uint32_t capacity;
    std::uint32_t spare0C;
    // 10
    std::uint32_t size;
    std::uint32_t spare14;
};

class TESForm;

class TESDataHandler
{
public:
    // The faction list's place in the per-type lists.
    static constexpr std::size_t kFactionArray = 0xB;

    FormArray3b5680<TESForm>& Factions() { return formArrays[kFactionArray]; }

    std::uint8_t gap00[0x10];
    // 10
    FormArray3b5680<TESForm> formArrays[0x8A];
    std::uint8_t gapD00[0xC0];
};
static_assert(0xDC0 == sizeof(TESDataHandler), "handler size");
extern TESDataHandler* g_dataHandler219ded8;

class TESFaction
{
public:
    // The visit result that lets the walk go on; any other ends it.
    static constexpr std::int32_t kKeepVisiting = 1;

    // Visits every loaded faction until one asks to stop; the walk reads no object state.
    static void VisitAll();

    // Out of line in the image.
    static std::int32_t Visit3b5b70(TESForm* entry);
};
