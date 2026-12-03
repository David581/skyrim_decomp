// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1722a0 (skyrim_shared/extradata/ExtraDataList_1722a0): source copied, names replaced by placeholders.
// Handle32, ExtraDataEntry: GUESS(low)
// Function172130, Owner172130: GUESS(low) STANDIN
// GetByType: GUESS(low) STANDIN
#pragma once
#include "ExtraDataList_1722a0.h"

class Owner172130 {
public:
    ExtraDataEntry* GetByType(std::uint32_t type) const;
    Handle32 Function172130() const;
};

