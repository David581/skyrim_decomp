// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13751f0 bnet::FileDownloader::Cancel
// Adapted bodies: none
#include "FreeFunction_13751f0.h"

// Cancels an active file download and reports the cancellation error code.
void bnet::FileDownloader::Cancel()
{
    FlowBase* base = this;
    if (status == 0) {
        static_cast<FileDownloader*>(base)->status = 0x2EF1;
        StopDownload13751f0(base);
    }
    base->FinishWithError(0x000200000000000BULL);
}
