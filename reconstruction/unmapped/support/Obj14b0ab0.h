// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj14b0ab0: GUESS(low) STANDIN; the class CrashLogger calls VirtualMachine
// BSScript, Internal: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj14b0ab0::FormatAndPostMessage, Obj14b0ab0::errorLogger: GUESS(low); the names VirtualMachine gives this slot and this member in CommonLibSSE-NG
// a_message, a_severity, ErrorLogger::Severity, kInfo, kWarning, kError, kFatal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ErrorLogger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the function uses is declared, the other slots and members are left out
// Obj14b0ab0::Slot01, Obj14b0ab0::Slot02, unk008, FormatMessage_149b120, ErrorLogger::PostError_1499d90, a_buffer, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    // Collects the messages of the script system.
    class ErrorLogger
    {
    public:
        enum class Severity
        {
            kInfo,
            kWarning,
            kError,
            kFatal
        };

        void PostError_1499d90(const char* a_message, Severity a_severity);  // callee at 0x1499d90
    };

    // Writes the message in its final form to the buffer.
    void FormatMessage_149b120(const char* a_message, ErrorLogger::Severity a_severity, char* a_buffer, std::uint32_t a_size);  // callee at 0x149b120

    namespace Internal
    {
        class Obj14b0ab0
        {
        public:
            virtual ~Obj14b0ab0();                                                                     // 00
            virtual void Slot01();                                                                     // 01
            virtual void Slot02();                                                                     // 02
            virtual void FormatAndPostMessage(const char* a_message, ErrorLogger::Severity a_severity);  // 03; compared: 0x14b0ab0

            std::uint8_t unk008[0x78];  // 08
            ErrorLogger* errorLogger;   // 80
        };
        static_assert(offsetof(Obj14b0ab0, errorLogger) == 0x80, "Obj14b0ab0::errorLogger offset");
    }
}
