// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e83d0 TESFullName::LoadFullNameChunk
// CI hash: 0x1e83d0 ?LoadFullNameChunk@TESFullName@@SAXPEAV1@PEAVTESFile@@@Z
// Adapted bodies: none
#include "TESFullName_1e83d0.h"

// Loads the FULL subrecord into fullName when both pointers are non-null and the current chunk ID matches.
void TESFullName::LoadFullNameChunk(TESFullName* fullName, TESFile* file) {
    if (file == nullptr) {
        return;
    }

    if (fullName != nullptr && file->GetTESChunkID() == 0x4C4C5546U) {
        fullName->fullName.LoadFromFile(file);
    }
}
