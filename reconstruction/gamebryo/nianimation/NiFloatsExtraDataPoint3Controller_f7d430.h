// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataPoint3Controller, NiExtraDataController, NiSingleInterpController: EXE_RTTI
// BSFixedString::BSFixedString, BSFixedString::operator=, BSFixedString::~BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one pointer, reduced to what this unit touches
// GetCtlrID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// value, extraDataName, ctlrID, unk08, unk58, idNumber, Functioneac790, Functioneebce0, Functioneaca30, g_format1a59278, a_byteCount, a_buffer, a_format, a_text, a_number, a_memory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_text);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_other);

    const char* value;
};

// The heap helpers the controller id builder calls.
void* Functioneac790(std::size_t a_byteCount);
int   Functioneebce0(char* a_buffer, std::size_t a_byteCount, const char* a_format, const char* a_text, std::uint32_t a_number);
void  Functioneaca30(void* a_memory);

// Format of the text built from the extra data name and the number.
extern const char g_format1a59278[];

class NiExtraDataController
{
public:
    virtual ~NiExtraDataController();

    std::uint8_t  unk08[0x48];  // 08
    BSFixedString extraDataName;  // 50
    void*         unk58;          // 58
    std::uint32_t idNumber;       // 60
    std::uint32_t unk64;          // 64
    BSFixedString ctlrID;         // 68
};

class NiFloatsExtraDataPoint3Controller : public NiExtraDataController
{
public:
    // The cached controller id, built from the extra data name on first use.
    virtual const char* GetCtlrID();  // compared: 0xf7d430
};
