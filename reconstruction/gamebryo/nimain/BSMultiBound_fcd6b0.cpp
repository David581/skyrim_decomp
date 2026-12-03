// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfcd6b0 BSMultiBound::Functionfcd6b0
// CI hash: 0xfcd6b0 ?Functionfcd6b0@BSMultiBound@@SAXPEAVLeafedc790@@AEAVNiStream@@@Z
// Adapted bodies: none
#include "BSMultiBound_fcd6b0.h"

// Calls Invoke on the first object, then registers a link ID with the stream.
// Static because the function uses no BSMultiBound object; the owner is not confirmed by the
// names available, so the file's class is kept and no base class is assumed.
void BSMultiBound::Functionfcd6b0(Leafedc790* a_leaf, NiStream& a_stream)
{
    a_leaf->Invoke();
    a_stream.AddLinkID();
}
