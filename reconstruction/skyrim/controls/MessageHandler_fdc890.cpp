// Source exposure: mixed (CrashLogger PDB names; the 2013 symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfdc890 MessageHandler::InitSDM
// CI hash: 0xfdc890 ?InitSDM@MessageHandler@@SAXXZ
// Adapted bodies: none
#include "MessageHandler_fdc890.h"

#include "bscore/AutoMemContext.h"

// Puts a plain message handler, taken from the memory manager, in the place of the one the game already has.
void MessageHandler::InitSDM()
{
    AutoMemContext context(kMessageHandlerMemContext);
    if (gPrimaryMessageHandler) {
        gPrimaryMessageHandler = new MessageHandler(false);
    }
}
