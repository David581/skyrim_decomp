// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner121b050TypeName.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// Function121b050: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x4e3300, which carries this label; the function and class names are placeholders
// 0x121b050 Owner121b050::Function121b050
// CI hash: 0x121b050 ?Function121b050@Owner121b050@@QEBAIXZ
#include "Owner121b050.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner121b050::Function121b050() const {
    unsigned int result = Owner121b050TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner121b050TypeCRC, Owner121b050TypeName, 0);
        return Owner121b050TypeCRC;
    }
    return result;
}
