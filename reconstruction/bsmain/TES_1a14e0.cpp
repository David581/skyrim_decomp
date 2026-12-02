// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1a14e0 TES::Function1a14e0
// CI hash: 0x1a14e0 ?Function1a14e0@TES@@QEAAX_N@Z
// Adapted bodies: none
#include "TES_1a14e0.h"

// Invokes Callee1a14e0(false) if unk13C is set or a_flag is true.
void TES::Function1a14e0(bool a_flag)
{
	if (unk13C || a_flag) {
		Callee1a14e0(false);
	}
}
