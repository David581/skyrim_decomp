// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x41d480 Character::Function41d480
// CI hash: 0x41d480 ?Function41d480@Character@@SAMH@Z
// Adapted bodies: none
#include "Character_41d480.h"

// Returns the float for index 0..3 from the four table entries; any other index gives the default value.
float Character::Function41d480(std::int32_t a_index)
{
    float result = 1.0f;
    switch (a_index) {
    case 0:
        result = g_table0;
        break;
    case 1:
        result = g_table1;
        break;
    case 2:
        result = g_table2;
        break;
    case 3:
        result = g_table3;
        break;
    }
    return result;
}
