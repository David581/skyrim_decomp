// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IOTask, IOManager, UpdateField, g_ioManager: GUESS(low)
// unk00, unk08, field10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class IOTask;

class IOManager
{
public:
    void UpdateField(IOTask* a_task, std::uint64_t a_value);
};

extern IOManager* g_ioManager;

class IOTask
{
public:
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t field10;  // 10

    static void Functionfc66e0(IOTask* a_task, std::int32_t a_value);
};
static_assert(offsetof(IOTask, field10) == 0x10, "IOTask::field10 offset");
