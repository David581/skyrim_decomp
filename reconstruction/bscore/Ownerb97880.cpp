// Source exposure: mixed (local binary analysis and public names).
// Code origin: Stamped as a twin of matched 0xec1710 (bscore/BSMemStorage): source copied, names replaced by placeholders.
// Origin: {"generator_family":"member-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"1254832e5ca7cdca7f6330a2018dde32919625f6149744dd0138e59a943106d8"}
// GetFileSize, member: GUESS(low) STANDIN
// 0xb97880 Ownerb97880::GetFileSize
#include "Ownerb97880.h"

Ownerb97880::Ownerb97880()
{
}

// guess: same compiled code as matched 0xec1710 apart from relocated fields; its role here is not established.
std::uint32_t Ownerb97880::GetFileSize() const
{
    return member;
}
