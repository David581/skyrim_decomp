// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2624f0 BGSHazard::Function2624f0
// CI hash: 0x2624f0 ?Function2624f0@BGSHazard@@QEAAXXZ
// Adapted bodies: none

#include "BGSHazard_2624f0.h"

// Checks the model name subobject and, if non-zero, forwards the virtual model value to ProcessModelValue25f240.
void BGSHazard::Function2624f0() {
    if (model.modelName.Functioneb1380() != 0) {
        ProcessModelValue25f240(model.GetModelValue());
    }
}
