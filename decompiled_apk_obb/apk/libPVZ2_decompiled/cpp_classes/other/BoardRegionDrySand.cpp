// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardRegionDrySand | VTable: 0x23a11f8 (18 virtual slots) | type_info 0x23a1290 | sizeof: 0x28 (40 bytes)
// C++ name: BoardRegionDrySand
// Inheritance (RTTI primary bases): BoardRegionDrySand -> BoardRegion -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardRegionDrySand : public BoardRegion {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_flags; // +0x10 (BoardRegion :: long, default=0)
    float m_region; // +0x14 (BoardRegion :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})

    // vtable[0] @ 0x80dad0 (100 bytes, 25 instructions)
    // strings: ["BoardRegionDrySand"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717b0) = call_1_1;
            auto call_1_2 = BoardRegion_getRtClass_0x1464b0c();
            call_1_1->vfunc_8("BoardRegionDrySand", call_1_2, &BoardRegionDrySand_construct_0x80db34);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717b0));
        }
        return x0;
        // 0x80dad0..0x80db34: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x80db84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x80db84..0x80db8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x80df1c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x80df1c..0x80df40: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x80db8c (192 bytes, 48 instructions)
    // strings: ["lilypad"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (x2 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x2 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x2 + 0x8))) >> 1) : *(int64_t*)((char*)((x2 + 0x8)) + 0x8));
            x8 = (int64_t)((x2 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x2 + 0x8)));
            if (v1_1 == 7) {
                auto call_2_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x18) : (x8 + 1)), "lilypad", 7);
                x0 = (int64_t)(call_2_1);
                x21 = 7;
                if (((int32_t)(x0)) == 0) {
                    local_4 = (int64_t)(((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                        *(int32_t*)(x8) = 7;
                        *(int64_t*)((char*)(arg3) + 0x8) = (x8 + 0x4);
                    } else {
                        auto call_5_1 = sub_80e174(arg3, &local_4);
                        x0 = (int64_t)(call_5_1);
                    }
                }
            }
        }
        return x0;
        // 0x80db8c..0x80dc4c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x80da6c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto BoardRegionDrySand_getRtClass_0x80da6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717b0) = call_1_1;
            auto call_1_2 = BoardRegion_getRtClass_0x1464b0c();
            call_1_1->vfunc_8("BoardRegionDrySand", call_1_2, &BoardRegionDrySand_construct_0x80db34);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717b0));
        }
        return x0;
        // 0x80da6c..0x80dad0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x80db34 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto BoardRegionDrySand_construct_0x80db34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_146516c();
        *(int64_t*)(call_0_1) = &vtable_BoardRegionDrySand;
        return call_0_1;
        // 0x80db34..0x80db84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x146516c (56 bytes, 14 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_146516c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_BoardRegion;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_1;
        // 0x146516c..0x14651a4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23a11f8) ---
    //   [0] 0x80dad0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x80db84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ae3f4  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [3] 0x80df1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0x80db8c  own implementation (rendered above); introduced by BoardRegion
    //   [16] 0x80df44  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [17] 0x80df4c  inherited, implemented by BoardRegion; introduced by BoardRegion
};
