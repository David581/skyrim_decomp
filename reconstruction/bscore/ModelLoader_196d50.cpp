// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; through NiPointer.h, sibling decompilation code and sibling symbol-file names; the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none; the removal itself is the merged BSTHashMap4b6800::RemoveAt of bscore/BSTHashMap4b6800.h
// 0x196d50 ModelLoader::Function196d50
// CI hash: 0x196d50 ?Function196d50@ModelLoader@@QEAAXAEBI@Z
#include "ModelLoader_196d50.h"

// Takes a key out of the map under the write lock, on a thread whose flag allows it; the map drops its reference to the object.
void ModelLoader::Function196d50(const std::uint32_t& a_key)
{
    if (g_tls_0x5d1) {
        BSWriteLockGuard guard(lockA0);
        map68.RemoveAt(a_key);
    }
}
