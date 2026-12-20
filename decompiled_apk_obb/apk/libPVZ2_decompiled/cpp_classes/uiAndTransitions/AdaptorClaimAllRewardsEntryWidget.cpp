// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorClaimAllRewardsEntryWidget | VTable: 0x24da940 (101 virtual slots) | type_info 0x24dacf0
// C++ name: AdaptorClaimAllRewardsEntryWidget
// Inheritance (RTTI primary bases): AdaptorClaimAllRewardsEntryWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24dac78 (offset_to_top -184, 9 slots): 0x149dfa8, 0x149e00c, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24dacd0 (offset_to_top -192, 4 slots): 0x149e078, 0x149e0dc, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorClaimAllRewardsEntryWidget : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    int32_t i32_148; // +0x148

    // vtable[0] @ 0x149d7fc (104 bytes, 26 instructions)
    // strings: ["AdaptorClaimAllRewardsEntryWidget"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595f20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595f20) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorClaimAllRewardsEntryWidget", call_1_2, g_data_0x149d864);
            sub_149d8dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595f20));
        }
        return x0;
        // 0x149d7fc..0x149d864: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x149d9bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x149d9bc..0x149d9c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x149ded8 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorClaimAllRewardsEntryWidget + 840)), 1, (&vtable_AdaptorClaimAllRewardsEntryWidget + 928));
        this->vtable = &vtable_AdaptorClaimAllRewardsEntryWidget;
        this->u8_b8 = fv0_1;
        if (((this->u8_130) & 1) != 0) {
            operator_delete@plt(this->ptr_140);
        }
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x149ded8..0x149df3c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x149df3c (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorClaimAllRewardsEntryWidget + 840)), 1, (&vtable_AdaptorClaimAllRewardsEntryWidget + 928));
        this->vtable = &vtable_AdaptorClaimAllRewardsEntryWidget;
        this->u8_b8 = fv0_1;
        if (((this->u8_130) & 1) != 0) {
            operator_delete@plt(this->ptr_140);
        }
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x149df3c..0x149dfa8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x149dbd8 (768 bytes, 192 instructions)
    // strings: ["RewardImage","RewardSeedPacket","x","AmountText"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        std::string sso_10 = "RewardImage";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_10);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->ptr_e8);
        sso_10 = "RewardSeedPacket";
        auto call_2_1 = sub_125bf1c(x21, &sso_10);
        x21 = (int64_t)(call_2_1);
        x19->vfunc_44(0);
        x21->vfunc_44(0);
        sub_14d5980("x", this->i32_148, /* sret_x8= */ &local_50);
        sso_10 = "AmountText";
        sub_81c924(this, &sso_10, &local_50);
        x1 = (int64_t)(this->i32_110);
        if (((int32_t)(x1)) == 24) {
            local_10 = 0;
            local_20 = 0;
            x8 = (int64_t)((this + 280));
            if (&local_10 != x8) {
                sub_5afa28(&local_10, ((((this->u8_118) & 1) != 0) ? this->ptr_128 : (x8 + 1)), ((((this->u8_118) & 1) == 0) ? ((uint64_t)(this->u8_118) >> 1) : this->ptr_120));
            }
            sub_91be80(x21, &local_10);
            auto vcall_9_2 = x21->vfunc_44(1);
            x0 = (int64_t)(vcall_9_2);
            if (((local_10) & 1) == 0) goto loc_149de14;
            auto call_10_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_10_1);
            if (((local_50) & 1) != 0) goto loc_149de1c;
            goto loc_149de24;
        }
        sub_1292098(&local_8, x1, (this + 280), this->i32_148, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_1421460(x19, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19->vfunc_44(1);
        auto call_12_7 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_12_7);
        loc_149de14:
        if (((local_50) & 1) != 0) {
            loc_149de1c:
            auto call_14_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_14_1);
        }
        loc_149de24:
        return x0;
        // 0x149dbd8..0x149ded8: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91beec (140 bytes, 35 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x0 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            auto call_3_1 = sub_137e3c4(x0, (arg0 + 528));
            auto call_3_2 = sub_91c030((arg0 + 600), call_3_1);
            *(uint8_t*)((char*)(arg0) + 0x250) = 1;
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x91beec..0x91bf78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x91c030 (232 bytes, 58 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91c030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), (arg1 + 16));
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 40), (arg1 + 40));
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(__int128*)((char*)(arg0) + 0x78) = *(__int128*)((char*)(arg1) + 0x78);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x88);
        *(__int128*)((char*)(arg0) + 0x90) = *(__int128*)((char*)(arg1) + 0x90);
        *(int64_t*)((char*)(arg0) + 0xa0) = *(int64_t*)((char*)(arg1) + 0xa0);
        *(__int128*)((char*)(arg0) + 0xa8) = *(__int128*)((char*)(arg1) + 0xa8);
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((arg1 + 192) + 4) : *(int64_t*)((char*)(arg1) + 0xd0));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc8));
            sub_5ba964((arg0 + 192), v1_1, v1_2);
        }
        return arg0;
        // 0x91c030..0x91c118: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce4624 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9579c0(*(int64_t*)(0x2593760), arg0);
        // 0xce4624..0xce463c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292098 (460 bytes, 115 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_6 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x1)) == 12) {
            auto call_1_1 = sub_12c5dc4(((((int32_t)x20) >= 3) ? ((int32_t)(((((int32_t)x20) < 11) ? 2 : (2 + 1)))) : (0 + 1)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            local_6 = 0;
            local_4 = 0;
            local_0 = 0;
            local_8 = (int64_t)(((int32_t)x1));
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)(&local_8);
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x2);
                x8 = (int64_t)((x8 + 32));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1292220;
                x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_129217c;
                    goto loc_129218c;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_129217c:
                memcpy@plt(x23, x22, x21);
                loc_129218c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x8 = (int64_t)(((char*)(&local_8) + 32));
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)(local_0));
            auto call_11_1 = sub_12c5b80(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_11_1);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_1292220:
        throw_length_error_0x5ac64c();
        // 0x1292098..0x1292264: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c4f90 (928 bytes, 232 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fb88), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12c4fac: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fba8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12c5134;
            loc_12c4fbc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fbc8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12c51c4;
            loc_12c4fcc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fbe8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12c5254;
            loc_12c4fdc: // loop header
            auto v4_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x0));
            x9 = (int64_t)(v4_1);
            x19 = (int64_t)(g_data_0x258fbd0);
            if (x9 != 15) {
                if (x9 != 18) {
                    if (x9 != 19) goto loc_12c5064;
                    auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "powerupwizardfinger", 19);
                    x0 = (int64_t)(call_7_1);
                    x8 = (int64_t)(g_data_0x258fb70);
                    goto loc_12c5090;
                }
                auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "powerupflickzombie", 18);
                x19 = (int64_t)(((((int32_t)(call_8_1)) == 0) ? g_data_0x258fb90 : x19));
                loc_12c5064:
                x0 = (int64_t)(x19);
                goto loc_12c5098;
            }
            auto call_10_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "powerupsnowball", 15);
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)(g_data_0x258fbb0);
            loc_12c5090:
            x0 = (int64_t)(((((int32_t)x0) == 0) ? x8 : x19));
            loc_12c5098:
            return x0;
        }
        local_8 = (int64_t)(x0);
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x258fb88);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_13_1)))) == 0) goto loc_12c4fac;
        *(int64_t*)(g_data_0x258fb70) = 0;
        *(int64_t*)((char*)(g_data_0x258fb70) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fb70) + 0x10) = 0;
        auto call_14_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258fb70) + 0x10) = call_14_1;
        *(__int128*)((char*)(call_14_1) + 0xd) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_SHOCK") + 0xd);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_SHOCK");
        *(uint8_t*)((char*)(call_14_1) + 0x1d) = 0;
        *(__int128*)(g_data_0x258fb70) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fb70, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fb88);
        x0 = (int64_t)(local_8);
        goto loc_12c4fac;
        loc_12c5134:
        local_8 = (int64_t)(x0);
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x258fba8);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_15_1)))) == 0) goto loc_12c4fbc;
        *(int64_t*)(g_data_0x258fb90) = 0;
        *(int64_t*)((char*)(g_data_0x258fb90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fb90) + 0x10) = 0;
        auto call_16_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258fb90) + 0x10) = call_16_1;
        *(__int128*)((char*)(call_16_1) + 0xd) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_SWEEP") + 0xd);
        *(__int128*)(call_16_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_SWEEP");
        *(uint8_t*)((char*)(call_16_1) + 0x1d) = 0;
        *(__int128*)(g_data_0x258fb90) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fb90, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fba8);
        x0 = (int64_t)(local_8);
        goto loc_12c4fbc;
        loc_12c51c4:
        local_8 = (int64_t)(x0);
        auto call_17_1 = __cxa_guard_acquire@plt(g_data_0x258fbc8);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_17_1)))) == 0) goto loc_12c4fcc;
        *(int64_t*)(g_data_0x258fbb0) = 0;
        *(int64_t*)((char*)(g_data_0x258fbb0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fbb0) + 0x10) = 0;
        auto call_18_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258fbb0) + 0x10) = call_18_1;
        *(__int128*)((char*)(call_18_1) + 0xb) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_ICE") + 0xb);
        *(__int128*)(call_18_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_ICE");
        *(uint8_t*)((char*)(call_18_1) + 0x1b) = 0;
        *(__int128*)(g_data_0x258fbb0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fbb0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fbc8);
        x0 = (int64_t)(local_8);
        goto loc_12c4fcc;
        loc_12c5254:
        local_8 = (int64_t)(x0);
        auto call_19_1 = __cxa_guard_acquire@plt(g_data_0x258fbe8);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_19_1)))) == 0) goto loc_12c4fdc;
        *(int64_t*)(g_data_0x258fbd0) = 0;
        *(int64_t*)((char*)(g_data_0x258fbd0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fbd0) + 0x10) = 0;
        auto call_20_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258fbd0) + 0x10) = call_20_1;
        *(int32_t*)((char*)(call_20_1) + 0x20) = 0x5245574f;
        *(__int128*)(call_20_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_FLAMETHROWER");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_FLAMETHROWER") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x24) = 0;
        *(__int128*)(g_data_0x258fbd0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fbd0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fbe8);
        x0 = (int64_t)(local_8);
        goto loc_12c4fdc;
        // 0x12c4f90..0x12c5330: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x12c5330 (264 bytes, 66 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fc08), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12c5360: // loop header
            auto call_1_1 = sub_dcdc18(&local_10, x8);
            x0 = (int64_t)(call_1_1);
            return (x0 + 160);
        }
        local_8 = (int64_t)(x8);
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258fc08);
        x8 = (int64_t)(local_8);
        if (((int32_t)(call_3_1)) == 0) goto loc_12c5360;
        *(int64_t*)(g_data_0x258fbf0) = 0;
        *(int64_t*)((char*)(g_data_0x258fbf0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fbf0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258fbf0) + 0x10) = call_4_1;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 16724;
        *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_QUESTS_EPIC_REWARD_PINATA");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_QUESTS_EPIC_REWARD_PINATA") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        *(__int128*)(g_data_0x258fbf0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fbf0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fc08);
        x19 = (int64_t)(g_data_0x258fbf0);
        goto loc_12c5360;
        // 0x12c5330..0x12c5438: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12c585c (304 bytes, 76 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c585c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12c5968;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_12c5900;
                goto loc_12c5910;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_12c5900:
            memcpy@plt(x23, x22, x21);
            loc_12c5910:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_12c4570(sp, ((int32_t)x19));
        auto call_9_2 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_2);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_12c5968:
        throw_length_error_0x5ac64c(sp);
        // 0x12c585c..0x12c598c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c5b80 (580 bytes, 145 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 4)))) <= (uint64_t)(30)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c30c80) + (x9 << 2))))))) { // jump table @ 0x1c30c80
                case 0: goto loc_12c5bc4;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 20: case 21: case 22: case 27: case 28: case 29: goto loc_12c5bfc;
                case 7: goto loc_12c5c14;
                case 8: goto loc_12c5bd0;
                case 16: goto loc_12c5cac;
                case 19: goto loc_12c5cdc;
                case 23: goto loc_12c5be4;
                case 24: goto loc_12c5c4c;
                case 25: goto loc_12c5c80;
                case 26: goto loc_12c5d4c;
                case 30: goto loc_12c5cf0;
                default: goto loc_12c5bfc;
            }
            loc_12c5bc4:
            sub_12c4f90((x0 + 8));
            goto loc_12c5ce4;
        }
        loc_12c5bfc:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageCoins");
        loc_12c5c60:
        local_0 = 30;
        local_8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x7));
        local_1 = (int64_t)(*(int64_t*)(x8));
        local_10 = 0;
        loc_12c5d78:
        auto call_18_1 = sub_12c585c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_18_1);
        loc_12c5d84:
        return x0;
        loc_12c5bd0:
        local_10 = 0;
        x8 = (int64_t)("StackImageGems");
        loc_12c5d5c:
        local_0 = 28;
        local_1 = (int64_t)(*(int64_t*)(x8));
        goto loc_12c5d78;
        loc_12c5be4:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageTickets");
        loc_12c5cc0:
        local_0 = 34;
        *(__int128*)(&local_1) = *(__int128*)(x8);
        goto loc_12c5d78;
        loc_12c5c14:
        std::string sso_0 = "StackImageCoinsPrize";
        goto loc_12c5d78;
        loc_12c5c4c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageMints");
        goto loc_12c5c60;
        loc_12c5c80:
        sso_0 = "StackImageSeasonCrowns";
        goto loc_12c5d78;
        loc_12c5cac:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageSprouts");
        goto loc_12c5cc0;
        loc_12c5cdc:
        sub_12c5330((x0 + 8));
        loc_12c5ce4:
        auto call_13_1 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_1);
        goto loc_12c5d84;
        loc_12c5cf0:
        auto call_14_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be8770: i32x4={65, 0, 63, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x2f) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x2f);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x10);
        *(__int128*)((char*)(call_14_1) + 0x20) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x20);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON");
        *(uint8_t*)((char*)(call_14_1) + 0x3f) = 0;
        auto call_14_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_14_2);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_12c5d84;
        loc_12c5d4c:
        local_10 = 0;
        x8 = (int64_t)("StackImageFuel");
        goto loc_12c5d5c;
        // 0x12c5b80..0x12c5dc4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x12c5dc4 (320 bytes, 80 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 3) goto loc_12c5e6c;
            std::string sso_0 = "IMAGE_UI_GEMS_STACK_2";
            auto call_2_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_1);
            goto loc_12c5eac;
        }
        sso_0 = "IMAGE_UI_GEMS_STACK_1";
        auto call_3_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_12c5eac:
        return x0;
        loc_12c5e6c:
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("IMAGE_UI_HUD_INGAME_GEM") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_HUD_INGAME_GEM");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto call_4_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        goto loc_12c5eac;
        // 0x12c5dc4..0x12c5f04: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x149d8dc (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 116;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorClaimAllRewardsEntryWidget");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorClaimAllRewardsEntryWidget") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x149d9c4, 336, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x149d8dc..0x149d9bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24da940) ---
    //   [0] 0x149d7fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x149d9bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x149ded8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x149df3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x149dbd8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
