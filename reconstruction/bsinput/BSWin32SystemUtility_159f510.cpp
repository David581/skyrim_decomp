// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159f510 BSWin32SystemUtility::Function159f510
// CI hash: 0x159f510 ?Function159f510@BSWin32SystemUtility@@SAHPEAXPEADI@Z
// Adapted bodies: none
#include "BSWin32SystemUtility_159f510.h"

// GetUserNameA: GUESS(low) STANDIN
extern "C" __declspec(dllimport) std::int32_t __stdcall GetUserNameA(char* a_buffer, std::uint32_t* a_size);

// Fills a_buf with the user name. The size is copied to a local, whose address goes to GetUserNameA as the in/out length.
std::int32_t BSWin32SystemUtility::Function159f510(void* a_unused, char* a_buf, std::uint32_t a_size)
{
    std::uint32_t size = a_size;
    return GetUserNameA(a_buf, &size);
}
