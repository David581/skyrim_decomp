// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESDataHandler, TESDataHandler::CloseAllRegisteredArchives, BSNonReentrantSpinLock, Lock, Unlock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSResource, StreamBase, Stream, DoOpen, DoClose, IncRef, DecRef, Close, QFlags, AndUserFlags, uiTotalSize, uiFlags, auiMask: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, pPtr, arRhs, BSTScatterTableEntry, Key, Value, pNext, QKey, QValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTable, HashToIndex, Iterator, pCurr, pEnd, Begin, End, RemoveAt, uiSize, uiFree, uiLastFree, pTerminator, pTable, aWhere, GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kUserFlag8, kUserFlags, kOneReference, kReferences, FirstInUse, Contains, bFound, pEntry, pFirst, pLast, pEntries, GenerateCRC64, SpinLockGuard, rLock, unk<offset>, uiLock, pCleared, g_archiveLock, g_registeredArchives: GUESS(low); names chosen here
// Sleep: GUESS(low); platform function, known from the imports of the image
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e503b0.cpp:456 holds the same helper as BSTSmartPointer::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403e41e0.cpp:762 holds the same helper as BSNonReentrantSpinLock::Lock (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404228a0.cpp:325 holds the same helper as BSTScatterTableEntry::~BSTScatterTableEntry (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14062f080.cpp:226 holds the same helper as StreamBase::Close (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:616 holds the same helper as BSTSmartPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ba4d20.cpp:17 holds the same helper as StreamBase::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ba4d20.cpp:30 holds the same helper as StreamBase::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_a_f4_mbsfixedstring.cpp:267 holds the same helper as BSTScatterTableEntry::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_c_f4.cpp:40 holds the same helper as SpinLockGuard::SpinLockGuard (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_c_f4.cpp:41 holds the same helper as SpinLockGuard::~SpinLockGuard (found by the origin check; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp:20, for BSNonReentrantSpinLock::Unlock (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

// A lock that its owner must not take a second time.
class BSNonReentrantSpinLock
{
public:
    void Lock()
    {
        while (_InterlockedCompareExchange(reinterpret_cast<long*>(&uiLock), 1, 0) != 0) {  // atomic: other threads change the value too
            Sleep(0);
        }
        _mm_mfence();  // ordering: the guarded data is read only after the lock is taken
    }

    void Unlock()
    {
        uiLock = 0;
        _mm_mfence();  // ordering: other threads see the release
    }

    std::uint32_t uiLock;
};

// Holds the lock as long as it lives.
class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSNonReentrantSpinLock& arLock) : rLock(arLock) { rLock.Lock(); }
    ~SpinLockGuard() { rLock.Unlock(); }

private:
    BSNonReentrantSpinLock& rLock;
};

namespace BSResource
{
    // A source of data. Its count of references lies above the user flags.
    class StreamBase
    {
    public:
        static constexpr std::uint32_t kUserFlag8 = 0x8;
        static constexpr std::uint32_t kUserFlags = 0xE;
        static constexpr std::uint32_t kOneReference = 0x1000;
        static constexpr std::uint32_t kReferences = 0xFFFFF000;

        virtual ~StreamBase();       // 00
        virtual std::int32_t DoOpen() = 0;  // 01
        virtual void DoClose() = 0;  // 02

        std::uint32_t IncRef()
        {
            std::uint32_t uiSeen = uiFlags;
            std::uint32_t uiOld;
            std::uint32_t uiNew;
            do {
                uiOld = uiSeen;
                uiNew = uiOld + kOneReference;
                uiSeen = _InterlockedCompareExchange(reinterpret_cast<long*>(&uiFlags), uiNew, uiOld);  // atomic: other threads change the value too
            } while (uiSeen != uiOld);
            return uiNew & kReferences;
        }

        std::uint32_t DecRef()
        {
            std::uint32_t uiSeen = uiFlags;
            std::uint32_t uiOld;
            std::uint32_t uiNew;
            do {
                uiOld = uiSeen;
                uiNew = uiOld - kOneReference;
                uiSeen = _InterlockedCompareExchange(reinterpret_cast<long*>(&uiFlags), uiNew, uiOld);  // atomic: other threads change the value too
            } while (uiSeen != uiOld);
            return uiNew & kReferences;
        }

        std::uint32_t QFlags() const { return uiFlags; }

        void AndUserFlags(std::uint32_t auiMask)
        {
            std::uint32_t uiOld;
            do {
                uiOld = uiFlags;
            } while (_InterlockedCompareExchange(reinterpret_cast<long*>(&uiFlags), uiOld & auiMask, uiOld) != uiOld);  // atomic: other threads change the value too
        }

        void Close()
        {
            AndUserFlags(~kUserFlags);
            DoClose();
        }

        std::uint32_t uiTotalSize;  // 08
        std::uint32_t unk0C;        // 0C
        std::uint32_t uiFlags;      // 10
    };
    static_assert(offsetof(StreamBase, uiFlags) == 0x10, "StreamBase::uiFlags offset");

    class Stream : public StreamBase
    {
    };
}

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    ~BSTSmartPointer() { Release(pPtr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& arRhs)
    {
        if (arRhs.pPtr != pPtr) {
            T* pOld = pPtr;
            pPtr = Acquire(arRhs.pPtr);
            Release(pOld);
        }
        return *this;
    }

    T* operator->() const { return pPtr; }

private:
    static T* Acquire(T* apPtr)
    {
        if (apPtr) {
            apPtr->IncRef();
        }
        return apPtr;
    }

    static void Release(T* apPtr)
    {
        if (apPtr && apPtr->DecRef() == 0) {
            delete apPtr;
        }
    }

    T* pPtr;
};

void GenerateCRC64(std::uint32_t& aruiCRC, std::uint64_t auiData);  // external: 0xce25f0

// One place of a scatter table; it is empty while it has no next entry.
template <class TKey, class TValue>
struct BSTScatterTableEntry
{
    ~BSTScatterTableEntry() { pNext = nullptr; }

    BSTScatterTableEntry& operator=(const BSTScatterTableEntry& arRhs)
    {
        Key = arRhs.Key;
        Value = arRhs.Value;
        pNext = arRhs.pNext;
        return *this;
    }

    const TKey& QKey() const { return Key; }
    const TValue& QValue() const { return Value; }

    TKey Key;                     // 00
    TValue Value;                 // 08
    BSTScatterTableEntry* pNext;  // 10
};

// A hash table whose colliding entries are chained through the free places of the same block.
template <class TKey, class TValue>
class BSTScatterTable
{
public:
    using EntryType = BSTScatterTableEntry<TKey, TValue>;

    struct Iterator
    {
        Iterator(EntryType* apCurr, EntryType* apEnd) : pCurr(apCurr), pEnd(apEnd) {}

        bool operator!=(const Iterator& arRhs) const { return pCurr != arRhs.pCurr; }

        EntryType* pCurr;
        EntryType* pEnd;
    };

    Iterator Begin()
    {
        EntryType* pFirst = nullptr;
        EntryType* pLast = nullptr;
        if (EntryType* const pEntries = pTable) {
            pLast = pEntries + uiSize;
            pFirst = FirstInUse(pEntries, pLast);
        }
        return Iterator(pFirst, pLast);
    }

    Iterator End()
    {
        EntryType* pLast = pTable ? pTable + uiSize : nullptr;
        return Iterator(pLast, pLast);
    }

    // Whether there is an entry with this key.
    bool Contains(const TKey& arKey) const
    {
        std::uint32_t uiCRC;
        GenerateCRC64(uiCRC, reinterpret_cast<std::uint64_t>(arKey.value));
        if (pTable) {
            const EntryType* pEntry = &pTable[uiCRC & (uiSize - 1)];
            if (pEntry->pNext) {
                do {
                    if (pEntry->QKey().value == arKey.value) {
                        return true;
                    }
                    pEntry = pEntry->pNext;
                } while (pEntry != pTerminator);
            }
        }
        return false;
    }

    // Copies the value of an entry; false when there is no entry.
    bool GetAt(const Iterator& aWhere, TValue& arValue) const
    {
        if (!aWhere.pCurr) {
            return false;
        }
        arValue = aWhere.pCurr->QValue();
        return true;
    }

    // Removes the entry and returns the one after it.
    Iterator RemoveAt(const Iterator& aWhere)
    {
        EntryType* pEntry = aWhere.pCurr;
        Iterator next(pEntry, aWhere.pEnd);
        if (pEntry) {
            EntryType* const pNext = pEntry->pNext;
            if (pNext) {
                EntryType* pCleared = pNext;
                if (pNext == pTerminator) {
                    EntryType* pPrev = &pTable[HashToIndex(pEntry->QKey())];
                    if (pPrev != pEntry) {
                        while (pPrev->pNext != pEntry) {
                            pPrev = pPrev->pNext;
                        }
                        pPrev->pNext = pTerminator;
                    }
                    pCleared = pEntry;
                    ++next.pCurr;
                } else {
                    *pEntry = *pNext;
                    if (pNext < pEntry) {
                        ++next.pCurr;
                    }
                }
                pCleared->~EntryType();
                ++uiFree;
            }
            next.pCurr = FirstInUse(next.pCurr, next.pEnd);
        }
        return next;
    }

private:
    // The first entry from here on that is in use, or the end.
    static EntryType* FirstInUse(EntryType* apCurr, const EntryType* apEnd)
    {
        bool bFound = false;
        EntryType* pEntry = apCurr;
        while (!bFound && pEntry < apEnd) {
            if (pEntry->pNext) {
                bFound = true;
            } else {
                ++pEntry;
            }
        }
        return pEntry;
    }

    std::uint32_t HashToIndex(const TKey& arKey) const
    {
        std::uint32_t uiCRC;
        GenerateCRC64(uiCRC, reinterpret_cast<std::uint64_t>(arKey.value));
        return uiCRC & (uiSize - 1);
    }

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    EntryType* pTerminator;    // 10
    std::uint64_t unk18;       // 18
    EntryType* pTable;         // 20
};

extern BSNonReentrantSpinLock g_archiveLock;                                                          // external: 0x21a36b8
extern BSTScatterTable<BSFixedString, BSTSmartPointer<BSResource::Stream>> g_registeredArchives;  // external: 0x2077e40

class TESDataHandler
{
public:
    // Closes the flagged archives of the table and empties it.
    void CloseAllRegisteredArchives();  // compared: 0x1c3030
};
