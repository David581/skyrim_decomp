// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x644ad8 BGSMoviePlayer::dtor
// CI hash: 0x644ad8 ??_EBGSMoviePlayer@@WFI@EAAPEAXI@Z
// Adapted bodies: none
#include "BGSMoviePlayer_644ad8.h"

// No body of its own: the constructor emits the vtables, and the compiler then generates the
// adjustor thunk at 0x644ad8 in the sink base's vtable, which jumps to the deleting destructor.
BGSMoviePlayer::BGSMoviePlayer() {}
