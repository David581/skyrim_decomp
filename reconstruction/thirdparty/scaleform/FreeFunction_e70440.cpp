// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe70440 LineMeshArrayA_Resize
// Adapted bodies: none
#include "FreeFunction_e70440.h"

// Resizes the array, default-constructing the elements added on growth.
void LineMeshArrayA_Resize(Functione70440Array* arr, std::size_t newSize)
{
    arr->Resize(newSize);
}
