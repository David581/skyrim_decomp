// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// BGSSaveGameBuffer, SaveForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, SaveEntryData, Save, SaveEntry, form, data, Function8a6320: GUESS(low)
#pragma once

#include <cstddef>

class BGSSaveGameBuffer;
class TESForm;

struct SaveEntryData
{
    void Save(BGSSaveGameBuffer* a_buf);
};

struct SaveEntry
{
    TESForm* form;
    SaveEntryData data;
};
static_assert(offsetof(SaveEntry, form) == 0x0, "SaveEntry::form offset");
static_assert(offsetof(SaveEntry, data) == 0x8, "SaveEntry::data offset");

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* a_form, bool a_flag);
    void Function8a6320(SaveEntry* a_entry);
};
