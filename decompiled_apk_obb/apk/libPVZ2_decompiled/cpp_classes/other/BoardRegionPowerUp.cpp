// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardRegionPowerUp | VTable: 0x24d9308 (18 virtual slots) | type_info 0x24d93a0 | sizeof: 0x28 (40 bytes)
// C++ name: BoardRegionPowerUp
// Inheritance (RTTI primary bases): BoardRegionPowerUp -> BoardRegion -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardRegionPowerUp : public BoardRegion {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_flags; // +0x10 (BoardRegion :: long, default=0)
    float m_region; // +0x14 (BoardRegion :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})

    // vtable[0] @ 0x1465060 (172 bytes, 43 instructions)
    // strings: ["BoardRegion","BoardRegionPowerUp"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595b98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595b90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xb90) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("BoardRegion", call_2_2, &BoardRegion_construct_0x1464bdc);
                BoardRegion_registerClass_0x1464c34();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb90));
            }
            ((auto(*)(...))(x22))(x19, "BoardRegionPowerUp", x2, &BoardRegionPowerUp_construct_0x146510c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b98));
        }
        return x0;
        // 0x1465060..0x146510c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1465164 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1465164..0x146516c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x146659c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x146659c..0x14665c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1464fb4 (172 bytes, 43 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto BoardRegionPowerUp_getRtClass_0x1464fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595b98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595b90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xb90) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("BoardRegion", call_2_2, &BoardRegion_construct_0x1464bdc);
                BoardRegion_registerClass_0x1464c34();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb90));
            }
            ((auto(*)(...))(x22))(x19, "BoardRegionPowerUp", x2, &BoardRegionPowerUp_construct_0x146510c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b98));
        }
        return x0;
        // 0x1464fb4..0x1465060: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x146510c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto BoardRegionPowerUp_construct_0x146510c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_BoardRegionPowerUp;
        return call_0_1;
        // 0x146510c..0x1465164: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24d9308) ---
    //   [0] 0x1465060  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1465164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ae3f4  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [3] 0x146659c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1465410  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [14] 0x80df40  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [15] 0x11e12c4  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [16] 0x80df44  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [17] 0x80df4c  inherited, implemented by BoardRegion; introduced by BoardRegion
};
