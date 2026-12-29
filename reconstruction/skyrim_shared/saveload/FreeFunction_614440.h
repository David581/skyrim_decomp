// Source exposure: mixed (names from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names follow momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// LoadVariableSizedValueFromBuffer, apBuffer, ariVariableValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kValueShift, kTwoByteTag, kFourByteTag: from FreeFunction_6143f0.h, labelled there
// kOneByteTag, kSizeTagMask, LoadData, a_buffer, a_data, a_numBytes: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "FreeFunction_6143f0.h"

constexpr std::uint32_t kOneByteTag = 0;
constexpr std::uint8_t  kSizeTagMask = 3;

// Copies bytes out of a buffer that need not be aligned.
inline void LoadData(const char* a_buffer, void* a_data, std::uint32_t a_numBytes)
{
    std::memcpy(a_data, a_buffer, a_numBytes);
}

// Reads a number that SaveVariableSizedValueToBuffer has written and returns how many bytes it takes; 0 for an unknown tag.
std::uint32_t LoadVariableSizedValueFromBuffer(const char* apBuffer, std::uint32_t& ariVariableValue);  // compared: 0x614440
