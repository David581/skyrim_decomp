// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xffb9f0 BSMasterParticleSystem::UpdateParticleSystemList
// CI hash: 0xffb9f0 ?UpdateParticleSystemList@BSMasterParticleSystem@@QEAAXXZ
// Adapted bodies: none
#include "BSMasterParticleSystem_ffb9f0.h"

// Clears the element count of the particle list when its storage is allocated,
// then passes the list on to ProcessParticleList.
void BSMasterParticleSystem::UpdateParticleSystemList()
{
    BSTArrayNiParticles& items = particles;
    if (items.data != nullptr) {
        items.size = 0;
    }
    BSTArrayNiParticles* list = &items;
    ProcessParticleList(list);
}
