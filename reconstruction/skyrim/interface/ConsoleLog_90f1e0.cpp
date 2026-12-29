// Source exposure: mixed (merged units of this project with sibling-derived names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x90f1e0 ConsoleLog::VPrint
// Adapted bodies: none
#include "ConsoleLog_90f1e0.h"

#include <cstdio>
#include <cstring>

// Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
template <>
inline unsigned int BSString::GetLength() const
{
    if (sLen == 0xFFFF) {
        return static_cast<unsigned int>(std::strlen(pString));
    }
    return sLen;
}

// Gives the text, or the shared empty text while there is no block.
inline const char* TextOf(const BSString& a_string)
{
    return a_string.pString ? a_string.pString : g_emptyText1b58020;
}

// Tells the console menu about new output while its buffer is empty, formats the message and appends it to the buffer as a line.
void ConsoleLog::VPrint(const char* a_fmt, std::va_list a_args)
{
    const MemoryContextScope scope(kMessageMemoryContext);

    if (buffer.sLen == 0) {
        InterfaceStrings* const strings = g_interfaceStrings21a05c8;
        ConsoleData* const      data = static_cast<ConsoleData*>(MessageDataFactoryManager::Create(strings->consoleData));
        data->type = 0;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->console, 0, data);
    }

    const int written = vsprintf(lastMessage, a_fmt, a_args);
    if (written > 0) {
        std::uint32_t total = buffer.GetLength() + written;
        if (total < kConsoleBufferLimit) {
            if (total >= buffer.sMaxLen) {
                total *= 2;
                buffer.Set(TextOf(buffer), total < kConsoleBufferLimit ? total : kConsoleBufferLimit);
            }
            buffer += lastMessage;
            buffer += g_newline1b580c4;
        }
    }
}
