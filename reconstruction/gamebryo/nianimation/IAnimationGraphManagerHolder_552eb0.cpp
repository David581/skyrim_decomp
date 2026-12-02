// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x552eb0 IAnimationGraphManagerHolder::Function552eb0
// CI hash: 0x552eb0 ?Function552eb0@IAnimationGraphManagerHolder@@QEAA_NXZ
// Adapted bodies: none
#include "IAnimationGraphManagerHolder_552eb0.h"

// Calls the slot-2 getter for a reference, keeps its bool result, and lets the local reference go out of scope.
bool IAnimationGraphManagerHolder::Function552eb0()
{
    RefPtr manager;
    bool result = GetAnimationGraphManager(&manager.ptr);
    return result;
}
