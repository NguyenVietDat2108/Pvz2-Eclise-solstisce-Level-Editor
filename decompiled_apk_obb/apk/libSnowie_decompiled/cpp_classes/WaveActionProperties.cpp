// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: WaveActionProperties | VTable: 0x0d0fc0 (7 virtual slots) | type_info 0x0d0d88 | sizeof: 0x58 (88 bytes)
// C++ name: WaveActionProperties
// Inheritance (RTTI primary bases): WaveActionProperties -> PropertySheetBase -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../arm64_intrinsics.h"

class WaveActionProperties : public PropertySheetBase {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>)
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>)
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>)



    // --- Complete Virtual Slot Table (7 slots of 0x0d0fc0) ---
    //   [0] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [1] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [2] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [3] 0x048f0c  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [4] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [5] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [6] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
