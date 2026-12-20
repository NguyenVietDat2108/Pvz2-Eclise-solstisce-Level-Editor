// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieLaneChangingSubsystem | VTable: 0x24321f0 (15 virtual slots) | type_info 0x2432270
// C++ name: ZombieLaneChangingSubsystem
// Inheritance (RTTI primary bases): ZombieLaneChangingSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieLaneChangingSubsystem : public GameSubSystem {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xda05a8 (104 bytes, 26 instructions)
    // strings: ["ZombieLaneChangingSubsystem"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585400));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585400) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieLaneChangingSubsystem", call_1_2, g_data_0xda0610);
            sub_da0668();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585400));
        }
        return x0;
        // 0xda05a8..0xda0610: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xda07c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xda07c8..0xda07d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xda21a8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieLaneChangingSubsystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 40));
                    x20 = (int64_t)((x20 - 40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_da2200;
            }
            x0 = (int64_t)(x21);
            loc_da2200:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xda21a8..0xda221c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xda221c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieLaneChangingSubsystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 40));
                    x20 = (int64_t)((x20 - 40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_da2274;
            }
            x0 = (int64_t)(x21);
            loc_da2274:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xda221c..0xda2298: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xda0fa4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xda0fa4..0xda0fa8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xda0fa0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xda0fa0..0xda0fa4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xda1954 (624 bytes, 156 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_10);
        if (x0->ptr_18 != x0->ptr_10) {
            x21 = (int64_t)(g_data_0xda053c);
            x27 = (int64_t)(&vtable_TimeMgr);
            x28 = 2;
            loc_da19ac: // loop header
            auto call_2_1 = sub_da1bc4(x0, x20);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) == 0) goto loc_da1a84;
                x23 = (int64_t)((x20 + 40));
                x24 = (int64_t)(this->ptr_18);
                if (x23 != x24) {
                    x23 = (int64_t)(x20);
                    do {
                        auto call_6_1 = sub_14d91c8(x23, (x23 + 40));
                        *(__int128*)((char*)(x23) + 0x8) = *(__int128*)((char*)(x23) + 0x30);
                        *(__int128*)((char*)(x23) + 0x18) = *(__int128*)((char*)(x23) + 0x40);
                        bool cond_6 = ((x23 + 80) != x24);
                        x0 = (int64_t)(call_6_1);
                        x22 = (int64_t)((x23 + 40));
                        x23 = (int64_t)((x23 + 40));
                    } while (cond_6);
                    x23 = (int64_t)(this->ptr_18);
                    if (x23 != x22) goto loc_da1a18;
                    goto loc_da1a2c;
                }
                x22 = (int64_t)(x20);
                loc_da1a18: // loop header
                auto call_10_1 = RtWeakPtr_Reset_0x14d9154((x23 - 40));
                x0 = (int64_t)(call_10_1);
                x23 = (int64_t)((x23 - 40));
                if (x22 != x23) goto loc_da1a18;
                loc_da1a2c:
                this->ptr_18 = x22;
                if (x22 != x20) goto loc_da19ac;
                goto loc_da1b78;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if (x22 == 0) {
                auto call_14_1 = operator_new@plt(104);
                auto call_14_2 = memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x26) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = x27;
                x0 = (int64_t)(call_14_2);
                x22 = (int64_t)(call_14_1);
            }
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x22) + 0x28) + *(float*)((char*)(x20) + 0x10)), *(float*)((char*)(x20) + 0x14)); // 0xda1a70
            *(float*)((char*)(x20) + 0x10) = (*(float*)((char*)(x22) + 0x28) + *(float*)((char*)(x20) + 0x10));
            if ((*(float*)((char*)(x22) + 0x28) + *(float*)((char*)(x20) + 0x10)) >= *(float*)((char*)(x20) + 0x14)) {
                *(int32_t*)((char*)(x20) + 0x24) = ((int32_t)x28);
            }
            loc_da1b68:
            x20 = (int64_t)((x20 + 40));
            if (this->ptr_18 != x20) goto loc_da19ac;
        }
        loc_da1b78:
        return x0;
        loc_da1a84:
        auto call_17_1 = sub_da1cfc(this, x20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x10), *(float*)((char*)(x20) + 0x14)); // 0xda1a94
        x0 = (int64_t)(call_17_1);
        if (*(float*)((char*)(x20) + 0x10) >= *(float*)((char*)(x20) + 0x14)) {
            x23 = (int64_t)(call_18_1);
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_22_2 = x22->vfunc_3(x21);
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_22_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1));
            x24 = (int64_t)(*(int64_t*)(vcall_22_2));
            x28 = (int64_t)(*(int64_t*)((char*)(vcall_22_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_23_1 = x24->vfunc_5(x23);
                    x0 = (int64_t)(vcall_23_1);
                    x24 = (int64_t)((x24 + 48));
                } while (x28 != x24);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            x28 = 2;
            if ((((int32_t)x8) - 1) == 0) {
                auto call_26_1 = sub_96c98c(x22);
                x0 = (int64_t)(call_26_1);
            }
            auto call_27_1 = sub_da1f00(x0, x20);
            x0 = (int64_t)(call_27_1);
        }
        goto loc_da1b68;
        // 0xda1954..0xda1bc4: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xda0668 (352 bytes, 88 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da0668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieLaneChangingSubsystem") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieLaneChangingSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0xda07d0, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("ZombieLaneChangingRecord") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("ZombieLaneChangingRecord");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0xda0a3c, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xda0668..0xda07c8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xda1bc4 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto sub_da1bc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_10_2 = sub_c3e204(x20);
                x0 = (int64_t)(call_10_2);
                if (((x0) & 1) == 0) goto loc_da1cb4;
            }
        }
        *(int32_t*)((char*)(arg1) + 0x24) = 2;
        loc_da1cb4:
        return x0;
        // 0xda1bc4..0xda1cfc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xda1cfc (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto sub_da1cfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c40cb8(x20);
        x22 = (int64_t)(call_4_2);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x22) + 0x50)))) != 0) {
            x22->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x50)) = 0;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(x22) + 0x38));
        if (x21 == 0) {
            auto call_7_1 = operator_new@plt(104);
            memset@plt(call_7_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_7_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg1) + 0x14)), 0.001f); // 0xda1e20
        float fv8_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * 76))) + 222))))));
        float fv8_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * 76))) + 222))))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + (s8 * *(float*)((char*)(x21) + 0x28)));
        x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        s0 = (float)(*(float*)((char*)(arg1) + 0x14));
        s1 = (float)((*(float*)((char*)(arg1) + 0x10) + (s8 * *(float*)((char*)(x21) + 0x28))));
        s8 = (float)(fv8_1);
        s9 = (float)(fv8_2);
        if (fabsf(s0) < 0.001f) {
            loc_da1e34: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_da1e80;
            }
            d8 = (double)(d9);
            goto loc_da1e80;
        }
        nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0xda1e5c
        s0 = (float)((s1 / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xda1e68
            if (s0 >= 1.0f) goto loc_da1e34;
            auto call_14_1 = sub_7ca638();
            s8 = (float)((((s9 - s8) * call_14_1) + s8));
        }
        loc_da1e80:
        *(float*)(&local_c) = s8;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
        auto vcall_15_1 = x20->vfunc_13(&local_8);
        x0 = (int64_t)(vcall_15_1);
        return x0;
        // 0xda1cfc..0xda1ef0: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xda1f00 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da1f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c4bbb4(x20, 0);
        *(int32_t*)((char*)(arg1) + 0x24) = 1;
        *(int32_t*)((char*)(arg1) + 0x10) = 0;
        *(int32_t*)((char*)(arg1) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xda1f00..0xda1fd4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24321f0) ---
    //   [0] 0xda05a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xda07c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xda21a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xda221c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xda0fa4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xda0fa0  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xda1954  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
