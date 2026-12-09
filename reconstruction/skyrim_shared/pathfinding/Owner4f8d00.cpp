// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner4f8d00TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function4f8d00: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x4f8d00 Owner4f8d00::Function4f8d00
// CI hash: 0x4f8d00 ?Function4f8d00@Owner4f8d00@@QEBAIXZ
#include "Owner4f8d00.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner4f8d00::Function4f8d00() const {
    unsigned int result = Owner4f8d00TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner4f8d00TypeCRC, Owner4f8d00TypeName, 0);
        return Owner4f8d00TypeCRC;
    }
    return result;
}
