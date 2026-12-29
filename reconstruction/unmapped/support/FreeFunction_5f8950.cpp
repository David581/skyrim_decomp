// Source exposure: mixed (the pinned image listing; what the included headers draw on, labelled there: run-time type information, community headers, CrashLogger PDB names and sibling symbol-file names).
// Code origin: the response follows the merged unmapped/support/BNETRequester_5f8e60 (0x5f8e60), the text step the merged unmapped/support/FreeFunction_610d20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f8950 Function5f8950
// CI hash: 0x5f8950 ?Function5f8950@@YAXPEAVBNETRequester@@IAEBURequest@1@AEBV?$HeapList764ba0@VBSFixedString@@@@@Z
// Adapted bodies: Function5f8950, from BNETRequester::QueueStringList of the merged unmapped/support/BNETRequester_5f8e60.cpp; BSStringT_5f8e60::Set, from String_610d20::Set of the merged unmapped/support/FreeFunction_610d20.h
// GetCharacters, AssignText, CopyDetails, a_target, a_source, kNoValue, count, limit, needed, room, oldData, oldCapacity, newData, response: GUESS(low)
#include "FreeFunction_5f8950.h"

namespace
{
// guess: stands for "none" in the value next to the text that is cleared.
constexpr std::uint64_t kNoValue = ~std::uint64_t{ 0 };

// The characters of a text, or the same empty text that the requester's text is cleared with. The c_str of the merged class
// gives an empty text of its own instead.
inline const char* GetCharacters(const BSStringT_5f8e60& a_source)
{
    // literal: OBSERVED; empty string
    return a_source._data ? a_source._data : "";
}

// Assigns one text to another and gives the target back, as the operator= of the merged class does.
inline BSStringT_5f8e60& AssignText(BSStringT_5f8e60& a_target, const BSStringT_5f8e60& a_source)
{
    a_target.Set(GetCharacters(a_source));
    return a_target;
}

// Copies what a request carries over to its response.
inline void CopyDetails(BNETRequester::Details& a_target, const BNETRequester::Details& a_source)
{
    a_target.unk00 = a_source.unk00;
    a_target.unk04 = a_source.unk04;
    AssignText(a_target.unk08, a_source.unk08);
}
}  // namespace

// Replaces the text. The block grows when the new text does not fit, and the old block is released afterwards.
// NOTE: the merged header has this as the callee at 0x10d710; here the image has the body in place.
inline bool BSStringT_5f8e60::Set(const char* a_text, std::uint32_t a_length)
{
    std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
    const std::uint32_t limit = a_length ? a_length : count;
    std::uint32_t       needed = limit + 1u;
    char* const         oldData = _data;
    const std::uint16_t oldCapacity = _capacity;
    char*               newData = oldData;
    if (needed > oldCapacity) {
        _capacity = ClampLength_610d20(String_610d20::AllocateBlock(needed, _data));
        const std::uint32_t room = _capacity;
        needed = room < needed ? room : needed;
        newData = _data;
        if (needed <= count) {
            count = needed - 1u;
        }
    }
    if (newData) {
        if (a_text) {
            if (_capacity >= 1u) {
                if (newData > a_text && newData <= a_text + count) {
                    Function10c1d0(newData, _capacity, a_text, count);
                } else if (newData != a_text) {
                    Function10c240(newData, _capacity, a_text, count);
                }
                _data[count] = 0;
                _size = ClampLength_610d20(count);
            } else {
                _size = 0u;
            }
        } else {
            _data[0] = 0;
            _size = 0u;
        }
        if (oldData != _data && oldData) {
            FreeBuffer_610d20(oldData);
        }
    }
    return count != 0u;
}

// Clears the text that the requester keeps and the value next to it, then builds the response to a request for a list of
// pooled strings and puts it in the queue of waiting responses.
void Function5f8950(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const HeapList764ba0<BSFixedString>& a_items)
{
    a_requester->unk78 = kNoValue;
    // literal: OBSERVED; empty string
    a_requester->unk80.Set("");
    auto response = std::make_shared<ListResponse5fb6a0<BSFixedString>>(a_request.unk00, GetCharacters(a_request.name), a_result, a_items);
    CopyDetails(response->details, a_request.details);
    a_requester->responses.Push(response);
}
