// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf90ca0 BSStream::Functionf90ca0
// CI hash: 0xf90ca0 ?Functionf90ca0@BSStream@@SAXMPEBUBSStreamSample@@0PEAM@Z
// Adapted bodies: none
#include "BSStream_f90ca0.h"

// Interpolates the value of two samples at a_t and stores the result in a_out.
void BSStream::Functionf90ca0(float a_t, const BSStreamSample* a_begin, const BSStreamSample* a_end, float* a_out)
{
    *a_out = NiInterpScalar::Linear(a_t, a_begin->value, a_end->value);
}
