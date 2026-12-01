// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, ClearCollectedGeometry, NiAVObject, NiRefObject, NiPointer, alphaGroups, alphaGroupIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiRefObject::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (same null-checked release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (same null-checked release)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (interlocked decrement and DeleteThis)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement and DeleteThis)
// AlphaGroupChunk, AlphaGroupQueue, AlphaGroupArray, CollectedGeometryArray, unrecovered00000, unrecovered00140: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long refCount;

    void DecRefCount()
    {
        // Only the last thread releasing a reference destroys the object.
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }
};

class NiAVObject : public NiRefObject {};

template <class T>
struct NiPointer {
    T* ptr;

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }
};

struct CollectedGeometryArray {
    NiPointer<NiAVObject>* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;

    void Clear()
    {
        NiPointer<NiAVObject>* items = data;
        if (items) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                items[i].~NiPointer<NiAVObject>();
            }
            size = 0;
        }
    }
};
static_assert(sizeof(CollectedGeometryArray) == 0x18, "CollectedGeometryArray size");

struct AlphaGroupChunk {
    NiAVObject* items[32];
    AlphaGroupChunk* next;
};
static_assert(sizeof(AlphaGroupChunk) == 0x108, "AlphaGroupChunk size");

struct AlphaGroupQueue {
    AlphaGroupChunk* head;
    AlphaGroupChunk** tailNext;
    AlphaGroupChunk* tail;
    AlphaGroupChunk* freeChunks;
    NiAVObject** writeCursor;
    NiAVObject** readCursor;
    std::uint32_t count;

    void Clear()
    {
        while (count != 0) {
            ++readCursor;
            AlphaGroupChunk* chunk = head;
            if (readCursor >= &chunk->items[32]) {
                AlphaGroupChunk* next = chunk->next;
                if (chunk == tail) {
                    writeCursor = nullptr;
                    readCursor = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readCursor = next->items;
                }
                chunk->next = freeChunks;
                freeChunks = head;
                head = next;
            }
            --count;
        }
        while (AlphaGroupChunk* chunk = head) {
            AlphaGroupChunk* next = chunk->next;
            if (chunk == tail) {
                writeCursor = nullptr;
                readCursor = nullptr;
                tailNext = &head;
                tail = nullptr;
            } else {
                readCursor = next->items;
            }
            chunk->next = freeChunks;
            freeChunks = head;
            head = next;
        }
        tailNext = &head;
        tail = nullptr;
        writeCursor = nullptr;
        readCursor = nullptr;
    }
};

struct AlphaGroupArray {
    AlphaGroupQueue** data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};

class BSCullingProcess {
public:
    std::uint8_t unrecovered00000[0x128];
    CollectedGeometryArray collectedGeometry;
    std::uint8_t unrecovered00140[0x30098];
    AlphaGroupArray alphaGroups;
    int alphaGroupIndex;

    void ClearCollectedGeometry();
};
static_assert(offsetof(BSCullingProcess, collectedGeometry) == 0x128, "collectedGeometry offset");
static_assert(offsetof(BSCullingProcess, alphaGroups) == 0x301D8, "alphaGroups offset");
static_assert(offsetof(BSCullingProcess, alphaGroupIndex) == 0x301F0, "alphaGroupIndex offset");
