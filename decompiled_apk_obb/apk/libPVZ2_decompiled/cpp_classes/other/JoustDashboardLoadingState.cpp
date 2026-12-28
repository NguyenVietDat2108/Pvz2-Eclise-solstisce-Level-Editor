// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustDashboardLoadingState | VTable: 0x2437880 (14 virtual slots) | type_info 0x24378f0 | sizeof: 0x20 (32 bytes)
// C++ name: JoustDashboardLoadingState
// Inheritance (RTTI primary bases): JoustDashboardLoadingState -> PVZGameState -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustDashboardLoadingState : public PVZGameState {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    int32_t i32_10; // +0x10
    uint8_t u8_14; // +0x14
    uint8_t u8_15; // +0x15
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xde13ac (104 bytes, 26 instructions)
    // strings: ["JoustDashboardLoadingState"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585aa0) = call_1_1;
            auto call_1_2 = PVZGameState_getRtClass_0x11e1300();
            call_1_1->vfunc_8("JoustDashboardLoadingState", call_1_2, &JoustDashboardLoadingState_construct_0xde1414);
            JoustDashboardLoadingState_registerClass_0xde1470();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        }
        return x0;
        // 0xde13ac..0xde1414: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xde1550 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xde1550..0xde1558: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xde26a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xde26a8..0xde26cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xde16e8 (308 bytes, 77 instructions)
    // strings: ["D^"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xde181c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x749760, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xde1834);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x132be48, &local_8);
        sub_12c62fc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8), 0);
        auto call_0_4 = sub_ce7458();
        x21 = 0x2593760;
        if (((call_0_4) & 1) == 0) {
            sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9b8));
        }
        this->i32_8 = 0;
        auto vcall_2_1 = this->vfunc_13(0, 1) /* JoustDashboardLoadingState::vfunc_13 */;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xde16e8..0xde181c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xde18a0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_13(this->i32_8, 2) /* JoustDashboardLoadingState::vfunc_13 */;
        // 0xde18a0..0xde18b4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0xde2674 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xde2674..0xde2690: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xde18b4 (2420 bytes, 605 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c = 0, local_c0 = 0, local_f0 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf6b08
                case 0: goto loc_de18fc;
                case 1: goto loc_de1a24;
                case 2: goto loc_de19dc;
                case 3: goto loc_de1a00;
                case 4: goto loc_de19b4;
                case 5: goto loc_de1a7c;
                case 6: goto loc_de1af0;
                default: goto loc_de1f7c;
            }
            loc_de18fc:
            if (((int32_t)x2) != 2) {
                if (((int32_t)x2) != 1) goto loc_de1f7c;
                auto call_4_1 = sub_ce7458();
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) == 0) goto loc_de1f7c;
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256e688));
                if (x20 == 0) {
                    auto call_6_1 = operator_new@plt(192);
                    sub_a89d00(call_6_1);
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x688));
                }
                sub_a89ce8();
                auto v7_2 = &vtable_std_function_func_JoustDashboardLoadingState_HandleStateMachine_DashboardLoadingSubState_DashboardLoadingSubState_StateAction_0_std_allocator_JoustDashboardLoadingState_HandleStateMachine_DashboardLoadingSubState_DashboardLoadingSubState_StateAction_0_void;
                local_90 = (int64_t)(&local_70);
                auto v7_3 = &vtable_std_function_func_JoustDashboardLoadingState_HandleStateMachine_DashboardLoadingSubState_DashboardLoadingSubState_StateAction_1_std_allocator_JoustDashboardLoadingState_HandleStateMachine_DashboardLoadingSubState_DashboardLoadingSubState_StateAction_1_void;
                local_60 = (int64_t)(&local_40);
                local_70 = (int64_t)((v7_2 + 16));
                local_a0 = (int64_t)((v7_2 + 16));
                local_a8 = (int64_t)(this);
                local_40 = (int64_t)((v7_3 + 16));
                local_c0 = (int64_t)(&local_a0);
                sub_a8de24(x20, &local_a0);
                x0 = (int64_t)(local_f0);
                if (((char*)(&local_a0) + 48) == x0) goto loc_de1efc;
                if (x0 == 0) goto loc_de1f08;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_de1f04;
            }
            auto call_35_1 = sub_ce7458();
            x0 = (int64_t)(call_35_1);
            if (((x0) & 1) == 0) {
                x1 = (int64_t)(this->i32_8);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 1;
                auto vcall_38_1 = this->vfunc_13(1, 1) /* JoustDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_38_1);
            }
        }
        loc_de1f7c: // loop header
        return x0;
        loc_de19b4:
        x8 = (int64_t)((((int32_t)x2) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf6b24) + (x8 << 2)) + g_data_0x1bf6b24)))))) { // jump table @ 0x1bf6b24
                case 0: goto loc_de19d4;
                case 1: goto loc_de1d40;
                case 2: goto loc_de1f7c;
                case 3: goto loc_de1cd8;
                case 4: goto loc_de1d58;
                default: goto loc_de1f7c;
            }
            loc_de19d4:
            auto call_12_1 = sub_de22c4();
            x0 = (int64_t)(call_12_1);
        }
        goto loc_de1f7c;
        loc_de19dc:
        if (((int32_t)x2) != 5) {
            if (((int32_t)x2) != 4) {
                if (((int32_t)x2) != 1) goto loc_de1f7c;
                sub_74d954();
                auto call_16_2 = sub_7540a8();
                x0 = (int64_t)(call_16_2);
                goto loc_de1f7c;
            }
            x8 = (int64_t)(this->i32_10);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 4)))) >= (uint64_t)(5)) goto loc_de1e00;
            sub_74d9cc();
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 4;
            auto vcall_43_1 = this->vfunc_13(4, 1) /* JoustDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_43_1);
            goto loc_de1f7c;
        }
        sub_74d954();
        auto call_44_2 = sub_7540a8();
        x0 = (int64_t)(call_44_2);
        goto loc_de1f7c;
        loc_de1a00:
        if (((int32_t)x2) != 5) {
            if (((int32_t)x2) != 4) {
                if (((int32_t)x2) != 1) goto loc_de1f7c;
                sub_74d954();
                auto call_20_2 = sub_754428();
                x0 = (int64_t)(call_20_2);
                goto loc_de1f7c;
            }
            x8 = (int64_t)(this->i32_10);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 4)))) >= (uint64_t)(5)) goto loc_de1e4c;
            sub_74d9cc();
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 1;
            auto vcall_48_1 = this->vfunc_13(1, 1) /* JoustDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_48_1);
            goto loc_de1f7c;
        }
        sub_74d954();
        auto call_49_2 = sub_754428();
        x0 = (int64_t)(call_49_2);
        goto loc_de1f7c;
        loc_de1a24:
        if (((int32_t)x2) == 1) {
            auto call_22_1 = sub_74d974(0);
            if (((call_22_1) & 1) != 0) {
                x1 = (int64_t)(this->i32_8);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 2;
                auto vcall_25_1 = this->vfunc_13(2, 1) /* JoustDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_25_1);
                goto loc_de1f7c;
            }
            auto call_55_1 = sub_74d974(1);
            x1 = (int64_t)(this->i32_8);
            if (((call_55_1) & 1) != 0) {
                if ((nzcv & 4u) == 0u) {
                    this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 3;
                auto vcall_58_1 = this->vfunc_13(3, 1) /* JoustDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_58_1);
                goto loc_de1f7c;
            }
            if ((nzcv & 4u) == 0u) {
                this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 4;
            auto vcall_72_1 = this->vfunc_13(4, 1) /* JoustDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_72_1);
        }
        goto loc_de1f7c;
        loc_de1a7c:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) != 1) goto loc_de1f7c;
            this->u8_14 = 1;
            sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            auto v28_2 = &vtable_std_function_func_JoustDashboardLoadingState_HandleStateMachine_DashboardLoadingSubState_DashboardLoadingSubState_StateAction_2_std_allocator_JoustDashboardLoadingState_HandleStateMachine_DashboardLoadingSubState_DashboardLoadingSubState_StateAction_2_void_int;
            local_10 = (int64_t)((v28_2 + 16));
            auto call_28_3 = sub_756070(&local_10, 1);
            this->ptr_18 = call_28_3;
            x0 = (int64_t)(local_30);
            if (&local_10 == x0) goto loc_de1f70;
            loc_de1adc: // loop header
            if (x0 == 0) goto loc_de1f7c;
            auto vcall_30_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_30_1);
            goto loc_de1f7c;
        }
        auto call_39_1 = sub_60ae84(this->ptr_18);
        x0 = (int64_t)(call_39_1);
        goto loc_de1f7c;
        loc_de1af0:
        if (((int32_t)x2) != 5) {
            if (((int32_t)x2) != 4) {
                if (((int32_t)x2) != 1) goto loc_de1f7c;
                auto call_34_1 = sub_de24f0();
                x0 = (int64_t)(call_34_1);
                goto loc_de1f7c;
            }
            x8 = (int64_t)(this->i32_10);
            if (((int32_t)(x8)) != 2) goto loc_de1d60;
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 4;
            auto vcall_53_1 = this->vfunc_13(4, 1) /* JoustDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_53_1);
            goto loc_de1f7c;
        }
        auto call_54_1 = sub_de24f0();
        x0 = (int64_t)(call_54_1);
        goto loc_de1f7c;
        loc_de1cd8:
        x8 = (int64_t)(this->i32_10);
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 6)))) >= (uint64_t)(2)) {
            if (((int32_t)x8) == 2) goto loc_de1fa4;
            if (((int32_t)x8) != 8) goto loc_de1fb0;
            sub_74ed1c();
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 5;
            auto vcall_64_1 = this->vfunc_13(5, 1) /* JoustDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_64_1);
            goto loc_de1f7c;
        }
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        auto call_73_2 = sub_cac7e4(*(int64_t*)(0x2574520), 0, 0);
        x0 = (int64_t)(call_73_2);
        goto loc_de1f7c;
        loc_de1d40:
        if (((int32_t)(this->u8_15)) != 0) {
            this->u8_15 = 0;
            auto call_66_1 = sub_de23d4(this);
            x0 = (int64_t)(call_66_1);
        }
        goto loc_de1f7c;
        loc_de1d58:
        auto call_67_1 = sub_de22c4();
        x0 = (int64_t)(call_67_1);
        goto loc_de1f7c;
        loc_de1d60:
        x19 = (int64_t)(this->i32_c);
        if ((uint64_t)(((int32_t)((((int32_t)x8) - 4)))) < (uint64_t)(5)) {
            sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            auto call_69_2 = sub_756018(1, ((int32_t)x19));
            x0 = (int64_t)(call_69_2);
            goto loc_de1f7c;
        }
        if (((int32_t)x8) != 3) goto loc_de1f7c;
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        auto call_113_2 = sub_756018(2, ((int32_t)x19));
        x0 = (int64_t)(call_113_2);
        goto loc_de1f7c;
        loc_de1e00:
        if (((int32_t)x8) == 2) {
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 3;
            auto vcall_77_1 = this->vfunc_13(3, 1) /* JoustDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_77_1);
            goto loc_de1f7c;
        }
        if (((int32_t)x8) != 3) goto loc_de1f7c;
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        auto call_109_2 = sub_756018(2, ((int32_t)(this->i32_c)));
        x0 = (int64_t)(call_109_2);
        goto loc_de1f7c;
        loc_de1e4c:
        if (((int32_t)x8) == 2) {
            local_a0 = 0;
            local_a8 = 0;
            sub_74d0e8(&local_a0, &local_c, sp);
            sub_74d9cc();
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* JoustDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 1;
            auto vcall_81_1 = this->vfunc_13(1, 1) /* JoustDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_81_1);
            if (this != 0) {
                if (x20 == this) goto loc_de209c;
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x18));
                    }
                    x22 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x30));
                    }
                    x20 = (int64_t)(x22);
                } while (this != x20);
                x0 = (int64_t)(local_a0);
                goto loc_de20a0;
            }
            goto loc_de1f7c;
        }
        if (((int32_t)x8) != 3) goto loc_de1f7c;
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        auto call_111_2 = sub_756018(2, ((int32_t)(this->i32_c)));
        x0 = (int64_t)(call_111_2);
        goto loc_de1f7c;
        loc_de1efc:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_de1f04:
        ((auto(*)(...))(x8))(x0);
        loc_de1f08:
        x0 = (int64_t)(local_c0);
        if (&local_a0 != x0) {
            if (x0 == 0) goto loc_de1f34;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_de1f30;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_de1f30:
        ((auto(*)(...))(x8))(x0);
        loc_de1f34:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_de1f60;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_de1f5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_de1f5c:
        ((auto(*)(...))(x8))(x0);
        loc_de1f60:
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) goto loc_de1adc;
        loc_de1f70:
        auto vcall_102_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_102_1);
        goto loc_de1f7c;
        loc_de1fa4:
        this->u8_15 = 1;
        goto loc_de1f7c;
        loc_de1fb0:
        x19 = (int64_t)(this->i32_c);
        if ((uint64_t)(((int32_t)((((int32_t)x8) - 4)))) < (uint64_t)(2)) {
            sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            auto call_107_2 = sub_756018(1, ((int32_t)x19));
            x0 = (int64_t)(call_107_2);
            goto loc_de1f7c;
        }
        if (((int32_t)x8) != 3) goto loc_de1f7c;
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        auto call_115_2 = sub_756018(2, ((int32_t)x19));
        x0 = (int64_t)(call_115_2);
        goto loc_de1f7c;
        loc_de209c:
        x0 = (int64_t)(this);
        loc_de20a0:
        auto call_117_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_117_1);
        goto loc_de1f7c;
        // 0xde18b4..0xde2228: 605 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 154 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60a614 (368 bytes, 92 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(uint8_t*)((char*)(arg0) + 0x114) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(uint16_t*)((char*)(arg0) + 0x15c) = 0;
        *(double*)((char*)(arg0) + 0x150) = simd_splat_imm(0xffffffff);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x158) = -1;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustAvatarSelectionScreen;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x60a784);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x749760, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x60a81c);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x132be48, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x60a614..0x60a784: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60a784 (152 bytes, 38 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        auto call_0_1 = sub_81ce20(arg0, 1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(arg1)))) == 1) {
            if ((uint64_t)(((int32_t)((((int32_t)x20) - 4)))) < (uint64_t)(5)) {
                loc_60a7c8: // loop header
                return sub_756018();
            }
            if (((int32_t)x20) != 2) {
                if (((int32_t)x20) != 3) {
                    loc_60a80c:
                    return x0;
                }
                sub_ce4da0();
                sub_12c7110();
                goto loc_60a7c8;
            }
            sub_ce4da0();
            auto call_7_2 = sub_12c7110();
            *(uint8_t*)((char*)(arg0) + 0x15d) = 1;
            x0 = (int64_t)(call_7_2);
        }
        goto loc_60a80c;
        // 0x60a784..0x60a81c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x60a81c (368 bytes, 92 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        auto call_0_1 = sub_81ce20(arg0, 1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(arg1)))) == 1) {
            if (((int32_t)x20) != 1) {
                if (((int32_t)x20) != 0) goto loc_60a900;
                local_50 = 0;
                local_20 = 0;
                sub_7539ac(&local_30, sp);
                x0 = (int64_t)(local_20);
                if (sp == x0) goto loc_60a8c8;
                if (x0 == 0) goto loc_60a8d4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_60a8d0;
            }
            sub_74f1b8(*(int32_t*)((char*)(arg0) + 0x110));
            sub_1458b08();
            arg0->vfunc_44(0);
            auto call_6_4 = sub_81c54c(arg0);
            x0 = (int64_t)(call_6_4);
        }
        loc_60a900:
        return x0;
        loc_60a8c8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60a8d0:
        ((auto(*)(...))(x8))(x0);
        loc_60a8d4:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_60a900;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60a8fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60a8fc:
        auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_13_1);
        goto loc_60a900;
        // 0x60a81c..0x60a98c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x60ac4c (216 bytes, 54 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60ac4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x21 = 0;
        *(uint8_t*)((char*)(arg0) + 0x114) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4)));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(int32_t*)(arg1)));
        auto call_0_1 = sub_74f188(arg0);
        x9 = (int64_t)(*(int64_t*)(call_0_1));
        x11 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x8) - *(int64_t*)(call_0_1)));
        x21 = (int64_t)(*(int32_t*)(arg1));
        if ((*(int64_t*)((char*)(call_0_1) + 0x8) - x9) == 0) {
            loc_60ac84: // loop header
            x8 = 0;
        } else {
            x8 = 0;
            x10 = (int64_t)((((int32_t)x21) + 1));
            x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
            x12 = 48;
            do {
                x13 = (int64_t)(*(int64_t*)((char*)((x9 + (x8 * x12))) + 0x18));
                x15 = (int64_t)((*(int64_t*)((char*)((x9 + (x8 * x12))) + 0x20) - *(int64_t*)((char*)((x9 + (x8 * x12))) + 0x18)));
                if ((*(int64_t*)((char*)((x9 + (x8 * x12))) + 0x20) - x13) != 0) {
                    x14 = 0;
                    x15 = (int64_t)(((int64_t)(x15) >> 2));
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x13) + (x14 << 2)))) == ((int32_t)x10)) goto loc_60ace8;
                        x14 = (int64_t)((x14 + 1));
                    } while ((uint64_t)(x15) > (uint64_t)(x14));
                }
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x11) > (uint64_t)(x8));
            goto loc_60ac84;
        }
        loc_60ace8:
        *(int32_t*)((char*)(arg0) + 0x150) = ((int32_t)x8);
        auto call_9_1 = sub_74f188();
        auto v9_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_9_1) + 0x8) - *(int64_t*)(call_9_1))) >> 4))) * 0xaaaaaaab);
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(v9_2));
        *(int32_t*)((char*)(arg0) + 0x158) = ((int32_t)(*(int32_t*)(arg1)));
        return call_9_1;
        // 0x60ac4c..0x60ad24: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x60adb4 (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60adb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 288));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_60ae08;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_60ae24;
        }
        local_20 = 0;
        loc_60ae24:
        sub_60c26c(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_60ae5c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60ae58;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60ae58:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_60ae5c:
        return x0;
        loc_60ae08:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_60ae24;
        // 0x60adb4..0x60ae84: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x60ae84 (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60ae84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1458b08(arg0);
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0x60ae84..0x60aebc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x60c250 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x60c250..0x60c26c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x60c26c (360 bytes, 90 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_60c2f8;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_60c3a4;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_60c3a4:
        return x0;
        loc_60c2f8:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_60c3a4;
        // 0x60c26c..0x60c3d4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x65d620 (92 bytes, 23 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustNetworkIssue + 840)), 1, (&vtable_AdaptorJoustNetworkIssue + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)(arg0) = &vtable_AdaptorJoustNetworkIssue;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(((int32_t)(arg2))));
        return call_0_1;
        // 0x65d620..0x65d67c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x716e80..0x716f98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x749760 (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749760..0x749764: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74d0e8 (1348 bytes, 337 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x27 = (int64_t)(__tp_idr_el0());
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        }
        auto v2_1 = ((*(int64_t*)((char*)(x8) + 0x1d8) == *(int64_t*)((char*)(x8) + 0x1d0)) ? 0 : *(int64_t*)((char*)(x8) + 0x1d0));
        *(int64_t*)(arg2) = v2_1;
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        }
        auto call_4_1 = sub_715bf0();
        auto v4_2 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c8))) < ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x38)))) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x1c8))) : ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x38))));
        *(int32_t*)(arg1) = ((int32_t)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c8))) > 1) ? ((int32_t)(v4_2)) : (0 + 1))));
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        if (x8 == 0) {
            operator_new@plt(584);
            auto call_5_2 = sub_8db6ac();
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        }
        *(uint8_t*)((char*)(x8) + 0x1a8) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        if (x8 != 0) {
            local_58 = (int64_t)(&vtable_GeneralAwardSet);
            local_60 = 0;
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            GeneralAwardSet_vfunc_2_0x7f02c8(&local_58, *(int32_t*)((char*)(x8) + 0x20), (x8 + 40), (((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)((char*)(x8) + 0x58)))), &local_38);
            x26 = (int64_t)(&vtable_GeneralAwardSet);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            x8 = (int64_t)(*(int64_t*)(arg2));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) == 23) {
                x9 = (int64_t)((x8 + 0x28));
                x21 = (int64_t)(*(int64_t*)(0x2513070));
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                    x22 = (int64_t)((x9 + 1));
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
                }
                auto call_13_1 = sub_74d6ec();
                auto vcall_13_2 = x21->vfunc_3(0xa25d2c);
                *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1)));
                int64_t prev_x8_13 = x8;
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1));
                x23 = (int64_t)(*(int32_t*)((char*)(prev_x8_13) + 0x58));
                x24 = (int64_t)(call_13_1);
                x25 = (int64_t)(*(int64_t*)(vcall_13_2));
                x28 = (int64_t)(*(int64_t*)((char*)(vcall_13_2) + 0x8));
                if (x25 != x28) {
                    int64_t prev_x26_14 = x26;
                    x26 = (int64_t)("Joust");
                    x27 = (int64_t)(prev_x26_14);
                    do {
                        x25->vfunc_5(x26, x22, ((int32_t)x23), x24);
                        x25 = (int64_t)((x25 + 48));
                    } while (x28 != x25);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                    x26 = (int64_t)(x27);
                }
                *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x21);
                }
            }
            sub_7efc88(&local_58, /* sret_x8= */ &local_38);
            auto call_19_2 = sub_12c8518(&local_20, &local_38);
            x0 = (int64_t)(call_19_2);
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x22 != 0) {
                x21 = (int64_t)((arg0 + 0x8));
                x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
                if (*(int64_t*)(x21) == x22) goto loc_74d338;
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
                    }
                    x24 = (int64_t)((x23 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x30));
                    }
                    x23 = (int64_t)(x24);
                } while (x22 != x23);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_74d33c;
            }
            x21 = (int64_t)((arg0 + 8));
            loc_74d34c:
            *(int64_t*)(arg0) = local_20;
            *(int64_t*)(x21) = local_28;
            *(int64_t*)((char*)(arg0) + 0x10) = local_30;
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x20))) != 0) {
                auto call_31_1 = sub_8bf6fc();
                local_20 = 0;
                local_28 = 0;
                local_20 = 10;
                local_8 = 0;
                local_8 = 26;
                local_30 = 0;
                std::string sso_8 = "MatchFinalize";
                auto call_31_2 = GeneralAwardSet_vfunc_6_0x7f0530(&local_38, call_31_1, 21, &local_20, &sso_8);
                x0 = (int64_t)(call_31_2);
                if (((local_20) & 1) != 0) {
                    auto call_34_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_34_1);
                }
            }
            x19 = (int64_t)((x26 + 16));
            if (arg0 != 0) {
                if (x21 != arg0) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        x22 = (int64_t)((x21 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                        }
                        x21 = (int64_t)(x22);
                    } while (arg0 != x21);
                    x0 = (int64_t)(local_40);
                    goto loc_74d454;
                }
                x0 = (int64_t)(arg0);
                loc_74d454:
                auto call_44_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_44_1);
            }
            if (x19 != 0) {
                if (arg0 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_60);
                    goto loc_74d4b0;
                }
                x0 = (int64_t)(x19);
                loc_74d4b0:
                auto call_54_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_54_1);
            }
        }
        return x0;
        loc_74d338:
        x0 = (int64_t)(x22);
        loc_74d33c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        auto call_29_1 = operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_29_1);
        goto loc_74d34c;
        // 0x74d0e8..0x74d62c: 337 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 94 basic blocks (6 unwind)
    }

    // helper @ 0x74d6ec (168 bytes, 42 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x8) + 0x220));
        auto call_2_3 = ctime@plt(sp);
        auto call_2_4 = strtok@plt(call_2_3, "\n");
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x74d6ec..0x74d794: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x74d954 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14598c0();
        return ((*(int64_t*)((char*)(call_0_1) + 0x8) == *(int64_t*)(call_0_1)) ? 0 : *(int64_t*)(call_0_1));
        // 0x74d954..0x74d974: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74d974 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto call_0_1 = sub_14598c0(arg0);
        x8 = (int64_t)(*(int64_t*)(call_0_1));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x8));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 != x9) {
            x10 = (int64_t)((((int32_t)x19) & 1));
            do {
                if (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x54))) ^ ((int32_t)x10)))) != 1) goto loc_74d9bc;
                x8 = (int64_t)((x8 + 168));
            } while (x9 != x8);
        }
        x0 = 0;
        loc_74d9c0:
        return x0;
        loc_74d9bc:
        x0 = 1;
        goto loc_74d9c0;
        // 0x74d974..0x74d9cc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x74d9cc (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14598dc(arg0);
        // 0x74d9cc..0x74d9d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74ed1c (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ed1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x19 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_716cb4();
        auto call_2_2 = sub_14a4318(0, (((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x2c))) - 1));
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)(call_2_2));
        *(int32_t*)((char*)(x19) + 0x30) = 0;
        auto call_2_3 = sub_716cb4();
        auto v2_4 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_2_3) + 0x80) - *(int64_t*)((char*)(call_2_3) + 0x78))) >> 3))) * 0xaaaaaaab);
        auto call_2_5 = sub_14a4318(0, (((int32_t)(v2_4)) - 1));
        *(int32_t*)((char*)(x19) + 0x2c) = ((int32_t)(call_2_5));
        return call_2_5;
        // 0x74ed1c..0x74edb0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74f188 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_716cb4();
        return (call_0_1 + 48);
        // 0x74f188..0x74f1a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74f1b8 (92 bytes, 23 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            operator_new@plt(584);
            auto call_1_2 = sub_8db6ac();
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x19);
        return x0;
        // 0x74f1b8..0x74f214: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74f2bc (88 bytes, 22 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (((int32_t)(*(int32_t*)((char*)(x8) + 0x40))) == -1);
        // 0x74f2bc..0x74f314: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74f314 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return *(uint8_t*)((char*)(x8) + 0x1f0);
        // 0x74f314..0x74f364: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7512bc (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7512bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            operator_new@plt(0x180);
            sub_105d5e8();
        }
        auto call_2_1 = sub_105d80c();
        return call_2_1->vfunc_5(/* sret_x8= */ sret_x8);
        // 0x7512bc..0x751324: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7533e8 (680 bytes, 170 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7533e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x138));
            if (((x8) & 1) != 0) goto loc_753478;
            loc_753424: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_753480;
            loc_75342c: // loop header
            if (x9 == 0) {
                operator_new@plt(584);
                auto call_4_2 = sub_8db6ac();
                x0 = (int64_t)(call_4_2);
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x138))) & 1) != 0) goto loc_7535a0;
            x8 = (int64_t)((x9 + 312));
            goto loc_75358c;
        }
        operator_new@plt(584);
        auto call_7_2 = sub_8db6ac();
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x930)) + 0x138));
        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        if (((x8) & 1) == 0) goto loc_753424;
        loc_753478:
        if (*(int64_t*)((char*)(x9) + 0x140) != 0) goto loc_75342c;
        loc_753480:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_10_1;
            *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
            *(int64_t*)(call_10_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_10_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_10_1 + 0x80)) = 0;
            memset@plt((call_10_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
            *(int64_t*)((call_10_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
            *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
            x20 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_11beda0(x20, 93);
        auto call_11_2 = sub_14d8788();
        auto call_11_3 = sub_14d8934(call_11_2, "J");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_4 = sub_14d8788();
        sub_14d89c4(call_11_4, ((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_6 = sub_14d8788();
        auto call_11_7 = sub_14d896c(call_11_6, ((int32_t)(((int32_t)(call_11_3)))));
        sub_14ee610(call_11_1, sp, /* sret_x8= */ &local_10);
        auto call_11_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_11_1, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_11_11 = sub_14d8788();
        auto call_11_12 = sub_14d89ec(call_11_11, local_0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_12);
        x8 = (int64_t)((call_11_9 + 0x20));
        x21 = (int64_t)(call_11_9);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_75358c:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_753640;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_7535b8;
            loc_7535e0:
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_753600:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_753610:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_7535a0:
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_7535b8: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_753600;
                goto loc_753610;
            }
            goto loc_7535e0;
        }
        loc_753640:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7533e8..0x753690: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x7537a8 (516 bytes, 129 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7537a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_753858;
            auto vcall_4_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_4_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_753850;
            loc_753828: // loop header
            if (arg1 == x0) goto loc_75387c;
            auto vcall_6_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_6_1);
            goto loc_753894;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753828;
        loc_753850: // loop header
        local_20 = 0;
        loc_753894:
        sub_8fda28(x19, &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_7538d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7538cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7538cc:
        ((auto(*)(...))(x8))(x0);
        loc_7538d0:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_7538fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7538f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7538f8:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        loc_7538fc:
        return x0;
        loc_753858:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753828;
        goto loc_753850;
        loc_75387c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_753894;
        // 0x7537a8..0x7539ac: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x7539ac (560 bytes, 140 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7539ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x938));
        }
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x930));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(*(int32_t*)((char*)(x9) + 0x28));
        x22 = (int64_t)(*(int32_t*)((char*)(x9) + 0x2c));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_753a80;
            auto vcall_6_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_6_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_753a78;
            loc_753a50: // loop header
            if (arg1 == x0) goto loc_753aa4;
            auto vcall_8_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_8_1);
            goto loc_753abc;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753a50;
        loc_753a78: // loop header
        local_20 = 0;
        loc_753abc:
        sub_8fdd10(x19, ((int32_t)x22), ((int32_t)x21), &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_753b00;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753afc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753afc:
        ((auto(*)(...))(x8))(x0);
        loc_753b00:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_753b2c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753b28;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753b28:
        auto vcall_23_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_23_1);
        loc_753b2c:
        return x0;
        loc_753a80:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753a50;
        goto loc_753a78;
        loc_753aa4:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_753abc;
        // 0x7539ac..0x753bdc: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0x7540a8 (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7540a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_f0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x938));
        }
        Sexy_RtObject_InitVtable_0x1639f68(sp);
        local_0 = (int64_t)(&vtable_JoustAPIPostCompleteMatch);
        local_8 = 0;
        local_50 = 0;
        local_40 = 0;
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        sub_153c19c((sp + 112));
        x0 = (int64_t)((sp + 64));
        int64_t prev_x8_2 = x8;
        x8 = (int64_t)((arg0 + 56));
        x19 = (int64_t)((sp + 112));
        x21 = (int64_t)(((prev_x8_2 == 0) ? 0 : (prev_x8_2 - 8)));
        x23 = (int64_t)(&vtable_JoustAPIPostCompleteMatch);
        x24 = (int64_t)(sp);
        if (x0 != x8) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x48) : (x8 + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x38)) >> 1) : *(int64_t*)((char*)(arg0) + 0x40));
            sub_5afa28(x0, v3_1, v3_2);
        }
        x0 = (int64_t)((x24 + 8));
        x8 = (int64_t)((arg0 + 8));
        if (x0 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x8)) >> 1) : *(int64_t*)((char*)(arg0) + 0x10));
            sub_5afa28(x0, v5_1, v5_2);
        }
        x0 = (int64_t)((x24 + 32));
        x8 = (int64_t)((arg0 + 32));
        if (x0 != x8) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x30) : (x8 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x20)) >> 1) : *(int64_t*)((char*)(arg0) + 0x28));
            sub_5afa28(x0, v7_1, v7_2);
        }
        local_f0 = 0;
        local_c0 = 0;
        sub_8fe330(x21, sp, &local_d0, &local_a0);
        x0 = (int64_t)(local_c0);
        if (&local_a0 != x0) {
            if (x0 == 0) goto loc_75421c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_754218;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_754218:
        ((auto(*)(...))(x8))(x0);
        loc_75421c:
        x0 = (int64_t)(local_f0);
        if (&local_d0 != x0) {
            if (x0 == 0) goto loc_754248;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_754244;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_754244:
        ((auto(*)(...))(x8))(x0);
        loc_754248:
        local_0 = (int64_t)((x23 + 16));
        Sexy_Buffer_vfunc_0_0x153c1bc(x19);
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_7542bc;
            loc_754268: // loop header
            if (((local_8) & 1) != 0) {
                loc_754270: // loop header
                operator_delete@plt(local_18);
            }
            loc_754278: // loop header
            auto call_22_1 = Sexy_RtObject_vfunc_2_0x163b344(sp);
            x0 = (int64_t)(call_22_1);
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_754268;
        loc_7542bc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_754270;
        goto loc_754278;
        // 0x7540a8..0x7543ac: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // helper @ 0x754428 (1768 bytes, 442 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_754428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_f0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x23 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x938));
        }
        sub_754b10(&local_30);
        x19 = (int64_t)(&local_30);
        x20 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x19 != arg0) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : ((arg0 + 8) + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x8)) >> 1) : *(int64_t*)((char*)(arg0) + 0x10));
            sub_5afa28((x19 + 8), v3_1, v3_2);
        }
        x8 = (int64_t)((arg0 + 88));
        x22 = (int64_t)((x19 + 32));
        if (x22 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x68) : (x8 + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x58)) >> 1) : *(int64_t*)((char*)(arg0) + 0x60));
            sub_5afa28(x22, v5_1, v5_2);
        }
        x8 = (int64_t)((arg0 + 112));
        x19 = (int64_t)(&local_30);
        x21 = (int64_t)(((char*)(&local_30) + 56));
        if (((char*)(x19) + 56) != x8) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x80) : (x8 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x70)) >> 1) : *(int64_t*)((char*)(arg0) + 0x78));
            sub_5afa28(x21, v7_1, v7_2);
        }
        x8 = (int64_t)((arg0 + 136));
        x19 = (int64_t)((x19 + 80));
        if (x19 != x8) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x98) : (x8 + 1));
            auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x88)) >> 1) : *(int64_t*)((char*)(arg0) + 0x90));
            sub_5afa28(x19, v9_1, v9_2);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) == 1) {
            x24 = (int64_t)(local_50);
            if (((((x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : arg0) == 5) {
                auto call_12_1 = memcmp@plt((((((int32_t)x24) & 1) != 0) ? local_60 : (x22 + 1)), "RESET", 5);
                if (((int32_t)(call_12_1)) == 0) goto loc_75495c;
            }
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            if ((((int32_t)x24) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x22);
                if ((((int32_t)x24) & 1) != 0) goto loc_754634;
                loc_7545c4: // loop header
                local_50 = 0;
                goto loc_754640;
            }
            if ((uint64_t)(arg0) >= (uint64_t)(-16)) goto loc_7549d8;
            if ((uint64_t)(arg0) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((arg0 << 1))));
                x25 = (int64_t)((&local_10 | 1));
                if (arg0 != 0) goto loc_754618;
                goto loc_754628;
            }
            auto call_20_1 = operator_new@plt(((arg0 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((arg0 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_20_1);
            loc_754618:
            memcpy@plt(x25, x24, arg0);
            loc_754628:
            *(uint8_t*)((char*)(x25) + arg0) = 0;
            if (((local_50) & 1) == 0) goto loc_7545c4;
            loc_754634: // loop header
            *(uint8_t*)(local_60) = 0;
            loc_754640:
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = local_20;
            *(__int128*)(x22) = *(__int128*)(&local_10);
            x23 = (int64_t)(local_68);
            if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : x22) == 5) {
                auto call_25_1 = memcmp@plt((((((int32_t)x23) & 1) != 0) ? local_78 : (x21 + 1)), "RESET", 5);
                if (((int32_t)(call_25_1)) == 0) goto loc_754984;
            }
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            if ((((int32_t)x23) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x21);
                if ((((int32_t)x23) & 1) != 0) goto loc_754728;
                loc_7546b8: // loop header
                local_68 = 0;
                goto loc_754734;
            }
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7549e0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_75470c;
                goto loc_75471c;
            }
            auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_33_1);
            loc_75470c:
            memcpy@plt(x24, x23, x22);
            loc_75471c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((local_68) & 1) == 0) goto loc_7546b8;
            loc_754728: // loop header
            *(uint8_t*)(local_78) = 0;
            loc_754734:
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_20;
            *(__int128*)(x21) = *(__int128*)(&local_10);
            x22 = (int64_t)(local_80);
            if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : x21) == 6) {
                auto call_38_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? local_90 : (x19 + 1)), "REDUCE", 6);
                if (((int32_t)(call_38_1)) == 0) goto loc_7549ac;
            }
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            if ((((int32_t)x22) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x19);
                if ((((int32_t)x22) & 1) != 0) goto loc_75481c;
                loc_7547ac: // loop header
                local_80 = 0;
                goto loc_754828;
            }
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7549e8;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_754800;
                goto loc_754810;
            }
            auto call_46_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_46_1);
            loc_754800:
            memcpy@plt(x23, x22, x21);
            loc_754810:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_80) & 1) == 0) goto loc_7547ac;
            loc_75481c: // loop header
            *(uint8_t*)(local_90) = 0;
            loc_754828:
            sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = local_20;
            *(__int128*)(x19) = *(__int128*)(&local_10);
        }
        local_f0 = 0;
        local_c0 = 0;
        sub_8fe7a4(x20, &local_30, &local_d0, &local_a0);
        x0 = (int64_t)(local_c0);
        if (&local_a0 != x0) {
            if (x0 == 0) goto loc_75488c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_754888;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_754888:
        ((auto(*)(...))(x8))(x0);
        loc_75488c:
        x0 = (int64_t)(local_f0);
        if (&local_d0 != x0) {
            if (x0 == 0) goto loc_7548b8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7548b4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7548b4:
        ((auto(*)(...))(x8))(x0);
        loc_7548b8:
        local_30 = (int64_t)(&vtable_JoustAPIPostFinalizeMatch);
        if (((local_80) & 1) == 0) {
            if (((local_68) & 1) != 0) goto loc_754938;
            loc_7548d8: // loop header
            if (((local_50) & 1) != 0) goto loc_754948;
            loc_7548e0: // loop header
            if (((local_38) & 1) != 0) {
                loc_7548e8: // loop header
                operator_delete@plt(local_48);
            }
            loc_7548f0: // loop header
            auto call_66_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_30);
            x0 = (int64_t)(call_66_1);
            return x0;
        }
        operator_delete@plt(local_90);
        if (((local_68) & 1) == 0) goto loc_7548d8;
        loc_754938:
        operator_delete@plt(local_78);
        if (((local_50) & 1) == 0) goto loc_7548e0;
        loc_754948:
        operator_delete@plt(local_60);
        if (((local_38) & 1) != 0) goto loc_7548e8;
        goto loc_7548f0;
        loc_75495c:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = 0x5045454b;
        local_15 = 0;
        if ((((int32_t)x24) & 1) == 0) goto loc_7545c4;
        goto loc_754634;
        loc_754984:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = 0x5045454b;
        local_15 = 0;
        if ((((int32_t)x23) & 1) == 0) goto loc_7546b8;
        goto loc_754728;
        loc_7549ac:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = 0x5045454b;
        local_15 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_7547ac;
        goto loc_75481c;
        loc_7549d8:
        throw_length_error_0x5ac64c(&local_10);
        loc_7549e0:
        throw_length_error_0x5ac64c(&local_10);
        loc_7549e8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x754428..0x754b10: 442 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 105 basic blocks (6 unwind)
    }

    // helper @ 0x754b10 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_754b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_JoustAPIPostFinalizeMatch;
        memset@plt((arg0 + 8), 0, 96);
        sub_5afa28((arg0 + 32), "KEEP", 4);
        sub_5afa28((arg0 + 56), "KEEP", 4);
        auto call_0_5 = sub_5afa28((arg0 + 0x50), "KEEP", 4);
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        return call_0_5;
        // 0x754b10..0x754c20: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x756018 (88 bytes, 22 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_65d620(call_0_1, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        return sub_81c4fc(call_0_1);
        // 0x756018..0x756070: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x756070 (400 bytes, 100 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(352);
        sub_60a614();
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x28))));
        sub_60ac4c(x19, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_756118;
            auto vcall_4_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_4_1);
            goto loc_756130;
        }
        local_30 = 0;
        loc_756130:
        sub_60adb4(x19, &local_10);
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_756168;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_756164;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_756164:
        ((auto(*)(...))(x8))(x0);
        loc_756168:
        sub_81c4fc(x19);
        return x19;
        loc_756118:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_756130;
        // 0x756070..0x756200: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto vcall_0_1 = arg0->vfunc_8();
        auto call_0_2 = sub_7de3f8(&local_30, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        if (x20 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x20))) == 23) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) < 1) goto loc_7efdac;
                    x21 = (int64_t)((x20 + 8));
                    x26 = 0;
                    do {
                        sub_dce460(&local_8, x21, /* sret_x8= */ &local_10);
                        auto call_5_2 = GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_2);
                        if (x27 != 0) {
                            if (x28 != x27) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                                    }
                                    x22 = (int64_t)((x28 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                                    }
                                    x28 = (int64_t)(x22);
                                } while (x27 != x28);
                                x0 = (int64_t)(local_18);
                                goto loc_7efd84;
                            }
                            x0 = (int64_t)(x27);
                            loc_7efd84:
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    } while (((int32_t)(x26)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x38))));
                    goto loc_7efdac;
                }
                auto call_17_1 = GeneralAwardSet_vfunc_3_0x7f00e4(sret_x8, x20);
                x0 = (int64_t)(call_17_1);
                loc_7efdac:
                x20 = (int64_t)((x20 + 64));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_7efe08;
            }
            x0 = (int64_t)(x20);
            loc_7efe08:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x7efc88..0x7eff94: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 67 basic blocks (2 unwind)
    }

    // helper @ 0x81ce20 (396 bytes, 99 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ce20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x0) + 0xf8) != *(int64_t*)((char*)(x0) + 0x100)) {
            x20 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81cf80;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_81cedc;
                        goto loc_81ceec;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_81cedc:
                    memcpy@plt(x23, x22, x21);
                    loc_81ceec:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)(call_11_1);
                if (x0 != 0) {
                    auto call_12_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_12_2 = x21->vfunc_4(call_12_1);
                    x0 = (int64_t)(vcall_12_2);
                    if (((x0) & 1) != 0) {
                        auto vcall_13_1 = x21->vfunc_18(((int32_t)x20));
                        x0 = (int64_t)(vcall_13_1);
                    }
                }
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_81cf80:
        throw_length_error_0x5ac64c(sp);
        // 0x81ce20..0x81cfac: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x8fd240 (68 bytes, 17 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256f938) = (arg0 + 8);
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return;
        // 0x8fd240..0x8fd284: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fd704 (672 bytes, 168 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0;
        x20 = (int64_t)(arg2);
        if (((arg3) & 1) != 0) {
        } else {
        }
        sub_1633500(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1633598(arg1, "timeout", *(int32_t*)((char*)(arg0) + 0x14));
        }
        sub_7533e8(/* sret_x8= */ &local_20);
        auto v5_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_5_3 = sub_60fb50(&local_20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_2);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_5_3);
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
        *(int64_t*)(call_5_3) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_1633500(arg1, "url", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764("%d.%d.%d", local_48, local_4c, local_50, /* sret_x8= */ sp);
        sub_1633500(arg1, "clientVersion", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (arg1 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_30);
                goto loc_8fd8a8;
            }
            x0 = (int64_t)(arg1);
            loc_8fd8a8:
            operator_delete@plt(x0);
        }
        auto call_20_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x8fd704..0x8fd9a4: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0x8fda28 (744 bytes, 186 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fda28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_8fda88;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_8fdaa4;
        }
        local_40 = 0;
        loc_8fdaa4:
        sub_901cec(&local_20, x21);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fdadc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fdad8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fdad8:
        ((auto(*)(...))(x8))(x0);
        loc_8fdadc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x21 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_8fdb0c;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_8fdb24;
        }
        local_40 = 0;
        loc_8fdb24:
        sub_6dc0c8(&local_20, x21);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fdb5c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fdb58;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fdb58:
        ((auto(*)(...))(x8))(x0);
        loc_8fdb5c:
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        std::string sso_8 = "dashboard";
        sub_8fd704(arg0, &local_20, &sso_8, 0);
        sub_16335e8(&local_20, "params");
        sub_7512bc(/* sret_x8= */ &local_8);
        sub_1633500(&local_20, "playerId", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        *(int32_t*)((char*)(arg0) + 0x18) = 2;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_24_3 = sub_1535d3c();
        auto call_24_4 = sub_15371cc(call_24_3, &local_20, arg0, 2);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_24_4));
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_8fda88:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_8fdaa4;
        loc_8fdb0c:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_8fdb24;
        // 0x8fda28..0x8fdd10: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x8fdd10 (792 bytes, 198 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fdd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg4);
        x23 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x3) + 0x20) != 0) {
            if (x3 == x8) goto loc_8fdd7c;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_8fdd98;
        }
        local_40 = 0;
        loc_8fdd98:
        sub_901cec(&local_20, x23);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fddd0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fddcc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fddcc:
        ((auto(*)(...))(x8))(x0);
        loc_8fddd0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x23 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_8fde00;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_8fde18;
        }
        local_40 = 0;
        loc_8fde18:
        sub_6dc0c8(&local_20, x23);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fde50;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fde4c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fde4c:
        ((auto(*)(...))(x8))(x0);
        loc_8fde50:
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        local_18 = 0;
        local_8 = 12;
        sub_8fd704(arg0, &local_20, &local_8, 1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16335e8(&local_20, "postData");
        sub_7512bc(/* sret_x8= */ &local_8);
        sub_1633500(&local_20, "playerId", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_1633598(&local_20, "name", ((int32_t)(x21)));
        sub_1633598(&local_20, "icon", ((int32_t)(x20)));
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_24_5 = sub_1535d3c();
        auto call_24_6 = sub_15371cc(call_24_5, &local_20, arg0, 1);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_24_6));
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_8fdd7c:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_8fdd98;
        loc_8fde00:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_8fde18;
        // 0x8fdd10..0x8fe028: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x8fe330 (1140 bytes, 285 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fe330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_a8 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x2) + 0x20) != 0) {
            if (x2 == x8) goto loc_8fe398;
            auto vcall_2_1 = x8->vfunc_2();
            local_70 = (int64_t)(vcall_2_1);
            goto loc_8fe3b4;
        }
        local_70 = 0;
        loc_8fe3b4:
        sub_901cec(&local_50, x22);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_8fe3ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fe3e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fe3e8:
        ((auto(*)(...))(x8))(x0);
        loc_8fe3ec:
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x22 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_8fe41c;
            auto vcall_12_1 = x0->vfunc_2();
            local_70 = (int64_t)(vcall_12_1);
            goto loc_8fe434;
        }
        local_70 = 0;
        loc_8fe434:
        sub_6dc0c8(&local_50, x22);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_8fe46c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fe468;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fe468:
        ((auto(*)(...))(x8))(x0);
        loc_8fe46c:
        sub_1631fd8(&local_50);
        sub_16335e8(&local_50, *(int64_t*)(0x25a0428));
        std::string sso_20 = "completeMatch";
        sub_8fd704(arg0, &local_50, &sso_20, 1);
        sub_16335e8(&local_50, "postData");
        auto v22_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? (arg1 + 9) : *(int64_t*)((char*)(arg1) + 0x18));
        sub_1633500(&local_50, "matchId", v22_2);
        auto v22_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
        sub_1633500(&local_50, "opponentId", v22_4);
        sub_1633570(&local_50, "winRatio", ((double)(*(float*)((char*)(arg1) + 0x38))));
        sub_16335e8(&local_50, "r");
        sub_7512bc(/* sret_x8= */ &local_20);
        sub_1633500(&local_50, "playerId", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
        sub_1633500(&local_50, "levelSeed", v24_1);
        sub_1633598(&local_50, "league", *(int32_t*)((char*)(arg1) + 0x58));
        sub_1633598(&local_50, "score", *(int64_t*)((char*)(arg1) + 0x60));
        sub_1633598(&local_50, "playerScore", *(int64_t*)((char*)(arg1) + 0x68));
        auto call_24_6 = sub_153c814((arg1 + 112));
        x20 = (int64_t)((arg1 + 112));
        if (((int32_t)(call_24_6)) >= 1) {
            sub_153c2c0(x20, /* sret_x8= */ &local_20);
            sub_1633500(&local_50, "replay", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sub_16322c8(&local_50);
        sub_16322c8(&local_50);
        sub_16322c8(&local_50);
        *(int32_t*)((char*)(arg0) + 0x18) = 4;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_27_4 = sub_1535d3c();
        auto call_27_5 = sub_15371cc(call_27_4, &local_50, arg0, 4);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_27_5));
        sub_153c19c(&local_20);
        sub_15311b8(&local_8);
        sub_15318bc(&local_8, &local_20, x20);
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(local_a8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_31_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_50);
        x0 = (int64_t)(call_31_1);
        return x0;
        loc_8fe398:
        local_70 = (int64_t)(&local_50);
        x8->vfunc_3(&local_50);
        goto loc_8fe3b4;
        loc_8fe41c:
        local_70 = (int64_t)(&local_50);
        x0->vfunc_3(&local_50);
        goto loc_8fe434;
        // 0x8fe330..0x8fe7a4: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0x8fe7a4 (980 bytes, 245 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fe7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_88 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x2) + 0x20) != 0) {
            if (x2 == x8) goto loc_8fe808;
            auto vcall_2_1 = x8->vfunc_2();
            local_50 = (int64_t)(vcall_2_1);
            goto loc_8fe824;
        }
        local_50 = 0;
        loc_8fe824:
        sub_901cec(&local_30, x22);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_8fe85c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fe858;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fe858:
        ((auto(*)(...))(x8))(x0);
        loc_8fe85c:
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x22 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_8fe88c;
            auto vcall_12_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_12_1);
            goto loc_8fe8a4;
        }
        local_50 = 0;
        loc_8fe8a4:
        sub_6dc0c8(&local_30, x22);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_8fe8dc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fe8d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fe8d8:
        ((auto(*)(...))(x8))(x0);
        loc_8fe8dc:
        sub_1631fd8(&local_30);
        sub_16335e8(&local_30, *(int64_t*)(0x25a0428));
        std::string sso_18 = "finalizeMatch";
        sub_8fd704(arg0, &local_30, &sso_18, 1);
        sub_16335e8(&local_30, "postData");
        auto v20_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? (arg1 + 9) : *(int64_t*)((char*)(arg1) + 0x18));
        sub_1633500(&local_30, "matchId", v20_5);
        sub_7512bc(/* sret_x8= */ sp);
        sub_1633500(&local_30, "playerId", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_16335e8(&local_30, "streaks");
        auto v22_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
        sub_1633500(&local_30, "reward", v22_2);
        auto v22_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) ? (arg1 + 57) : *(int64_t*)((char*)(arg1) + 0x48));
        sub_1633500(&local_30, "crown", v22_4);
        auto v22_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) == 0) ? (arg1 + 81) : *(int64_t*)((char*)(arg1) + 0x60));
        sub_1633500(&local_30, "difficulty", v22_6);
        sub_16322c8(&local_30);
        sub_1633570(&local_30, "winRatio", ((double)(*(float*)((char*)(arg1) + 0x68))));
        sub_16322c8(&local_30);
        sub_16322c8(&local_30);
        *(int32_t*)((char*)(arg0) + 0x18) = 5;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_22_12 = sub_1535d3c();
        auto call_22_13 = sub_15371cc(call_22_12, &local_30, arg0, 5);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_22_13));
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_30);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_8fe808:
        local_50 = (int64_t)(&local_30);
        x8->vfunc_3(&local_30);
        goto loc_8fe824;
        loc_8fe88c:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        goto loc_8fe8a4;
        // 0x8fe7a4..0x8feb78: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x901cec (360 bytes, 90 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_901cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_901d78;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_901e24;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_901e24:
        return x0;
        loc_901d78:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_901e24;
        // 0x901cec..0x901e54: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa59618 (352 bytes, 88 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a59618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGenericProgressDialog + 840)), 1, (&vtable_AdaptorGenericProgressDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorGenericProgressDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 272));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a59688;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x130) = vcall_2_1;
            goto loc_a596a0;
        }
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        loc_a596a0:
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 320));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        x0 = (int64_t)((arg0 + 344));
        x8 = (int64_t)((arg1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_10_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_a59688:
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x20);
        goto loc_a596a0;
        // 0xa59618..0xa59778: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xa8976c (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8976c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa8976c..0xa89770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89770 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa89770..0xa89774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89ce8 (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_87d38c();
        return call_0_1;
        // 0xa89ce8..0xa89d00: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89d00 (368 bytes, 92 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256e688) = arg0;
        *(int64_t*)(arg0) = &vtable_PvzCdnManager;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(uint16_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa89e70);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xa89770, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xa89d00..0xa89e70: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa89e70 (312 bytes, 78 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa8976c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int64_t*)(vcall_1_1));
            x21 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_2_1 = x20->vfunc_5(0, 0);
                    x0 = (int64_t)(vcall_2_1);
                    x20 = (int64_t)((x20 + 48));
                } while (x21 != x20);
                loc_a89ee4: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            loc_a89ee8: // loop header
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) != 0) {
                loc_a89f38:
                return x0;
            }
            return sub_96c98c(x19);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) <= (uint64_t)(1)) {
            *(uint8_t*)((char*)(x0) + 0x91) = 1;
        } else {
            if (((int32_t)x8) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8))) == 0) goto loc_a89f48;
                *(int32_t*)((char*)(x0) + 0x8) = 3;
            }
        }
        goto loc_a89f38;
        loc_a89f48:
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa8976c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_12_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_12_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_12_1) + 0x8));
        if (*(int64_t*)(x0) == *(int64_t*)((char*)(x0) + 0x8)) goto loc_a89ee8;
        do {
            auto vcall_13_1 = x20->vfunc_5(0, 0);
            x0 = (int64_t)(vcall_13_1);
            x20 = (int64_t)((x20 + 48));
        } while (x21 != x20);
        goto loc_a89ee4;
        // 0xa89e70..0xa89fa8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa8d32c (900 bytes, 225 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8d32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_md0 = 0;
        auto v0_1 = &vtable_std_function_func_PvzCdnManager_showDownloadCdnDialog_2_std_allocator_PvzCdnManager_showDownloadCdnDialog_2_void;
        auto v0_2 = &vtable_std_function_func_PvzCdnManager_showDownloadCdnDialog_1_std_allocator_PvzCdnManager_showDownloadCdnDialog_1_void;
        local_md0 = (int64_t)((v0_2 + 16));
        local_48 = 0;
        local_48 = 40;
        std::string sso_48 = "[CDN_DOWNLOAD_TITLE]";
        sub_14cfe88(&sso_48, /* sret_x8= */ ((char*)(&local_md0) + 96));
        local_30 = 0;
        local_40 = 0;
        auto call_0_4 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_4);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("[CDN_DOWNLOAD_DESCRIPTION]") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("[CDN_DOWNLOAD_DESCRIPTION]");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        sub_14cfe88(&local_30, /* sret_x8= */ ((char*)(&local_md0) + 120));
        std::string sso_18 = "[BUTTON_CANCEL]";
        sub_14cfe88(&sso_18, /* sret_x8= */ ((char*)(&local_md0) + 144));
        std::string sso_0 = "[BUTTON_OK]";
        sub_14cfe88(sp, /* sret_x8= */ ((char*)(&local_md0) + 168));
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_a8d508;
            loc_a8d480: // loop header
            if (((local_30) & 1) != 0) goto loc_a8d518;
            loc_a8d488: // loop header
            loc_a8d498: // loop header
            auto call_5_1 = operator_new@plt(0x1f0);
            sub_a8fa58(&local_60, &local_md0);
            sub_a8fcc8(call_5_1, &local_60);
            sub_a90088(&local_60);
            sub_81c4fc(call_5_1);
            auto call_5_6 = sub_a90088(&local_md0);
            x0 = (int64_t)(call_5_6);
            return x0;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_a8d480;
        loc_a8d508:
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_a8d488;
        loc_a8d518:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_a8d490;
        goto loc_a8d498;
        // 0xa8d32c..0xa8d6b0: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0xa8d6b0 (452 bytes, 113 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8d6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_a905d0(&local_8, "cdn_config.json");
        auto call_0_2 = sub_d199ac(*(int64_t*)((char*)(arg0) + 0x10), &local_20, &local_8, 0);
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            auto call_1_1 = sub_a8f2a0(arg0);
            x0 = (int64_t)(call_1_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a8d760;
            }
            x0 = (int64_t)(arg0);
            loc_a8d760:
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_a8d7a8;
            }
            x0 = (int64_t)(arg0);
            loc_a8d7a8:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xa8d6b0..0xa8d874: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0xa8de24 (1396 bytes, 349 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8de24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_9c = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) goto loc_a8dea4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x60))) != 0) {
            auto call_3_1 = sub_a8e398(arg0);
            x0 = (int64_t)(call_3_1);
        }
        loc_a8de74: // loop header
        return x0;
        loc_a8dea4:
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40) = s0;
        sub_a8e948((arg0 + 48));
        sub_1457cb4(/* sret_x8= */ &local_58);
        sub_1457dc8(/* sret_x8= */ &local_40);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        sub_1687918(&local_70, &local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        std::string sso_70 = "CDN Version";
        sub_1687918(&sso_70, &local_40);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_12_1 = sub_111b214(x20);
        local_38 = (int64_t)(call_12_1);
        sub_5afa28((arg0 + 160), g_data_0x1c7dc30, 0);
        sub_5afa28((*(int64_t*)((char*)(arg0) + 0x10) + 72), g_data_0x1c7dc30, 0);
        auto call_12_4 = sub_75c2b8();
        sso_70 = "CDNVersionGuard";
        auto call_12_5 = sub_75c7c0(call_12_4, &sso_70);
        x20 = (int64_t)(((int32_t)(call_12_5)));
        if ((((int32_t)x20) & 1) != 0) {
            sub_113c374(0, /* sret_x8= */ &local_70);
            auto call_15_2 = ctime@plt(&local_38);
            sub_14d5764("%d.%d.%d", local_98, local_9c, local_a0, /* sret_x8= */ &local_8);
            sub_14d5764("Requesting PushKey @%s\nCurrent key = [%s]\nKey version = %s\nGame version = %s\n", call_15_2, ((((local_58) & 1) == 0) ? (&local_58 | 1) : x25), ((((local_40) & 1) == 0) ? (&local_40 | 1) : x26), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            sub_60fb50((*(int64_t*)((char*)(arg0) + 0x10) + 72), ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x20 = (int64_t)(call_15_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_a8eb5c(arg0);
            local_70 = (int64_t)(&vtable_PropertySheetBase);
            if (x20 == 0) goto loc_a8e1bc;
            x8 = (int64_t)(local_88);
            if (x8 == x20) goto loc_a8e1b0;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x23);
            } while (x20 != x8);
            x0 = (int64_t)(local_80);
            goto loc_a8e1b4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            sub_a8d32c(arg0);
        } else {
            auto call_28_1 = ctime@plt(&local_38);
            sub_14d5764("Requesting Full CDN @%s\n", call_28_1, /* sret_x8= */ &local_70);
            sub_60fb50((*(int64_t*)((char*)(arg0) + 0x10) + 72), ((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            sub_a8d6b0(arg0);
        }
        loc_a8e1c4:
        auto call_34_1 = sub_87d38c();
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x23 = (int64_t)(*(int32_t*)((char*)(call_34_1) + 0x28));
        if (x20 == 0) {
            auto call_35_1 = operator_new@plt(104);
            memset@plt(call_35_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_35_1;
            *(int64_t*)(call_35_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_35_1);
        }
        auto call_36_1 = sub_111b214(x20);
        x0 = (int64_t)(call_36_1);
        x8 = (int64_t)((call_36_1 + (x23 * 60)));
        if ((x0 + (x23 * 60)) <= *(int64_t*)((char*)(arg0) + 0x20)) {
            if (((local_40) & 1) != 0) goto loc_a8e240;
            loc_a8e228: // loop header
            if (((local_58) & 1) == 0) goto loc_a8de74;
            goto loc_a8e250;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        if (((local_40) & 1) == 0) goto loc_a8e228;
        loc_a8e240:
        auto call_41_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_41_1);
        if (((local_58) & 1) == 0) goto loc_a8de74;
        loc_a8e250:
        auto call_42_1 = operator_delete@plt(local_68);
        x0 = (int64_t)(call_42_1);
        goto loc_a8de74;
        loc_a8e1b0:
        x0 = (int64_t)(x20);
        loc_a8e1b4:
        operator_delete@plt(x0);
        loc_a8e1bc:
        GameObject_vfunc_2_0x8ae3f4(&local_70);
        goto loc_a8e1c4;
        // 0xa8de24..0xa8e398: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 79 basic blocks (10 unwind)
    }

    // helper @ 0xa8e398 (1456 bytes, 364 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8e398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(&local_f0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xb9))) != 0) {
            std::string sso_30 = "[CDN_ERROR_DISABLED]";
            sub_14cfe88(&sso_30, /* sret_x8= */ &local_f0);
            if (((local_50) & 1) != 0) goto loc_a8e484;
            local_54 = 0;
            local_50 = 0;
            goto loc_a8e490;
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_4_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_4_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("[CDN_ERROR_IN_PROGRESS]") + 0xf);
            *(__int128*)(call_4_1) = *(__int128*)("[CDN_ERROR_IN_PROGRESS]");
            *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
            sub_14cfe88(&local_30, /* sret_x8= */ &local_f0);
            if (((local_50) & 1) != 0) goto loc_a8e4ec;
            local_54 = 0;
            local_50 = 0;
            goto loc_a8e4f8;
        }
        sso_30 = "[CDN_ERROR_GENERIC]";
        sub_14cfe88(&sso_30, /* sret_x8= */ &local_f0);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        loc_a8e520:
        local_f0 = 0;
        local_f8 = 0;
        local_60 = (int64_t)(local_100);
        *(__int128*)(&local_50) = *(__int128*)(x21);
        local_100 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        auto v16_1 = &vtable_std_function_func_PvzCdnManager_showErrorDialog_0_std_allocator_PvzCdnManager_showErrorDialog_0_void;
        local_40 = 0;
        local_f0 = (int64_t)((v16_1 + 16));
        local_f8 = (int64_t)(arg0);
        local_110 = (int64_t)(&local_f0);
        sso_30 = "[CDN_ERROR_TITLE]";
        sub_14cfe88(&sso_30, /* sret_x8= */ ((char*)(&local_f0) + 48));
        local_138 = 0;
        local_148 = 0;
        x0 = (int64_t)(((char*)(&local_f0) + 72));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_60;
            *(__int128*)(x0) = *(__int128*)(&local_50);
        } else {
            sub_5b5b84(x0, local_60, local_58);
        }
        std::string sso_18 = "[BUTTON_OK]";
        sub_14cfe88(&sso_18, /* sret_x8= */ ((char*)(&local_f0) + 96));
        auto call_23_1 = operator_new@plt(432);
        sub_a8f5c8(&local_70, &local_f0);
        sub_a8f748(call_23_1, &local_70);
        x19 = (int64_t)(call_23_1);
        if (((local_d0) & 1) == 0) {
            if (((local_b8) & 1) != 0) goto loc_a8e698;
            loc_a8e658: // loop header
            if (((local_a0) & 1) != 0) {
                loc_a8e660: // loop header
                operator_delete@plt(local_b0);
            }
            loc_a8e668: // loop header
            x0 = (int64_t)(local_90);
            if (&local_70 == x0) goto loc_a8e6ac;
            if (x0 == 0) goto loc_a8e6b8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8e6b4;
        }
        operator_delete@plt(local_e0);
        if (((local_b8) & 1) == 0) goto loc_a8e658;
        loc_a8e698:
        operator_delete@plt(local_c8);
        if (((local_a0) & 1) != 0) goto loc_a8e660;
        goto loc_a8e668;
        loc_a8e484:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_a8e490:
        sub_5b5f6c(&local_50, 0);
        goto loc_a8e520;
        loc_a8e4ec:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_a8e4f8:
        sub_5b5f6c(&local_50, 0);
        goto loc_a8e520;
        loc_a8e6ac:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8e6b4:
        ((auto(*)(...))(x8))(x0);
        loc_a8e6b8:
        sub_81c4fc(x19);
        if (((local_150) & 1) == 0) {
            if (((local_138) & 1) != 0) goto loc_a8e710;
            loc_a8e6d0: // loop header
            if (((local_120) & 1) != 0) {
                loc_a8e6d8: // loop header
                operator_delete@plt(local_130);
            }
            loc_a8e6e0: // loop header
            x0 = (int64_t)(local_110);
            if (&local_f0 == x0) goto loc_a8e724;
            if (x0 == 0) goto loc_a8e730;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8e72c;
        }
        operator_delete@plt(local_160);
        if (((local_138) & 1) == 0) goto loc_a8e6d0;
        loc_a8e710:
        operator_delete@plt(local_148);
        if (((local_120) & 1) != 0) goto loc_a8e6d8;
        goto loc_a8e6e0;
        loc_a8e724:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8e72c:
        auto vcall_46_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_46_1);
        loc_a8e730:
        if (((local_50) & 1) != 0) {
            auto call_48_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        // 0xa8e398..0xa8e948: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 102 basic blocks (10 unwind)
    }

    // helper @ 0xa8e948 (364 bytes, 91 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8e948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a8e9a4;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a8e9c0;
        }
        local_20 = 0;
        loc_a8e9c0:
        sub_6dc0c8(sp, arg0);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a8e9f8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8e9f4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8e9f4:
        ((auto(*)(...))(x8))(x0);
        loc_a8e9f8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x21 = (int64_t)((arg0 + 48));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_a8ea2c;
            auto vcall_12_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_12_1);
            goto loc_a8ea44;
        }
        local_20 = 0;
        loc_a8ea44:
        sub_6dc0c8(sp, x21);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a8ea7c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8ea78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8ea78:
        ((auto(*)(...))(x8))(x0);
        loc_a8ea7c:
        *(uint16_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x60)));
        return arg0;
        loc_a8e9a4:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_a8e9c0;
        loc_a8ea2c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a8ea44;
        // 0xa8e948..0xa8eab4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xa8eb5c (452 bytes, 113 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_a905d0(&local_20, "cdn_config.json");
        local_8 = 0;
        local_10 = 0;
        auto call_0_2 = sub_d199ac(*(int64_t*)((char*)(arg0) + 0x10), &local_20, &local_8, 0);
        x0 = (int64_t)(call_0_2);
        if (x21 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a8ebf4;
            }
            x0 = (int64_t)(x21);
            loc_a8ebf4:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = 1;
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_a8ec44;
            }
            x0 = (int64_t)(arg0);
            loc_a8ec44:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xa8eb5c..0xa8ed20: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0xa8f2a0 (808 bytes, 202 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8f2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) == 0) {
            auto v1_1 = &vtable_std_function_func_PvzCdnManager_showDownloadProgressDialog_5_std_allocator_PvzCdnManager_showDownloadProgressDialog_5_double;
            local_20 = 0;
            local_a0 = (int64_t)((v1_1 + 16));
            local_c0 = (int64_t)(&local_a0);
            local_30 = 0;
            auto call_1_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_1_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xd) = *(__int128*)((char*)("[CDN_DOWNLOAD_PROGRESS_TITLE]") + 0xd);
            *(__int128*)(call_1_2) = *(__int128*)("[CDN_DOWNLOAD_PROGRESS_TITLE]");
            *(uint8_t*)((char*)(call_1_2) + 0x1d) = 0;
            sub_14cfe88(&local_20, /* sret_x8= */ ((char*)(&local_a0) + 48));
            local_0 = 0;
            local_10 = 0;
            auto call_1_4 = operator_new@plt(48);
            *(uint8_t*)((char*)(call_1_4) + 0x22) = 93;
            *(uint16_t*)((char*)(call_1_4) + 0x20) = 20047;
            local_10 = (int64_t)(call_1_4);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_1_4) = *(__int128*)("[CDN_DOWNLOAD_PROGRESS_DESCRIPTION]");
            *(__int128*)((char*)(call_1_4) + 0x10) = *(__int128*)((char*)("[CDN_DOWNLOAD_PROGRESS_DESCRIPTION]") + 0x10);
            *(uint8_t*)((char*)(call_1_4) + 0x23) = 0;
            sub_14cfe88(sp, /* sret_x8= */ ((char*)(&local_a0) + 72));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_5_1 = operator_new@plt(0x180);
            sub_a9015c(&local_40, &local_a0);
            sub_a59618(call_5_1, &local_40);
            *(int64_t*)((char*)(arg0) + 0x18) = call_5_1;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_a8f414;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_a8f410;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_a8f410:
            ((auto(*)(...))(x8))(x0);
            loc_a8f414:
            sub_81c4fc(*(int64_t*)((char*)(arg0) + 0x18));
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x0 = (int64_t)(local_c0);
            if (&local_a0 != x0) {
                if (x0 == 0) goto loc_a8f468;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_a8f464;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_a8f464:
            auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_22_1);
        }
        loc_a8f468:
        return x0;
        // 0xa8f2a0..0xa8f5c8: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0xa8f5c8 (384 bytes, 96 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8f5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a8f610;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_a8f628;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_a8f628:
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x22 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0x60));
        x8 = (int64_t)((arg1 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_13_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_a8f610:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_a8f628;
        // 0xa8f5c8..0xa8f748: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xa8f748 (784 bytes, 196 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8f748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGeneric1ButtonDialog + 840)), 1, (&vtable_AdaptorGeneric1ButtonDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorGeneric1ButtonDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        local_10 = 0;
        local_20 = 0;
        auto call_0_3 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_0_3) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_3) + 0xf) = *(int64_t*)((char*)("DialogButtonAcknowledge") + 0xf);
        *(__int128*)(call_0_3) = *(__int128*)("DialogButtonAcknowledge");
        *(int64_t*)((arg0 + 272)) = 0;
        *(int64_t*)((char*)((arg0 + 272)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 272)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(24);
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x118) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x120) = (call_0_4 + 24);
        *(int64_t*)(call_0_4) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        auto call_0_5 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_4) + 0x10) = call_0_5;
        *(int64_t*)((char*)(call_0_5) + 0xf) = *(int64_t*)((char*)(call_0_3) + 0xf);
        *(__int128*)(call_0_5) = *(__int128*)(call_0_3);
        *(__int128*)(call_0_4) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_0_5) + 0x17) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 24);
        operator_delete@plt(local_20);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)((arg0 + 304));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a8f878;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x150) = vcall_2_1;
            goto loc_a8f890;
        }
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        loc_a8f890:
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 352));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 376));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
        }
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        x0 = (int64_t)((arg0 + 400));
        x8 = (int64_t)((arg1 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_13_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_a8f878:
        *(int64_t*)((char*)(arg0) + 0x150) = x21;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x21);
        goto loc_a8f890;
        // 0xa8f748..0xa8fa58: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0xa8fa58 (624 bytes, 156 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8fa58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a8faa4;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_a8fabc;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_a8fabc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x20 = (int64_t)((arg0 + 48));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_a8faf0;
            auto vcall_7_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x50) = vcall_7_1;
            goto loc_a8fb08;
        }
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        loc_a8fb08:
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x23 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x88), *(int64_t*)((char*)(arg1) + 0x80));
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x24 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x24, *(int64_t*)((char*)(arg1) + 0xa0), *(int64_t*)((char*)(arg1) + 0x98));
        }
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa8)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0xa8));
        x8 = (int64_t)((arg1 + 0xa8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_21_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xb0));
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_a8faa4:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_a8fabc;
        loc_a8faf0:
        *(int64_t*)((char*)(arg0) + 0x50) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x50)))->vfunc_3(x20);
        goto loc_a8fb08;
        // 0xa8fa58..0xa8fcc8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 47 basic blocks (5 unwind)
    }

    // helper @ 0xa8fcc8 (960 bytes, 240 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8fcc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_30 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGeneric2ButtonDialog + 840)), 1, (&vtable_AdaptorGeneric2ButtonDialog + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorGeneric2ButtonDialog;
        local_8 = 0;
        local_8 = 36;
        local_18 = 0;
        std::string sso_8 = "DialogButtonCancel";
        std::string sso_20 = "DialogButtonContinue";
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_3 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x120) = (call_0_3 + 48);
        *(int64_t*)((char*)(call_0_3) + 0x10) = local_18;
        *(__int128*)(call_0_3) = *(__int128*)(&sso_8);
        *(__int128*)((char*)(call_0_3) + 0x18) = *(__int128*)(&sso_20);
        *(int64_t*)((char*)(call_0_3) + 0x28) = local_30;
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_3;
        *(int64_t*)((char*)(arg0) + 0x118) = (call_0_3 + 48);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 304));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a8fde4;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x150) = vcall_2_1;
            goto loc_a8fdfc;
        }
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        loc_a8fdfc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x22 = (int64_t)((arg0 + 352));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_a8fe30;
            auto vcall_7_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x180) = vcall_7_1;
            goto loc_a8fe48;
        }
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        loc_a8fe48:
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x23 = (int64_t)((arg0 + 400));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
        }
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x24 = (int64_t)((arg0 + 424));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x24, *(int64_t*)((char*)(arg1) + 0x88), *(int64_t*)((char*)(arg1) + 0x80));
        }
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x25 = (int64_t)((arg0 + 448));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x25, *(int64_t*)((char*)(arg1) + 0xa0), *(int64_t*)((char*)(arg1) + 0x98));
        }
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        x0 = (int64_t)((arg0 + 472));
        x8 = (int64_t)((arg1 + 0xa8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_21_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xb0));
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_a8fde4:
        *(int64_t*)((char*)(arg0) + 0x150) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x20);
        goto loc_a8fdfc;
        loc_a8fe30:
        *(int64_t*)((char*)(arg0) + 0x180) = x22;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x50)))->vfunc_3(x22);
        goto loc_a8fe48;
        // 0xa8fcc8..0xa90088: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 59 basic blocks (8 unwind)
    }

    // helper @ 0xa90088 (212 bytes, 53 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a90088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_a900f0;
            loc_a900a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_a90100;
            loc_a900b0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) {
                loc_a900b8: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
            }
            loc_a900c0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if ((arg0 + 48) == x0) goto loc_a90114;
            if (x0 == 0) goto loc_a90120;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a9011c;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_a900a8;
        loc_a900f0:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_a900b0;
        loc_a90100:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_a900b8;
        goto loc_a900c0;
        loc_a90114:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a9011c:
        ((auto(*)(...))(x8))(x0);
        loc_a90120:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg0 != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a90144;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a90144:
        return ((auto(*)(...))(x1))(x0);
        // 0xa90088..0xa9015c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xa9015c (296 bytes, 74 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9015c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a901a4;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_a901bc;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_a901bc:
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0x48));
        x8 = (int64_t)((arg1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_10_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_a901a4:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_a901bc;
        // 0xa9015c..0xa90284: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xa905b4 (28 bytes, 7 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a905b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa905b4..0xa905d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa905d0 (508 bytes, 127 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a905d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x26 = 0xaaaaaaaaaaaaaaa;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_a9079c;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_a90664: // loop header
            *(int64_t*)((x22 + (x27 * 24))) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x10) = 0;
            auto call_4_1 = strlen@plt(arg1);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)((x22 + (x27 * 24)));
            x23 = (int64_t)(call_4_1);
            x28 = 24;
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_a907ac;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x23 != 0) goto loc_a906cc;
                goto loc_a906dc;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x8) = x23;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_a906cc:
            auto call_9_1 = memcpy@plt(x24, arg1, x23);
            x0 = (int64_t)(call_9_1);
            loc_a906dc:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x22 + (x26 * x28)));
            x10 = (int64_t)((x20 + 24));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x11 != x8) {
                do {
                    *(int64_t*)((char*)(x20) - 0x8) = *(int64_t*)((char*)(x11) - 0x8);
                    *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x11) - 0x18);
                    *(int64_t*)((char*)(x11) - 0x18) = 0;
                    *(int64_t*)((char*)(x11) - 0x10) = 0;
                    *(int64_t*)((char*)(x11) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x8 != x11);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_a9072c;
            }
            x21 = (int64_t)(x8);
            loc_a9072c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x21) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_17_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9079c:
        x22 = 0;
        goto loc_a90664;
        loc_a907ac:
        throw_length_error_0x5ac64c(x20);
        // 0xa905d0..0xa907cc: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xcac7e4 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 24, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0xcac7e4..0xcac80c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac80c (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) != 23) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cac850: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cac8dc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cac908;
                loc_cac8bc: // loop header
                goto loc_cac924;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cac850;
            }
        }
        loc_cac8dc:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cac8f4: // loop header
        return sub_665140();
        loc_cac908:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cac8bc;
        }
        loc_cac924:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 22;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cac8f4;
        // 0xcac80c..0xcac944: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cacab0: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cacb3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cacb68;
                loc_cacb1c: // loop header
                goto loc_cacb84;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cacab0;
            }
        }
        loc_cacb3c:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cacb54: // loop header
        return sub_665140();
        loc_cacb68:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cacb1c;
        }
        loc_cacb84:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 23;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cacb54;
        // 0xcaca6c..0xcacba4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xce4da0 (20 bytes, 5 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8);
        // 0xce4da0..0xce4db4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce7458 (164 bytes, 41 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ForceDownloadCdn";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        return (((int32_t)x19) & 1);
        // 0xce7458..0xce74fc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd15060 (416 bytes, 104 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d15060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_8 = 0;
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764(".%d.%d", local_48, local_4c, /* sret_x8= */ &local_8);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_30);
                goto loc_d15144;
            }
            x0 = (int64_t)(sret_x8);
            loc_d15144:
            operator_delete@plt(x0);
        }
        auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xd15060..0xd15200: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xd15200 (476 bytes, 119 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d15200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0;
        sub_113c374(0, /* sret_x8= */ sp);
        x19 = (int64_t)(arg0);
        if (((int32_t)(local_28)) != -1) {
            if (((int32_t)(local_2c)) != -1) {
                if (((int32_t)(local_30)) != -1) {
                    x19 = 1;
                    goto loc_d152e0;
                }
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) != -1) {
                    auto call_7_1 = sub_113bdd4(sp, (arg0 + 64));
                    x20 = (int64_t)(((int32_t)(call_7_1)));
                    goto loc_d15298;
                }
            }
        }
        x20 = 0;
        loc_d15298:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != -1) {
                    auto call_12_1 = sub_113bdd4((arg0 + 120), sp);
                    x0 = (int64_t)(call_12_1);
                    if ((((int32_t)x20) & 1) == 0) goto loc_d152dc;
                    loc_d152cc: // loop header
                    x19 = 0;
                    goto loc_d152e0;
                }
            }
        }
        x0 = 0;
        if ((((int32_t)x20) & 1) != 0) goto loc_d152cc;
        loc_d152dc:
        x19 = (int64_t)((((int32_t)x0) ^ 1));
        loc_d152e0:
        if (x20 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_10);
                goto loc_d15330;
            }
            x0 = (int64_t)(x20);
            loc_d15330:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(sp);
        return (((int32_t)x19) & 1);
        // 0xd15200..0xd153dc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xd153dc (2476 bytes, 619 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d153dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_58 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg0);
        x24 = (int64_t)(((int32_t)(arg2)));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_11beda0(x21, 93);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, "C");
        local_f0 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        sub_14ee610(call_2_1, &local_f0, /* sret_x8= */ &local_d8);
        auto call_2_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, &local_d8);
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        auto call_2_11 = sub_14d8788();
        sub_14d89ec(call_2_11, local_f0);
        sub_113c374(0, /* sret_x8= */ &local_f0);
        x21 = (int64_t)(call_2_9);
        x23 = (int64_t)((call_2_9 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) {
        } else {
        }
        sub_14d5764("CDN Download v%d.%d from %s", /* sret_x8= */ &local_d8);
        sub_60fb50(arg3, ((((local_d8) & 1) == 0) ? (&local_d8 | 1) : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)(arg0));
        if (x26 != x20) {
            local_48 = (int64_t)((local_58 + 8));
            local_34 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
            local_60 = (int64_t)((&local_c0 | 1));
            local_40 = (int64_t)((&local_a0 | 1));
            local_28 = (int64_t)((&local_80 | 1));
            local_20 = (int64_t)(&vtable_PVZCachedNetworkTables_TableRequest);
            local_18 = (int64_t)(&vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const);
            local_10 = (int64_t)(&vtable_PVZCachedNetworkTables_TarRequest);
            x21 = (int64_t)("\nDisallowed by Version %s");
            x22 = 0;
            x24 = (int64_t)((&local_d8 | 1));
            do {
                sub_d15060(*(int64_t*)(x26), /* sret_x8= */ &local_d8);
                auto call_9_2 = sub_d15200(*(int64_t*)(x26));
                x27 = (int64_t)(*(int64_t*)(x26));
                if (((call_9_2) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x18));
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    if (((int32_t)(x8)) == 0) goto loc_d15738;
                    if (((int32_t)x8) != 1) goto loc_d15ae8;
                    auto call_12_1 = operator_new@plt(120);
                    memset@plt(call_12_1, 0, 120);
                    *(int64_t*)((char*)(call_12_1) + 0x10) = 0x41f00000ffffffff;
                    *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x18)) = 0;
                    *(int64_t*)(call_12_1) = local_10;
                    *(int64_t*)((call_12_1 + 0x50)) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x58) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x60) = 0;
                    *(int32_t*)((char*)(call_12_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x48) = &vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const;
                    x21 = (int64_t)((call_12_1 + 0x50));
                    x25 = (int64_t)((call_12_1 + 0x18));
                    x28 = (int64_t)(call_12_1);
                    if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x39))) == 0) goto loc_d157e4;
                    sub_1674f94(/* sret_x8= */ &local_a0);
                    auto call_13_2 = sub_60fb50(&local_a0, "/", 1);
                    local_d0 = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x10));
                    *(__int128*)(&local_c0) = *(__int128*)(call_13_2);
                    *(int64_t*)((char*)(call_13_2) + 0x8) = 0;
                    *(int64_t*)((char*)(call_13_2) + 0x10) = 0;
                    *(int64_t*)(call_13_2) = 0;
                    if (((local_a0) & 1) == 0) goto loc_d157ec;
                    operator_delete@plt(local_b0);
                    goto loc_d157ec;
                }
                sub_14d5764(x21, ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_c0);
                sub_60fb50(arg3, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
                loc_d15ad8:
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                loc_d15ae8:
                if (((local_d8) & 1) != 0) {
                    operator_delete@plt(local_e8);
                }
                x26 = (int64_t)((x26 + 8));
            } while (x20 != x26);
            goto loc_d15b0c;
        }
        x22 = 0;
        loc_d15b0c:
        sub_60fb50(arg3, "\n---", 4);
        local_f0 = (int64_t)(&vtable_PropertySheetBase);
        x19 = (int64_t)(local_100);
        if (x19 != 0) {
            x8 = (int64_t)(local_108);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_100);
                goto loc_d15b74;
            }
            x0 = (int64_t)(x19);
            loc_d15b74:
            local_108 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_f0);
        return ((int32_t)x22);
        loc_d15738:
        auto call_16_1 = operator_new@plt(120);
        memset@plt(call_16_1, 0, 120);
        *(int64_t*)((char*)(call_16_1) + 0x10) = 0x41f00000ffffffff;
        *(int64_t*)((char*)(call_16_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
        *(int64_t*)((call_16_1 + 0x18)) = 0;
        *(int64_t*)(call_16_1) = local_20;
        *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
        *(int64_t*)((call_16_1 + 0x50)) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x60) = 0;
        *(int32_t*)((char*)(call_16_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x48) = local_18;
        x21 = (int64_t)((call_16_1 + 0x50));
        x25 = (int64_t)((call_16_1 + 0x18));
        x28 = (int64_t)(call_16_1);
        if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x39))) != 0) {
            sub_1674f94(/* sret_x8= */ &local_a0);
            auto call_17_2 = sub_60fb50(&local_a0, "/", 1);
            local_d0 = (int64_t)(*(int64_t*)((char*)(call_17_2) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(call_17_2);
            *(int64_t*)((char*)(call_17_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_17_2) + 0x10) = 0;
            *(int64_t*)(call_17_2) = 0;
            if (((local_a0) & 1) == 0) goto loc_d15954;
            operator_delete@plt(local_b0);
            goto loc_d15954;
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        loc_d15954:
        sub_66f5bc(x23, "/", /* sret_x8= */ &local_68);
        auto call_28_2 = sub_60fb50(&local_68, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_28_2) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_28_2);
        *(int64_t*)((char*)(call_28_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_28_2) + 0x10) = 0;
        *(int64_t*)(call_28_2) = 0;
        auto call_28_3 = sub_60fb50(&local_80, ((((local_d8) & 1) == 0) ? x24 : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        local_b0 = (int64_t)(*(int64_t*)((char*)(call_28_3) + 0x10));
        *(__int128*)(&local_a0) = *(__int128*)(call_28_3);
        *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_28_3) + 0x10) = 0;
        *(int64_t*)(call_28_3) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        *(__int128*)((char*)(x21) + 0xc) = *(__int128*)((char*)(local_48) + 0xc);
        *(__int128*)(x21) = *(__int128*)(local_48);
        *(int64_t*)((char*)(x28) + 0x8) = x27;
        *(int64_t*)((char*)(x28) + 0x70) = *(int64_t*)((char*)(local_58) + 0x28);
        sub_5afa28(x25, ((((local_a0) & 1) == 0) ? local_40 : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(local_34));
        x21 = (int64_t)(*(int32_t*)((char*)(local_50) + 0x20));
        if (((int32_t)(x21)) >= 1) {
            *(float*)((char*)(x28) + 0x14) = ((float)((int32_t)x21));
        }
        sub_d1ad14(x28);
        sub_14d5764("\nFetch %s", ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_80);
        sub_60fb50(arg3, ((((local_80) & 1) == 0) ? local_28 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        loc_d15ab0:
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x21 = (int64_t)("\nDisallowed by Version %s");
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        goto loc_d15ad8;
        loc_d157e4:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        loc_d157ec:
        sub_66f5bc(x23, "/", /* sret_x8= */ &local_68);
        auto call_20_2 = sub_60fb50(&local_68, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_20_2);
        *(int64_t*)((char*)(call_20_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_2) + 0x10) = 0;
        *(int64_t*)(call_20_2) = 0;
        auto call_20_3 = sub_60fb50(&local_80, ((((local_d8) & 1) == 0) ? x24 : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        local_b0 = (int64_t)(*(int64_t*)((char*)(call_20_3) + 0x10));
        *(__int128*)(&local_a0) = *(__int128*)(call_20_3);
        *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_3) + 0x10) = 0;
        *(int64_t*)(call_20_3) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        *(__int128*)((char*)(x21) + 0xc) = *(__int128*)((char*)(local_48) + 0xc);
        *(__int128*)(x21) = *(__int128*)(local_48);
        *(int64_t*)((char*)(x28) + 0x8) = x27;
        *(int64_t*)((char*)(x28) + 0x70) = *(int64_t*)((char*)(local_58) + 0x28);
        sub_5afa28(x25, ((((local_a0) & 1) == 0) ? local_40 : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(local_34));
        x21 = (int64_t)(*(int32_t*)((char*)(local_50) + 0x20));
        if (((int32_t)(x21)) >= 1) {
            *(float*)((char*)(x28) + 0x14) = ((float)((int32_t)x21));
        }
        sub_d1ad14(x28);
        sub_14d5764("\nFetch %s", ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_80);
        sub_60fb50(arg3, ((((local_80) & 1) == 0) ? local_28 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        goto loc_d15ab0;
        // 0xd153dc..0xd15d88: 619 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 116 basic blocks (19 unwind)
    }

    // helper @ 0xd19440 (248 bytes, 62 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d19440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg2));
        if (x23 != x22) {
            x8 = 1;
            x20 = (int64_t)(", ");
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(sp, x20, 2);
                }
                auto v4_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                sub_60fb50(sp, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v4_1);
                x8 = 0;
                x23 = (int64_t)(((x23 + 1) + 23));
            } while (x23 != x22);
        }
        auto call_5_1 = sub_1687918(arg1, sp);
        x0 = (int64_t)(call_5_1);
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd19440..0xd19538: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd199ac (1568 bytes, 392 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d199ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = (int64_t)(arg2);
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        local_10 = (int64_t)(arg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if (x23 == x25) {
                goto loc_d19b1c;
            }
            loc_d19a0c:
            x28 = (int64_t)(*(int64_t*)(x23));
            if (x26 != x27) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x19 = (int64_t)((x28 + 1));
                x21 = (int64_t)((-((uint64_t)(*(uint8_t*)(x28)) >> 1)));
                x22 = (int64_t)(v5_1);
                x24 = (int64_t)(*(uint8_t*)(x28));
                do {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x26));
                    if (x22 == v6_1) {
                        x0 = (int64_t)((((((int32_t)x24) & 1) == 0) ? x19 : *(int64_t*)((char*)(x28) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                        if ((((int32_t)x24) & 1) == 0) {
                            if (x22 == 0) goto loc_d19ac0;
                            x8 = (int64_t)(x21);
                            x9 = (int64_t)(x19);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d19ab0;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_d19ac0;
                        }
                        if (x22 == 0) goto loc_d19ac0;
                        auto call_14_1 = memcmp@plt(x0, x1, x22);
                        if (((int32_t)(call_14_1)) == 0) goto loc_d19ac0;
                    }
                    loc_d19ab0:
                    x26 = (int64_t)((x26 + 24));
                } while (x26 != x27);
            }
            loc_d19aec:
            x23 = (int64_t)((x23 + 8));
            if (x23 != x25) goto loc_d19a08;
            goto loc_d19b1c;
        }
        if (&local_60 != (x0 + 32)) {
            sub_d1b4c8(&local_60, *(int64_t*)((char*)(local_10) + 0x20), *(int64_t*)((char*)(local_10) + 0x28));
        }
        loc_d19b1c:
        if (*(int64_t*)(local_8) != *(int64_t*)((char*)(local_8) + 0x8)) {
            sub_603560(&local_48);
            if (x23 != x20) {
                loc_d19b44: // loop header
                x27 = (int64_t)(x25);
                if (x26 != x27) {
                    auto v28_1 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(*(int64_t*)(x20))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8));
                    auto v28_2 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x20)))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10) : (*(int64_t*)(x20) + 1));
                    x21 = (int64_t)(v28_1);
                    x22 = (int64_t)(v28_2);
                    x27 = (int64_t)(x25);
                    do {
                        auto v29_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x27));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                        if (v29_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_d19bf0;
                                x8 = (int64_t)((x27 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d19be4;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_d19bf0;
                            }
                            if (x21 == 0) goto loc_d19bf0;
                            auto call_37_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_37_1)) == 0) goto loc_d19bf0;
                        }
                        loc_d19be4:
                        x27 = (int64_t)((x27 + 24));
                    } while (x27 != x26);
                }
                loc_d19bf0:
                if (x26 == x27) {
                    x20 = (int64_t)((x20 + 8));
                    if (x20 != x23) goto loc_d19b44;
                }
                if (x23 != x20) {
                    x25 = (int64_t)((x20 + 8));
                    if (x25 != x23) {
                        do {
                            x26 = (int64_t)(*(int64_t*)(x25));
                            if (x28 != x27) {
                                auto v44_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                                x21 = (int64_t)(v44_1);
                                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                                do {
                                    auto v45_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                                    x8 = (int64_t)(*(uint8_t*)(x27));
                                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                                    if (v45_1 == x21) {
                                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                                        if ((((int32_t)x8) & 1) == 0) {
                                            if (x21 == 0) goto loc_d19cc0;
                                            x8 = (int64_t)((x27 + 1));
                                            x9 = (int64_t)((-x9));
                                            x10 = (int64_t)(x22);
                                            do {
                                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d19cb4;
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                x10 = (int64_t)((x10 + 1));
                                            } while (x9 != 0);
                                            goto loc_d19cc0;
                                        }
                                        if (x21 == 0) goto loc_d19cc0;
                                        auto call_53_1 = memcmp@plt(x0, x22, x21);
                                        if (((int32_t)(call_53_1)) == 0) goto loc_d19cc0;
                                    }
                                    loc_d19cb4:
                                    x27 = (int64_t)((x27 + 24));
                                } while (x27 != x28);
                            }
                            loc_d19cc0:
                            if (x28 == x27) {
                                *(int64_t*)(x20) = x26;
                                x20 = (int64_t)((x20 + 0x8));
                            }
                            x25 = (int64_t)((x25 + 8));
                        } while (x25 != x23);
                    }
                }
            }
            x8 = (int64_t)(local_68);
            if (x20 != x8) {
                x19 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                if ((x8 - (x20 + (x8 - x20))) != 0) {
                    memmove@plt(x20);
                }
                local_68 = (int64_t)((x20 + (x19 << 3)));
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_50);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_48);
                    goto loc_d19d48;
                }
                x0 = (int64_t)(x19);
                loc_d19d48:
                operator_delete@plt(x0);
            }
        }
        local_30 = 0;
        local_38 = 0;
        auto call_71_1 = sub_d19fcc(&local_30, ((int64_t)((local_68 - local_60)) >> 3));
        x0 = (int64_t)(call_71_1);
        if (x25 != x26) {
            loc_d19d78: // loop header
            x1 = (int64_t)(*(int64_t*)(x25));
            if (x20 != x8) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_d19db8;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x1);
                goto loc_d19e14;
            }
            auto call_75_1 = sub_5ac6ac(&local_30);
            x0 = (int64_t)(call_75_1);
            loc_d19e20:
            x25 = (int64_t)((x25 + 8));
            if (x26 != x25) goto loc_d19d78;
        }
        std::string sso_18 = "Watched files";
        sub_d19440(x0, &sso_18, &local_30);
        sub_d1a124(local_10, &local_60, 0);
        if (x19 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_d19e9c: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_d19e9c;
                x0 = (int64_t)(local_30);
                goto loc_d19ec4;
            }
            x0 = (int64_t)(x19);
            loc_d19ec4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            auto call_97_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_97_1);
        }
        return x0;
        loc_d19a08: // loop header
        x26 = (int64_t)(*(int64_t*)(x20));
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        goto loc_d19a0c;
        loc_d19ac0:
        x8 = (int64_t)(local_68);
        if (x8 != local_70) {
            *(int64_t*)(x8) = x28;
            local_68 = (int64_t)((local_68 + 8));
        } else {
            sub_d1b384(&local_60, &local_30);
        }
        goto loc_d19aec;
        loc_d19db8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d19e00;
                goto loc_d19e10;
            }
            auto call_80_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_80_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_80_1);
            loc_d19e00:
            auto call_81_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_81_1);
            loc_d19e10:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d19e14:
            local_38 = (int64_t)((local_38 + 24));
            x8 = (int64_t)((local_38 + 24));
            goto loc_d19e20;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd199ac..0xd19fcc: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 124 basic blocks (5 unwind)
    }

    // helper @ 0xd19fcc (344 bytes, 86 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d19fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            if ((uint64_t)(x1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_d1a0d0;
            auto call_2_1 = operator_new@plt(((x1 + (x1 << 1)) << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((call_2_1 + ((x1 + (x1 << 1)) << 3)));
            x9 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((x22 - x19) != 0) {
                x10 = (int64_t)(x9);
                do {
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x22) - 0x8);
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x22) - 0x18);
                    *(int64_t*)((char*)(x22) - 0x18) = 0;
                    *(int64_t*)((char*)(x22) - 0x10) = 0;
                    *(int64_t*)((char*)(x22) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                    x22 = (int64_t)((x22 - 24));
                } while (x19 != x22);
                *(int64_t*)(arg0) = x10;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    x20 = (int64_t)(x11);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x11) - 0x8));
                            x0 = (int64_t)(call_8_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_d1a0c0:
                    return x0;
                }
                loc_d1a0a0: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_d1a0a0;
        }
        goto loc_d1a0c0;
        loc_d1a0d0:
        auto call_14_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xd19fcc..0xd1a124: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd1a124 (288 bytes, 72 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1a124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x23) {
            do {
                x24 = (int64_t)((x8 - 32));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x8 != x24) {
            do {
                x23 = (int64_t)((x8 - 32));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x24;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd1a244);
        auto call_8_1 = sub_d153dc(arg1, &local_8, ((int32_t)x20), (arg0 + 72));
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(call_8_1));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd1a124..0xd1a244: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd1a244 (304 bytes, 76 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1a244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg2);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(int64_t*)(x25) = x9;
            *(int64_t*)((x25 + 0x8)) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = 0;
            x20 = (int64_t)((x25 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_d1a2c8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_d1a324;
        }
        auto call_3_1 = sub_d1b63c(arg0, x8, sp);
        x0 = (int64_t)(call_3_1);
        loc_d1a330:
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + 1)));
        return x0;
        loc_d1a2c8:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d1a310;
                goto loc_d1a320;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = x21;
            *(int64_t*)((char*)(x25) + 0x18) = call_8_1;
            *(int64_t*)((char*)(x25) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_d1a310:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d1a320:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d1a324:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            goto loc_d1a330;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd1a244..0xd1a374: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xd1ad14 (356 bytes, 89 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1ad14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_58 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1631fd8(sp);
            sub_16335e8(sp, *(int64_t*)(0x25a0428));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
            sub_1633500(sp, "url", v1_3);
            sub_16335c0(sp, "slackCerts", 1);
            sub_1633598(sp, "timeout", ((int64_t)(*(float*)((char*)(arg0) + 0x14))), *(float*)((char*)(arg0) + 0x14));
            sub_16322c8(sp);
            auto call_1_8 = sub_1535d3c();
            sub_15371cc(call_1_8, sp, arg0, arg0);
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - 1)));
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_5_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
            x0 = (int64_t)(call_5_1);
            goto loc_d1ae1c;
        }
        arg0->vfunc_11();
        auto vcall_6_2 = arg0->vfunc_1();
        x0 = (int64_t)(vcall_6_2);
        loc_d1ae1c:
        return x0;
        // 0xd1ad14..0xd1ae78: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd1b384 (324 bytes, 81 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_d1b4a4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d1b430;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d1b430:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d1b43c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d1b4a4:
        x23 = 0;
        goto loc_d1b43c;
        // 0xd1b384..0xd1b4c8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd1b4c8 (344 bytes, 86 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b4c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_d1b5c8;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_d1b5cc;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d1b5cc;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_d1b608:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_d1b604;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_d1b604:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_d1b608;
        loc_d1b5c8:
        x25 = 0x1fffffffffffffff;
        loc_d1b5cc:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_d1b604;
        }
        goto loc_d1b608;
        // 0xd1b4c8..0xd1b620: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd1b620 (28 bytes, 7 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xd1b620..0xd1b63c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd1b63c (612 bytes, 153 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x26 == 0) goto loc_d1b85c;
                if (((uint64_t)(x26) >> 59) == 0) goto loc_d1b6f0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x7ffffffffffffff;
            loc_d1b6f0:
            auto call_6_1 = operator_new@plt((x26 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_d1b6fc: // loop header
            *(int64_t*)((x21 + (x25 << 5))) = *(int64_t*)(arg2);
            *(int64_t*)(((x21 + (x25 << 5)) + 0x8)) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x18) = 0;
            x23 = (int64_t)(((x21 + (x25 << 5)) + 0x8));
            x27 = (int64_t)((x21 + (x25 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d1b86c;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_d1b77c;
                    goto loc_d1b78c;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = x20;
                *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x18) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_13_1);
                loc_d1b77c:
                auto call_14_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_14_1);
                loc_d1b78c:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 << 5)));
            x9 = (int64_t)((x27 + 32));
            if (x24 != x20) {
                x10 = (int64_t)(((x25 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x21 + ((x25 - 1) << 5)));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x24 - 0x20));
                    *(int64_t*)((char*)(x11) + 0x18) = *(int64_t*)((char*)((x24 - 0x20)) + 0x18);
                    *(__int128*)((char*)(x11) + 0x8) = *(__int128*)((char*)((x24 - 0x20)) + 0x8);
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x10) = 0;
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x18) = 0;
                    x11 = (int64_t)((x11 - 32));
                    x24 = (int64_t)((x24 - 0x20));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x27 = (int64_t)((x21 + (x10 << 5)));
            }
            *(int64_t*)(arg0) = x27;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_22_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d1b85c:
        x21 = 0;
        goto loc_d1b6fc;
        loc_d1b86c:
        throw_length_error_0x5ac64c(x23);
        // 0xd1b63c..0xd1b8a0: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0xde1344 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto JoustDashboardLoadingState_getRtClass_0xde1344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585aa0) = call_1_1;
            auto call_1_2 = PVZGameState_getRtClass_0x11e1300();
            call_1_1->vfunc_8("JoustDashboardLoadingState", call_1_2, &JoustDashboardLoadingState_construct_0xde1414);
            JoustDashboardLoadingState_registerClass_0xde1470();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        }
        return x0;
        // 0xde1344..0xde13ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xde1414 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto JoustDashboardLoadingState_construct_0xde1414(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_11e1568();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x14) = 0;
        *(int64_t*)(call_0_1) = &vtable_JoustDashboardLoadingState;
        *(int64_t*)((char*)(call_0_1) + 0xc) = 0;
        return call_0_1;
        // 0xde1414..0xde1470: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xde1470 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto JoustDashboardLoadingState_registerClass_0xde1470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("JoustDashboardLoadingState") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("JoustDashboardLoadingState");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &JoustDashboardLoadingState_buildSymbols_0xde1558, 32, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xde1470..0xde1550: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xde1558 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto JoustDashboardLoadingState_buildSymbols_0xde1558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585aa0) = call_1_1;
            auto call_1_2 = PVZGameState_getRtClass_0x11e1300();
            call_1_1->vfunc_8("JoustDashboardLoadingState", call_1_2, &JoustDashboardLoadingState_construct_0xde1414);
            JoustDashboardLoadingState_registerClass_0xde1470();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585aa0) = call_3_1;
            auto call_3_2 = PVZGameState_getRtClass_0x11e1300();
            call_3_1->vfunc_8("JoustDashboardLoadingState", call_3_2, &JoustDashboardLoadingState_construct_0xde1414);
            JoustDashboardLoadingState_registerClass_0xde1470();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585aa0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PVZGameState";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xde1558..0xde16e8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xde181c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de181c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg2));
        return arg0->vfunc_13(*(int32_t*)((char*)(arg0) + 0x8), 4);
        // 0xde181c..0xde1834: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xde1834 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de1834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg2)) == 1) {
            return sub_caca6c(*(int64_t*)(0x2574520), 0, 5);
        }
        sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        return arg0->vfunc_13(*(int32_t*)((char*)(arg0) + 0x8), 5);
        // 0xde1834..0xde18a0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xde22c4 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de22c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        local_50 = 0;
        local_20 = 0;
        sub_7537a8(&local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_de2320;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_de231c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_de231c:
        ((auto(*)(...))(x8))(x0);
        loc_de2320:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_de234c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_de2348;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_de2348:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_de234c:
        return x0;
        // 0xde22c4..0xde23d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xde23d4 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_de23d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
            auto call_1_1 = sub_74f2bc();
            if (((call_1_1) & 1) != 0) goto loc_de2474;
            loc_de23f4: // loop header
            auto call_2_1 = sub_74f314();
            if (((call_2_1) & 1) == 0) goto loc_de24a8;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x930));
            }
            *(uint8_t*)((char*)(x8) + 0x218) = 1;
            goto loc_de2474;
        }
        auto call_6_1 = operator_new@plt(64);
        *(int64_t*)(call_6_1) = &vtable_CheatManager;
        *(int64_t*)((call_6_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
        *(int64_t*)((call_6_1 + 0x28)) = 0;
        *(int64_t*)((char*)(x19) + 0xd0) = call_6_1;
        *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
        *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
        *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
        auto call_6_2 = sub_74f2bc();
        if (((call_6_2) & 1) == 0) goto loc_de23f4;
        loc_de2474:
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        return sub_cac7e4(*(int64_t*)(0x2574520), 0, 0);
        loc_de24a8:
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        return sub_cac80c(*(int64_t*)(0x2574520), 0, 0);
        // 0xde23d4..0xde24f0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xde24f0 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de24f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        local_50 = 0;
        local_20 = 0;
        sub_7539ac(&local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_de254c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_de2548;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_de2548:
        ((auto(*)(...))(x8))(x0);
        loc_de254c:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_de2578;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_de2574;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_de2574:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_de2578:
        return x0;
        // 0xde24f0..0xde2600: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xde26cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de26cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xde26cc..0xde26e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113bdd4 (92 bytes, 23 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113bdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) < ((int32_t)(*(int32_t*)((char*)(x1) + 0x28)))) {
            return 1;
        }
        if ((nzcv & 4u) != 0u) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x2c))) >= ((int32_t)(*(int32_t*)((char*)(x1) + 0x2c)))) goto loc_113be10;
            return 1;
        }
        return 0;
        loc_113be10:
        if ((nzcv & 4u) != 0u) {
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) < ((int32_t)(*(int32_t*)((char*)(x1) + 0x30))));
        }
        return 0;
        // 0x113bdd4..0x113be30: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x11e1568 (48 bytes, 12 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e1568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_PVZGameState;
        return call_0_1;
        // 0x11e1568..0x11e1598: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c62fc (8 bytes, 2 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c62fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(arg1));
        return;
        // 0x12c62fc..0x12c6304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c8294 (412 bytes, 103 instructions, role=helper_d5, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)(arg0)));
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((sret_x8 + 0x8));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
        x28 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12c8404;
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((sret_x8 + 0x1));
                if (x23 != 0) goto loc_12c8340;
                goto loc_12c8350;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x23;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_6_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_12c8340:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_12c8350:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((sret_x8 + 0x20)) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((sret_x8 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12c840c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_12c83c8;
                goto loc_12c83d8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x28) = x24;
            *(int64_t*)((char*)(sret_x8) + 0x30) = call_15_1;
            *(int64_t*)((char*)(sret_x8) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_12c83c8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_12c83d8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int32_t*)((char*)(sret_x8) + 0x38) = ((int32_t)x27);
        *(int32_t*)((char*)(sret_x8) + 0x3c) = ((int32_t)x20);
        *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)((((int32_t)x27) + ((int32_t)x20))));
        return x0;
        loc_12c8404:
        throw_length_error_0x5ac64c(sret_x8);
        loc_12c840c:
        throw_length_error_0x5ac64c(x23);
        // 0x12c8294..0x12c8430: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d4, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(25)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30ec0) + (x8 << 2)) + g_data_0x1c30ec0)))))) { // jump table @ 0x1c30ec0
                case 0: goto loc_12c8470;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 21: case 22: goto loc_12c847c;
                case 7: goto loc_12c848c;
                case 8: goto loc_12c8494;
                case 16: goto loc_12c849c;
                case 20: goto loc_12c84a4;
                case 23: goto loc_12c84d4;
                case 24: goto loc_12c84dc;
                case 25: goto loc_12c84e4;
                default: goto loc_12c847c;
            }
            loc_12c8470:
            auto call_2_1 = sub_1243d94(x0, (arg0 + 8));
            x0 = (int64_t)(call_2_1);
            goto loc_12c84e8;
        }
        loc_12c847c:
        loc_12c84f4:
        return sub_12c8294();
        loc_12c848c:
        auto call_4_1 = sub_123e72c();
        x0 = (int64_t)(call_4_1);
        loc_12c84e8:
        loc_12c84ec:
        goto loc_12c84f4;
        loc_12c8494:
        auto call_5_1 = sub_124050c();
        x0 = (int64_t)(call_5_1);
        goto loc_12c84e8;
        loc_12c849c:
        auto call_6_1 = sub_1245588();
        x0 = (int64_t)(call_6_1);
        goto loc_12c84e8;
        loc_12c84a4:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        sub_14816f4(x0, (arg0 + 8));
        goto loc_12c84ec;
        loc_12c84d4:
        auto call_10_1 = sub_123e868();
        x0 = (int64_t)(call_10_1);
        goto loc_12c84e8;
        loc_12c84dc:
        auto call_11_1 = sub_123ea38();
        x0 = (int64_t)(call_11_1);
        goto loc_12c84e8;
        loc_12c84e4:
        auto call_12_1 = sub_123ec08();
        x0 = (int64_t)(call_12_1);
        goto loc_12c84e8;
        // 0x12c8430..0x12c8518: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d2, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d3, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c85b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((sp + 8));
            x24 = (int64_t)((sp + 32));
            do {
                auto call_2_1 = sub_12c8430(x20, /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_0));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(x8) + 0x3c) = local_3c;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    if (((local_8) & 1) != 0) goto loc_12c86a0;
                    goto loc_12c86a8;
                }
                auto call_5_1 = sub_12c89c4(arg0, sp);
                x0 = (int64_t)(call_5_1);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    loc_12c86a0:
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                loc_12c86a8:
                x20 = (int64_t)((x20 + 64));
            } while (x22 != x20);
        }
        return x0;
        // 0x12c85b4..0x12c871c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d4, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c89c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x38e38e38e38e38e;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_12c8b9c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 3)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12c8a5c: // loop header
            *(int32_t*)((x0 + (x22 * 72))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 72))) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x3c) = *(int64_t*)((char*)(arg1) + 0x3c);
            x8 = (int64_t)((x0 + (x22 * 72)));
            x9 = (int64_t)((x0 + (x21 * 72)));
            x10 = (int64_t)(((x0 + (x22 * 72)) + 72));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int32_t*)((char*)((x8 + x11)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x48)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int32_t*)((char*)((x8 + x11)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x12 + x11)) - 0xc);
                    x11 = (int64_t)((x11 - 72));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c8b34;
            }
            x20 = (int64_t)(x22);
            loc_12c8b34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                        x0 = (int64_t)(call_11_1);
                    }
                    x19 = (int64_t)((x22 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c8b9c:
        x0 = 0;
        goto loc_12c8a5c;
        // 0x12c89c4..0x12c8bac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x132be48 (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132be48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x132be48..0x132be4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1457cb4 (200 bytes, 50 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0xc8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1457d08;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_1457d64;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1457d64:
        return x0;
        loc_1457d08:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd0));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1457d50;
                goto loc_1457d60;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_1457d50:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_1457d60:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_1457d64;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1457cb4..0x1457d7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1457dc8 (200 bytes, 50 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0xe0));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1457e1c;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_1457e78;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1457e78:
        return x0;
        loc_1457e1c:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xe8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1457e64;
                goto loc_1457e74;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_1457e64:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_1457e74:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_1457e78;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1457dc8..0x1457e90: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1458b08 (32 bytes, 8 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0x40) = *(int64_t*)((char*)(call_0_1) + 0x38);
        return sub_14574ac();
        // 0x1458b08..0x1458b28: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14598c0 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14598c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return (call_0_1 + 280);
        // 0x14598c0..0x14598dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14598dc (84 bytes, 21 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14598dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x120));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        if (*(int64_t*)((char*)(x19) + 0x120) != *(int64_t*)((char*)(x19) + 0x118)) {
            do {
                ((RtObject*)((x20 - 0xa8)))->vfunc_2();
                x20 = (int64_t)((x20 - 0xa8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(x19) + 0x120) = x21;
        return sub_14574ac();
        // 0x14598dc..0x1459930: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15311b8 (124 bytes, 31 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15311b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"), 1, g_data_0x2599c1c);
        *(int32_t*)(arg0) = 0;
        *(__int128*)((char*)(arg0) + 0x8) = fv0_1;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(g_data_0x2599c1c))) == 0) {
            auto call_1_1 = memset@plt(g_data_0x2599c1c, 65, 0x100);
            x0 = (int64_t)(call_1_1);
            x8 = 0;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x8)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x8 != 64);
        }
        *(uint8_t*)((char*)(arg0) + 0x4) = 61;
        return x0;
        // 0x15311b8..0x1531234: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x15317b4 (264 bytes, 66 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15317b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((arg3 + 2)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
        sub_153cd48(arg1, (((int32_t)((((int32_t)(v0_1)) << 1))) & 0xfffffffc));
        auto call_0_3 = sub_153fce4(arg1);
        x0 = (int64_t)(call_0_3);
        if (arg3 != 0) {
            x8 = 0;
            loc_1531804: // loop header
            x9 = (int64_t)(*(uint8_t*)((char*)(arg2) + x8));
            if (((int32_t)(x9)) != ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4)))) {
                x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + x9));
                if (((int32_t)(x9)) != 65) {
                    bool cond_4 = (((int32_t)((((int32_t)x8) & 3))) == 1);
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((((int32_t)prev_x8_4) & 3));
                    if (!cond_4) {
                        if (((int32_t)x10) == 2) goto loc_153187c;
                        if (((int32_t)x10) != 3) goto loc_153189c;
                        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((int32_t)x9))));
                        x0 = (int64_t)((x0 + 0x1));
                        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                        goto loc_15318ac;
                    }
                    *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 4))));
                    *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 4)));
                    x0 = (int64_t)((x0 + 0x1));
                    if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                }
            }
        }
        loc_15318ac:
        return x0;
        loc_153187c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 2))));
        *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 6)));
        x0 = (int64_t)((x0 + 0x1));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        loc_153189c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)x9) << 2)));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        // 0x15317b4..0x15318bc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x15318bc (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15318bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_153c804(arg2);
        auto call_0_2 = sub_153c814(arg2);
        return sub_15317b4(arg0, arg1, call_0_1, ((int32_t)(call_0_2)));
        // 0x15318bc..0x153190c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153c2c0 (652 bytes, 163 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        sprintf@plt(&local_8, "%08X", ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto call_0_2 = strlen@plt(&local_8);
        auto call_0_3 = sub_60fb50(sret_x8, &local_8, call_0_2);
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        if (((int32_t)(x21)) >= 1) {
            auto v1_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x21) + 5)))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63);
            auto v1_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x21) + 5)))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 32);
            x21 = 1;
            x24 = 0;
            x25 = 2;
            x26 = 4;
            x27 = (int64_t)(".-0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz");
            x28 = (int64_t)((((int32_t)(v1_2)) + ((int32_t)(v1_1))));
            do {
                auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))));
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)(((int32_t)(((int32_t)(v2_1))) >> 3));
                x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
                if (((int32_t)(x10)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(x9)))))) {
                    auto v3_1 = ((((int32_t)((((int32_t)x21) << (((int32_t)((((int32_t)x8) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)x10))))))) != 0);
                    auto v3_2 = ((int32_t)(((int32_t)(((((int32_t)((((int32_t)x8) + 1))) < 0) ? ((int32_t)((((int32_t)x8) + 8))) : (((int32_t)x8) + 1))))) >> 3);
                    *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 1)));
                    x10 = (int64_t)(v3_1);
                    x12 = (int64_t)((((int32_t)x8) + 1));
                    x13 = (int64_t)(v3_2);
                    if (((int32_t)(x13)) >= ((int32_t)x11)) goto loc_153c4dc;
                    auto v4_1 = (((((int32_t)((((int32_t)x21) << (((int32_t)((((int32_t)x12) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)x13))))))) == 0) ? 0 : ((int32_t)x25));
                    auto v4_2 = ((((int32_t)((((int32_t)x8) + 2))) < 0) ? ((int32_t)((((int32_t)x8) + 9))) : ((int32_t)((((int32_t)x8) + 2))));
                    *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 2)));
                    x10 = (int64_t)((((int32_t)(v4_1)) | ((int32_t)x10)));
                    x12 = (int64_t)((((int32_t)x8) + 2));
                    x13 = (int64_t)(((int32_t)(((int32_t)(v4_2))) >> 3));
                    if (((int32_t)(x13)) >= ((int32_t)x11)) goto loc_153c4dc;
                    auto v5_1 = (((((int32_t)((((int32_t)x21) << (((int32_t)((((int32_t)x12) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)x13))))))) == 0) ? 0 : ((int32_t)x26));
                    auto v5_2 = ((((int32_t)((((int32_t)x8) + 3))) < 0) ? ((int32_t)((((int32_t)x8) + 10))) : ((int32_t)((((int32_t)x8) + 3))));
                    *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 3)));
                    x10 = (int64_t)((((int32_t)(v5_1)) | ((int32_t)x10)));
                    x12 = (int64_t)((((int32_t)x8) + 3));
                    x13 = (int64_t)(((int32_t)(((int32_t)(v5_2))) >> 3));
                    if (((int32_t)(x13)) >= ((int32_t)x11)) goto loc_153c4dc;
                    auto v6_1 = (((((int32_t)((((int32_t)x21) << (((int32_t)((((int32_t)x12) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)x13))))))) == 0) ? 0 : 8);
                    auto v6_2 = ((((int32_t)((((int32_t)x8) + 4))) < 0) ? ((int32_t)((((int32_t)x8) + 11))) : ((int32_t)((((int32_t)x8) + 4))));
                    *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 4)));
                    x10 = (int64_t)((((int32_t)(v6_1)) | ((int32_t)x10)));
                    x12 = (int64_t)((((int32_t)x8) + 4));
                    x13 = (int64_t)(((int32_t)(((int32_t)(v6_2))) >> 3));
                    if (((int32_t)(x13)) >= ((int32_t)x11)) goto loc_153c4dc;
                    auto v7_1 = (((((int32_t)((((int32_t)x21) << (((int32_t)((((int32_t)x12) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)x13))))))) == 0) ? 0 : 16);
                    auto v7_2 = ((((int32_t)((((int32_t)x8) + 5))) < 0) ? ((int32_t)((((int32_t)x8) + 12))) : ((int32_t)((((int32_t)x8) + 5))));
                    *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 5)));
                    x10 = (int64_t)((((int32_t)(v7_1)) | ((int32_t)x10)));
                    x12 = (int64_t)((((int32_t)x8) + 5));
                    x13 = (int64_t)(((int32_t)(((int32_t)(v7_2))) >> 3));
                    if (((int32_t)(x13)) >= ((int32_t)x11)) goto loc_153c4dc;
                    auto v8_1 = (((((int32_t)((((int32_t)x21) << (((int32_t)((((int32_t)x12) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)x13))))))) == 0) ? 0 : 32);
                    *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x8) + 6)));
                    x10 = (int64_t)((((int32_t)(v8_1)) | ((int32_t)x10)));
                    goto loc_153c4dc;
                }
                x10 = 0;
                loc_153c4dc:
                auto call_10_1 = sub_6363d8(sret_x8, *(uint8_t*)((char*)(x27) + ((int64_t)(int32_t)(((int32_t)x10)))));
                x0 = (int64_t)(call_10_1);
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (((int32_t)(x24)) < ((int32_t)x28));
        }
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)x23);
        return x0;
        // 0x153c2c0..0x153c54c: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x153cd48 (36 bytes, 9 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x1c) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x20) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x18) = ((int32_t)((((int32_t)(arg1)) << 3)));
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x0 = (int64_t)((arg0 + 0x8));
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return sub_807e00(x0, ((int32_t)x1));
        }
        return x0;
        // 0x153cd48..0x153cd6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1674f94 (40 bytes, 10 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x64696f72646e61;
        return;
        // 0x1674f94..0x1674fbc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2437880) ---
    //   [0] 0xde13ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xde1550  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0xde26a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7201b4  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [8] 0xde16e8  own implementation (rendered above); introduced by PVZGameState
    //   [9] 0xde18a0  own implementation (rendered above); introduced by PVZGameState
    //   [10] 0xde2674  own implementation (rendered above); introduced by PVZGameState
    //   [11] 0x7201bc  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [12] 0x7201c8  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [13] 0xde18b4  own implementation (rendered above); introduced by JoustDashboardLoadingState
};
