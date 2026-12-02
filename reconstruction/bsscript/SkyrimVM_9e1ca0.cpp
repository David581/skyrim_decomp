// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e1ca0 SkyrimVM::Function9e1ca0
// CI hash: 0x9e1ca0 ?Function9e1ca0@SkyrimVM@@QEAAXXZ
// Adapted bodies: none
#include "SkyrimVM_9e1ca0.h"

// Logs a message, runs an internal SkyrimVM helper, and tail-calls into objectBindPolicy.
void SkyrimVM::Function9e1ca0() {
    logger.Log(kMessage, 0);
    Function9e3fb0();
    objectBindPolicy.Function9bc3f0();
}
