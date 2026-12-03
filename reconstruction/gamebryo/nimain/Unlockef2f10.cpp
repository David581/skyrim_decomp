// Source exposure: mixed
// Code origin: Component transfer adapted from the cited Fallout 3 sibling. Stamped as a twin of matched 0xedbfb0 (gamebryo/nimain/Unlockedbfb0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3.cpp:7
// Unlockef2f10: GUESS(low) STANDIN; original owner is unknown
// Functionef2f10: GUESS(low); provisional entry name
// 0xef2f10 Unlockef2f10::Functionef2f10
// CI hash: 0xef2f10 ?Functionef2f10@Unlockef2f10@@QEAAXPEAUContextef2f10@@@Z
#include "Unlockef2f10.h"

// guess: same compiled code as matched 0xedbfb0 apart from relocated fields; its role here is not established.
void Unlockef2f10::Functionef2f10(Contextef2f10* context)
{
    context->stream->Read(&x);
    context->stream->Read(&y);
    context->stream->Read(&z);
}
