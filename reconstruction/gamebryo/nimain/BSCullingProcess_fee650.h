// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, SubmitCullResults, NiCamera, NiAVObject, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CullingMethods, preceding, ProcessSingle, Process, ObjectArray, At, CullJobList, CullJobGuard, CullObjectJob, g_disableActivePlanes, g_activeJobCullingProcess, g_cullJobList, unrecovered000, unrecovered008: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiCamera;
class BSCullingProcess;

struct NiAVObject {
    std::uint8_t unrecovered000[0xF4];
    std::uint32_t flags;
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");

template <class T>
struct NiPointer {
    T* ptr;
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
};

struct ObjectArray {
    NiPointer<NiAVObject>* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;

    NiPointer<NiAVObject>& At(std::uint32_t index) { return data[index]; }
};
static_assert(offsetof(ObjectArray, size) == 0x10, "size offset");

struct CullingMethods {
    void* preceding[22];
    void (*ProcessSingle)(BSCullingProcess*, NiAVObject*, std::uint32_t);
    void (*Process)(BSCullingProcess*, NiCamera*, NiAVObject*, void*);
};

struct CullJobList {
    void AddJob(void (*callback)(void*), void* object, std::uint32_t flags);
    void Execute(std::uint32_t a, std::uint32_t b);
};

struct CullJobGuard {
    explicit CullJobGuard(CullJobList* list);
    ~CullJobGuard();
};

class BSCullingProcess {
public:
    CullingMethods* methods;
    std::uint8_t unrecovered008[0x118];
    bool disableActivePlanes;

    void SubmitCullResults(ObjectArray* objects, NiCamera* camera, bool checkDisabled, bool useJobList);
};
static_assert(offsetof(BSCullingProcess, disableActivePlanes) == 0x120, "disableActivePlanes offset");

extern bool g_disableActivePlanes;
extern BSCullingProcess* g_activeJobCullingProcess;
extern CullJobList g_cullJobList;
void CullObjectJob(void* object);
