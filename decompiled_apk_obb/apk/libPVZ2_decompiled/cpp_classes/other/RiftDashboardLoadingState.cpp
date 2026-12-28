// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftDashboardLoadingState | VTable: 0x23922e0 (14 virtual slots) | type_info 0x2392350 | sizeof: 0x18 (24 bytes)
// C++ name: RiftDashboardLoadingState
// Inheritance (RTTI primary bases): RiftDashboardLoadingState -> PVZGameState -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftDashboardLoadingState : public PVZGameState {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x71ead0 (104 bytes, 26 instructions)
    // strings: ["RiftDashboardLoadingState"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e680) = call_1_1;
            auto call_1_2 = PVZGameState_getRtClass_0x11e1300();
            call_1_1->vfunc_8("RiftDashboardLoadingState", call_1_2, &RiftDashboardLoadingState_construct_0x71eb38);
            RiftDashboardLoadingState_registerClass_0x71eb8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        }
        return x0;
        // 0x71ead0..0x71eb38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x71ec6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x71ec6c..0x71ec74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x720190 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x720190..0x7201b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x71ee04 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_8 = 0;
        return this->vfunc_13(0, 1) /* RiftDashboardLoadingState::vfunc_13 */;
        // 0x71ee04..0x71ee1c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x71ee1c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_13(this->i32_8, 2) /* RiftDashboardLoadingState::vfunc_13 */;
        // 0x71ee1c..0x71ee30: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x720140 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0x720140..0x72015c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x71ee30 (4140 bytes, 1035 instructions)
    // strings: ["IncompleteMatch","RiftLoading"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_80 = 0, local_88 = 0, local_8a = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1ba1404
                case 0: goto loc_71ee80;
                case 1: goto loc_71f2bc;
                case 2: goto loc_71efbc;
                case 3: goto loc_71f044;
                case 4: goto loc_71ef38;
                case 5: goto loc_71f384;
                case 6: goto loc_71f3dc;
                case 7: goto loc_71f264;
                case 8: goto loc_71f43c;
                default: goto loc_71faac;
            }
            loc_71ee80:
            if (((int32_t)x2) != 2) {
                if (((int32_t)x2) != 1) goto loc_71faac;
                auto call_4_1 = sub_ce7458();
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) == 0) goto loc_71faac;
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256e688));
                if (x20 == 0) {
                    auto call_6_1 = operator_new@plt(192);
                    sub_a89d00(call_6_1);
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x688));
                }
                sub_a89ce8();
                auto v7_2 = &vtable_std_function_func_RiftDashboardLoadingState_HandleStateMachine_RiftDashboardLoadingSubState_RiftDashboardLoadingSubState_StateAction_0_std_allocator_RiftDashboardLoadingState_HandleStateMachine_RiftDashboardLoadingSubState_RiftDashboardLoadingSubState_StateAction_0_void;
                local_m20 = (int64_t)(&local_m40);
                auto v7_3 = &vtable_std_function_func_RiftDashboardLoadingState_HandleStateMachine_RiftDashboardLoadingSubState_RiftDashboardLoadingSubState_StateAction_1_std_allocator_RiftDashboardLoadingState_HandleStateMachine_RiftDashboardLoadingSubState_RiftDashboardLoadingSubState_StateAction_1_void;
                local_m50 = (int64_t)(&local_m70);
                local_m40 = (int64_t)((v7_2 + 16));
                local_80 = (int64_t)((v7_2 + 16));
                local_88 = (int64_t)(this);
                local_m70 = (int64_t)((v7_3 + 16));
                local_a0 = (int64_t)(&local_80);
                local_b0 = (int64_t)((v7_3 + 16));
                local_e0 = 257;
                sub_a8de24(x20, &local_80);
                x0 = (int64_t)(local_d0);
                if (((char*)(&local_80) + 48) == x0) goto loc_71f8f0;
                if (x0 == 0) goto loc_71f8fc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_71f8f8;
            }
            auto call_67_1 = sub_ce7458();
            x0 = (int64_t)(call_67_1);
            if (((x0) & 1) == 0) {
                x1 = (int64_t)(this->i32_8);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 1;
                auto vcall_70_1 = this->vfunc_13(1, 1) /* RiftDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_70_1);
            }
        }
        loc_71faac:
        return x0;
        loc_71ef38:
        if (((int32_t)x2) == 1) {
            sub_6338c8(/* sret_x8= */ &local_38);
            sub_632c98(&local_38, /* sret_x8= */ &local_18);
            sub_7efc88(&local_18, /* sret_x8= */ &local_80);
            local_18 = (int64_t)(&vtable_GeneralAwardSet);
            x26 = (int64_t)(&vtable_GeneralAwardSet);
            if (x20 != 0) {
                if (x21 != x20) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        x22 = (int64_t)((x21 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                        }
                        x21 = (int64_t)(x22);
                    } while (x20 != x21);
                    x0 = (int64_t)(local_20);
                    goto loc_71f580;
                }
                x0 = (int64_t)(x20);
                loc_71f580:
                operator_delete@plt(x0);
            }
            sub_6331d4();
            sub_62d5ec();
            sub_62d504();
            auto call_85_4 = sub_8bf6fc();
            std::string sso_18 = "RiftLoading";
            auto call_85_5 = sub_5e9cc8(22);
            local_0 = 0;
            local_10 = 0;
            auto call_85_6 = strlen@plt(call_85_5);
            x20 = (int64_t)(call_85_4);
            x21 = (int64_t)(call_85_5);
            x22 = (int64_t)(call_85_6);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_71fae0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_71f630;
                goto loc_71f640;
            }
            auto call_89_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_89_1);
            loc_71f630:
            memcpy@plt(x23, x21, x22);
            loc_71f640:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            GeneralAwardSet_vfunc_6_0x7f0530(&local_80, x20, 22, &sso_18, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_95_1 = GeneralAwardSet_vfunc_10_0x7f0a88(&local_80);
            if (((call_95_1) & 1) != 0) {
                x1 = (int64_t)(this->i32_8);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 2;
                auto vcall_98_1 = this->vfunc_13(2, 1) /* RiftDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_98_1);
                goto loc_71f724;
            }
            *(__int128*)(&local_58) = simd_insert_u64(0.0, 0, g_data_0x71fec4);
            local_50 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_99_1 = sub_6339a0();
            auto call_99_2 = sub_885c04(&local_50, call_99_1, &local_80, 22, 1);
            x0 = (int64_t)(call_99_2);
            loc_71f724:
            local_80 = (int64_t)((x26 + 16));
            if (this != 0) {
                if (x20 != this) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (this != x20);
                    x0 = (int64_t)(local_88);
                    goto loc_71f77c;
                }
                x0 = (int64_t)(this);
                loc_71f77c:
                auto call_109_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_109_1);
            }
            if (x20 != 0) {
                if (this != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_38);
                    goto loc_71f7bc;
                }
                x0 = (int64_t)(x20);
                loc_71f7bc:
                auto call_115_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_115_1);
            }
        }
        goto loc_71faac;
        loc_71efbc:
        if (((int32_t)x2) == 1) {
            auto call_20_1 = sub_63333c();
            if (((call_20_1) & 1) != 0) {
                sub_6331d4();
                sub_62d5ec();
                sub_62d504();
            }
            auto call_22_1 = sub_62d280();
            if (((call_22_1) & 1) != 0) {
                auto call_23_1 = sub_6327cc();
                if (call_23_1 <= 0) goto loc_71f8ac;
            }
            auto call_24_1 = sub_62e7a4();
            if (call_24_1 != 0) {
                auto call_25_1 = sub_62d830();
                if (call_25_1 > 0) {
                    x1 = (int64_t)(this->i32_8);
                    if (((int32_t)(x1)) != -1) {
                        this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
                    }
                    this->i32_8 = 6;
                    auto vcall_28_1 = this->vfunc_13(6, 1) /* RiftDashboardLoadingState::vfunc_13 */;
                    x0 = (int64_t)(vcall_28_1);
                    goto loc_71faac;
                }
            }
            auto call_74_1 = sub_6332f4();
            x1 = (int64_t)(this->i32_8);
            if (((call_74_1) & 1) != 0) {
                if ((nzcv & 4u) == 0u) {
                    this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 3;
                auto vcall_77_1 = this->vfunc_13(3, 1) /* RiftDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_77_1);
                goto loc_71faac;
            }
            if ((nzcv & 4u) == 0u) {
                this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 5;
            auto vcall_82_1 = this->vfunc_13(5, 1) /* RiftDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_82_1);
        }
        goto loc_71faac;
        loc_71f044:
        if (((int32_t)x2) == 1) {
            auto call_30_1 = operator_new@plt(528);
            sub_81c094(call_30_1);
            *(uint8_t*)((char*)(call_30_1) + 0x11a) = 0;
            *(uint16_t*)((char*)(call_30_1) + 0x118) = 0;
            double fv30_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftZombossProgress + 840)), 1, (&vtable_AdaptorRiftZombossProgress + 928));
            *(int64_t*)(call_30_1) = &vtable_AdaptorRiftZombossProgress;
            *(__int128*)((char*)(call_30_1) + 0xb8) = fv30_3;
            *(int64_t*)((char*)(call_30_1) + 0x110) = 0;
            sub_14d90e4((call_30_1 + 288), 0);
            *(int64_t*)((char*)(call_30_1) + 0x128) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x130) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x150) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x158) = 0;
            *(int32_t*)((char*)(call_30_1) + 0x160) = 0;
            *(uint8_t*)((char*)(call_30_1) + 0x170) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x188) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x190) = 0;
            *(int32_t*)((char*)(call_30_1) + 0x198) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x138) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x140) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_30_1) + 0x148) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x178) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_30_1) + 0x180) = 0;
            memset@plt((call_30_1 + 424), 0, 97);
            this->ptr_10 = call_30_1;
            local_8a = 0;
            local_88 = 0;
            local_80 = 0;
            sub_14d90e4(((char*)(&local_80) + 16), 0);
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = (int64_t)(&vtable_Sexy_Delegate0);
            local_d0 = 0;
            local_e0 = 0;
            local_138 = 0;
            local_130 = 0;
            local_118 = 0;
            local_120 = 0;
            local_88 = 0;
            local_8a = 1;
            *(__int128*)(&local_f0) = simd_insert_u64(0.0, 0, g_data_0x71fe60);
            local_110 = (int64_t)(g_data_0x720344);
            *(uint8_t*)((char*)(this->ptr_10) + 0x11a) = ((int32_t)((1 & 255)));
            *(uint16_t*)((char*)(this->ptr_10) + 0x118) = 0;
            *(int64_t*)((char*)(this->ptr_10) + 0x110) = local_80;
            RtWeakPtr_CopyAssign_0x14d920c((this->ptr_10 + 288), ((char*)(&local_80) + 16));
            x20 = (int64_t)(((char*)(&local_80) + 16));
            x21 = (int64_t)(&local_80);
            x22 = (int64_t)(this->ptr_10);
            x24 = (int64_t)(&local_80);
            if ((x22 + 272) != x21) {
                sub_5afa28((x22 + 296), ((((local_98) & 1) != 0) ? local_a8 : ((x21 + 24) + 1)), ((((local_98) & 1) == 0) ? ((uint64_t)(local_98) >> 1) : local_a0));
            }
            *(__int128*)((x22 + 340)) = *(__int128*)((char*)((x21 + 56)) + 0xc);
            *(__int128*)((x22 + 328)) = *(__int128*)((x21 + 56));
            *(int64_t*)((char*)(x22) + 0x168) = local_d8;
            *(uint8_t*)((char*)(x22) + 0x170) = ((int32_t)(local_e0));
            *(__int128*)((x22 + 396)) = *(__int128*)((char*)((x21 + 112)) + 0xc);
            *(__int128*)((char*)(x22) + 0x180) = *(__int128*)((x21 + 112));
            *(int64_t*)((char*)(x22) + 0x1a0) = local_110;
            x23 = (int64_t)((x22 + 272));
            if (x23 != x24) {
                x8 = (int64_t)(local_120);
                if (x8 != 0) {
                    x21 = (int64_t)((x22 + 424));
                    if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(x22) + 0x1b8) << 6))) {
                        x0 = (int64_t)(*(int64_t*)(x21));
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                            *(int64_t*)((char*)(x21) + 0x8) = 0;
                            *(int64_t*)((char*)(x21) + 0x10) = 0;
                            *(int64_t*)(x21) = 0;
                            x8 = (int64_t)(local_120);
                        }
                        if ((x8 & (1ULL << 63)) != 0) goto loc_71fae8;
                        auto call_38_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                        *(int64_t*)((char*)(x22) + 0x1a8) = call_38_1;
                        *(int64_t*)((char*)(x22) + 0x1b0) = 0;
                        *(int64_t*)((char*)(x22) + 0x1b8) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                        x0 = (int64_t)(call_38_1);
                        x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                        goto loc_71f7d4;
                    }
                    x0 = (int64_t)(*(int64_t*)(x21));
                    x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                    loc_71f7d4:
                    memmove@plt(x0, local_118, ((x21 << 3) + 8));
                    x8 = (int64_t)(local_120);
                }
                *(int64_t*)((char*)(x22) + 0x1b0) = x8;
            }
            if (x23 != &local_80) {
                x8 = (int64_t)(local_138);
                if (x8 != 0) {
                    x21 = (int64_t)((x22 + 448));
                    if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(x22) + 0x1d0) << 6))) {
                        x0 = (int64_t)(*(int64_t*)(x21));
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                            *(int64_t*)((char*)(x21) + 0x8) = 0;
                            *(int64_t*)((char*)(x21) + 0x10) = 0;
                            *(int64_t*)(x21) = 0;
                            x8 = (int64_t)(local_138);
                        }
                        if ((x8 & (1ULL << 63)) != 0) goto loc_71faf0;
                        auto call_125_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                        *(int64_t*)((char*)(x22) + 0x1c0) = call_125_1;
                        *(int64_t*)((char*)(x22) + 0x1c8) = 0;
                        *(int64_t*)((char*)(x22) + 0x1d0) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                        x0 = (int64_t)(call_125_1);
                        x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                        goto loc_71f858;
                    }
                    x0 = (int64_t)(*(int64_t*)(x21));
                    x21 = (int64_t)(((uint64_t)((x8 - 1)) >> 6));
                    loc_71f858:
                    memmove@plt(x0, local_130, ((x21 << 3) + 8));
                    x8 = (int64_t)(local_138);
                }
                *(int64_t*)((char*)(x22) + 0x1c8) = x8;
            }
            sub_81c4fc(this->ptr_10);
            x0 = (int64_t)(local_130);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_118);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            auto call_135_1 = RtWeakPtr_Reset_0x14d9154(x20);
            x0 = (int64_t)(call_135_1);
        }
        goto loc_71faac;
        loc_71f264:
        if (((int32_t)x2) == 1) {
            sub_6334f8();
            auto call_40_2 = sub_62e7e0();
            if (call_40_2 != 0) {
                x1 = (int64_t)(this->i32_8);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 8;
                auto vcall_43_1 = this->vfunc_13(8, 1) /* RiftDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_43_1);
                goto loc_71faac;
            }
            auto call_78_1 = sub_71ff1c(this);
            x0 = (int64_t)(call_78_1);
        }
        goto loc_71faac;
        loc_71f2bc:
        if (((int32_t)x2) == 1) {
            auto call_45_1 = sub_63547c();
            if (((call_45_1) & 1) != 0) {
                auto call_46_1 = sub_62e7a4();
                if (call_46_1 != 0) {
                    auto call_47_1 = sub_63549c();
                    x20 = (int64_t)(call_47_1);
                    if (x20 != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) == 0) {
                            auto call_49_1 = sub_632978();
                            x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                            if (((int32_t)(((int32_t)(call_49_1)))) >= ((int32_t)(x0))) {
                                sub_632e78(x0, 0, 0, /* sret_x8= */ &local_80);
                                auto call_50_2 = sub_8bf6fc();
                                sso_18 = "IncompleteMatch";
                                auto call_50_3 = sub_5e9cc8(22);
                                local_38 = 0;
                                local_48 = 0;
                                auto call_50_4 = strlen@plt(call_50_3);
                                x20 = (int64_t)(call_50_2);
                                x21 = (int64_t)(call_50_3);
                                x22 = (int64_t)(call_50_4);
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_71faf8;
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_38 = (int64_t)(((int32_t)((x22 << 1))));
                                    x23 = (int64_t)((&local_38 | 1));
                                    if (x22 != 0) goto loc_71f9a8;
                                    goto loc_71f9b8;
                                }
                                auto call_155_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x23 = (int64_t)(call_155_1);
                                loc_71f9a8:
                                memcpy@plt(x23, x21, x22);
                                loc_71f9b8:
                                *(uint8_t*)((char*)(x23) + x22) = 0;
                                GeneralAwardSet_vfunc_6_0x7f0530(&local_80, x20, 22, &sso_18, &local_38);
                                if (((local_38) & 1) != 0) {
                                    operator_delete@plt(local_48);
                                }
                                sub_633170(0, 0);
                                local_80 = (int64_t)(&vtable_GeneralAwardSet);
                                if (x20 != 0) {
                                    if (x21 != x20) {
                                        do {
                                            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                                                operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                                            }
                                            x22 = (int64_t)((x21 - 64));
                                            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                                                operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                                            }
                                            x21 = (int64_t)(x22);
                                        } while (x20 != x21);
                                        x0 = (int64_t)(local_88);
                                        goto loc_71fa60;
                                    }
                                    x0 = (int64_t)(x20);
                                    loc_71fa60:
                                    operator_delete@plt(x0);
                                }
                            }
                        }
                    }
                }
                sub_635478();
            }
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 2;
            auto vcall_174_1 = this->vfunc_13(2, 1) /* RiftDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_174_1);
        }
        goto loc_71faac;
        loc_71f384:
        if (((int32_t)x2) == 1) {
            sub_633450();
            auto call_55_2 = sub_62e7a4();
            if (call_55_2 != 0) {
                x1 = (int64_t)(this->i32_8);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
                }
                this->i32_8 = 6;
                auto vcall_58_1 = this->vfunc_13(6, 1) /* RiftDashboardLoadingState::vfunc_13 */;
                x0 = (int64_t)(vcall_58_1);
                goto loc_71faac;
            }
            auto call_79_1 = sub_71ff1c(this);
            x0 = (int64_t)(call_79_1);
        }
        goto loc_71faac;
        loc_71f3dc:
        if (((int32_t)x2) == 1) {
            auto call_60_1 = sub_62e7e0();
            if (call_60_1 != 0) {
                auto call_61_1 = sub_62ebb0();
                if (call_61_1 > 0) {
                    x1 = (int64_t)(this->i32_8);
                    if (((int32_t)(x1)) != -1) {
                        this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
                    }
                    this->i32_8 = 8;
                    auto vcall_64_1 = this->vfunc_13(8, 1) /* RiftDashboardLoadingState::vfunc_13 */;
                    x0 = (int64_t)(vcall_64_1);
                    goto loc_71faac;
                }
            }
            x1 = (int64_t)(this->i32_8);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
            }
            this->i32_8 = 7;
            auto vcall_73_1 = this->vfunc_13(7, 1) /* RiftDashboardLoadingState::vfunc_13 */;
            x0 = (int64_t)(vcall_73_1);
        }
        goto loc_71faac;
        loc_71f43c:
        if (((int32_t)x2) == 1) {
            auto call_66_1 = sub_630430();
            x0 = (int64_t)(call_66_1);
        }
        goto loc_71faac;
        loc_71f8ac:
        x1 = (int64_t)(this->i32_8);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_13(x1, 3) /* RiftDashboardLoadingState::vfunc_13 */;
        }
        this->i32_8 = 3;
        auto vcall_138_1 = this->vfunc_13(3, 1) /* RiftDashboardLoadingState::vfunc_13 */;
        x0 = (int64_t)(vcall_138_1);
        goto loc_71faac;
        loc_71f8f0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_71f8f8:
        ((auto(*)(...))(x8))(x0);
        loc_71f8fc:
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_71f928;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_71f924;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_71f924:
        ((auto(*)(...))(x8))(x0);
        loc_71f928:
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_71f954;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_71f950;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_71f950:
        ((auto(*)(...))(x8))(x0);
        loc_71f954:
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_71faac;
            auto vcall_153_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_153_1);
            goto loc_71faac;
        }
        auto vcall_154_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_154_1);
        goto loc_71faac;
        loc_71fae0:
        throw_length_error_0x5ac64c(sp);
        loc_71fae8:
        throw_length_error_0x5ac8b8(x21);
        loc_71faf0:
        throw_length_error_0x5ac8b8(x21);
        loc_71faf8:
        throw_length_error_0x5ac64c(&local_38);
        // 0x71ee30..0x71fe5c: 1035 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 48 stack-frame save/restore/adjust; 266 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e9cc8 (36 bytes, 9 instructions, role=helper_d1, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(32)) {
            return *(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return "unknown";
        // 0x5e9cc8..0x5e9cec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x62d504 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_8bf6fc();
        auto call_0_3 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                if (call_2_1 != 0) {
                    auto call_3_1 = sub_123ef84(x20);
                    sub_8bf6fc();
                    auto call_3_3 = sub_123fa0c();
                    auto call_3_4 = sub_13a19f0();
                    auto call_3_5 = sub_13a30d0(call_3_4, call_3_3);
                    auto call_3_6 = sub_d9f340((call_3_5 + 64));
                    if (((int32_t)(((int32_t)(call_3_1)))) >= ((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x28)))) {
                        auto call_4_1 = sub_123ef84(x20);
                        sub_8bf6fc();
                        auto call_4_3 = sub_123fa0c();
                        auto call_4_4 = sub_13a19f0();
                        auto call_4_5 = sub_13a30d0(call_4_4, call_4_3);
                        auto call_4_6 = sub_d9f340((call_4_5 + 64));
                        auto v4_7 = (((int32_t)((((int32_t)(((int32_t)(call_4_1)))) + ((int32_t)x19)))) - ((int32_t)(*(int32_t*)((char*)(call_4_6) + 0x28))));
                        x19 = (int64_t)(v4_7);
                    }
                }
            }
        }
        return sub_123f24c(x20, ((int32_t)x19));
        // 0x62d504..0x62d5d4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x62d5ec (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x2c));
                }
            }
        }
        return x0;
        // 0x62d5ec..0x62d654: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d830 (280 bytes, 70 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62d900;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62d934;
                }
                loc_62d8b8: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                x0 = (int64_t)(((x19 - call_9_1) & (~((int64_t)((x19 - call_9_1)) >> 63))));
            }
        }
        loc_62d938:
        return x0;
        loc_62d900:
        auto call_10_1 = operator_new@plt(104);
        memset@plt(call_10_1, 0, 104);
        *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62d8b8;
        loc_62d934:
        x0 = 0;
        goto loc_62d938;
        // 0x62d830..0x62d948: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x62e6c8 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_13a19f0();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        auto call_2_2 = sub_13a2fd4(x19, call_2_1);
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b408(x20);
            auto call_5_2 = sub_13a1c50(x19, call_5_1);
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                x0 = (int64_t)((*(int64_t*)(x19) + (*(int64_t*)(x0) * 86400)));
            }
        }
        return x0;
        // 0x62e6c8..0x62e7a4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x62e7e0 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa64();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_123fa0c();
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                auto call_2_1 = sub_13a19f0();
                auto call_2_2 = sub_13a30d0(call_2_1, x20);
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = sub_13a1c50(x0, x19);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        return sub_139fc58((x0 + 16));
                    }
                }
            }
        }
        return 0;
        // 0x62e7e0..0x62e848: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x62ebb0 (404 bytes, 101 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ebb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62ed04;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62ed38;
                }
                loc_62ec48: // loop header
                local_8 = 0;
                local_10 = 0;
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                sub_13a1cdc(x19, call_9_1, &local_10, &local_8);
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x19 == 0) {
                    auto call_10_1 = operator_new@plt(104);
                    memset@plt(call_10_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
                    *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                    x19 = (int64_t)(call_10_1);
                }
                auto call_11_1 = sub_111b408(x19);
                x0 = (int64_t)(((x20 - call_11_1) & (~((int64_t)((x20 - call_11_1)) >> 63))));
            }
        }
        loc_62ece0: // loop header
        return x0;
        loc_62ed04:
        auto call_14_1 = operator_new@plt(104);
        memset@plt(call_14_1, 0, 104);
        *(int64_t*)((char*)(x22) + 0x10) = call_14_1;
        *(int64_t*)(call_14_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_14_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62ec48;
        loc_62ed38:
        x0 = 0;
        goto loc_62ece0;
        // 0x62ebb0..0x62ed44: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x62fc48 (392 bytes, 98 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62fc48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_142c114((x0 + 88), /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
                    auto call_3_1 = sub_1429ba8();
                    auto call_3_2 = sub_d95908(call_3_1, sp);
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                        *(int64_t*)(sret_x8) = 0;
                        x8 = (int64_t)((x0 + 0x38));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_62fd34;
                        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(sret_x8) = *(__int128*)(x8);
                        goto loc_62fd94;
                    }
                }
                x20 = 0;
                if (((local_0) & 1) != 0) {
                    loc_62fcf8: // loop header
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
                loc_62fd00: // loop header
                if (((int32_t)x20) != 0) goto loc_62fd0c;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_62fd0c:
        return x0;
        loc_62fd34:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_62fd80;
                goto loc_62fd90;
            }
            auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_16_1);
            loc_62fd80:
            auto call_17_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_17_1);
            loc_62fd90:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_62fd94:
            x20 = 1;
            if (((local_0) & 1) == 0) goto loc_62fd00;
            goto loc_62fcf8;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x62fc48..0x62fdd0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x630430 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_62fc48(/* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) != 0) {
            auto call_1_1 = sub_ce4dc8();
            auto call_1_2 = sub_cadde0(call_1_1, sp, 0, 0);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_63048c: // loop header
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            loc_630494: // loop header
            return x0;
        }
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_63048c;
        goto loc_630494;
        // 0x630430..0x6304e0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6327cc (428 bytes, 107 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6327cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_62d280();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xb) = *(__int128*)((char*)("RiftZombossAvailabiltyTimer") + 0xb);
            *(__int128*)(call_1_2) = *(__int128*)("RiftZombossAvailabiltyTimer");
            *(uint8_t*)((char*)(call_1_2) + 0x1b) = 0;
            auto call_1_3 = sub_75c7c0(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_63292c;
            sub_8bf6fc();
            auto call_4_2 = sub_123fa0c();
            x0 = (int64_t)(call_4_2);
            x19 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_632930;
            auto call_5_1 = sub_13a19f0();
            auto call_5_2 = sub_13a30d0(call_5_1, x19);
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_632930;
            auto call_6_1 = sub_d9f340((x0 + 64));
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) goto loc_632930;
            sub_8bf6fc();
            auto call_7_2 = sub_1456dc4();
            sub_8bf6fc();
            auto call_7_4 = sub_123fa0c();
            auto call_7_5 = sub_13a19f0();
            auto call_7_6 = sub_13a30d0(call_7_5, call_7_4);
            auto call_7_7 = sub_d9f340((call_7_6 + 64));
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_7_7) + 0x40))); // 0x6328c4
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(((int64_t)(((s0 * 3600.0f) + ((float)((int64_t)(call_7_2)))))));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_111b408(x19);
            auto call_9_2 = sub_62d830();
            x0 = (int64_t)(((call_9_2 < (x21 - call_9_1)) ? call_9_2 : (x21 - call_9_1)));
            goto loc_632930;
        }
        x0 = 0;
        loc_632930:
        return x0;
        loc_63292c:
        auto call_11_1 = sub_62d830();
        x0 = (int64_t)(call_11_1);
        goto loc_632930;
        // 0x6327cc..0x632978: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x632978 (20 bytes, 5 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bf6fc();
        return sub_123f588();
        // 0x632978..0x63298c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x632c98 (308 bytes, 77 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x3 = (int64_t)(*(int32_t*)((char*)(x22) + 0x58));
                if (((int32_t)(x3)) >= 1) {
                    local_0 = 0;
                    local_10 = 0;
                    auto call_2_1 = GeneralAwardSet_vfunc_2_0x7f02c8(sret_x8, *(int32_t*)((char*)(x22) + 0x20), (x22 + 40), x3, sp);
                    x0 = (int64_t)(call_2_1);
                    if (((local_0) & 1) != 0) {
                        auto call_3_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_3_1);
                    }
                }
                x22 = (int64_t)((x22 + 120));
            } while (x23 != x22);
        }
        return x0;
        // 0x632c98..0x632dcc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x632e78 (380 bytes, 95 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_632e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_633848(((((int32_t)(arg0)) < 2) ? ((int32_t)(arg0)) : 2));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(v1_1) >= (uint64_t)(4)) {
            } else {
            }
        }
        sub_632c98(/* sret_x8= */ &local_8);
        auto call_4_2 = sub_7efc88(&local_8, /* sret_x8= */ sret_x8);
        local_8 = (int64_t)(&vtable_GeneralAwardSet);
        x0 = (int64_t)(call_4_2);
        if (sret_x8 != 0) {
            if (x21 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (sret_x8 != x21);
                x0 = (int64_t)(local_10);
                goto loc_632f50;
            }
            x0 = (int64_t)(sret_x8);
            loc_632f50:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x632e78..0x632ff4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x633170 (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123f588();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)(((int32_t)(arg0)))) & 1) != 0) {
            auto call_1_1 = sub_123f530(x19);
            return sub_123f4e0(x19, (((int32_t)(call_1_1)) | ((int32_t)((1 << (((int32_t)((((int32_t)x20) - 1))) & 31))))));
        }
        return x0;
        // 0x633170..0x6331d4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6331d4 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6331d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        sub_123f4e0(call_0_1, 0);
        sub_123f538(call_0_1, 0);
        sub_123f660(call_0_1);
        auto call_0_5 = sub_123f6bc(call_0_1);
        return sub_123f66c(call_0_1, (((int32_t)(call_0_5)) + 1));
        // 0x6331d4..0x633220: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6332f4 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6332f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_123f588();
        x19 = (int64_t)(call_0_1);
        if (((int32_t)(call_0_2)) >= 1) {
            auto call_1_1 = sub_123f530(x19);
            if (((int32_t)(call_1_1)) > 0) {
                x0 = 1;
                goto loc_633330;
            }
        }
        x0 = 0;
        loc_633330:
        return x0;
        // 0x6332f4..0x63333c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x63333c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63333c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bf6fc();
        auto call_0_2 = sub_123f588();
        return (((int32_t)(call_0_2)) > 2);
        // 0x63333c..0x63335c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6333d0 (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6333d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        sub_123f24c(call_0_1, 0);
        auto call_0_3 = sub_8bf6fc();
        sub_123f4e0(call_0_3, 0);
        sub_123f538(call_0_3, 0);
        sub_123f660(call_0_3);
        auto call_0_7 = sub_123f6bc(call_0_3);
        sub_123f66c(call_0_3, (((int32_t)(call_0_7)) + 1));
        sub_10eaaf4();
        sub_10ebc88();
        auto call_0_11 = sub_8bf6fc();
        auto call_0_12 = sub_123f328();
        sub_123f404(call_0_11, ((int32_t)(call_0_12)));
        return sub_123f8e8(call_0_11);
        // 0x6333d0..0x633450: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x633450 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_13a19f0();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        auto call_2_2 = sub_13a2fd4(x19, call_2_1);
        auto call_2_3 = sub_8bf6fc();
        x19 = (int64_t)(call_2_3);
        x20 = (int64_t)(call_2_2);
        if (x20 != 0) {
        } else {
        }
        sub_123f940();
        sub_123fa14(x19, 0);
        return sub_6333d0();
        // 0x633450..0x6334f8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6334f8 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6334f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_62e6c8();
        return sub_123fa14(call_0_1, call_0_2);
        // 0x6334f8..0x633524: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x633848 (128 bytes, 32 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_633848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d8ec64((x0 + 208));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
                    x9 = (int64_t)((*(int64_t*)((char*)(x8) + 0x48) - *(int64_t*)((char*)(x8) + 0x40)));
                    if ((*(int64_t*)((char*)(x8) + 0x48) - x0) != 0) {
                        x8 = 0;
                        x9 = (int64_t)(((int64_t)(x9) >> 5));
                        do {
                            if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x19)) {
                                loc_6338bc:
                                return x0;
                            }
                            x0 = (int64_t)((x0 + 32));
                            x8 = (int64_t)((x8 + 1));
                        } while ((uint64_t)(x9) > (uint64_t)(x8));
                    }
                    x0 = 0;
                }
            }
        }
        goto loc_6338bc;
        // 0x633848..0x6338c8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x6338c8 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6338c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123f588();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(((int32_t)(x0)))) <= 2) {
            x21 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_633848(((int32_t)x20));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - x8)) >> 3) * x21)) >= (uint64_t)(4)) {
                        goto loc_633930;
                    }
                }
                loc_633930:
                auto call_6_1 = sub_d8efb8(sret_x8);
                bool cond_6 = (((int32_t)x20) < 2);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (cond_6);
        }
        return x0;
        // 0x6338c8..0x6339a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x6339a0 (84 bytes, 21 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6339a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d8ec64((x0 + 208));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)((x0 + 40));
                    goto loc_6339e8;
                }
            }
        }
        x0 = (int64_t)(g_data_0x256b290);
        loc_6339e8:
        return x0;
        // 0x6339a0..0x6339f4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x635478 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1459e80(arg0);
        // 0x635478..0x63547c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63547c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63547c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459e64();
        return (*(int64_t*)((char*)(call_0_1) + 0x8) != *(int64_t*)(call_0_1));
        // 0x63547c..0x63549c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63549c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63549c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459e64();
        return ((*(int64_t*)((char*)(call_0_1) + 0x8) == *(int64_t*)(call_0_1)) ? 0 : *(int64_t*)(call_0_1));
        // 0x63549c..0x6354bc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71ea68 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto RiftDashboardLoadingState_getRtClass_0x71ea68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e680) = call_1_1;
            auto call_1_2 = PVZGameState_getRtClass_0x11e1300();
            call_1_1->vfunc_8("RiftDashboardLoadingState", call_1_2, &RiftDashboardLoadingState_construct_0x71eb38);
            RiftDashboardLoadingState_registerClass_0x71eb8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        }
        return x0;
        // 0x71ea68..0x71ead0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71eb38 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto RiftDashboardLoadingState_construct_0x71eb38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_11e1568();
        *(int64_t*)(call_0_1) = &vtable_RiftDashboardLoadingState;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0x71eb38..0x71eb8c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x71eb8c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto RiftDashboardLoadingState_registerClass_0x71eb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("RiftDashboardLoadingState") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("RiftDashboardLoadingState");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &RiftDashboardLoadingState_buildSymbols_0x71ec74, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x71eb8c..0x71ec6c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x71ec74 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto RiftDashboardLoadingState_buildSymbols_0x71ec74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e680) = call_1_1;
            auto call_1_2 = PVZGameState_getRtClass_0x11e1300();
            call_1_1->vfunc_8("RiftDashboardLoadingState", call_1_2, &RiftDashboardLoadingState_construct_0x71eb38);
            RiftDashboardLoadingState_registerClass_0x71eb8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e680) = call_3_1;
            auto call_3_2 = PVZGameState_getRtClass_0x11e1300();
            call_3_1->vfunc_8("RiftDashboardLoadingState", call_3_2, &RiftDashboardLoadingState_construct_0x71eb38);
            RiftDashboardLoadingState_registerClass_0x71eb8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e680));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PVZGameState";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x71ec74..0x71ee04: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x71fe60 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_71fe60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        sub_9cba2c(*(int64_t*)((char*)(arg0) + 0x10));
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_13(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = 4;
        return arg0->vfunc_13(4, 1);
        // 0x71fe60..0x71fec4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71fec4 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_71fec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_13(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        return arg0->vfunc_13(2, 1);
        // 0x71fec4..0x71ff1c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71ff1c (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_71ff1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 490);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 280);
        local_30 = 0;
        local_20 = 0;
        sub_5b5b84(&local_20, "[", 18);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 23);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x72015c);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_942290(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(((int32_t)(call_0_2)))), &local_20, &local_8, &local_38);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_6_1 = sub_a38d18(x8, "Play_UI_Menu_PopUp_General", 0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x71ff1c..0x720140: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x72015c (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72015c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_942554(*(int64_t*)(0x2593760));
        return sub_caca6c(*(int64_t*)(0x2574520), 0, 5);
        // 0x72015c..0x720190: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x720344 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_720344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x720344..0x720360: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0x885c04 (368 bytes, 92 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x8);
        sub_12c8518(sp, arg2);
        auto call_0_2 = sub_885d74(&local_18, arg1, sp, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            if (arg1 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x23 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x23);
                } while (x20 != x21);
                x0 = (int64_t)(local_0);
                goto loc_885cd4;
            }
            x0 = (int64_t)(x20);
            loc_885cd4:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x885c04..0x885d74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x942290 (708 bytes, 177 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_942290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xb48) = call_0_1;
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) + 1));
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) + 1));
        call_0_1->vfunc_52(((int32_t)(((int32_t)(v0_3))) >> 1), ((int32_t)(((int32_t)(v0_4))) >> 1), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)((char*)(arg0) + 0xb48));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xb48));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xb48), arg3);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xb48), arg4);
        auto call_0_16 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xb48), call_0_16, 0x25758f8);
        auto call_0_18 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(sp, 1);
        sub_10dcca0(*(int64_t*)((char*)(arg0) + 0xb48), call_0_18, sp);
        sub_10dda78(*(int64_t*)((char*)(arg0) + 0xb48), 1);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        if (*(int64_t*)((char*)(arg5) + 0x18) == 0) {
            if (*(int64_t*)((char*)(arg5) + 0x8) == 0) goto loc_9424e8;
        }
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg5) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg5) + 0x8);
        local_40 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x28));
        loc_942494: // loop header
        sub_10dd298(x21, sp, &local_18, 3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb48));
        return x0;
        loc_9424e8:
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x942554);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        local_40 = (int64_t)(g_data_0x9595a4);
        goto loc_942494;
        // 0x942290..0x942554: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x942554 (72 bytes, 18 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_942554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xb48));
        auto vcall_0_2 = arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xb48));
        *(int64_t*)((char*)(arg0) + 0xb48) = 0;
        return vcall_0_2;
        // 0x942554..0x94259c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9cba2c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cba2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c54c(arg0);
        // 0x9cba2c..0x9cba30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cd8 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd8..0xa25cdc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cdc (4 bytes, 1 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cdc..0xa25ce0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cf4 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cf4..0xa25cf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xc7a85c (500 bytes, 125 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7a85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef));
        x21 = (int64_t)(arg1);
        x23 = 0x222222222222222;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x111111111111110)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_c7aa28;
            }
            auto call_3_1 = operator_new@plt((x23 * 120));
            x22 = (int64_t)(call_3_1);
            loc_c7a8e8: // loop header
            auto call_4_1 = sub_667fd4((x22 + (x20 * 120)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 120)));
            x9 = (int64_t)(((x22 + (x20 * 120)) + 120));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 120)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                x13 = (int64_t)(&vtable_ObjectTypeDescriptor);
                x14 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = x13;
                    *(int64_t*)((char*)((x20 + x10)) - 0x60) = *(int64_t*)((char*)((x11 + x10)) - 0x60);
                    *(__int128*)((char*)((x20 + x10)) - 0x70) = *(__int128*)((char*)((x11 + x10)) - 0x70);
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = x14;
                    *(int32_t*)((char*)((x20 + x10)) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x58)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = *(int64_t*)((char*)((x11 + x10)) - 0x40);
                    *(__int128*)((char*)((x20 + x10)) - 0x50) = *(__int128*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = *(int64_t*)((char*)((x11 + x10)) - 0x20);
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 120));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c7a9d0;
            }
            x22 = (int64_t)(x21);
            loc_c7a9d0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x21 - 0x78)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x21 = (int64_t)((x21 - 0x78));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c7aa28:
        x22 = 0;
        goto loc_c7a8e8;
        // 0xc7a85c..0xc7aa50: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d3, classCallers=15)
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

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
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

    // helper @ 0xd8ec64 (572 bytes, 143 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8ec64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d8eea0(x19, 123, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd8ec64..0xd8eea0: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd8eea0 (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8eea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd8eea0..0xd8efb8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd8efb8 (76 bytes, 19 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8efb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x20 = (int64_t)(*(int64_t*)(x1));
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if (x20 != x21) {
                do {
                    auto call_2_1 = sub_d8f004(arg0, x20);
                    x0 = (int64_t)(call_2_1);
                    x20 = (int64_t)((x20 + 120));
                } while (x21 != x20);
            }
        }
        return x0;
        // 0xd8efb8..0xd8f004: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd8f004 (332 bytes, 83 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8f004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x20));
            x24 = (int64_t)((arg1 + 41));
            x25 = 0;
            do {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == ((int32_t)x23)) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x28))) >> 1) : *(int64_t*)((char*)((x22 + 0x28)) + 0x8));
                    auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
                    x2 = (int64_t)(v3_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x28))) >> 1));
                    x9 = (int64_t)(*(uint8_t*)((x22 + 0x28)));
                    x10 = (int64_t)((x22 + 0x28));
                    x11 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x28));
                    if (x2 == v3_2) {
                        x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x10 + 1)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x38)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_d8f0d0;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x29))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_d8f0e4;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_d8f0d0;
                        }
                        if (x2 != 0) {
                            auto call_11_1 = memcmp@plt();
                            x0 = (int64_t)(call_11_1);
                            if (((int32_t)(x0)) != 0) goto loc_d8f0e4;
                        }
                        loc_d8f0d0:
                        *(int32_t*)((char*)(x22) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x58))))));
                        x25 = 1;
                    }
                }
                loc_d8f0e4:
                x22 = (int64_t)((x22 + 120));
            } while (x22 != x21);
            if ((((int32_t)x25) & 1) != 0) {
                loc_d8f118:
                return x0;
            }
        }
        if (x21 != *(int64_t*)((char*)(arg0) + 0x10)) {
            auto call_16_1 = sub_667fd4(x21, arg1);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
            x0 = (int64_t)(call_16_1);
            goto loc_d8f118;
        }
        return sub_c7a85c(arg0, arg1);
        // 0xd8f004..0xd8f150: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x20)) >> 1) : *(int64_t*)((char*)(x1) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x30) : ((x1 + 32) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1));
                x9 = (int64_t)((x21 + 0x20));
                x10 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x19 == 0) {
                            loc_d945f8:
                            return (x21 != 0);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_d945e8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d945f8;
                    }
                    if (x19 == 0) goto loc_d945f8;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d945f8;
                }
                loc_d945e8:
                x21 = (int64_t)((x21 + 384));
            } while (x21 != x22);
        }
        x21 = 0;
        goto loc_d945f8;
        // 0xd94540..0xd94610: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd9f57c (280 bytes, 70 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd9f57c..0xd9f694: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10dcca0 (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x208) = arg1;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(arg2);
        return;
        // 0x10dcca0..0x10dccb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ebc88 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8c) = 0;
        return sub_10ea9e0(arg0);
        // 0x10ebc88..0x10ebc90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x123f24c (220 bytes, 55 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)(((int32_t)(arg1))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (x21 != x22) {
            x20 = (int64_t)((((int32_t)x20) - ((int32_t)x23)));
            do {
                x21->vfunc_5(((int32_t)x20));
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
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
        // 0x123f24c..0x123f328: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f404 (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cdc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21));
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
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
        // 0x123f404..0x123f4e0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123f4e0 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f4e0..0x123f530: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f530 (8 bytes, 2 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x144);
        // 0x123f530..0x123f538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f538 (80 bytes, 20 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f538..0x123f588: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f588 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x148);
        // 0x123f588..0x123f590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f660 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x123f660..0x123f66c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f66c (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f66c..0x123f6bc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f6bc (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f6bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x14c);
        // 0x123f6bc..0x123f6c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f8e8 (88 bytes, 22 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x400) = 0;
        *(__int128*)((char*)(arg0) + 0x3f0) = 0.0;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f8e8..0x123f940: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f940 (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x3e0) = arg1;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cf4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(arg1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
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
        // 0x123f940..0x123fa0c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x123fa14 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x3e8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fa14..0x123fa64: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123fa64 (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3e8);
        // 0x123fa64..0x123fa6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x139fc58 (572 bytes, 143 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139fe94(x19, 121, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139fc58..0x139fe94: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139fe94 (280 bytes, 70 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fe94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139fe94..0x139ffac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x13a1c50 (140 bytes, 35 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_13a1cdc(arg0, arg1, &local_10, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)(((int32_t)(x0)));
            if ((uint64_t)(v1_1) > (uint64_t)(x9)) {
                x0 = (int64_t)((x8 + (x9 * 40)));
                goto loc_13a1cb8;
            }
        }
        x0 = 0;
        loc_13a1cb8:
        return x0;
        // 0x13a1c50..0x13a1cdc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13a1cdc (480 bytes, 120 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg2) = 0;
        *(int64_t*)(arg3) = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(arg0) + 0x28) != x23) {
            x24 = 86400;
            do {
                auto call_11_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_11_1) + 0x30) - *(int64_t*)((char*)(call_11_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d24;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                }
                loc_13a1df0:
                x25 = 0xffffffffffffffff;
                loc_13a1df4:
                auto call_17_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_17_1) + 0x30) - *(int64_t*)((char*)(call_17_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d68;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                    loc_13a1e30:
                    x10 = 0xffffffffffffffff;
                    if (x25 > arg1) goto loc_13a1e54;
                    loc_13a1e3c: // loop header
                    if (x10 <= arg1) goto loc_13a1e54;
                    goto loc_13a1e6c;
                }
                x10 = 0xffffffffffffffff;
                loc_13a1e4c:
                if (x25 <= arg1) goto loc_13a1e3c;
                loc_13a1e54:
                x23 = (int64_t)((x23 - 40));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x28));
        }
        x0 = -1;
        loc_13a1ea4:
        return x0;
        loc_13a1d24: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_3 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = (int64_t)(((int32_t)(x11)));
            x25 = 0xffffffffffffffff;
            if (cond_3) goto loc_13a1df4;
            x9 = (int64_t)((x9 + (x10 << 8)));
            if (x9 == 0) goto loc_13a1df4;
            x25 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            goto loc_13a1df4;
        }
        goto loc_13a1df0;
        loc_13a1d68: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_7 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = 0xffffffffffffffff;
            x11 = (int64_t)(((int32_t)(x11)));
            if (cond_7) goto loc_13a1e4c;
            x9 = (int64_t)((x9 + (x11 << 8)));
            if (x9 == 0) goto loc_13a1e4c;
            x10 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            if (x25 <= arg1) goto loc_13a1e3c;
            goto loc_13a1e54;
        }
        goto loc_13a1e30;
        loc_13a1e6c:
        *(int64_t*)(arg2) = x25;
        *(int64_t*)(arg3) = x10;
        auto v29_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x23)) >> 3))) * 0xcccccccd)))))) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3))) * 0xcccccccd));
        x0 = (int64_t)((((int32_t)(v29_1)) - 1));
        goto loc_13a1ea4;
        // 0x13a1cdc..0x13a1ebc: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x13a2fd4 (108 bytes, 27 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a2fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if ((x10 - x8) != 0) {
            x11 = (int64_t)(x10);
            do {
                if ((uint64_t)(*(int64_t*)((char*)(x11) - 0x100)) <= (uint64_t)(x1)) {
                    if ((uint64_t)(*(int64_t*)((char*)(x11) - 0xf8)) > (uint64_t)(x1)) goto loc_13a3010;
                }
                x11 = (int64_t)((x11 - 256));
            } while (x8 != x11);
        }
        do {
            return 0;
            loc_13a3010:
            x10 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x9) >> 8))) - ((int32_t)(((uint64_t)((x10 - x11)) >> 8)))))) - 1));
        } while (x10 < 0);
        return (((uint64_t)(((int64_t)(x9) >> 8)) > (uint64_t)(((int32_t)(x10)))) ? (x8 + (((int32_t)(x10)) << 8)) : 0);
        // 0x13a2fd4..0x13a3040: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x142c114 (236 bytes, 59 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7e0));
        }
        auto call_2_1 = sub_d95080(x0, arg0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0x30));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_142c18c;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_142c1e8;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_142c1e8:
        return x0;
        loc_142c18c:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_142c1d4;
                goto loc_142c1e4;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_142c1d4:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_142c1e4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_142c1e8;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x142c114..0x142c200: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1456dc4 (24 bytes, 6 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int64_t*)((char*)(call_0_1) + 0x228);
        // 0x1456dc4..0x1456ddc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1459e64 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return (call_0_1 + 304);
        // 0x1459e64..0x1459e80: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459e80 (84 bytes, 21 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x138));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x130));
        if (*(int64_t*)((char*)(x19) + 0x138) != *(int64_t*)((char*)(x19) + 0x130)) {
            do {
                ((RtObject*)((x20 - 0x38)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x38));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(x19) + 0x138) = x21;
        return sub_14574ac();
        // 0x1459e80..0x1459ed4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (14 slots of 0x23922e0) ---
    //   [0] 0x71ead0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x71ec6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x720190  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7201b4  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [8] 0x71ee04  own implementation (rendered above); introduced by PVZGameState
    //   [9] 0x71ee1c  own implementation (rendered above); introduced by PVZGameState
    //   [10] 0x720140  own implementation (rendered above); introduced by PVZGameState
    //   [11] 0x7201bc  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [12] 0x7201c8  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [13] 0x71ee30  own implementation (rendered above); introduced by RiftDashboardLoadingState
};
