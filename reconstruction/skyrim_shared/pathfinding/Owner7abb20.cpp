// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner7abb20TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function7abb20: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x7abb20 Owner7abb20::Function7abb20
// CI hash: 0x7abb20 ?Function7abb20@Owner7abb20@@QEBAIXZ
#include "Owner7abb20.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner7abb20::Function7abb20() const {
    unsigned int result = Owner7abb20TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner7abb20TypeCRC, Owner7abb20TypeName, 0);
        return Owner7abb20TypeCRC;
    }
    return result;
}
