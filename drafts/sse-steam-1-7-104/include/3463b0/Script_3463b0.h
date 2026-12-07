// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, TESForm, TESDataHandler, formArrays, BSTArray, BSTArray::begin, BSTArray::end, BSTArray::capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::singleton: GUESS(low); the global pointer other merged units bind under this name
// ClearProfilerTimersFunctor: CRASHLOGGER_PDB(59818@2026.10.24); a function in an unnamed namespace there, declared here at file scope
// Script::ClearAllProfilerTimers, VisitResult3463b0, kStopVisit, kKeepVisiting, kScriptFormType, unk00, unk08, elements, pad0C, pad14, count, cursor, Cursor, at, other: GUESS(low)
// 0x3463b0 Script::ClearAllProfilerTimers
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

enum class VisitResult3463b0 : std::uint32_t
{
    kStopVisit = 0,
    kKeepVisiting = 1
};

VisitResult3463b0 ClearProfilerTimersFunctor(TESForm* form);

template <class T>
class BSTArray
{
public:
    // Walks the elements by address; an empty array gives a null position.
    struct Cursor
    {
        T& operator*() const { return *at; }
        Cursor& operator++()
        {
            ++at;
            return *this;
        }
        bool operator!=(Cursor other) const { return at != other.at; }

        T* at;
    };

    Cursor begin()
    {
        if (count == 0) {
            return Cursor{ nullptr };
        }
        return Cursor{ elements };
    }

    Cursor end()
    {
        if (count == 0) {
            return Cursor{ nullptr };
        }
        return Cursor{ elements + count };
    }

    T* elements;
    std::uint32_t capacity;
    std::uint32_t pad0C;
    std::uint32_t count;
    std::uint32_t pad14;
};
static_assert(sizeof(BSTArray<TESForm*>) == 0x18, "array size");

constexpr std::size_t kScriptFormType = 0x13;

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    std::uint64_t unk00;
    std::uint64_t unk08;
    // 10
    BSTArray<TESForm*> formArrays[0x8A];
};
static_assert(offsetof(TESDataHandler, formArrays) + kScriptFormType * sizeof(BSTArray<TESForm*>) == 0x1D8, "script forms place");

class Script
{
public:
    static void ClearAllProfilerTimers();  // compared: 0x3463b0
};
