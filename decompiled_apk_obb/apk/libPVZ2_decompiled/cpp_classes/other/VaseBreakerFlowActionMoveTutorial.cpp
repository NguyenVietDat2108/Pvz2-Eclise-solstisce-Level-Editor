// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionMoveTutorial | VTable: 0x238a1f8 (23 virtual slots) | type_info 0x238a2f0
// C++ name: VaseBreakerFlowActionMoveTutorial
// Inheritance (RTTI primary bases): VaseBreakerFlowActionMoveTutorial -> VaseBreakerFlowActionTutorialBase -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x238a2c0 (offset_to_top -16, 5 slots): 0x6baa40, 0x6bab1c, 0x6b59d4, 0x6b5a3c, 0x6b908c
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionMoveTutorial : public VaseBreakerFlowActionTutorialBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_30; // +0x30
    float f32_34; // +0x34
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x6b7f70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6b7ec0(this);
        // 0x6b7f70..0x6b7f74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6b819c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6b819c..0x6b81a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ba888 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // strings: ["pk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionMoveTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionMoveTutorial + 216);
        RtWeakPtr_Reset_0x14d9154((this + 88));
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_40);
                goto loc_6ba8fc;
            }
            x0 = (int64_t)(x20);
            loc_6ba8fc:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154((this + 56));
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6ba888..0x6ba960: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ba960 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // strings: ["pk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionMoveTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionMoveTutorial + 216);
        RtWeakPtr_Reset_0x14d9154((this + 88));
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_40);
                goto loc_6ba9d4;
            }
            x0 = (int64_t)(x20);
            loc_6ba9d4:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154((this + 56));
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6ba960..0x6baa40: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6b8edc (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        VaseBreakerFlowActionTutorialBase_vfunc_15_0x6b5a50(this);
        auto call_0_2 = sub_5d8abc((this + 88));
        x20 = (int64_t)((this + 88));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x20);
            if (((call_1_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        local_0 = 0;
        local_8 = 0;
        sub_86e940(sp, 3);
        if (x20 != x21) {
            do {
                sub_8aeb28(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        sub_abba68(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (this + 64));
        x8 = (int64_t)(this->ptr_48);
        x20 = (int64_t)(this->ptr_40);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->ptr_48 = x20;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x6b8edc..0x6b908c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x6b84c4 (1916 bytes, 479 instructions)
    // strings: ["\\W^","\\W^"]
    // floats: [2.1219957934e-314]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_40 = 0;
        x20 = (int64_t)(((char*)(&local_38) + 8));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        auto call_2_1 = sub_5badac((x21 + 8), &local_18);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x21->vfunc_7(&local_38);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x21 = (int64_t)(call_12_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        auto call_13_1 = sub_5e5924((x21 + 8), &local_18);
        x22 = (int64_t)(call_13_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_1068d14(x21, &local_38);
        sub_6b8c40(&local_18, local_38, x20);
        x20 = (int64_t)((this + 0x40));
        x22 = (int64_t)(*(int64_t*)((this + 0x40)));
        if (*(int64_t*)(x20) != 0) {
            x8 = (int64_t)(*(int64_t*)((this + 0x48)));
            x21 = (int64_t)((this + 0x48));
            if (x8 == x22) goto loc_6b87a8;
            x27 = (int64_t)(x8);
            do {
                x27 = (int64_t)((x27 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x27);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_6b87ac;
        }
        x21 = (int64_t)((this + 72));
        loc_6b87bc:
        this->ptr_40 = local_18;
        *(int64_t*)(x21) = local_20;
        this->ptr_50 = local_28;
        sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), x20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            auto call_33_1 = operator_new@plt(8);
            sub_9b9a50(call_33_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        sub_9bb46c(x0, 0, 2, &local_18, 0x2513080);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        if (x0 == 0) {
            auto call_37_1 = operator_new@plt(8);
            sub_9b9a50(call_37_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        sub_9bb46c(x0, 1, 2, &local_18, 0x2513080);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        if (x0 == 0) {
            auto call_41_1 = operator_new@plt(8);
            sub_9b9a50(call_41_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        sub_9bb46c(x0, 2, 2, &local_18, 0x2513080);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        local_60 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
        if (x20 == 0) {
            auto call_45_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
            *(int64_t*)((call_45_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_45_1;
            *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_45_1) + 0x38) = 0;
            *(int64_t*)(call_45_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_45_1) + 0x8) = (call_45_1 + 0x10);
            *(int32_t*)((char*)(call_45_1) + 0x3c) = -1;
            x20 = (int64_t)(call_45_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        auto call_46_1 = sub_5e5924((x20 + 8), &local_18);
        x21 = (int64_t)(call_46_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_14d90fc(&local_50, &local_8);
        sub_14d91c8(&local_58, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_60 = 0;
        auto call_51_1 = sub_d485e8(this);
        *(double*)(&local_18) = 2.1219957934e-314;
        auto call_51_2 = sub_11eec34(call_51_1, &local_58, &local_18);
        sub_a33ed0(call_51_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_51_2 + 8));
        sub_14d90fc(&local_18, &local_50);
        sub_14d91c8((this + 88), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_51_13 = sub_5c95e4(&local_38, local_40);
        x0 = (int64_t)(call_51_13);
        return x0;
        loc_6b87a8:
        x0 = (int64_t)(x22);
        loc_6b87ac:
        *(int64_t*)(x21) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_6b87bc;
        // 0x6b84c4..0x6b8c40: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 99 basic blocks (23 unwind)
    }

    // vtable[18] @ 0x6b8d84 (248 bytes, 62 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((this + 88));
        x20 = (int64_t)((this + 88));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(x19) + 0x1c) + -160.0f) / 76.0f))))) == 2) {
                x0 = 1;
                goto loc_6b8e3c;
            }
        }
        x0 = 0;
        loc_6b8e3c:
        return x0;
        // 0x6b8d84..0x6b8e7c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x6b8e7c (40 bytes, 10 instructions)
    // strings: ["powerupvasebreakermove"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("powerupvasebreakermove") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("powerupvasebreakermove");
        *(uint8_t*)((char*)(sret_x8) + 0x17) = 0;
        return;
        // 0x6b8e7c..0x6b8ea4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x6b8ea4 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 29);
        // 0x6b8ea4..0x6b8ec0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x6b8ec0 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 35);
        // 0x6b8ec0..0x6b8edc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x6b9094 (1148 bytes, 287 instructions)
    // strings: ["[","["]
    // floats: [5]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != -1) {
            if (((int32_t)x1) != 2) {
                if (((int32_t)x1) != 3) goto loc_6b9230;
                if (((int32_t)x2) == 2) goto loc_6b9254;
                if (((int32_t)x2) != 1) goto loc_6b9478;
                sub_6b5da4(x0, 0);
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_5_2 = operator_new@plt(176);
                *(__int128*)(&local_0) = *(__int128*)(&"-") /* rodata 0x1b9aad0: i32x4={45, 0, 40, 0} */;
                wmemcpy@plt(call_5_2, "[", 40);
                *(int32_t*)((char*)(call_5_2) + 0xa0) = 0;
                sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, (this + 88), /* sret_x8= */ sp);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)((this + 88));
                x21 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_6b92b0;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_6b92b0;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_9_1);
                goto loc_6b92b4;
            }
            if (((int32_t)x2) != 3) {
                if (((int32_t)x2) != 1) goto loc_6b9478;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_12_1 = operator_new@plt(192);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
                wmemcpy@plt(call_12_1, "[", 45);
                *(int32_t*)((char*)(call_12_1) + 0xb4) = 0;
                auto call_12_3 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
                x0 = (int64_t)(call_12_3);
                if (((local_0) & 1) == 0) goto loc_6b9478;
                auto call_13_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_13_1);
                goto loc_6b9478;
            }
            auto call_15_1 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_15_1);
        }
        loc_6b9478:
        return x0;
        loc_6b9230:
        auto call_14_1 = VaseBreakerFlowActionTutorialBase_vfunc_22_0x6b60a8(this);
        x0 = (int64_t)(call_14_1);
        goto loc_6b9478;
        loc_6b9254:
        auto call_16_1 = sub_5d8abc((this + 88));
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)((this + 88));
        if (((x0) & 1) != 0) {
            auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, x20, /* sret_x8= */ sp);
            auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_17_1);
            if (((call_17_3) & 1) != 0) goto loc_6b93e0;
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 == 0) goto loc_6b93e0;
            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_19_1);
            goto loc_6b93e4;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_34), 5.0f); // 0x6b9394
        if ((((TimeMgr*)(x20))->m_curTime - this->f32_34) > 5.0f) {
            x1 = (int64_t)(this->i32_30);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_22(x1, 3) /* VaseBreakerFlowActionMoveTutorial::vfunc_22 */;
            }
            this->i32_30 = 4;
            auto vcall_31_1 = this->vfunc_22(4, 1) /* VaseBreakerFlowActionMoveTutorial::vfunc_22 */;
            x0 = (int64_t)(vcall_31_1);
        }
        goto loc_6b9478;
        loc_6b92b0:
        x21 = 0;
        loc_6b92b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = 0;
        local_8 = 0x428c0000;
        sub_6b6ff4(this, x21, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_25_2 = sub_a31598(x19, 1);
        auto call_25_3 = sub_6b5da4(call_25_2, 0);
        x0 = (int64_t)(call_25_3);
        goto loc_6b9478;
        loc_6b93e0:
        x21 = 0;
        loc_6b93e4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_33_2 = sub_a31134(x21);
        x0 = (int64_t)(call_33_2);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            this->i32_34 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_6b6e74(this);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            auto call_36_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_36_5);
        }
        goto loc_6b9478;
        // 0x6b9094..0x6b9510: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5be5a4 (16 bytes, 4 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_14d90fc(sret_x8, (*(int64_t*)((char*)(arg0) + 0x78) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)));
        // 0x5be5a4..0x5be5b4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b51c8 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b51c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 101;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionTutorialBase");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionTutorialBase") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6b52b0, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6b51c8..0x6b52a8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6b5da4 (764 bytes, 191 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b5da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_10 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(&sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = 0;
        loc_6b5e70:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        if (((int32_t)x20) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x80) - *(int64_t*)((char*)(x21) + 0x78))) >> 3)))) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_5be5a4(x21, ((int32_t)x20), /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_13_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_6, &local_28, /* sret_x8= */ &local_10);
            auto call_13_8 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_13_6);
            if (((call_13_8) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_15_1);
                    goto loc_6b5e44;
                }
            }
            x21 = 0;
            goto loc_6b5e44;
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_6b5e44: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v3_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb))));
        *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)(v3_2));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_6b5e70;
        // 0x6b5da4..0x6b60a0: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (9 unwind)
    }

    // helper @ 0x6b6e74 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_6b6ee4;
            }
        }
        x19 = 0;
        loc_6b6ee4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x6b6e74..0x6b6f38: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x6b6ff4 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6b6ff4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)((this + 56));
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_6b7074;
            }
        }
        x22 = 0;
        loc_6b7074:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_ac4638(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        double fv8_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + *(float*)(arg2)), (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg2) + 0x4)));
        *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x18) + *(float*)(arg2));
        *(float*)(&local_c) = (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg2) + 0x4));
        *(float*)(&local_10) = (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(arg2) + 0x8));
        sub_ac46dc(x22, &local_8, 900000, fv8_2, (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(arg2) + 0x8)), *(double*)(arg2), *(float*)((char*)(arg2) + 0x8));
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_12_2 = sub_ac4cb8(x19, 0);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x6b6ff4..0x6b71c4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x6b7ec0 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6b7ec0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d468));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d468) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x458) = call_2_1;
                auto call_2_2 = sub_d47df8();
                call_2_1->vfunc_8("VaseBreakerFlowActionTutorialBase", call_2_2, g_data_0x6b5188);
                sub_6b51c8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
            }
            ((auto(*)(...))(x22))(x19, "VaseBreakerFlowActionMoveTutorial", x2, g_data_0x6b7f74);
            sub_6b7fb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d468));
        }
        return x0;
        // 0x6b7ec0..0x6b7f70: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6b7fb4 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b7fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 108;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionMoveTutorial");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionMoveTutorial") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6b81a4, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6b7fb4..0x6b8094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6b8c40 (324 bytes, 81 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b8c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != arg2) {
            x9 = (int64_t)(arg1);
            x22 = 0;
            loc_6b8c74: // loop header
            x8 = (int64_t)(x22);
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            x22 = (int64_t)((x22 + 1));
            if (x10 != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x9) != 0);
                goto loc_6b8cc0;
            }
            x10 = (int64_t)((x9 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) != x9) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                    x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                    x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                } while (cond_6);
                loc_6b8cc0:
                if (x9 != arg2) goto loc_6b8c74;
                goto loc_6b8cd8;
            }
            x9 = (int64_t)(x11);
            if (x9 != arg2) goto loc_6b8c74;
            loc_6b8cd8:
            if ((uint64_t)(x8) >= (uint64_t)(0xaaaaaaaaaaaaaaa)) goto loc_6b8d28;
            auto call_11_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            *(int64_t*)(arg0) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_11_1 + (x22 * 24));
            auto call_11_2 = sub_6bb2e4(arg0, arg1, arg2, x22);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        loc_6b8d28:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6b8c40..0x6b8d84: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x6bb2e4 (316 bytes, 79 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bb2e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x21 != arg2) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                x8 = (int64_t)((x21 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x8);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) goto loc_6bb3a8;
                    goto loc_6bb3b8;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6bb418;
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                    x22 = (int64_t)((x22 + 0x1));
                    if (x23 != 0) goto loc_6bb38c;
                    goto loc_6bb39c;
                }
                auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x22) + 0x8) = x23;
                *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x22 = (int64_t)(call_9_1);
                loc_6bb38c:
                auto call_10_1 = memcpy@plt(x22, x24, x23);
                x0 = (int64_t)(call_10_1);
                loc_6bb39c:
                *(uint8_t*)((char*)(x22) + x23) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    loc_6bb3a8: // loop header
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_12);
                    if (x21 != 0) goto loc_6bb3a8;
                    goto loc_6bb3ec;
                }
                loc_6bb3b8:
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                    } while (cond_15);
                    goto loc_6bb3ec;
                }
                x21 = (int64_t)(x9);
                loc_6bb3ec:
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (x21 != arg2);
        }
        return x0;
        loc_6bb418:
        throw_length_error_0x5ac64c(x22);
        // 0x6bb2e4..0x6bb420: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x9bb46c (364 bytes, 91 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x24 + 8), arg3);
        x23 = (int64_t)(call_2_1);
        if ((x24 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_9bb1e0(arg0, ((int32_t)x21), ((int32_t)x20), &local_8, arg4);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0x9bb46c..0x9bb5d8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9bb5d8 (976 bytes, 244 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto v0_2 = ((call_0_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2)))))) << 2));
        x19 = (int64_t)(arg3);
        x23 = 20;
        if (((int32_t)(*(int32_t*)((char*)(v0_2) + 0xx230))) == 3) {
            std::string sso_10 = "Play_Plant_Water";
            sub_10b0608(arg3, &sso_10, 0.0f);
        }
        sso_10 = "Play_Plant";
        sub_10b0608(arg3, &sso_10, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve((arg3 + 272));
        auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v9_2 == 11) {
            auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "ghostpepper", 11);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_10_2);
            if (((int32_t)(((int32_t)(call_10_1)))) != 0) goto loc_9bb774;
            goto loc_9bb8e4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_9bb774:
        auto call_13_1 = sub_ce4d8c();
        auto call_13_2 = sub_1230edc();
        auto call_13_3 = sub_aa1efc(call_13_1, call_13_2);
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x18))));
        *(float*)(&local_14) = (*(float*)((char*)(arg3) + 0x1c) + -15.0f);
        auto vcall_13_4 = arg3->vfunc_44((*(float*)((char*)(arg3) + 0x1c) + -15.0f), -15.0f);
        sub_ac46dc(call_13_3, &local_10, (((int32_t)(vcall_13_4)) + 1));
        auto call_13_6 = operator_new@plt(32);
        local_20 = (int64_t)(call_13_6);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_13_6) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANT_PLANTED") + 0xd);
        *(__int128*)(call_13_6) = *(__int128*)("POPANIM_EFFECTS_PLANT_PLANTED");
        *(uint8_t*)((char*)(call_13_6) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ sp);
        x20 = (int64_t)(call_13_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x20, x19, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sso_10 = "animation";
        auto call_19_2 = sub_1232824(x20, &sso_10, 0);
        x0 = (int64_t)(call_19_2);
        loc_9bb8e4:
        return x0;
        // 0x9bb5d8..0x9bb9a8: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xa30b04 (844 bytes, 211 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 304));
        x19 = (int64_t)((arg0 + 304));
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x21);
        }
        sub_14d90e4(&local_28, 0);
        sub_14d91c8(x19, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_a30e50(arg0, /* sret_x8= */ &local_28);
        sub_105cef0(&local_28, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (*(int64_t*)(&g_data_0x25772f8) == 0) {
            auto call_11_1 = sub_163a068();
            *(int64_t*)((char*)(x24) + 0x2f8) = call_11_1;
            auto call_11_2 = sub_9d8dac();
            call_11_1->vfunc_8("GridItemVaseAnimRig", call_11_2, g_data_0xa34424);
            sub_a34480();
        }
        auto call_12_1 = sub_9da144(x21);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_12_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        *(uint8_t*)((char*)(x21) + 0x249) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1) & 0x1)));
        local_10 = 0;
        local_20 = 0;
        local_10 = (int64_t)(((int32_t)(((((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6) << 1))));
        memcpy@plt((&local_10 | 1), (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? "idle" : "reveal"), (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6));
        auto v14_2 = ((&local_10 | 1) | (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6));
        *(uint8_t*)(v14_2) = 0;
        local_38 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, &local_10, 0, &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 8));
        sub_14d90fc(&local_28, &local_10);
        sub_14d91c8(x19, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_16_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_16_6);
        return x0;
        // 0xa30b04..0xa30e50: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xa30e50 (332 bytes, 83 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_a3177c(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_a33d74(arg0);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)((call_1_1 + 0xc8));
            if ((((int32_t)(*(uint8_t*)((x0 + 0xc8)))) & 1) == 0) goto loc_a30f24;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_a30f50;
            loc_a30ea4: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_a30f70;
            goto loc_a30f80;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) == 0) {
            auto call_7_1 = sub_a33d74(arg0);
            x0 = (int64_t)(call_7_1);
        } else {
            auto call_8_1 = sub_a31690(arg0);
            auto call_8_2 = sub_a33d74(arg0);
            x0 = (int64_t)(call_8_2);
            if ((((int32_t)(((int32_t)(call_8_1)))) & 1) != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0xb0));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) goto loc_a30f24;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
                if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_a30ea4;
                goto loc_a30f50;
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_a30f24:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_a30ea4;
            loc_a30f50:
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_17_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_17_1);
            loc_a30f70:
            auto call_18_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_18_1);
            loc_a30f80:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_a30f94:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa30e50..0xa30f9c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xa31134 (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140)))) >> 2) & 0x1);
        // 0xa31134..0xa31140: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa31140 (60 bytes, 15 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 312));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x168) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xa31140..0xa3117c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3117c (40 bytes, 10 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3117c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(v0_1));
        x0 = (int64_t)(arg0);
        if ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) ^ ((int32_t)(arg1))))) & 1) != 0) {
            return sub_a30b04();
        }
        return x0;
        // 0xa3117c..0xa311a4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa31598 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x14c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xa31598..0xa315a4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa33ed0 (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a33ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 304), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_a33f48;
            }
        }
        x20 = 0;
        loc_a33f48:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9e08ec(x20, 0);
        sub_a3405c(x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_6_1 = sub_9dde68(x20, sp);
        x0 = (int64_t)(call_6_1);
        d8 = (double)(call_6_1);
        s9 = (float)(((TimeMgr*)(x21))->m_curTime);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        *(float*)((char*)(arg0) + 0x148) = (s9 + (s8 * 0.5f));
        return x0;
        // 0xa33ed0..0xa3405c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa3405c (408 bytes, 102 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3405c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDropCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(arg0, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa3405c..0xa341f4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xa34480 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a34480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemVaseAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa34550, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa34480..0xa34548: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaa0e44 (1264 bytes, 316 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 > v1_1) {
                x9 = (int64_t)((x12 + (((int64_t)((x28 - x26)) >> 3) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x11 = 0xaaaaaaaaaaaaaaa;
                if ((uint64_t)(x9) > (uint64_t)(x11)) goto loc_aa12e4;
                x8 = (int64_t)((((int64_t)((x8 - x26)) >> 3) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                    x11 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x11 == 0) goto loc_aa12c8;
                }
                local_20 = (int64_t)(x11);
                auto call_5_1 = operator_new@plt(((x11 + (x11 << 1)) << 3));
                x0 = (int64_t)(call_5_1);
                loc_aa0f1c: // loop header
                local_28 = (int64_t)(x0);
                x23 = (int64_t)((x0 + (x27 * 24)));
                x24 = (int64_t)((x0 + (x27 * 24)));
                if (arg2 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x21);
                        } else {
                            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_aa12d4;
                            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                            if ((uint64_t)(x25) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                                x27 = (int64_t)((x23 + 0x1));
                                if (x25 != 0) goto loc_aa0fa4;
                                goto loc_aa0fb4;
                            }
                            auto call_13_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x25;
                            *(int64_t*)((char*)(x23) + 0x10) = call_13_1;
                            *(int64_t*)(x23) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                            x27 = (int64_t)(call_13_1);
                            loc_aa0fa4:
                            memcpy@plt(x27, x26, x25);
                            loc_aa0fb4:
                            *(uint8_t*)((char*)(x27) + x25) = 0;
                        }
                        x21 = (int64_t)((x21 + 24));
                        x23 = (int64_t)((x23 + 24));
                    } while (arg3 != x21);
                    x26 = (int64_t)(*(int64_t*)(arg0));
                }
                x8 = (int64_t)(x24);
                if (x26 != arg1) {
                    x9 = (int64_t)(arg1);
                    do {
                        *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                        *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                        *(int64_t*)((char*)(x9) - 0x18) = 0;
                        *(int64_t*)((char*)(x9) - 0x10) = 0;
                        *(int64_t*)((char*)(x9) - 0x8) = 0;
                        x8 = (int64_t)((x8 - 24));
                        x9 = (int64_t)((x9 - 24));
                    } while (x26 != x9);
                }
                x9 = (int64_t)((local_28 + (local_20 * 24)));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x10 != arg1) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x23) = *(__int128*)(x19);
                        *(int64_t*)(x19) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        x19 = (int64_t)((x19 + 24));
                        x23 = (int64_t)((x23 + 0x18));
                    } while (x10 != x19);
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x19 != x21) {
                    x20 = (int64_t)(x19);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                        }
                        x19 = (int64_t)(x20);
                    } while (x21 != x19);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
                x19 = (int64_t)(x24);
                goto loc_aa12a4;
            }
            local_28 = (int64_t)(x12);
            x8 = (int64_t)((((int64_t)((x28 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if (x12 > x8) {
                x23 = (int64_t)(x28);
                x27 = (int64_t)((arg2 + (x8 * 24)));
                if (x27 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x27);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_aa12dc;
                            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x23 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_aa113c;
                                goto loc_aa114c;
                            }
                            auto call_40_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x24;
                            *(int64_t*)((char*)(x23) + 0x10) = call_40_1;
                            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x23 = (int64_t)(call_40_1);
                            x26 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_aa113c:
                            memcpy@plt(x23, x25, x24);
                            loc_aa114c:
                            *(uint8_t*)((char*)(x23) + x24) = 0;
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                        x27 = (int64_t)((x27 + 24));
                    } while (arg3 != x27);
                }
                if (local_20 < 1) {
                    loc_aa12a4:
                    return x19;
                }
                goto loc_aa1184;
            }
            x23 = (int64_t)(x28);
            loc_aa1184:
            x8 = (int64_t)((x23 - (arg1 + ((local_28 + (local_28 << 1)) << 3))));
            x9 = (int64_t)((x23 - ((local_28 + (local_28 << 1)) << 3)));
            if ((uint64_t)(x9) < (uint64_t)(x28)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x9 = (int64_t)((x9 + 0x18));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while ((uint64_t)(x9) < (uint64_t)(x28));
            }
            if (x8 != 0) {
                x24 = 0;
                x25 = (int64_t)(((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffe8));
                x26 = (int64_t)(((x26 + ((x27 + (((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab)) * 24)) - 24));
                do {
                    x8 = (int64_t)((x23 + x24));
                    x20 = (int64_t)(((x23 + x24) - 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x17) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x26 + x24)) + 0x10);
                    *(__int128*)(x20) = *(__int128*)((x26 + x24));
                    *(int64_t*)((x26 + x24)) = 0;
                    *(int64_t*)((char*)((x26 + x24)) + 0x8) = 0;
                    *(int64_t*)((char*)((x26 + x24)) + 0x10) = 0;
                    x24 = (int64_t)((x24 - 24));
                } while (x25 != x24);
            }
            if (arg2 != arg3) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v59_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v59_1);
                    }
                    x20 = (int64_t)((x20 + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg3 != x21);
            }
        }
        goto loc_aa12a4;
        loc_aa12c8:
        local_20 = 0;
        x0 = 0;
        goto loc_aa0f1c;
        loc_aa12d4:
        throw_length_error_0x5ac64c(x23);
        loc_aa12dc:
        throw_length_error_0x5ac64c(x23);
        loc_aa12e4:
        throw_length_error_0x5ac8b8(arg0);
        // 0xaa0e44..0xaa1334: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 74 basic blocks (1 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabba68 (120 bytes, 30 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x21 = 0;
            x22 = 0;
            x23 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_abbae0(arg0, (x8 + x21));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        return x0;
        // 0xabba68..0xabbae0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xabbae0 (384 bytes, 96 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abbae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_94d55c(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_abbbb4;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_abbba8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_abbbb4;
                    }
                    if (x20 == 0) goto loc_abbbb4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_abbbb4;
                }
                loc_abbba8:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        loc_abbbb4:
        if ((x22 + 24) != x23) {
            x20 = (int64_t)(x22);
            x21 = (int64_t)((x23 - 24));
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                auto call_17_1 = sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                x0 = (int64_t)(call_17_1);
                int64_t prev_x20_17 = x20;
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((prev_x20_17 + 24));
            } while (x21 != x20);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x23 == x22) {
                loc_abbc44:
                *(int64_t*)((char*)(arg0) + 0x130) = x22;
                return x0;
            }
        }
        x20 = (int64_t)(x23);
        do {
            x20 = (int64_t)((x20 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                x0 = (int64_t)(call_21_1);
            }
            x23 = (int64_t)(x20);
        } while (x22 != x23);
        goto loc_abbc44;
        // 0xabbae0..0xabbc60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xd485e8 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d485e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d48658;
            }
        }
        x19 = 0;
        loc_d48658:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xd485e8..0xd486a4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11eec34 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11eec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x22 != x24) {
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 16));
                x22 = (int64_t)((x22 - 16));
            } while (x24 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        auto call_2_1 = sub_5f5ebc(arg0);
        call_2_1->vfunc_18(arg0);
        auto call_2_3 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (arg0 + 128), *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_a31140(call_2_3, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_a3117c(call_2_3, *(uint8_t*)((char*)(arg1) + 0x8));
        sub_a30b04(call_2_3);
        x20 = (int64_t)(call_2_3);
        return x20;
        // 0x11eec34..0x11eed44: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x126f438 (3640 bytes, 910 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_126e3b4(arg0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), arg3);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x12a) = ((int32_t)((((int32_t)(((int32_t)(arg7)))) & 1)));
        auto v0_3 = (((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) | ((int32_t)(((int32_t)(arg1))))))) >= 0))) & ((int32_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0))));
        *(uint8_t*)((char*)(arg0) + 0xc0) = ((int32_t)(v0_3));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(((int32_t)(arg7)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((arg0 + 272));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(((int32_t)(arg6)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(v0_3)) == 1) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)x26);
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)x27);
            if (x8 != 0) {
                *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232))))));
                *(float*)(&local_34) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f);
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
                arg0->vfunc_13(&local_30, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))));
            }
        }
        sub_1270308(arg0);
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x25);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x25 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x26 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_9_2 = sub_148133c(x25, (x26 + 8));
        auto v9_3 = ((((int32_t)((((int32_t)(call_9_2)) - 1))) > ((int32_t)x24)) ? ((int32_t)x24) : ((int32_t)((((int32_t)(call_9_2)) - 1))));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(((((int32_t)x24) > 0) ? ((int32_t)(v9_3)) : 0)));
        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_15_2 = sub_14808d4(x24, (x23 + 8));
        auto v15_3 = ((((int32_t)x26) > 0) ? ((int32_t)(((((int32_t)x26) < ((int32_t)(call_15_2))) ? ((int32_t)x26) : ((int32_t)(call_15_2))))) : 0);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(v15_3));
        sub_126f2e8(arg0);
        sub_1270420(arg0);
        sub_12708bc(arg0, 0);
        sub_1270e38(arg0);
        auto vcall_15_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(0x2513070));
        x24 = (int64_t)(*(int64_t*)(vcall_15_8));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_15_8) + 0x8));
        if (x24 != x25) {
            do {
                x24->vfunc_5(arg0);
                x24 = (int64_t)((x24 + 48));
            } while (x25 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x23);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_7();
        auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_20_2)))))); // 0x126f738
        auto v20_3 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_20_2)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_20_2)));
        *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v20_3)))));
        sub_12714fc(arg0, 1, ((float)((int32_t)(((int32_t)(v20_3))))), ((float)((int32_t)(((int32_t)(vcall_20_2))))));
        auto call_20_5 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_5);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_20_5) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_20_5) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_20_5) + 0x1c) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
        auto call_24_2 = sub_1060a78();
        auto call_24_3 = sub_9da144(x23, call_24_2);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)(call_24_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x23 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((arg0 + 288), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_27_1 = operator_new@plt(72);
            memset@plt(call_27_1, 0, 72);
            *(int64_t*)(call_27_1) = &vtable_AudioMgr;
            *(int64_t*)((call_27_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_27_1;
            *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = (call_27_1 + 0x18);
            auto call_27_3 = operator_new@plt(16);
            *(int32_t*)(call_27_3) = 0;
            *(int64_t*)((char*)(call_27_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_27_1 + 56)), call_27_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_27_1 + 48)), call_27_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_27_1) + 0x28) = call_27_3;
            *(int64_t*)((char*)(call_27_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_a38e48(x8, arg0);
        Plant_GetAnimRig_0x783f8c(arg0);
        sub_5c85e4();
        auto call_28_4 = sub_64be3c(arg0);
        x23 = (int64_t)(((int32_t)(call_28_4)));
        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x24 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)((((int32_t)x23) + 1))), /* sret_x8= */ &local_30);
        Plant_GetAnimRig_0x783f8c(arg0);
        auto call_30_3 = sub_5c85d8();
        sub_a38ea8(x24, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), call_30_3);
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x25 == 0) {
            auto call_33_1 = operator_new@plt(72);
            memset@plt(call_33_1, 0, 72);
            *(int64_t*)(call_33_1) = &vtable_AudioMgr;
            *(int64_t*)((call_33_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = (call_33_1 + 0x18);
            auto call_33_3 = operator_new@plt(16);
            *(int32_t*)(call_33_3) = 0;
            *(int64_t*)((char*)(call_33_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_33_1 + 56)), call_33_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_33_1 + 48)), call_33_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_33_1) + 0x28) = call_33_3;
            *(int64_t*)((char*)(call_33_1) + 0x40) = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)x23), /* sret_x8= */ &local_30);
        sub_a38ea8(x25, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_36_1 = sub_ce4d8c();
        auto call_36_2 = sub_965c54();
        auto call_36_3 = sub_a84a1c(*(int64_t*)((char*)(call_36_1) + 0x3e0), call_36_2);
        if (call_36_3 != 0) {
            auto call_37_1 = sub_96a110();
            if (((call_37_1) & 1) == 0) goto loc_1270054;
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x23 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
        }
        auto call_40_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x22);
        auto call_40_4 = sub_1182bfc(call_40_1, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x24 = (int64_t)(((int32_t)(call_40_4)));
        if (((int32_t)x21) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_45_2 = sub_c6d914(x25);
            if ((((int32_t)(((int32_t)(call_45_2)))) & 1) != 0) goto loc_126fc08;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_51_2 = sub_c6d914(x22);
            if ((((int32_t)(((int32_t)(call_51_2)))) & 1) != 0) {
                loc_126fc08: // loop header
                sub_10cc830(x23, ((int32_t)x24));
                auto call_52_2 = sub_10cc830(x23, ((int32_t)x24));
                x22 = (int64_t)(((int32_t)(call_52_2)));
                if (((int32_t)x21) == 0) goto loc_126fcdc;
                int64_t prev_x21_53 = x21;
                x21 = (int64_t)((((int32_t)x21) == 5));
                x25 = (int64_t)((((int32_t)((((int32_t)prev_x21_53) == 4))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                goto loc_126fd18;
            }
        }
        sub_ce4d8c();
        auto call_54_2 = sub_aa1ce8();
        x25 = (int64_t)(call_54_2);
        if (x25 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if (x0 == 0) goto loc_126fec0;
            x26 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_12700b8;
            auto call_57_1 = operator_new@plt(x0);
            local_40 = (int64_t)((call_57_1 + (x26 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
            x22 = (int64_t)(call_57_1);
            x25 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if ((*(int64_t*)((char*)(x25) + 0x38) - x1) <= 0) goto loc_126fe14;
            memcpy@plt(x22, x1, x25);
            local_38 = (int64_t)((x22 + x25));
            if (x25 == 0) goto loc_126fe14;
            x8 = (int64_t)(((uint64_t)(x25) >> 3));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            if ((uint64_t)(x9) > (uint64_t)(8)) goto loc_126fe24;
            x9 = (int64_t)(x22);
            x25 = 0;
            goto loc_126fe94;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        loc_126fec0:
        auto call_82_1 = sub_14ceebc();
        auto v82_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_3 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624)) << 3));
        auto v82_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_5 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397) - (((uint64_t)(v82_4) >> 1) * 624)) << 3));
        auto v82_6 = ((v82_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v82_3)) & 1)))) & 0x9908b0df) ^ v82_5) ^ ((uint64_t)(v82_6) >> 1));
        *(int64_t*)((char*)(call_82_1) + 0x1380) = ((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 312));
        auto call_82_9 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_82_9, &local_10, /* sret_x8= */ &local_30);
        auto call_82_11 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_82_9);
        x22 = (int64_t)(*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)));
        if (((call_82_11) & 1) == 0) {
            auto call_83_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_83_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_83_1)));
            x0 = (int64_t)(call_83_2);
            if (x0 != 0) {
                auto call_84_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_84_1);
                goto loc_126ffb0;
            }
        }
        x21 = 0;
        loc_126ffb0:
        auto v86_1 = ((0x9d2c5680 & (((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22) << 7)) ^ ((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22));
        float fv86_2 = ((float)((uint64_t)((((0xefc60000 & (v86_1 << 15)) ^ v86_1) ^ ((uint64_t)(((0xefc60000 & (v86_1 << 15)) ^ v86_1)) >> 18)))));
        RtWeakPtr_Reset_0x14d9154(&local_30, (fv86_2 * 2.3283064e-10f), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv(((fv86_2 * 2.3283064e-10f) + 0.0f), *(float*)((char*)(x21) + 0x1bc)); // 0x1270004
        if (((fv86_2 * 2.3283064e-10f) + 0.0f) <= *(float*)((char*)(x21) + 0x1bc)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (x21 != 0) {
                auto call_88_1 = sub_aab784(x21);
                if (((call_88_1) & 1) == 0) {
                    auto call_89_1 = sub_aab7bc(x21);
                    if (((call_89_1) & 1) == 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xe0))) == 5) {
                            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                        }
                    }
                }
            }
        }
        loc_1270054:
        if ((((int32_t)x20) & 1) != 0) {
            loc_1270058:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_109(1);
        }
        loc_127006c:
        auto vcall_94_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_8();
        x0 = (int64_t)(vcall_94_1);
        return x0;
        loc_126fcdc:
        auto call_61_1 = sub_10ccc18(x23, ((int32_t)x24), 4);
        auto v61_2 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(call_61_1))))) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0))));
        auto call_61_3 = sub_10ccc18(x23, ((int32_t)x24), 5);
        x21 = (int64_t)(((int32_t)(call_61_3)));
        x25 = (int64_t)(v61_2);
        loc_126fd18:
        x22 = (int64_t)((((int32_t)x22) == 5));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x23 != 0) {
            auto call_63_1 = sub_aab784(x23);
            if (((call_63_1) & 1) == 0) {
                auto call_64_1 = sub_aab7bc(x23);
                if (((call_64_1) & 1) == 0) {
                    x21 = (int64_t)((((int32_t)x22) | ((int32_t)x21)));
                    if ((((int32_t)x25) & 1) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                    }
                    if ((((int32_t)x21) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)))) != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x4), 3.4028235e+38f); // 0x126fd84
                            if (*(float*)((char*)(x22) + 0x4) >= 3.4028235e+38f) goto loc_1270054;
                        }
                        x21 = (int64_t)TimeMgr::GetInstance();
                        *(int32_t*)(x22) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                        *(int32_t*)((char*)(x22) + 0x4) = 0x7f7fffff;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = 1;
                        sub_1279f84(arg0);
                        arg0->vfunc_52(0);
                        if ((((int32_t)x20) & 1) != 0) goto loc_1270058;
                        goto loc_127006c;
                    }
                }
            }
        }
        goto loc_1270054;
        loc_126fe14:
        operator_delete@plt(x22);
        goto loc_126fec0;
        loc_126fe24:
        int64_t prev_x9_76 = x9;
        x9 = (int64_t)((x22 + ((x9 - (((x9 & 7) == 0) ? 8 : (x9 & 7))) << 3)));
        x10 = (int64_t)((x22 + 32));
        x11 = (int64_t)((prev_x9_76 - (((prev_x9_76 & 7) == 0) ? 8 : (prev_x9_76 & 7))));
        d0 = (double)(simd_splat_gpr(((int32_t)x24)));
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        do {
            d3 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)(x10), 0), d0)); // 0x126fe60
            d4 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)((x10 - 32)), 0), d0)); // 0x126fe64
            d3 = (double)(simd_xtn_4h(d3)); // 0x126fe68
            d4 = (double)(simd_xtn_4h(d4)); // 0x126fe6c
            d2 = (double)(simd_orr_8b(d2, d3)); // 0x126fe70
            d1 = (double)(simd_orr_8b(d1, d4)); // 0x126fe74
            x10 = (int64_t)((x10 + 64));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_orr_8b(d2, d1)); // 0x126fe7c
        d1 = (double)(simd_ext_8b(d0, d0, 4)); // 0x126fe80
        d0 = (double)(simd_orr_8b(d0, d1)); // 0x126fe84
        double prev_d0_78_1 = d0;
        d0 = (double)(simd_orr_8b(d0, simd_splat(simd_lane_elem(d0, 6)))); // 0x126fe8c
        x25 = (int64_t)(((uint16_t)simd_lane_u16(d0, 0)));
        loc_126fe94:
        x8 = (int64_t)((x22 + (x8 << 3)));
        do {
            int64_t prev_x9_80 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(int32_t*)(prev_x9_80))) == ((int32_t)x24))))));
        } while (x8 != x9);
        operator_delete@plt(x22);
        if ((((int32_t)x25) & 1) != 0) goto loc_126fc08;
        goto loc_126fec0;
        loc_12700b8:
        throw_length_error_0x5ac8b8(&local_30);
        // 0x126f438..0x1270270: 910 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 138 basic blocks (20 unwind)
    }

    // helper @ 0x127caa8 (244 bytes, 61 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127caa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b8))) == 0));
        return ((int32_t)x19);
        // 0x127caa8..0x127cb9c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x238a1f8) ---
    //   [0] 0x6b7f70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6b819c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ba888  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ba960  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x6b5728  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x6b5970  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6b5980  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [14] 0x6b5a28  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [15] 0x6b8edc  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [16] 0x6b597c  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [17] 0x6b84c4  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [18] 0x6b8d84  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [19] 0x6b8e7c  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [20] 0x6b8ea4  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [21] 0x6b8ec0  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [22] 0x6b9094  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
};
