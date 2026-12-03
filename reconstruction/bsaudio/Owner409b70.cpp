// Source exposure: mixed (community headers and the pinned image listing).
// Code origin: existing unit plus original reconstruction of BSAudio constructor and Functioncd4b80. Stamped as a twin of matched 0xcd4b70 (bsaudio/BSAudio): source copied, names replaced by placeholders.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// 0x409b70 Owner409b70::Shutdown
#include "Owner409b70.h"

Owner409b70::Owner409b70()
    : field08(false), listener(nullptr)
{
}

// guess: same compiled code as matched 0xcd4b70 apart from relocated fields; its role here is not established.
void Owner409b70::Shutdown()
{
    field08 = false;
}
