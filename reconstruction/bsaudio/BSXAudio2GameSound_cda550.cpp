// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcda550 BSXAudio2GameSound::Functioncda550
// CI hash: 0xcda550 ?Functioncda550@BSXAudio2GameSound@@QEAAXXZ
// Adapted bodies: none
#include "BSXAudio2GameSound_cda550.h"

// Updates the source voice frequency ratio when a source voice is present.
void BSXAudio2GameSound::Functioncda550()
{
    if (sourceVoice) {
        sourceVoice->SetFrequencyRatio(GetFrequencyRatio(), 0);
    }
}
