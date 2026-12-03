// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1204c60 BSPathBuilder::Function1204c60
// CI hash: 0x1204c60 ?Function1204c60@BSPathBuilder@@QEAAIXZ
// Adapted bodies: none
#include "BSPathBuilder_1204c60.h"

// Forwards the member pointer at offset 0x10 to the callee and returns 1.
std::uint32_t BSPathBuilder::Function1204c60()
{
	CallTarget(target);
	return 1;
}
