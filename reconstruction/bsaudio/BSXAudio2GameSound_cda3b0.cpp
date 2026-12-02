// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcda3b0 BSXAudio2GameSound::Functioncda3b0
// CI hash: 0xcda3b0 ?Functioncda3b0@BSXAudio2GameSound@@QEAAXPEAI@Z
// Adapted bodies: none
#include "BSXAudio2GameSound_cda3b0.h"

// Copies three 32-bit fields to a_out: field 188 to element 0, field 190 to element 1,
// and field 18C to element 2. Owner kept as the file's class; no evidence for another.
void BSXAudio2GameSound::Functioncda3b0(std::uint32_t* a_out)
{
    a_out[0] = value188;
    a_out[1] = value190;
    a_out[2] = value18C;
}
