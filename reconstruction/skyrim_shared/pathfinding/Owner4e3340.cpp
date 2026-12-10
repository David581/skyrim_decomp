// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner4e3340TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function4e3340: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x4e3340 Owner4e3340::Function4e3340
// CI hash: 0x4e3340 ?Function4e3340@Owner4e3340@@QEBAIXZ
#include "Owner4e3340.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner4e3340::Function4e3340() const {
    unsigned int result = Owner4e3340TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner4e3340TypeCRC, Owner4e3340TypeName, 0);
        return Owner4e3340TypeCRC;
    }
    return result;
}
