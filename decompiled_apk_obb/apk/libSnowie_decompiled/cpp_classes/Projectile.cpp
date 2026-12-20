// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: Projectile | VTable: 0x0d2b30 (36 virtual slots) | type_info 0x0d2af0
// C++ name: Projectile
// Inheritance (RTTI primary bases): Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
#pragma once
#include "../arm64_intrinsics.h"

class Projectile : public ModularRealObject {
public:
    // vtable[35] @ 0x0b1adc (48 bytes, 12 instructions)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x14d8b08);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(this, 0);
        return vcall_0_2;
        // 0xb1adc..0xb1b0c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (36 slots of 0x0d2b30) ---
    //   [0] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [1] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [2] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [3] 0x048f0c  inherited, implemented by GameObject; introduced by GameObject
    //   [4] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [5] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [6] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [7] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x048f14  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x048f18  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x048f1c  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x048f20  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x048f24  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x04b964  inherited, implemented by RealObject; introduced by RealObject
    //   [14] 0x04b968  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x04b96c  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0x04b970  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x04b974  inherited, implemented by RealObject; introduced by RealObject
    //   [18] 0x04b978  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x04b97c  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x04b980  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x04b984  inherited, implemented by RealObject; introduced by RealObject
    //   [22] 0x04b988  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x04b98c  inherited, implemented by RealObject; introduced by RealObject
    //   [24] 0x04b990  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x04b994  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x04b998  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x04b99c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x04b9a0  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x04b9a4  inherited, implemented by RealObject; introduced by RealObject
    //   [30] 0x04b9a8  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x04b9ac  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x04b9b0  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x04b9b4  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x04b9b8  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x0b1adc  own implementation (rendered above); introduced by Projectile
};
