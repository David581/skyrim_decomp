// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner78f830TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function78f830: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x78f830 Owner78f830::Function78f830
// CI hash: 0x78f830 ?Function78f830@Owner78f830@@QEBAIXZ
#include "Owner78f830.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner78f830::Function78f830() const {
    unsigned int result = Owner78f830TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner78f830TypeCRC, Owner78f830TypeName, 0);
        return Owner78f830TypeCRC;
    }
    return result;
}
