//
// SPDX-FileCopyrightText: The LineageOS Project
// SPDX-License-Identifier: Apache-2.0
//

#include <codec2/hidl/1.2/ComponentStore.h>

// RefBase is inherited virtually and so sits at the end of the object, where
// any growth moves mRefs past the allocation the QTI c2 blobs make with this
// size baked in. extract-files.py patches that allocation to 288 bytes, so
// the object must not outgrow it; a smaller object (272 bytes on MistOS)
// still fits. Repatch the MOVZ immediate in extract-files.py if this fails.
static_assert(
        sizeof(android::hardware::media::c2::V1_2::utils::ComponentStore) <= 288,
        "sizeof(ComponentStore) exceeds the patched allocation; repatch the QTI c2 service blobs");
