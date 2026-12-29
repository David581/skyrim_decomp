// Source exposure: mixed (pinned image listing, sibling decompilation via merged MarkupParser_e40fe0 and MarkupReader_e46b90)
// Code origin: adapted from MarkupParser_e40fe0 and MarkupReader_e46b90
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_5_o2.cpp:292
// Alloc, Realloc (buffer logic in ReadText and AppendDecoded): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted via MarkupParser_e40fe0.cpp and its header
// Adapted bodies: ReadText follows GetNextAttributeValue for buffering. AppendDecoded follows AppendCharToBuf.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe43810 TextReader_e43810::ReadText
// CI hash: 0xe43810 ?ReadText@TextReader_e43810@@QEAA_NPEAPEB_WPEA_K@Z
#include "TextReader_e43810.h"

// Return a run of text, switching to the buffer only for escapes and condensed spaces.
bool TextReader_e43810::ReadText(const wchar_t** value, std::size_t* valueSz)
{
    constexpr unsigned kText = 3;
    constexpr unsigned kError = 1;
    constexpr unsigned kFinished = 0x8000;
    if (state == kText) {
        *value = iter.GetCurCharPtr();
        *valueSz = 0;
        bool bufferUsed = false;
        iter.SetHandleEscapes(true);
        while (!iter.IsFinished() && (iter.GetChar() != '<' || iter.IsEscapedChar())) {
            if (IsSpace_e46b90(static_cast<wchar_t>(iter.GetChar())) && condense) {
                if (!bufferUsed) {
                    bufPos = 0;
                    AppendSpan(*value, *valueSz);
                    bufferUsed = true;
                }
                AppendSpace(L' ');
                SkipWhitespace();
                continue;
            }
            if (iter.IsEscapedChar()) {
                if (!bufferUsed) {
                    bufPos = 0;
                    AppendSpan(*value, *valueSz);
                    bufferUsed = true;
                }
                AppendDecoded(static_cast<wchar_t>(iter.GetChar()));
            } else if (bufferUsed) {
                AppendSpan(iter.GetCurCharPtr(), iter.GetCurCharLen());
            } else {
                *valueSz += iter.GetCurCharLen();
            }
            ++iter;
        }
        // A caller inside the reader can pass &iter.pCurChar as value. For example, with the
        // buffer before the input in one array, reading a final escaped ampersand reaches
        // the terminator. Publishing the buffer then moves pCurChar back before pEnd,
        // so the termination check below can fail even though the loop ended normally.
        if (bufferUsed) {
            *value = buffer;
            *valueSz = bufPos;
        }
        if (!iter.IsFinished() && (iter.GetChar() != '<' || iter.IsEscapedChar())) {
            state = kError;
        } else {
            state |= kFinished;
        }
        iter.HandleEscapes = false;
    }
    return state != kError;
}
