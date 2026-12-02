// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadFormID, ReadForm: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
	static TESForm* LookupFormById(std::uint32_t a_formID);
};

class BGSLoadGameBuffer
{
public:
	bool ReadFormID(std::uint32_t& a_formID);
	bool ReadForm(TESForm*& a_form);
};
