// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// TraceUser: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Debug::TraceUser
// BSFixedString: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::_data, BSFixedString::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: :ReleaseEntry, CharT, other, ScriptLogger, ScriptLogger::Slot01, ScriptLogger::Log, FormatBuffer, TraceUserImpl, g_traceEnabled20bcbc8, g_traceManager21a36e0, g_fmt199d9a8, vm, stackId, self, userName, message, severity, result, buf, size, fmt, manager: GUESS(low)
// Adapted bodies: none
// Origin note: BSFixedString::~BSFixedString resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:58 (MIT); that file was not opened while drafting and nothing was adapted from it.
#pragma once
#include <cstddef>
#include <cstdint>

// The pooled string handle, under its PDB spelling BSFixedString<char>. The destructor is inline: the
// function releases the entry directly on the normal path, and the cleanup on the exception path goes
// through the destructor's own out-of-line copy.
template <class CharT>
class BSFixedString {
public:
    BSFixedString(const BSFixedString& other);  // external
    ~BSFixedString() { ReleaseEntry(); }

    void         ReleaseEntry() noexcept;  // external
    const CharT* c_str() const { return _data; }

    const CharT* _data;
};
static_assert(sizeof(BSFixedString<char>) == 0x08, "BSFixedString size is 0x08");

class ScriptLogger {
public:
    virtual ~ScriptLogger() = default;
    virtual void Slot01();
    virtual void Log(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

// Formats a message into the provided fixed-size buffer. It is declared noexcept because the callers'
// unwind tables record no state change at its call.
int FormatBuffer(char* buf, std::size_t size, const char* fmt, ...) noexcept;  // external

// Writes a message to the named user log through the trace manager.
bool TraceUserImpl(void* manager, const BSFixedString<char>& userName, const char* message, std::uint32_t severity);  // external

extern bool       g_traceEnabled20bcbc8;
extern void*      g_traceManager21a36e0;
extern const char g_fmt199d9a8[];

// Logs a script message to a named user log when script logging is enabled.
bool TraceUser(ScriptLogger* vm, std::uint32_t stackId, void* self, const BSFixedString<char>& userName, const BSFixedString<char>& message, std::uint32_t severity);  // compared: 0xa1fb20
