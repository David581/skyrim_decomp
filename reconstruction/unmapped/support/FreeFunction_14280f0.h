// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: allocation from unmapped/support/FreeFunction_1426f20.cpp (CC0-1.0).
// ParseDocument14280f0, DeleteDocument1426110, a_document, a_text, a_length, memory, document: GUESS(low); the constructor and deleter agree on the root offset.
// bnet::UniquePtr: EXE_RTTI; from UniquePtr.h
#pragma once

#include <new>

#include "FreeFunction_1426f20.h"

void DeleteDocument1426110(ParsedDocument1426f20* a_document);  // callee at 0x1426110
bnet::UniquePtr<ParsedDocument1426f20> ParseDocument14280f0(const char* a_text, std::size_t a_length);
