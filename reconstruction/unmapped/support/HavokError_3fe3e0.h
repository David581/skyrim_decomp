// Source exposure: mixed (sibling source; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the sources the included header names).
// Code origin: isReportEnabled and the names are adapted from the Fallout 4 decompilation, the body cited below; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_5_o2.cpp:540
// Adapted bodies: HavokError::isReportEnabled from momusdigital/f4_decomp@ac7151ed (CC0-1.0, the line above); no other
// HavokError, hkError: STANDIN EXE_RTTI; the merged HavokError_3fef50.h has neither the base nor a member, HavokError_3fedb0.h only one of the arrays
// Message, MESSAGE_REPORT, MESSAGE_WARNING, MESSAGE_ASSERT, MESSAGE_ERROR, message, disableReport, enableReport, assertMessage, errorMessage, warningMessage, programFlowMessage, isReportEnabled, hkFileLine, m_file, m_line, m_disabledReports: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkReferencedObject::GetClassType, hkReferencedObject::CalcContentStatistics, hkClass, hkStatisticsCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots of hkReferencedObject, which the included partial view leaves out
// setEnabled, isEnabled, enableAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_disabledAssertIds, Functionaa5930, Free_aa3a70, a_block, Unk_07, Unk_08, unk30, a_path, a_line, a_id, a_label, a_what, a_enabled, a_description, a_file, a_message, a_collector, a_class, a_first, a_second, a_allocator, a_ptr, a_size, memSize, size, name, extension, entry: GUESS(low)
// _splitpath_s, strcat_s: OBSERVED; the C runtime
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkClass;
class hkStatisticsCollector;

extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char* a_path, char* a_drive, std::size_t a_driveCount, char* a_dir, std::size_t a_dirCount, char* a_name, std::size_t a_nameCount, char* a_extension, std::size_t a_extensionCount);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char* a_dest, std::size_t a_destCount, const char* a_source);

int Functionaa5930(const char* a_first, const char* a_second);  // callee at 0xaa5930; compares without regard to case

void Free_aa3a70(hkMemoryAllocator& a_allocator, void* a_block);  // callee at 0xaa3a70; for a block that knows its size

// Receives the messages of the physics engine.
class hkError : public hkReferencedObject
{
public:
    enum Message : std::int32_t
    {
        MESSAGE_REPORT,
        MESSAGE_WARNING,
        MESSAGE_ASSERT,
        MESSAGE_ERROR
    };

    virtual const hkClass* GetClassType() const;                                                                                               // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;                            // 02
    virtual int            message(Message a_message, int a_id, const char* a_description, const char* a_file, int a_line) = 0;                 // 03
    virtual void           setEnabled(int a_id, hkBool a_enabled) = 0;                                                                         // 04
    virtual hkBool         isEnabled(int a_id) = 0;                                                                                            // 05
    virtual void           enableAll() = 0;                                                                                                    // 06
    virtual void           Unk_07();                                                                                                           // 07
    virtual void           Unk_08();                                                                                                           // 08
};

// The game's receiver, which can turn off single messages by their number or by the place in the source they come from.
class HavokError : public hkError
{
public:
    // A place in the source, by the name of the file alone.
    struct hkFileLine
    {
        const char* m_file;  // 00
        int         m_line;  // 08
    };

    HavokError();
    ~HavokError() override;  // 00, compared: 0x3fe3e0 (the deleting destructor)

    // The block goes back with the size noted in the object, or with the size of the class when none is noted.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        const std::uint16_t memSize = static_cast<HavokError*>(a_ptr)->memSizeAndFlags;
        const std::int32_t  size = memSize == 0xFFFF ? static_cast<std::int32_t>(a_size) : memSize;
        hkMemoryRouter::getBlockAllocator().BlockFree(a_ptr, size);
    }

    int    message(Message a_message, int a_id, const char* a_description, const char* a_file, int a_line) override;  // 03, compared: 0x3feff0
    void   setEnabled(int a_id, hkBool a_enabled) override;                                                          // 04
    hkBool isEnabled(int a_id) override;                                                                             // 05
    void   enableAll() override;                                                                                     // 06

    virtual void disableReport(const char* a_file, int a_line);                                                               // 09
    virtual void enableReport(const char* a_file, int a_line);                                                                // 0A
    virtual void assertMessage(const char* a_what, int a_id, const char* a_description, const char* a_file, int a_line);       // 0B
    virtual void errorMessage(const char* a_what, int a_id, const char* a_description, const char* a_file, int a_line);        // 0C
    virtual void warningMessage(const char* a_what, int a_id, const char* a_description, const char* a_file, int a_line);      // 0D
    virtual void programFlowMessage(const char* a_what, int a_id, const char* a_description, const char* a_file, int a_line);  // 0E

    // Whether messages from this place are wanted; the folder of the file does not count.
    bool isReportEnabled(const char* a_file, int a_line)
    {
        if (m_disabledReports._size != 0) {
            char extension[32];
            char name[128];
            _splitpath_s(a_file, nullptr, 0, nullptr, 0, name, sizeof(name), extension, sizeof(extension));
            strcat_s(name, sizeof(name), extension);

            for (int i = 0; i < m_disabledReports._size; ++i) {
                hkFileLine entry = m_disabledReports._data[i];
                if (Functionaa5930(name, entry.m_file) == 0 && a_line == entry.m_line) {
                    return false;
                }
            }
        }
        return true;
    }

    hkArray<hkFileLine> m_disabledReports;    // 10
    hkPointerMap        m_disabledAssertIds;  // 20
    std::uint8_t        unk30[0x108];         // 30
};
static_assert(offsetof(HavokError, m_disabledReports) == 0x10, "HavokError::m_disabledReports offset");
static_assert(offsetof(HavokError, m_disabledAssertIds) == 0x20, "HavokError::m_disabledAssertIds offset");
static_assert(sizeof(HavokError) == 0x138, "HavokError size");
