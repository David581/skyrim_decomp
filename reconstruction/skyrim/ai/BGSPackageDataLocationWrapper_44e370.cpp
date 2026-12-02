// Source exposure: mixed (pinned image listing; CrashLogger PDB type facts for the owner check).
// Code origin: original, from the pinned image listing.
// 0x44e370 BGSPackageDataLocationWrapper::Function44e370
// CI hash: 0x44e370 ?Function44e370@BGSPackageDataLocationWrapper@@QEAAXPEAX@Z
// Adapted bodies: none
#include "BGSPackageDataLocationWrapper_44e370.h"

// Owner: the file's class is kept. The formatted text names the wrapper's wrapped location,
// and the PDB type IPackageData (size 8) has no member at 08, so it is not the owner here.
// Writes the wrapped location's label to a_stream through the formatter.
void BGSPackageDataLocationWrapper::Function44e370(void* a_stream)
{
    return WriteFormatted(a_stream, kWrappedLocationFormat, *wrapped->GetLabel());
}
