// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc66e0 IOTask::Functionfc66e0
// CI hash: 0xfc66e0 ?Functionfc66e0@IOTask@@SAXPEAV1@H@Z
// Adapted bodies: none
#include "IOTask_fc66e0.h"

// Clears bits 16 to 23 of the task's field10, adds a_value shifted left by 16 bits,
// and passes the result to the global manager together with the task.
// Owner: the file name suggests IOTask, but no PDB fact names an owner; kept as a static member.
void IOTask::Functionfc66e0(IOTask* a_task, std::int32_t a_value)
{
    std::uint64_t kept = a_task->field10 & ~0xFF0000ull;
    g_ioManager->UpdateField(a_task, kept + (static_cast<std::uint64_t>(static_cast<std::int64_t>(a_value)) << 16));
}
