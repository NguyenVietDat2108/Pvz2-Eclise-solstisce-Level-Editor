// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProfileCorrector | VTable: 0x23983c0 (4 virtual slots) | type_info 0x2398400
// C++ name: ProfileCorrector
// Inheritance (RTTI primary bases): ProfileCorrector -> CurrentProfileTracker
// Output group: other
// All direct bases: CurrentProfileTracker@+0x0, N4Sexy13LazySingletonI16ProfileCorrectorEE@+0x10
// Secondary vtable 0x23983f0 (offset_to_top -16, 2 slots): 0x778dc0, 0x778e18
#pragma once
#include "../../arm64_intrinsics.h"

class ProfileCorrector : public CurrentProfileTracker {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0x778f40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x778f40..0x778f44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x778da4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_10 = &vtable_Sexy_LazySingleton_ProfileCorrector;
        *(int64_t*)(&g_data_0x256fe60) = 0;
        return CurrentProfileTracker_vfunc_1_0x9d423c(this);
        // 0x778da4..0x778dc0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x778ddc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_10 = &vtable_Sexy_LazySingleton_ProfileCorrector;
        *(int64_t*)(&g_data_0x256fe60) = 0;
        CurrentProfileTracker_vfunc_1_0x9d423c(this);
        return operator_delete@plt(this);
        // 0x778ddc..0x778e18: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x778e58 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_10 = 0, local_c = 0;
        auto call_0_1 = sub_7790f4(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            local_10 = 0;
            local_c = 0;
            auto call_1_1 = sub_7794b0(x0, &local_10, &local_c);
            x0 = (int64_t)(call_1_1);
            x1 = (int64_t)(local_10);
            if (x1 != 0) {
                auto call_2_1 = sub_7791dc(x0, x1, local_c);
                x0 = (int64_t)(call_2_1);
            }
            this->u8_18 = 0;
        }
        return x0;
        // 0x778e58..0x778ecc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x778dc0 (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto ProfileCorrector_0x10_vfunc_0_0x778dc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ProfileCorrector;
        *(int64_t*)(&g_data_0x256fe60) = 0;
        return CurrentProfileTracker_vfunc_1_0x9d423c((this - 0x10));
        // 0x778dc0..0x778ddc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x778e18 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto ProfileCorrector_0x10_vfunc_1_0x778e18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ProfileCorrector;
        *(int64_t*)(&g_data_0x256fe60) = 0;
        CurrentProfileTracker_vfunc_1_0x9d423c((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x778e18..0x778e58: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7790f4 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7790f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("JoustPropagateSeasonsData") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("JoustPropagateSeasonsData");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) == 0) goto loc_7791a8;
        }
        x0 = 0;
        loc_779184: // loop header
        return x0;
        loc_7791a8:
        *(uint8_t*)((char*)(arg0) + 0x18) = 1;
        x0 = 1;
        goto loc_779184;
        // 0x7790f4..0x7791d4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7791dc (724 bytes, 181 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7791dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        sub_9ee798();
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_3_1;
            *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
            *(int64_t*)(call_3_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_3_1 + 0x80)) = 0;
            memset@plt((call_3_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
            *(int64_t*)((call_3_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
            *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
            x21 = (int64_t)(call_3_1);
        }
        sub_11beef0(x21, 84, /* sret_x8= */ &local_18);
        loc_7792bc: // loop header
        auto call_5_1 = sub_14ea3cc(&local_18);
        if (((call_5_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_6_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_6_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_12403c8(x21, arg1, ((int32_t)x19));
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_7792bc;
        }
        sub_14ea1fc(&local_18);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_20_1 = sub_9ee7a4();
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x7791dc..0x7794b0: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x7794b0 (784 bytes, 196 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7794b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 84, /* sret_x8= */ &local_18);
        x24 = 0;
        x25 = 0;
        loc_779578: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_4_5) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_12404a8(x21);
                    x22 = (int64_t)(call_14_3);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_18_2 = sub_123ec08(x22);
                    nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x25)); // 0x7796d8
                    x0 = (int64_t)(call_18_2);
                    if ((nzcv & 6u) == 2u) {
                        x24 = (int64_t)(((int32_t)x0));
                        x25 = (int64_t)(x21);
                    } else {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x24))); // 0x7796ec
                        nzcv = ((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u))))) ? arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x25)) : 0x0u; // 0x7796f0
                        x24 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x0) : ((int32_t)x24)));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_779578;
        }
        auto call_22_1 = sub_14ea1fc(&local_18);
        *(int64_t*)(arg1) = x25;
        *(int32_t*)(arg2) = ((int32_t)x24);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0x7794b0..0x7797c0: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (9 unwind)
    }

    // helper @ 0x9ee798 (12 bytes, 3 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ee798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = 1;
        return;
        // 0x9ee798..0x9ee7a4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ee7a4 (112 bytes, 28 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ee7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        x0 = (int64_t)(arg0);
        if ((((int32_t)((((int32_t)(*(uint8_t*)(0x25a4500))) | ((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9)))))) & 255) != 0) {
            loc_9ee7dc: // loop header
            return x0;
        }
        auto call_2_1 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
        auto vcall_2_2 = call_2_1->vfunc_5();
        x0 = (int64_t)(vcall_2_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 0) goto loc_9ee7dc;
        sub_d6f850();
        return sub_d6f728();
        // 0x9ee7a4..0x9ee814: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa25cf8 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cf8..0xa25cfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12403c8 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12403c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x3d0) = arg1;
        *(int32_t*)((char*)(arg0) + 0x3d8) = ((int32_t)(((int32_t)(arg2))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cf8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(arg1, ((int32_t)x20));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12403c8..0x12404a8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23983c0) ---
    //   [0] 0x778f40  own implementation (rendered above); introduced by CurrentProfileTracker
    //   [1] 0x778da4  own implementation (rendered above); introduced by CurrentProfileTracker
    //   [2] 0x778ddc  own implementation (rendered above); introduced by CurrentProfileTracker; deleting destructor (calls operator delete)
    //   [3] 0x778e58  own implementation (rendered above); introduced by CurrentProfileTracker
};
