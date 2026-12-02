// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x93e430 Inventory3DManager::Function93e430
// Adapted bodies: none
#include "Inventory3DManager_93e430.h"

// Returns the last loaded model's scale when idle, or 1.0f otherwise.
float Inventory3DManager::Function93e430() const
{
    if (loadTask != nullptr || loadedModels.Empty()) {
        return 1.0f;
    }
    return loadedModels.Back().model->scale;
}
