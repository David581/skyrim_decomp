// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner4f7960TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function4f7960: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x4f7960 Owner4f7960::Function4f7960
// CI hash: 0x4f7960 ?Function4f7960@Owner4f7960@@QEBAIXZ
#include "Owner4f7960.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner4f7960::Function4f7960() const {
    unsigned int result = Owner4f7960TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner4f7960TypeCRC, Owner4f7960TypeName, 0);
        return Owner4f7960TypeCRC;
    }
    return result;
}
