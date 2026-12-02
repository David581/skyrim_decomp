// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7d9c60 BGSSaveGameBuffer::Function7d9c60
// CI hash: 0x7d9c60 ?Function7d9c60@BGSSaveGameBuffer@@QEAAXXZ
// Adapted bodies: none
#include "BGSSaveGameBuffer_7d9c60.h"

// Writes a 1-byte boolean flag indicating whether the global pointer is non-null.
void BGSSaveGameBuffer::Function7d9c60() {
    bool hasValue = (g_globalPointer != nullptr);
    SaveDataEndian(&hasValue, 1, 1, 0);
}
