// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x65a3c0 Main::Function65a3c0
// CI hash: 0x65a3c0 ?Function65a3c0@Main@@QEAAXXZ
// Adapted bodies: none
#include "Main_65a3c0.h"

// Runs a global helper and three sequential operations on the global task pool.
void Main::Function65a3c0() {
    Helper346090();
    g_taskPool->Method667100();
    g_taskPool->Method667270();
    g_taskPool->sub_1405C1A90();
}
