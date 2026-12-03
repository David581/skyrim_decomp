// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x734690 QueuedItem::InitLoadGame
// CI hash: 0x734690 ?InitLoadGame@QueuedItem@@QEAAXPEAUQueuedItemLoadContext@@@Z
// Adapted bodies: none
#include "QueuedItem_734690.h"

// The CrashLogger prototype lists only the this parameter; the listing also reads a second
// argument, so the load context is declared as that parameter.
// Passes the address of the context sub-object at offset 0x28 to LoadGameSubObject and
// returns the result to the QueuedItem member PreloadModels as its last call.
void QueuedItem::InitLoadGame(QueuedItemLoadContext* a_ctx)
{
    return PreloadModels(LoadGameSubObject(&a_ctx->unk28));
}
