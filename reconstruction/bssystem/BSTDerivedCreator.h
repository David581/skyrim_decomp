// Source exposure: mixed (the listing of the pinned image; the creator template from the sibling declarations).
// Code origin: the creator template adapted from the sibling, as in matched 0x7db450 (reconstruction/bssystem/BSTDerivedCreator_7db450.h holds an identical copy)
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// IBSTCreator, BSTDerivedCreator, BSTDerivedCreator::Create, BSTDerivedCreator::Destroy: SIBLING(fo4-private@1b765c70, author-permission)
// Adapted bodies: BSTDerivedCreator::Create, BSTDerivedCreator::Destroy from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission)
#pragma once

template <class T>
struct IBSTCreator
{
    virtual ~IBSTCreator() {}
    virtual T* Create() const = 0;
    virtual void Destroy(const T* apObject) const = 0;
};

template <class T, class I>
struct BSTDerivedCreator : public IBSTCreator<I>
{
    virtual I* Create() const { return new T; }
    virtual void Destroy(const I* apObject) const { delete apObject; }
};
