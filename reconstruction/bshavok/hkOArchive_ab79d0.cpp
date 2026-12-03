// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab79d0 hkOArchive::sub_1409DBA30
// CI hash: 0xab79d0 ?sub_1409DBA30@hkOArchive@@QEAAXI@Z
// Adapted bodies: none
#include "hkOArchive_ab79d0.h"

// Passes the address of a_value to sub_1409DBC90 with an element size of 4 and a count of 1.
void hkOArchive::sub_1409DBA30(std::uint32_t a_value)
{
    sub_1409DBC90(&a_value, 4, 1);
}
