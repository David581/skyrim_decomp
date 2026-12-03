// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0xd0a640 (unmapped/support/FreeFunction_d0a640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// LoggerBase1d4c2b0, LoggerBase2d4c2b0, LoggerDerivedd4c2b0, Functiond4c2b0: GUESS(low) STANDIN
#pragma once
#include <cstdarg>
#include <cstdint>

struct LoggerBase1d4c2b0
{
    virtual ~LoggerBase1d4c2b0();
    virtual void LogMessageVarg(std::uint32_t a_messageType, const char* a_fmt, std::va_list a_args);

    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
};

struct LoggerBase2d4c2b0
{
    std::uint64_t unk00;  // 0x00
};

struct LoggerDerivedd4c2b0 : public LoggerBase1d4c2b0, public LoggerBase2d4c2b0
{
};

void Functiond4c2b0(LoggerBase2d4c2b0* a_self, const char* a_fmt, ...);
