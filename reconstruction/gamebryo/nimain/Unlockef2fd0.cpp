// Source exposure: mixed
// Code origin: Component transfer adapted from the cited Fallout 3 sibling. Stamped as a twin of matched 0xedc070 (gamebryo/nimain/Unlockedc070): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3.cpp:13
// Unlockef2fd0: GUESS(low) STANDIN; original owner is unknown
// Functionef2fd0: GUESS(low); provisional entry name
// 0xef2fd0 Unlockef2fd0::Functionef2fd0
// CI hash: 0xef2fd0 ?Functionef2fd0@Unlockef2fd0@@QEAAXPEAUContextef2fd0@@@Z
#include "Unlockef2fd0.h"

// guess: same compiled code as matched 0xedc070 apart from relocated fields; its role here is not established.
void Unlockef2fd0::Functionef2fd0(Contextef2fd0* context)
{
    context->stream->Write(&x);
    context->stream->Write(&y);
    context->stream->Write(&z);
}
