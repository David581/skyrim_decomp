// Source exposure: mixed (CrashLogger-derived names; the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FindListener. RemoveContactListener is original.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// Adapted bodies: FindListener from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); f3_decomp has the same body.
// FindListener: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpEntity, RemoveContactListener, contactListeners: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb4af40 hkpEntity::RemoveContactListener
#include "hkpEntity_b4af40.h"

namespace
{
    // Position of a_listener in a_listeners, or -1 when it is not registered.
    int FindListener(const hkSmallArray<hkpContactListener*>& a_listeners, hkpContactListener* a_listener)
    {
        for (int i = 0; i < a_listeners.m_size; ++i)
        {
            if (a_listeners.m_data[i] == a_listener)
            {
                return i;
            }
        }
        return -1;
    }
}

// Clears this entity's slot for a_listener in its contact listener array. The listener is
// expected to be registered; there is no check for a missing one.
void hkpEntity::RemoveContactListener(hkpContactListener* a_listener)
{
    contactListeners.m_data[FindListener(contactListeners, a_listener)] = nullptr;
}
