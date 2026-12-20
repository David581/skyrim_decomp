// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x385690 OutputInfoStream::Unk_05
// Adapted bodies: none
#include "OutputInfoStream_385690.h"

// Selects between two callback pointers based on flag and stores the result at unk18.
void OutputInfoStream::Unk_05(std::uint8_t flag)
{
    unk18 = (flag != 0) ? &Function385690HandlerB : &Function385690HandlerA;
}
