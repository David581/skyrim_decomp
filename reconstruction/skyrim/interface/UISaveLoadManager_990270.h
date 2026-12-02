// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// UISaveLoadManager, BGSSaveLoadManager, g_saveLoadManager, Function990270, Function624b40, Function624d50, Function625850: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveLoadManager {
public:
    void Function624b40();
    bool Function624d50() const;
    void Function625850(std::uint32_t a_flags);
};

extern BGSSaveLoadManager* g_saveLoadManager;

class UISaveLoadManager {
public:
    bool Function990270();
};
