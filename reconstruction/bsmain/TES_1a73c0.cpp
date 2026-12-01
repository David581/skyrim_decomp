// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1a73c0 TES::Function1a73c0
// CI hash: 0x1a73c0 ?Function1a73c0@TES@@QEAAXPEAX@Z
// Adapted bodies: none
#include "TES_1a73c0.h"

// Queues a cell load task on the global manager when the cell pointer is non-null.
void TES::Function1a73c0(void* a_cell)
{
	if (a_cell) {
		g_cellLoadTaskManager->QueueCellLoadTask(a_cell, true);
	}
}
