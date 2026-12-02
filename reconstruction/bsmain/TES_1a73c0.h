// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TES, Function1a73c0, CellLoadTaskManager, g_cellLoadTaskManager: GUESS(low)
// QueueCellLoadTask: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

struct CellLoadTaskManager
{
	void QueueCellLoadTask(void* a_cell, bool a_flag);
};

extern CellLoadTaskManager* g_cellLoadTaskManager;

class TES
{
public:
	void Function1a73c0(void* a_cell);
};
