// Source exposure: mixed (the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing; Shuffle, the array access and the class layout are adapted from the cited sibling files and corrected to the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bbf70.cpp:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_8_f4.cpp:47
// Adapted bodies: Shuffle, BSTArray::operator[] and BSTArray::GetSize, from the first file (CC0-1.0)
// IProcedureTreeExecState, BGSProcedureTreeOneChildExecState, BGSProcedureTreeRandomExecState: EXE_RTTI
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, QBuffer, GetSize, Shuffle, arArray, tmp, auiIndex, pChildState, iPermutationArrayIndex, iPermutationA, BSRandom, UnsignedInt, auiMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSRandom::Generator, Generator::values, Generator::unk000, Generator::position, Generator::seeded, GetGenerator, Permute48c7b0, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size, kGeneratorValues, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSRandom
{
    // The generator keeps this many values.
    constexpr std::uint32_t kGeneratorValues = 624;

    // A random number generator that seeds itself when it is first asked for a number.
    class Generator
    {
    public:
        Generator();   // callee at 0xce4400
        ~Generator();  // callee at 0xce4430

        // A random number below auiMax.
        std::uint32_t UnsignedInt(std::uint32_t auiMax);  // callee at 0xce44e0

        std::uint32_t unk000;                    // 000
        std::uint32_t values[kGeneratorValues];  // 004
        std::uint32_t position;                  // 9C4
        bool          seeded;                    // 9C8
    };
    static_assert(offsetof(Generator, position) == 0x9C4, "Generator::position offset");
    static_assert(offsetof(Generator, seeded) == 0x9C8, "Generator::seeded offset");

    // The generator that all callers share.
    inline Generator& GetGenerator()
    {
        static Generator generator;
        return generator;
    }

    // A random number below auiMax.
    inline std::uint32_t UnsignedInt(std::uint32_t auiMax)
    {
        return GetGenerator().UnsignedInt(auiMax);
    }
}

// The storage of an engine array.
class BSTArrayHeapAllocator
{
public:
    void* QBuffer() { return data; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t size;  // 00
};

// An engine array. Partial view: only the access to its elements.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t auiIndex) { return static_cast<T*>(this->QBuffer())[auiIndex]; }
    std::uint32_t GetSize() const { return this->size; }
};
static_assert(sizeof(BSTArray<std::uint32_t, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

// Trades every element but the first with a random one before it. The array must not be empty.
template <class T, class Allocator>
void Shuffle(BSTArray<T, Allocator>& arArray, std::uint32_t a_size)
{
    for (std::uint32_t i = a_size - 1; i > 0; --i) {
        const std::uint32_t j = BSRandom::UnsignedInt(i);
        const T             tmp = arArray[i];
        arArray[i] = arArray[j];
        arArray[j] = tmp;
    }
}

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

class BGSProcedureTreeOneChildExecState : public IProcedureTreeExecState
{
public:
    IProcedureTreeExecState* pChildState;  // 08
};

// How far a procedure tree has come that runs its children in random order.
class BGSProcedureTreeRandomExecState : public BGSProcedureTreeOneChildExecState
{
public:
    void Permute48c7b0();  // compared: 0x48c7b0

    std::uint32_t                                  iPermutationArrayIndex;  // 10
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> iPermutationA;           // 18
};
static_assert(offsetof(BGSProcedureTreeRandomExecState, iPermutationArrayIndex) == 0x10, "BGSProcedureTreeRandomExecState::iPermutationArrayIndex offset");
static_assert(offsetof(BGSProcedureTreeRandomExecState, iPermutationA) == 0x18, "BGSProcedureTreeRandomExecState::iPermutationA offset");
