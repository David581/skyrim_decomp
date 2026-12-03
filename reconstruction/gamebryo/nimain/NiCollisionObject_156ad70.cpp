// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x156ad70 NiCollisionObject::Function156ad70
// CI hash: 0x156ad70 ?Function156ad70@NiCollisionObject@@SAXPEAVLeafedc790@@AEAVNiStream@@@Z
// Adapted bodies: none
#include "NiCollisionObject_156ad70.h"

// Calls Invoke on the first object, then registers a link ID with the stream.
// Static because the function uses no NiCollisionObject instance. The PDB facts give no owner
// class and the callees do not name one, so the file's class is kept and no base class is assumed.
void NiCollisionObject::Function156ad70(Leafedc790* a_leaf, NiStream& a_stream)
{
    a_leaf->Invoke();
    a_stream.AddLinkID();
}
