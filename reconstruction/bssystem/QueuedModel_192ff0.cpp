// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x192ff0 QueuedModel::RequestBaseModel
// CI hash: 0x192ff0 ?RequestBaseModel@QueuedModel@@QEAAXXZ
// Adapted bodies: none
#include "QueuedModel_192ff0.h"

// Records the previous value at offset 0x80 into offset 0x88 if LoadHandles increases it.
void QueuedModel::RequestBaseModel() {
    const std::uint32_t previous = unk80;
    LoadHandles();
    if (previous < unk80) {
        unk88 = previous;
    }
}
