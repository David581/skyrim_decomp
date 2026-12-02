// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1defb0 TESAIForm::Function1defb0
// CI hash: 0x1defb0 ?Function1defb0@TESAIForm@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "TESAIForm_1defb0.h"

namespace {

bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit) {
    return ((a_flags >> a_bit) & 1u) != 0;
}

}  // namespace

// Loads a 20-byte AI data block from the form load buffer when flag bit 3 is set.
void TESAIForm::Function1defb0(BGSLoadFormBuffer* a_buf) {
    if (HasFlagBit(a_buf->flags, 3u)) {
        AIDataBuffer data;
        a_buf->LoadDataEndian(&data, sizeof(data), 1u);
        LoadAIData(&data);
    }
}
