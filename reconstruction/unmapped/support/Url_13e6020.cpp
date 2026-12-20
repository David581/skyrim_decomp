// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13e6020 bnet::Url::AppendQuery
// Adapted bodies: none
#include "Url_13e6020.h"

// Appends a query key and, if accepted, appends its encoded string value.
void bnet::Url::AppendQuery(const String& key, const String& value)
{
    if (BeginQueryParam(key)) {
        AppendEncoded(value.CStr(), value.Size());
    }
}
