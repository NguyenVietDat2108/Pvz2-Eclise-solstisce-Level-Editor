// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialWaitForBeeTargetAction | VTable: 0x242d7b0 (5 virtual slots) | type_info 0x242d7e0
// C++ name: TutorialWaitForBeeTargetAction
// Inheritance (RTTI primary bases): TutorialWaitForBeeTargetAction -> TutorialMessageSubscriptionAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialWaitForBeeTargetAction : public TutorialMessageSubscriptionAction {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_18; // +0x18
    int32_t i32_1c; // +0x1c
    float f32_20; // +0x20
    float f32_24; // +0x24
    uint8_t u8_28; // +0x28

    // vtable[1] @ 0xd5bc64 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TutorialMessageSubscriptionAction_vfunc_0_0xd29728(this);
        return operator_delete@plt(this);
        // 0xd5bc64..0xd5bc88: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd5b9ac (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_70e0ec(this);
        auto call_0_2 = sub_711270();
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf0))) == ((int32_t)(this->i32_1c))) {
                auto vcall_2_1 = this->vfunc_4() /* TutorialMessageSubscriptionAction::vfunc_4 */;
                this->i32_8 = 2;
                x0 = (int64_t)(vcall_2_1);
                goto loc_d5baf8;
            }
        }
        this->u8_18 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GrowingPlantSlot);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd5bb28);
        local_30 = (int64_t)(g_data_0xd5bc88);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x70d494, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_GrowthState);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd5bb58);
        local_30 = (int64_t)(g_data_0xd5bce4);
        auto call_3_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x119fd60, &local_8);
        x0 = (int64_t)(call_3_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_24 = (((TimeMgr*)(x20))->m_curTime + this->f32_20);
        loc_d5baf8:
        return x0;
        // 0xd5b9ac..0xd5bb28: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd5bbd8 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_24); // 0xd5bc2c
        if (((TimeMgr*)(x20))->m_curTime > this->f32_24) {
            if (((int32_t)(this->u8_28)) != 0) {
                auto call_4_1 = sub_70e0ec();
                return sub_13abe30((call_4_1 + 600));
            }
        }
        return x0;
        // 0xd5bbd8..0xd5bc64: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70d494 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70d494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x70d494..0x70d498: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711270 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x0 != 0) {
            return sub_10d8260();
        }
        return x0;
        // 0x711270..0x711280: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e8114 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 4);
        // 0x8e8114..0x8e8124: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e81c4 (244 bytes, 61 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e81c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        sub_1182db0(call_0_1, ((int32_t)(*(int32_t*)(arg0))), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = sub_c6ccd0(x19);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_4_2);
        return x19;
        // 0x8e81c4..0x8e82b8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x8e8328 (248 bytes, 62 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_13abebc(*(int32_t*)(arg0));
        auto call_0_2 = sub_8e81c4(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(call_0_2);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a0104(x8);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x11c));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            s8 = (float)(((float)((int32_t)x8)));
            if ((((int32_t)x20) & 1) == 0) goto loc_8e83a0;
            goto loc_8e83f0;
        }
        s8 = (float)(*(float*)((char*)(x0) + 0x74));
        if ((((int32_t)x20) & 1) == 0) {
            loc_8e83a0:
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_8_1 = sub_111b214(x20);
            x0 = (int64_t)(call_8_1);
            s8 = (float)((s8 - ((float)((int64_t)((call_8_1 - *(int64_t*)((char*)(arg0) + 0x8)))))));
        }
        loc_8e83f0:
        return d8;
        // 0x8e8328..0x8e8420: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd5bb28 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5bb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_4();
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        return vcall_0_1;
        // 0xd5bb28..0xd5bb58: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd5bb58 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5bb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == ((int32_t)(x20))) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_119fd68();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
            }
            auto call_3_1 = sub_11a222c(x0, ((int32_t)x20));
            nzcv = arm64_fcmp_nzcv(call_3_1, 0.0f); // 0xd5bba4
            x0 = (int64_t)(call_3_1);
            if (x0 <= 0.0f) {
                *(uint8_t*)((char*)(arg0) + 0x28) = 1;
            }
        }
        return x0;
        // 0xd5bb58..0xd5bbd8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd5bc88 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5bc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd5bc88..0xd5bca4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5bce4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5bce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xd5bce4..0xd5bd00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d8260 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x120);
        // 0x10d8260..0x10d8268: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119fd60 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x119fd60..0x119fd64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a222c (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a222c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x19 = (int64_t)(*(int64_t*)(prev_x8_1));
            if (!cond_1) {
                loc_11a224c: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x10))) != ((int32_t)x1)) {
                    x19 = (int64_t)((x19 + 40));
                    if (x8 != x19) goto loc_11a224c;
                    goto loc_11a2288;
                }
                if (x19 != 0) {
                    auto call_6_1 = sub_8e8114(x19);
                    x0 = (int64_t)(call_6_1);
                    if (((x0) & 1) != 0) {
                        return sub_8e8328(x19);
                    }
                }
            }
        }
        loc_11a2288:
        return 0.0f;
        // 0x11a222c..0x11a2298: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x13abe30 (64 bytes, 16 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abe30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            auto vcall_1_1 = ((RtObject*)((x20 + 0x8)))->vfunc_4();
            *(int32_t*)((char*)((x20 + 0x8)) + 0x8) = 2;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x13abe30..0x13abe70: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13abebc (252 bytes, 63 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_1246048(call_0_1, g_data_0x2593230);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1246048(call_1_1, g_data_0x2593290);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_1246048(call_2_1, g_data_0x25932d0);
                if (((call_2_2) & 1) == 0) goto loc_13abf48;
            }
            x19 = 0;
            goto loc_13abf24;
        }
        x19 = 1;
        loc_13abf24: // loop header
        return ((int32_t)x19);
        loc_13abf48:
        auto call_7_1 = sub_1182b6c();
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_7_2 = sub_1175f18(call_7_1, sp);
        x19 = (int64_t)((((int32_t)(call_7_2)) != ((int32_t)x19)));
        if (((local_0) & 1) == 0) goto loc_13abf24;
        operator_delete@plt(local_10);
        goto loc_13abf24;
        // 0x13abebc..0x13abfb8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242d7b0) ---
    //   [0] 0xd29728  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
    //   [1] 0xd5bc64  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction; deleting destructor (calls operator delete)
    //   [2] 0xd5b9ac  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [3] 0xd5bbd8  own implementation (rendered above); introduced by TutorialMessageSubscriptionAction
    //   [4] 0xd29804  inherited, implemented by TutorialMessageSubscriptionAction; introduced by TutorialMessageSubscriptionAction
};
