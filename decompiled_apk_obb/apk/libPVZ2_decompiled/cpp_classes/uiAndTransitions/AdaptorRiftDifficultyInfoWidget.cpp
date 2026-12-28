// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftDifficultyInfoWidget | VTable: 0x2428a60 (101 virtual slots) | type_info 0x2428e10 | sizeof: 0x170 (368 bytes)
// C++ name: AdaptorRiftDifficultyInfoWidget
// Inheritance (RTTI primary bases): AdaptorRiftDifficultyInfoWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2428d98 (offset_to_top -184, 9 slots): 0xd22244, 0xd22278, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2428df0 (offset_to_top -192, 4 slots): 0xd2224c, 0xd222a0, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRiftDifficultyInfoWidget : public HotUIAdaptor {
public:
    // Member Fields (10 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168

    // vtable[0] @ 0xd21cec (104 bytes, 26 instructions)
    // strings: ["AdaptorRiftDifficultyInfoWidget"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a30) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftDifficultyInfoWidget", call_1_2, &AdaptorRiftDifficultyInfoWidget_construct_0xd21d54);
            AdaptorRiftDifficultyInfoWidget_registerClass_0xd21d94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a30));
        }
        return x0;
        // 0xd21cec..0xd21d54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd21f1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd21f1c..0xd21f24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd220ac (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // strings: ["ModifierIcon"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        this->vtable = &vtable_AdaptorRiftDifficultyInfoWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftDifficultyInfoWidget + 840)), 1, (&vtable_AdaptorRiftDifficultyInfoWidget + 928));
        this->u8_b8 = fv0_1;
        std::string sso_0 = "ModifierIcon";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        call_0_2->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_158);
        x22 = (int64_t)(this->ptr_160);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_158);
        }
        this->ptr_160 = x20;
        if (x20 != 0) {
            this->ptr_160 = x20;
            operator_delete@plt(x20);
        }
        if (((this->u8_140) & 1) != 0) {
            operator_delete@plt(this->ptr_150);
        }
        RtWeakPtr_Reset_0x14d9154((this + 312));
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        auto call_11_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xd220ac..0xd22230: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xd22254 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftDifficultyInfoWidget_vfunc_2_0xd220ac(this);
        return operator_delete@plt(this);
        // 0xd22254..0xd22278: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xd223a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd223a0..0xd223a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xd223a4 (1548 bytes, 387 instructions)
    // strings: ["ModifierIcon","B"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_b0 = 24;
        *(int32_t*)((char*)(&local_b0) + 0x9) = 0x6e6f6349;
        *(int64_t*)((char*)(&local_b0) + 0x1) = *(int64_t*)("ModifierIcon");
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &local_b0, /* sret_x8= */ &local_b0);
        x20 = (int64_t)(call_0_1);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 312));
        x21 = (int64_t)((this + 312));
        if (((call_2_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                auto call_8_1 = operator_new@plt(288);
                sub_81c094();
                *(int64_t*)((char*)(call_8_1) + 0x110) = 0;
                double fv8_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftLevelDifficultyEntry + 840)), 1, (&vtable_AdaptorRiftLevelDifficultyEntry + 928));
                *(int64_t*)(call_8_1) = &vtable_AdaptorRiftLevelDifficultyEntry;
                *(__int128*)((char*)(call_8_1) + 0xb8) = fv8_3;
                RtWeakPtr_InitNull_0x14d90dc((call_8_1 + 280));
                RtWeakPtr_InitNull_0x14d90dc(&local_a8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x21);
                sub_877448(call_8_1, x20, &local_a8);
                RtWeakPtr_Reset_0x14d9154(&local_a8);
                local_b0 = (int64_t)(call_8_1);
                x8 = (int64_t)(this->ptr_160);
                x22 = (int64_t)(call_8_1);
                if ((uint64_t)(x8) >= (uint64_t)(this->ptr_168)) goto loc_d2269c;
                *(int64_t*)(x8) = x22;
                this->ptr_160 = (this->ptr_160 + 8);
                goto loc_d226a8;
            }
        }
        auto call_10_1 = operator_new@plt(320);
        sub_81c094();
        *(int64_t*)((char*)(call_10_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_10_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_10_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_10_1) + 0x118) = 0;
        double fv10_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorLevelZombieResistanceItem + 840)), 1, (&vtable_AdaptorLevelZombieResistanceItem + 928));
        *(int64_t*)(call_10_1) = &vtable_AdaptorLevelZombieResistanceItem;
        *(__int128*)((char*)(call_10_1) + 0xb8) = fv10_3;
        sub_5afa28((call_10_1 + 280), g_data_0x1c7dc30, 0);
        *(float*)((char*)(call_10_1) + 0x130) = 1.0f;
        *(float*)((char*)(call_10_1) + 0x134) = 1.0f;
        sub_dc0568(call_10_1, x20, (this + 280));
        local_b0 = (int64_t)(call_10_1);
        x8 = (int64_t)(this->ptr_160);
        x21 = (int64_t)(call_10_1);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_168)) {
            *(int64_t*)(x8) = x21;
            this->ptr_160 = (this->ptr_160 + 8);
        } else {
            sub_a57768((this + 344), &local_b0);
        }
        sub_81c3a0(x21);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "B", 20);
        local_98 = 0;
        local_a0 = 0;
        local_90 = 0;
        if (((this->u8_140) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)((this + 320)) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)((this + 320));
        } else {
            sub_5b5b84(&local_90, this->ptr_150, this->ptr_148);
        }
        local_30 = 0;
        local_40 = 0;
        if (((local_b0) & 1) == 0) {
            local_40 = (int64_t)(local_c0);
            *(__int128*)(&local_30) = *(__int128*)(&local_b0);
        } else {
            sub_5b5b84(&local_30, local_c0, local_b8);
        }
        local_10 = 0;
        local_20 = 0;
        if (((local_90) & 1) == 0) {
            local_20 = (int64_t)(local_a0);
            *(__int128*)(&local_10) = *(__int128*)(&local_90);
        } else {
            sub_5b5b84(&local_10, local_a0, local_98);
        }
        auto call_22_1 = sub_d229b0(this, &local_30, &local_10);
        x0 = (int64_t)(call_22_1);
        if (((local_10) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_30) & 1) != 0) {
            x0 = (int64_t)(local_40);
            loc_d227f8:
            auto call_47_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_47_1);
        }
        loc_d227fc:
        if (((local_90) & 1) != 0) {
            auto call_49_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_49_1);
        }
        if (((local_b0) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_51_1);
        }
        return x0;
        loc_d2269c:
        sub_a57768((this + 344), &local_b0);
        loc_d226a8:
        sub_81c3a0(x22);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        local_b8 = 0;
        local_c0 = 0;
        local_b0 = 0;
        x8 = (int64_t)((x20 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_b0, *(int64_t*)((char*)(x20) + 0x38), *(int64_t*)((char*)(x20) + 0x30));
        }
        local_98 = 0;
        local_a0 = 0;
        local_90 = 0;
        if (((this->u8_140) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)((this + 320)) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)((this + 320));
        } else {
            sub_5b5b84(&local_90, this->ptr_150, this->ptr_148);
        }
        local_70 = 0;
        local_80 = 0;
        if (((local_b0) & 1) == 0) {
            local_80 = (int64_t)(local_c0);
            *(__int128*)(&local_70) = *(__int128*)(&local_b0);
        } else {
            sub_5b5b84(&local_70, local_c0, local_b8);
        }
        local_50 = 0;
        local_60 = 0;
        if (((local_90) & 1) == 0) {
            local_60 = (int64_t)(local_a0);
            *(__int128*)(&local_50) = *(__int128*)(&local_90);
        } else {
            sub_5b5b84(&local_50, local_a0, local_98);
        }
        auto call_43_1 = sub_d229b0(this, &local_70, &local_50);
        x0 = (int64_t)(call_43_1);
        if (((local_50) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_44_1);
        }
        if (((local_70) & 1) != 0) {
            x0 = (int64_t)(local_80);
            goto loc_d227f8;
        }
        goto loc_d227fc;
        // 0xd223a4..0xd229b0: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 91 basic blocks (11 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x653aa0 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x653aa0..0x653ab8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x877448 (20 bytes, 5 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_877448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280), arg2);
        // 0x877448..0x87745c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa57768 (324 bytes, 81 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a57888;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a57814;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a57814:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a57820: // loop header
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
        loc_a57888:
        x23 = 0;
        goto loc_a57820;
        // 0xa57768..0xa578ac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd21c84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorRiftDifficultyInfoWidget_getRtClass_0xd21c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a30) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftDifficultyInfoWidget", call_1_2, &AdaptorRiftDifficultyInfoWidget_construct_0xd21d54);
            AdaptorRiftDifficultyInfoWidget_registerClass_0xd21d94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a30));
        }
        return x0;
        // 0xd21c84..0xd21cec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd21d54 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorRiftDifficultyInfoWidget_construct_0xd21d54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_d21e74();
        return call_0_1;
        // 0xd21d54..0xd21d94: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd21d94 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorRiftDifficultyInfoWidget_registerClass_0xd21d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("AdaptorRiftDifficultyInfoWidget") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorRiftDifficultyInfoWidget");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorRiftDifficultyInfoWidget_buildSymbols_0xd21f24, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd21d94..0xd21e74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd21e74 (168 bytes, 42 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftDifficultyInfoWidget + 840)), 1, (&vtable_AdaptorRiftDifficultyInfoWidget + 928));
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorRiftDifficultyInfoWidget;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        sub_5afa28((arg0 + 280), g_data_0x1c7dc30, 0);
        *(float*)((char*)(arg0) + 0x130) = 1.0f;
        *(float*)((char*)(arg0) + 0x134) = 1.0f;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 312));
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x160) = 0.0;
        *(__int128*)((char*)(arg0) + 0x140) = 0.0;
        return call_0_4;
        // 0xd21e74..0xd21f1c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd21f24 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorRiftDifficultyInfoWidget_buildSymbols_0xd21f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a30));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0xa30) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorRiftDifficultyInfoWidget", call_3_2, &AdaptorRiftDifficultyInfoWidget_construct_0xd21d54);
            AdaptorRiftDifficultyInfoWidget_registerClass_0xd21d94();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa30));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa30));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0xa30) = call_5_1;
            auto call_5_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_5_1->vfunc_8("AdaptorRiftDifficultyInfoWidget", call_5_2, &AdaptorRiftDifficultyInfoWidget_construct_0xd21d54);
            auto call_5_4 = AdaptorRiftDifficultyInfoWidget_registerClass_0xd21d94();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0xd21f24..0xd220ac: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd22230 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d22230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x10));
        // 0xd22230..0xd22244: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd22244 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorRiftDifficultyInfoWidget_0xb8_vfunc_0_0xd22244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorRiftDifficultyInfoWidget_vfunc_2_0xd220ac((this - 184));
        // 0xd22244..0xd2224c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd2224c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorRiftDifficultyInfoWidget_0xc0_vfunc_0_0xd2224c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorRiftDifficultyInfoWidget_vfunc_2_0xd220ac((this - 192));
        // 0xd2224c..0xd22254: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd22278 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorRiftDifficultyInfoWidget_0xb8_vfunc_1_0xd22278(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftDifficultyInfoWidget_vfunc_2_0xd220ac((this - 184));
        return operator_delete@plt((this - 184));
        // 0xd22278..0xd222a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd222a0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorRiftDifficultyInfoWidget_0xc0_vfunc_1_0xd222a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftDifficultyInfoWidget_vfunc_2_0xd220ac((this - 192));
        return operator_delete@plt((this - 192));
        // 0xd222a0..0xd222c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd229b0 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d229b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "Description";
        auto call_2_1 = sub_125bf1c(this->ptr_e8, sp);
        x22 = (int64_t)(call_2_1);
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x21->vfunc_103(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a2e4c(arg2, /* sret_x8= */ sp);
        auto vcall_6_2 = x22->vfunc_103(sp);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xd229b0..0xd22b20: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xdc0568 (88 bytes, 22 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc0568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        x0 = (int64_t)((arg0 + 280));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)((char*)(arg2) + 0x18);
        return x0;
        // 0xdc0568..0xdc05c0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2428a60) ---
    //   [0] 0xd21cec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd21f1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd220ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd22254  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [98] 0xd223a0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xd223a4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
