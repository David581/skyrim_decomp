// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x117f5f0 BSScaleformMovieLoadTask::Function117f5f0
// CI hash: 0x117f5f0 ?Function117f5f0@BSScaleformMovieLoadTask@@QEAA_KXZ
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_117f5f0.h"

// Forwards the call to the object stored at offset 0x18 and returns its result.
std::uint64_t BSScaleformMovieLoadTask::Function117f5f0()
{
    return target18->Method03();
}
