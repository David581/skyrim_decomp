// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x964c50 MistMenu::Function964c50
// CI hash: 0x964c50 ?Function964c50@MistMenu@@SAIPEAXPEBUMistMenuEntry@@@Z
// Adapted bodies: none
#include "MistMenu_964c50.h"

// Owner kept as MistMenu, the file's class: no PDB fact, caller or vtable evidence names another owner.
// Returns 2 when the entry kind is not 3, 1 when the entry has no child or the child's flag is clear,
// and 0 otherwise. The first argument is not used.
std::uint32_t MistMenu::Function964c50(void* a_unused, const MistMenuEntry* a_entry)
{
    if (a_entry->kind == 3) {
        const MistMenuChild* child = a_entry->child;
        if (child == nullptr || child->flag == 0) {
            return 1;
        }
        return 0;
    }
    return 2;
}
