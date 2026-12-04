// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// 0xfbe130 BSStripPSysData::GetPointLastUpdateTime
// CI hash: 0xfbe130 ?GetPointLastUpdateTime@BSStripPSysData@@QEBAMG@Z
// Adapted bodies: none
#include "BSStripPSysData_fbe130.h"

// Returns the last update time of the strip entry at a_index.
float BSStripPSysData::GetPointLastUpdateTime(std::uint16_t a_index) const {
    return stripData[a_index].lastUpdateTime;
}
