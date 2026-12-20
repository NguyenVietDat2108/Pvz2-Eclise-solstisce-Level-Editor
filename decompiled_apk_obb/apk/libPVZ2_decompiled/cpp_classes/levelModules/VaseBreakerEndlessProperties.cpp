// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerEndlessProperties | VTable: 0x24a6698 (20 virtual slots) | type_info 0x24a6740
// C++ name: VaseBreakerEndlessProperties
// Inheritance (RTTI primary bases): VaseBreakerEndlessProperties -> VaseBreakerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerEndlessProperties : public VaseBreakerProperties {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t i32_7c; // +0x7c
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8

    // vtable[0] @ 0x11e9a38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11e9988(this);
        // 0x11e9a38..0x11e9a3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11e9d18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11e9d18..0x11e9d20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11ef02c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerEndlessProperties;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        x21 = (int64_t)(this->ptr_b0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_b8);
            if (x20 != x21) {
                do {
                    sub_11ef938((x20 - 120));
                    x20 = (int64_t)((x20 - 120));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_b0);
                goto loc_11ef094;
            }
            x0 = (int64_t)(x21);
            loc_11ef094:
            this->ptr_b8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_a8);
        }
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x11ef02c..0x11ef0d0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11ef0d0 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerEndlessProperties;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        x21 = (int64_t)(this->ptr_b0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_b8);
            if (x20 != x21) {
                do {
                    sub_11ef938((x20 - 120));
                    x20 = (int64_t)((x20 - 120));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_b0);
                goto loc_11ef138;
            }
            x0 = (int64_t)(x21);
            loc_11ef138:
            this->ptr_b8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_a8);
        }
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x11ef0d0..0x11ef17c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11ea940 (2324 bytes, 581 instructions)
    // strings: ["UI_VaseBreakerEndless","\\W^","\\W^","\\W^"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0;
        VaseBreakerProperties_vfunc_13_0x11e8400(this);
        std::string sso_28 = "UI_VaseBreakerEndless";
        auto call_0_2 = sub_5cc9b8(arg1, &local_40, &sso_28);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_2);
        x23 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)(x21) != 0) {
            loc_11ea9d0: // loop header
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x198) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x21 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_5d08ec((x21 + 8), (this + 200));
            x22 = (int64_t)(call_5_1);
            if ((x21 + 16) == x22) goto loc_11eaab4;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x22 + 56));
            goto loc_11eaab8;
        }
        auto call_7_1 = operator_new@plt(56);
        local_38 = 0;
        local_28 = 0;
        *(int64_t*)(call_7_1) = 0;
        *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_7_1) + 0x30) = local_38;
        *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_28);
        *(int64_t*)((char*)(call_7_1) + 0x10) = local_40;
        *(int64_t*)(x21) = call_7_1;
        x8 = (int64_t)(call_7_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x21));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_28) & 1) != 0) goto loc_11ea9c8;
        goto loc_11ea9d0;
        loc_11eaab4:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_11eaab8:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
        sub_13f6710(x21, arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x18) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x21 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_5badac((x21 + 8), (this + 152));
        x22 = (int64_t)(call_18_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        if (x21 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            x21->vfunc_7(arg1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_32_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_32_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
            *(int64_t*)((call_32_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_32_1;
            *(int64_t*)((char*)(call_32_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_32_1) + 0x38) = 0;
            *(int64_t*)(call_32_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_32_1) + 0x8) = (call_32_1 + 0x10);
            *(int32_t*)((char*)(call_32_1) + 0x3c) = -1;
            x21 = (int64_t)(call_32_1);
        }
        auto call_33_1 = sub_5e5924((x21 + 8), (this + 128));
        x22 = (int64_t)(call_33_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (x21 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_1068d14(x21, arg1);
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x26 = (int64_t)(this->ptr_b0);
        x27 = (int64_t)(this->ptr_b8);
        if (x26 != x27) {
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                        if (x21 == 0) {
                            auto call_50_1 = operator_new@plt(64);
                            *(int64_t*)((char*)(call_50_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_50_1) + 0x20) = 0;
                            *(int64_t*)((call_50_1 + 0x10)) = 0;
                            *(int64_t*)(call_50_1) = x28;
                            *(int64_t*)((char*)(call_50_1) + 0x8) = (call_50_1 + 0x10);
                            *(int64_t*)((char*)(x24) + 0x18) = call_50_1;
                            *(int64_t*)((char*)(call_50_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_50_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_50_1) + 0x38) = 0;
                            *(int32_t*)((char*)(call_50_1) + 0x3c) = -1;
                            x21 = (int64_t)(call_50_1);
                        }
                        auto call_51_1 = sub_5badac((x21 + 8), x20);
                        x22 = (int64_t)(call_51_1);
                        if ((x21 + 16) != x22) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        }
                        auto call_54_1 = sub_5d8abc(&local_20);
                        if (((call_54_1) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                            x21->vfunc_7(arg1);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x20 = (int64_t)((x20 + 32));
                    } while (x23 != x20);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x48));
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x50));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
                        if (x21 == 0) {
                            auto call_63_1 = operator_new@plt(64);
                            *(int64_t*)((char*)(call_63_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_63_1) + 0x20) = 0;
                            *(int64_t*)((call_63_1 + 0x10)) = 0;
                            *(int64_t*)(call_63_1) = &vtable_ObjectTypeDirectory_ZombieType;
                            *(int64_t*)((char*)(call_63_1) + 0x8) = (call_63_1 + 0x10);
                            *(int64_t*)((char*)(x25) + 0x620) = call_63_1;
                            *(int64_t*)((char*)(call_63_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_63_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_63_1) + 0x38) = 0;
                            *(int32_t*)((char*)(call_63_1) + 0x3c) = -1;
                            x21 = (int64_t)(call_63_1);
                        }
                        auto call_64_1 = sub_5e5924((x21 + 8), x20);
                        x22 = (int64_t)(call_64_1);
                        if ((x21 + 16) != x22) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        }
                        auto call_67_1 = sub_5d8abc(&local_20);
                        if (((call_67_1) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                            sub_1068d14(x21, arg1);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x20 = (int64_t)((x20 + 32));
                    } while (x23 != x20);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x60));
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x68));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
                        if (x21 == 0) {
                            auto call_76_1 = operator_new@plt(64);
                            *(int64_t*)((char*)(call_76_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_76_1) + 0x20) = 0;
                            *(int64_t*)((char*)(x25) + 0x620) = call_76_1;
                            *(int64_t*)(call_76_1) = local_10;
                            *(int64_t*)((call_76_1 + 0x10)) = 0;
                            *(int64_t*)((char*)(call_76_1) + 0x8) = (call_76_1 + 0x10);
                            *(int64_t*)((char*)(call_76_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_76_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_76_1) + 0x38) = 0;
                            *(int32_t*)((char*)(call_76_1) + 0x3c) = -1;
                            x21 = (int64_t)(call_76_1);
                        }
                        auto call_77_1 = sub_5e5924((x21 + 8), x20);
                        x22 = (int64_t)(call_77_1);
                        if ((x21 + 16) != x22) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        }
                        auto call_80_1 = sub_5d8abc(&local_20);
                        if (((call_80_1) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                            sub_1068d14(x21, arg1);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x20 = (int64_t)((x20 + 32));
                    } while (x23 != x20);
                }
                x26 = (int64_t)((x26 + 120));
            } while (x26 != x27);
        }
        auto call_88_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_88_1);
        return x0;
        // 0x11ea940..0x11eb254: 581 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 130 basic blocks (26 unwind)
    }

    // vtable[18] @ 0x11eb4e0 (3920 bytes, 980 instructions)
    // strings: ["\\W^","\\W^","\\W^"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0;
        auto call_0_1 = sub_11ec430(arg1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(this);
        if (((int32_t)(x21->i32_7c)) >= 1) {
            auto call_1_1 = sub_11ec4f0(arg1);
            if (((call_1_1) & 1) != 0) {
                x20 = (int64_t)(this->i32_7c);
            }
        }
        x9 = (int64_t)((this->ptr_b8 - this->ptr_b0));
        x27 = (int64_t)(this->ptr_b0);
        if (x9 == 0) {
            x26 = -1;
        } else {
            x8 = 0;
            x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xeeeeeeeeeeeeeeef));
            x10 = 120;
            x11 = (int64_t)(x27);
            x26 = -1;
            do {
                x12 = (int64_t)(*(int32_t*)(x11));
                if (((int32_t)(x12)) <= ((int32_t)x20)) {
                    if (((int32_t)x26) != -1) {
                        if (((int32_t)x12) <= ((int32_t)(*(int32_t*)((char*)(x27) + ((int64_t)(int32_t)(((int32_t)x26)) * (int64_t)(int32_t)(((int32_t)x10))))))) goto loc_11eb5a0;
                    }
                    x26 = (int64_t)(((int32_t)x8));
                }
                loc_11eb5a0:
                x8 = (int64_t)((x8 + 1));
                x11 = (int64_t)((x11 + 120));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
        }
        local_b0 = 0;
        local_b0 = 14;
        local_c0 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x22 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_5badac((x22 + 8), (this + 152));
        x23 = (int64_t)(call_13_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_a8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a8, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x22 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_5e5924((x22 + 8), (this + 128));
        x23 = (int64_t)(call_18_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_a0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        }
        local_88 = 0;
        local_90 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        local_20 = (int64_t)((&local_b0 | 1));
        local_28 = (int64_t)(((int32_t)(x26)));
        x22 = (int64_t)(*(int64_t*)((char*)((x27 + (((int32_t)(x26)) * 120))) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)((x27 + (((int32_t)(x26)) * 120))) + 0x18));
        if (x23 != x22) {
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = (int64_t)((&local_b0 | 1));
            do {
                auto v23_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x23));
                if (v23_1 == 7) {
                    if ((((int32_t)x9) & 1) == 0) {
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x28) + x9)))) goto loc_11eb788;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_11eb808;
                    }
                    auto call_29_1 = memcmp@plt(*(int64_t*)((char*)(x23) + 0x10), local_20, 7);
                    if (((int32_t)(call_29_1)) == 0) goto loc_11eb808;
                }
                loc_11eb788:
                x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                if (x24 == 0) {
                    auto call_31_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
                    *(int64_t*)((char*)(x19) + 0x18) = call_31_1;
                    *(int64_t*)(call_31_1) = local_8;
                    *(int64_t*)((call_31_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
                    *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
                    x24 = (int64_t)(call_31_1);
                }
                auto call_32_1 = sub_5badac((x24 + 8), x23);
                x25 = (int64_t)(call_32_1);
                if ((x24 + 16) != x25) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_c8, (x25 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                }
                loc_11eb81c:
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x18))) >= 1) {
                    x25 = 0;
                    do {
                        local_e0 = (int64_t)(((int32_t)(((uint64_t)((local_90 - local_88)) >> 4))));
                        x8 = (int64_t)(local_78);
                        x9 = (int64_t)(((uint64_t)((local_90 - local_88)) >> 4));
                        if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                            *(int32_t*)(x8) = ((int32_t)x9);
                            local_78 = (int64_t)((x8 + 0x4));
                        } else {
                            sub_7be730(&local_70, &local_e0);
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_68);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_c8);
                        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, &local_68);
                        local_e8 = 0;
                        if ((uint64_t)(x24) < (uint64_t)(x8)) {
                            sub_14d90ec(x24, &local_e0);
                            *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(local_e8));
                            local_90 = (int64_t)((local_90 + 16));
                        } else {
                            sub_11f0b08(&local_88, &local_e0);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_e0);
                        RtWeakPtr_Reset_0x14d9154(&local_68);
                        x25 = (int64_t)((((int32_t)x25) + 1));
                    } while (((int32_t)(x25)) < ((int32_t)(*(int32_t*)((char*)(x23) + 0x18))));
                }
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                x23 = (int64_t)((x23 + 32));
            } while (x23 != x22);
        }
        x19 = (int64_t)(*(int64_t*)((char*)((x27 + (local_28 * 120))) + 0x38));
        x23 = (int64_t)(*(int64_t*)((char*)((x27 + (local_28 * 120))) + 0x30));
        if (x23 != x19) {
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_CollectableType);
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x820));
                if (x24 == 0) {
                    auto call_49_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_49_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_49_1) + 0x20) = 0;
                    *(int64_t*)((call_49_1 + 0x10)) = 0;
                    *(int64_t*)(call_49_1) = x28;
                    *(int64_t*)((char*)(call_49_1) + 0x8) = (call_49_1 + 0x10);
                    *(int64_t*)((char*)(x22) + 0x820) = call_49_1;
                    *(int64_t*)((char*)(call_49_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_49_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_49_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_49_1) + 0x3c) = -1;
                    x24 = (int64_t)(call_49_1);
                }
                auto call_50_1 = sub_5eb91c((x24 + 8), x23);
                x25 = (int64_t)(call_50_1);
                if ((x24 + 16) != x25) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_c8, (x25 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                }
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x18))) >= 1) {
                    x25 = 0;
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_60);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_c8);
                        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, &local_60);
                        local_e8 = 0;
                        if ((uint64_t)(x24) < (uint64_t)(x8)) {
                            sub_14d90ec(x24, &local_e0);
                            *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(local_e8));
                            local_90 = (int64_t)((local_90 + 16));
                        } else {
                            sub_11f0b08(&local_88, &local_e0);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_e0);
                        RtWeakPtr_Reset_0x14d9154(&local_60);
                        x25 = (int64_t)((((int32_t)x25) + 1));
                    } while (((int32_t)(x25)) < ((int32_t)(*(int32_t*)((char*)(x23) + 0x18))));
                }
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                x23 = (int64_t)((x23 + 32));
            } while (x23 != x19);
        }
        x19 = (int64_t)(*(int64_t*)((char*)((x27 + (local_28 * 120))) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)((x27 + (local_28 * 120))) + 0x48));
        if (x23 != x19) {
            x22 = (int64_t)((&local_b0 | 1));
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            do {
                auto v62_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x23));
                if (v62_1 == 7) {
                    if ((((int32_t)x9) & 1) == 0) {
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_11ebacc;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_11ebb4c;
                    }
                    auto call_68_1 = memcmp@plt(*(int64_t*)((char*)(x23) + 0x10), local_20, 7);
                    if (((int32_t)(call_68_1)) == 0) goto loc_11ebb4c;
                }
                loc_11ebacc:
                x24 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x24 == 0) {
                    auto call_70_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a620) = call_70_1;
                    *(int64_t*)((char*)(call_70_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_70_1) + 0x20) = 0;
                    *(int64_t*)((call_70_1 + 0x10)) = 0;
                    *(int64_t*)(call_70_1) = x28;
                    *(int64_t*)((char*)(call_70_1) + 0x8) = (call_70_1 + 0x10);
                    *(int64_t*)((char*)(call_70_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_70_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_70_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_70_1) + 0x3c) = -1;
                    x24 = (int64_t)(call_70_1);
                }
                auto call_71_1 = sub_5e5924((x24 + 8), x23);
                x25 = (int64_t)(call_71_1);
                if ((x24 + 16) != x25) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_c8, (x25 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                }
                loc_11ebb60:
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x18))) >= 1) {
                    x25 = 0;
                    loc_11ebb70: // loop header
                    RtWeakPtr_InitNull_0x14d90dc(&local_58);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_c8);
                    RtWeakPtr_InitNull_0x14d90dc(&local_e0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_e0, &local_58);
                    local_e8 = 0;
                    if ((uint64_t)(x24) < (uint64_t)(x8)) {
                        sub_14d90ec(x24, &local_e0);
                        *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(local_e8));
                        local_90 = (int64_t)((local_90 + 16));
                    } else {
                        sub_11f0b08(&local_88, &local_e0);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_e0);
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) < ((int32_t)(*(int32_t*)((char*)(x23) + 0x18)))) goto loc_11ebb70;
                }
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                x23 = (int64_t)((x23 + 32));
            } while (x23 != x19);
        }
        local_e8 = 0;
        local_e0 = 0;
        x0 = (int64_t)((x27 + ((int64_t)(int32_t)(((int32_t)x26)) * (int64_t)(int32_t)(120))));
        x8 = (int64_t)(this->ptr_b0);
        x9 = (int64_t)((this->ptr_b8 - this->ptr_b0));
        if ((this->ptr_b8 - x8) == 0) {
            x9 = -1;
        } else {
            int64_t prev_x9_84 = x9;
            x9 = -1;
            x10 = 0;
            x11 = (int64_t)((((int64_t)(prev_x9_84) >> 3) * 0xeeeeeeeeeeeeeeef));
            x12 = 120;
            x13 = (int64_t)(x8);
            loc_11ebc50: // loop header
            x14 = (int64_t)(*(int32_t*)(x13));
            if (((int32_t)(x14)) <= ((int32_t)x20)) {
                if (((int32_t)x9) != -1) {
                    if (((int32_t)x14) <= ((int32_t)(*(int32_t*)((char*)(x8) + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(((int32_t)x12))))))) goto loc_11ebc78;
                }
                x9 = (int64_t)(((int32_t)x10));
            }
            loc_11ebc78:
            x10 = (int64_t)((x10 + 1));
            x13 = (int64_t)((x13 + 120));
            if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_11ebc50;
        }
        x10 = (int64_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(120)))) + 0x4));
        if (((int32_t)(x10)) >= 1) {
            auto v91_1 = ((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (((int32_t)(x9)) * 120)))))))) / (int32_t)(((int32_t)x10)));
            x1 = (int64_t)(v91_1);
        } else {
            x1 = 0;
        }
        sub_11eb254(x0, x1, &local_e0);
        x19 = (int64_t)(local_e8);
        x23 = (int64_t)(local_e0);
        if (x23 != x19) {
            x22 = (int64_t)((&local_b0 | 1));
            x26 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x28 = -1;
            loc_11ebce8: // loop header
            auto v95_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
            x9 = (int64_t)(*(uint8_t*)(x23));
            if (v95_1 == 7) {
                if ((((int32_t)x9) & 1) == 0) {
                    x9 = 0;
                    loc_11ebd0c: // loop header
                    if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_11ebd44;
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != x9) goto loc_11ebd0c;
                    goto loc_11ebdc0;
                }
                auto call_101_1 = memcmp@plt(*(int64_t*)((char*)(x23) + 0x10), local_20, 7);
                if (((int32_t)(call_101_1)) == 0) goto loc_11ebdc0;
            }
            loc_11ebd44:
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x24 == 0) {
                auto call_103_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256a620) = call_103_1;
                *(int64_t*)((char*)(call_103_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_103_1) + 0x20) = 0;
                *(int64_t*)((call_103_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_103_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_103_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_103_1) + 0x38) = 0;
                *(int64_t*)(call_103_1) = x26;
                *(int64_t*)((char*)(call_103_1) + 0x8) = (call_103_1 + 0x10);
                *(int32_t*)((char*)(call_103_1) + 0x3c) = ((int32_t)x28);
                x24 = (int64_t)(call_103_1);
            }
            auto call_104_1 = sub_5e5924((x24 + 8), x23);
            x25 = (int64_t)(call_104_1);
            if ((x24 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
            }
            loc_11ebdd4:
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_c8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_48);
            local_d0 = 0;
            if ((uint64_t)(x24) < (uint64_t)(x8)) {
                sub_14d90ec(x24, &local_c8);
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(local_d0));
                local_90 = (int64_t)((local_90 + 16));
            } else {
                sub_11f0b08(&local_88, &local_c8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_c8);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x23 = (int64_t)((x23 + 24));
            if (x23 != x19) goto loc_11ebce8;
        }
        sub_5fea4c(local_70, local_78);
        auto v112_2 = ((((int32_t)(*(int32_t*)((char*)((x27 + (local_28 * 120))) + 0x10))) < ((int32_t)(((uint64_t)((local_78 - local_70)) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)((x27 + (local_28 * 120))) + 0x10))) : ((int32_t)(((uint64_t)((local_78 - local_70)) >> 2))));
        x8 = (int64_t)(local_70);
        x10 = (int64_t)(v112_2);
        if (((int32_t)(x10)) >= 1) {
            bool cond_113 = (((int32_t)x10) != 1);
            x9 = (int64_t)(local_88);
            x10 = (int64_t)(((int32_t)(x10)));
            if (!cond_113) {
                x11 = 0;
            } else {
                x11 = (int64_t)((x10 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 4));
                x13 = 1;
                x14 = (int64_t)((x10 & 0xfffffffffffffffe));
                loc_11ebebc: // loop header
                *(uint8_t*)((char*)((x9 + (*(int32_t*)((char*)(x12) - 0x4) << 4))) + 0x8) = ((int32_t)x13);
                *(uint8_t*)((char*)((x9 + (*(int32_t*)(x12) << 4))) + 0x8) = ((int32_t)x13);
                x12 = (int64_t)((x12 + 8));
                x14 = (int64_t)((x14 - 2));
                if (x14 != 0) goto loc_11ebebc;
                if (x11 == x10) goto loc_11ebf00;
            }
            x12 = 1;
            loc_11ebee8: // loop header
            *(uint8_t*)((char*)((x9 + (*(int32_t*)((char*)(x8) + (x11 << 2)) << 4))) + 0x8) = ((int32_t)x12);
            x11 = (int64_t)((x11 + 1));
            if (x11 < x10) goto loc_11ebee8;
        }
        loc_11ebf00:
        local_c8 = 0;
        local_d0 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((this + 0xc8));
        x26 = (int64_t)(*(int64_t*)((char*)((x27 + (local_28 * 120))) + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
            x8 = (int64_t)(&local_c8);
            x21 = 0;
        } else {
            x22 = (int64_t)(this->ptr_d0);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11ec18c;
            x23 = (int64_t)(this->ptr_d8);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_11ebfa4;
                goto loc_11ebfb4;
            }
            auto call_126_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_126_1);
            x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_11ebfa4:
            memcpy@plt(x24, x23, x22);
            loc_11ebfb4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x8 = (int64_t)(&local_c8);
            x21 = (int64_t)(local_c8);
        }
        *(int64_t*)((char*)(local_18) + 0x18) = x26;
        sub_70a9dc((local_18 + 104), x21);
        x0 = (int64_t)((local_18 + 128));
        int64_t prev_x8_129 = x8;
        x8 = (int64_t)(&local_30);
        x19 = (int64_t)((prev_x8_129 + 8));
        x26 = (int64_t)(local_18);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x8 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (x22 != x25) {
            x23 = (int64_t)((x26 + 32));
            loc_11ec02c: // loop header
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
            if (x24 != *(int64_t*)((char*)(x26) + 0x30)) {
                RtWeakPtr_InitNull_0x14d90dc(x24);
                RtWeakPtr_CopyAssign_0x14d920c(x24, x22);
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0x8)));
                *(int64_t*)((char*)(x26) + 0x28) = (*(int64_t*)((char*)(x26) + 0x28) + 16);
            } else {
                sub_11f0d18(x23, x22);
            }
            x22 = (int64_t)((x22 + 16));
            if (x25 != x22) goto loc_11ec02c;
        }
        sub_ab9d94(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)x20));
        if (x21 != 0) {
            *(int64_t*)(x19) = x21;
            operator_delete@plt(x21);
        }
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x8 = (int64_t)(local_e8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_11ec0bc: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_11ec0bc;
                x0 = (int64_t)(local_e0);
                goto loc_11ec0e4;
            }
            x0 = (int64_t)(x19);
            loc_11ec0e4:
            local_e8 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            local_78 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                loc_11ec110: // loop header
                RtWeakPtr_Reset_0x14d9154((x19 - 16));
                x19 = (int64_t)((x19 - 16));
                if (x20 != x19) goto loc_11ec110;
                x0 = (int64_t)(local_88);
                goto loc_11ec130;
            }
            x0 = (int64_t)(x20);
            loc_11ec130:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_158_2 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_158_2);
        if (((local_b0) & 1) != 0) {
            auto call_159_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_159_1);
        }
        return x0;
        loc_11eb808:
        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_a8);
        goto loc_11eb81c;
        loc_11ebb4c:
        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_a0);
        goto loc_11ebb60;
        loc_11ebdc0:
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_a0);
        goto loc_11ebdd4;
        loc_11ec18c:
        throw_length_error_0x5ac64c(&local_30);
        // 0x11eb4e0..0x11ec430: 980 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 28 stack-frame save/restore/adjust; 238 basic blocks (28 unwind)
    }

    // vtable[19] @ 0x11ec720 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x11ec720..0x11ec728: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x70a9dc (660 bytes, 165 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x26) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_70ab08;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x26)) goto loc_70ab0c;
                x26 = (int64_t)(x8);
                if (((uint64_t)(x26) >> 61) == 0) goto loc_70ab0c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x26) > (uint64_t)(x25)) {
            if (x27 == arg2) {
                loc_70abac:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 8) - x27));
            x10 = (int64_t)((((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3) + 1));
            x11 = (int64_t)(((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_70abc8;
            x11 = (int64_t)(x8);
            loc_70aae0: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x24);
            x11 = (int64_t)((x11 + 0x8));
            x24 = (int64_t)((x24 + 0x8));
            if (arg2 != x24) goto loc_70aae0;
            loc_70aaf0: // loop header
            x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffff8)));
            goto loc_70aba4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 3) << 3)));
        loc_70aba8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_70abac;
        loc_70ab08:
        x26 = 0x1fffffffffffffff;
        loc_70ab0c:
        auto call_18_1 = operator_new@plt((x26 << 3));
        *(int64_t*)(arg0) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_18_1 + (x26 << 3));
        x0 = (int64_t)(call_18_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 8) - arg1));
            x11 = (int64_t)((((uint64_t)(((arg2 - 8) - arg1)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
                x10 = (int64_t)(arg1);
            } else {
                x9 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x10 = (int64_t)((arg1 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x12 = (int64_t)((x11 & 0x3ffffffffffffff8));
                x13 = (int64_t)((x0 + 32));
                x14 = (int64_t)((arg1 + 32));
                x15 = (int64_t)((x11 & 0x3ffffffffffffff8));
                do {
                    *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x14);
                    *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                    x13 = (int64_t)((x13 + 0x40));
                    x14 = (int64_t)((x14 + 0x40));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x11 == x12) goto loc_70ab9c;
            }
            do {
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
            } while (arg2 != x10);
            loc_70ab9c:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffff8)));
            loc_70aba4:
            x8 = (int64_t)((x8 + 8));
            goto loc_70aba8;
        }
        goto loc_70abac;
        loc_70abc8:
        auto v29_1 = (((int32_t)(((uint64_t)(x8) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 4))))) & ((int32_t)(((uint64_t)(x24) < (uint64_t)(((x8 + (x11 << 3)) + 4))))));
        int64_t prev_x11_29 = x11;
        x11 = (int64_t)(((uint64_t)((x8 + 4)) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 8))));
        x12 = (int64_t)(((uint64_t)(((arg1 + (x25 << 3)) + 4)) < (uint64_t)(((x8 + (prev_x11_29 << 3)) + 8))));
        if (((v29_1) & 1) == 0) {
            bool cond_30 = ((((int32_t)((((int32_t)x11) & ((int32_t)x12)))) & 1) != 0);
            x11 = (int64_t)(x8);
            if (cond_30) goto loc_70aae0;
            x11 = (int64_t)((x8 + ((x10 & 0x3ffffffffffffff8) << 3)));
            x12 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x13 = (int64_t)((x8 + 32));
            x14 = (int64_t)(((arg1 + (x25 << 3)) + 32));
            x15 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x24 = (int64_t)((x24 + ((x10 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                *(__int128*)(x13) = *(__int128*)(x14);
                *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                x13 = (int64_t)((x13 + 0x40));
                x14 = (int64_t)((x14 + 0x40));
                x15 = (int64_t)((x15 - 8));
            } while (x15 != 0);
            if (x10 != x12) goto loc_70aae0;
            goto loc_70aaf0;
        }
        x11 = (int64_t)(x8);
        goto loc_70aae0;
        // 0x70a9dc..0x70ac70: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x8a2a8c (280 bytes, 70 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a2b4c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_ArcadePackProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4304((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a2b4c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a2a8c..0x8a2ba4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a2ba4 (224 bytes, 56 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_138cfbc(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138bc64(x8, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_138c0ac(x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a2c7c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_8a2c58;
                goto loc_8a2c68;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_8a2c58:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_8a2c68:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_8a2c7c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x8a2ba4..0x8a2c84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a3544 (160 bytes, 40 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a9166c(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x8a3544..0x8a35e4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a3684 (540 bytes, 135 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        sub_8a2a8c(&local_18, (*(int64_t*)(arg0) + 1072));
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ sp);
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ &local_30);
        auto call_0_4 = sub_a9166c(arg1, &local_30, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ &local_30);
        auto call_2_2 = sub_a91c34(arg1, &local_30, (*(int64_t*)(arg0) + 1072));
        x22 = (int64_t)(((int32_t)(call_2_2)));
        x23 = (int64_t)((((int32_t)x21) + 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_a9181c(arg1, sp, ((int32_t)x23), &local_18);
        sub_a91de4(arg1, sp, ((((int32_t)x21) < ((int32_t)x22)) ? ((int32_t)x22) : ((int32_t)x21)), &local_18);
        auto call_4_3 = sub_124c990(*(int64_t*)(arg0), &local_18);
        x0 = (int64_t)(call_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        if (arg1 != 0) {
            if (arg0 != arg1) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (arg1 != x19);
                x0 = (int64_t)(local_18);
                goto loc_8a37c4;
            }
            x0 = (int64_t)(arg1);
            loc_8a37c4:
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x8a3684..0x8a38a0: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x8a38a0 (332 bytes, 83 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a38a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_8a2a8c(&local_20, (*(int64_t*)(arg0) + 1072));
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ &local_8);
        sub_a9181c(arg1, &local_8, 0, &local_20);
        auto call_0_4 = sub_124c990(*(int64_t*)(arg0), &local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (arg1 != 0) {
            if (arg0 != arg1) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (arg1 != x19);
                x0 = (int64_t)(local_20);
                goto loc_8a3950;
            }
            x0 = (int64_t)(arg1);
            loc_8a3950:
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8a38a0..0x8a39ec: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8a3a9c (384 bytes, 96 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3a9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_8a2a8c(&local_20, (*(int64_t*)(arg0) + 1072));
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ &local_8);
        auto v0_3 = ((((int32_t)(((int32_t)(arg3)))) > 0) ? ((int32_t)(((((int32_t)(((int32_t)(arg3)))) < 15) ? ((int32_t)(((int32_t)(arg3)))) : 15))) : 0);
        auto v0_4 = ((((int32_t)(((int32_t)(arg2)))) > 0) ? ((int32_t)(((((int32_t)(((int32_t)(arg2)))) < 9999) ? ((int32_t)(((int32_t)(arg2)))) : 9999))) : 0);
        sub_a920e0(arg1, &local_8, v0_4, v0_3, &local_20);
        auto call_0_6 = sub_124c990(*(int64_t*)(arg0), &local_20);
        x0 = (int64_t)(call_0_6);
        x19 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (arg1 != 0) {
            if (arg0 != arg1) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (arg1 != x19);
                x0 = (int64_t)(local_20);
                goto loc_8a3b7c;
            }
            x0 = (int64_t)(arg1);
            loc_8a3b7c:
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8a3a9c..0x8a3c1c: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xa9166c (432 bytes, 108 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91714: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91768;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a917c4;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91768;
            }
            loc_a91768:
            x20 = 0;
            loc_a9176c: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a917a8;
                }
                x0 = (int64_t)(x24);
                loc_a917a8:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91714;
                goto loc_a917e0;
            }
            x0 = (int64_t)(local_c);
            goto loc_a917e8;
        }
        loc_a917e4:
        x0 = 0;
        loc_a917e8:
        return x0;
        loc_a917c4:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xe))));
        x20 = 1;
        goto loc_a9176c;
        loc_a917e0:
        goto loc_a917e4;
        // 0xa9166c..0xa9181c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa9181c (308 bytes, 77 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9181c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a90e14(call_0_2, arg3);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a91920;
                x10 = (int64_t)((x10 + 24));
            } while (x9 != x10);
        }
        local_c = 0;
        x10 = (int64_t)(&vtable_ArcadeLevelProgress);
        if (x9 != *(int64_t*)((char*)(x20) + 0x20)) {
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x9) = x10;
            *(int64_t*)((char*)(x9) + 0xc) = local_c;
            *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) + 24);
            x8 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) + 24));
        } else {
            auto call_5_1 = sub_a92d08(x8, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        }
        x10 = (int64_t)((x8 - 24));
        loc_a91920:
        *(uint16_t*)((char*)(x10) + 0xe) = ((int32_t)x19);
        return x0;
        // 0xa9181c..0xa91950: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa91c34 (432 bytes, 108 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a91c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91cdc: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91d30;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a91d8c;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91d30;
            }
            loc_a91d30:
            x20 = 0;
            loc_a91d34: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a91d70;
                }
                x0 = (int64_t)(x24);
                loc_a91d70:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91cdc;
                goto loc_a91da8;
            }
            x0 = (int64_t)(local_c);
            goto loc_a91db0;
        }
        loc_a91dac:
        x0 = 0;
        loc_a91db0:
        return x0;
        loc_a91d8c:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xc))));
        x20 = 1;
        goto loc_a91d34;
        loc_a91da8:
        goto loc_a91dac;
        // 0xa91c34..0xa91de4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa91de4 (308 bytes, 77 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a91de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a90e14(call_0_2, arg3);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a91ee8;
                x10 = (int64_t)((x10 + 24));
            } while (x9 != x10);
        }
        local_c = 0;
        x10 = (int64_t)(&vtable_ArcadeLevelProgress);
        if (x9 != *(int64_t*)((char*)(x20) + 0x20)) {
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x9) = x10;
            *(int64_t*)((char*)(x9) + 0xc) = local_c;
            *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) + 24);
            x8 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) + 24));
        } else {
            auto call_5_1 = sub_a92d08(x8, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        }
        x10 = (int64_t)((x8 - 24));
        loc_a91ee8:
        *(uint16_t*)((char*)(x10) + 0xc) = ((int32_t)x19);
        return x0;
        // 0xa91de4..0xa91f18: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa920e0 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a920e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a90e14(call_0_2, arg4);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a921ec;
                x10 = (int64_t)((x10 + 24));
            } while (x9 != x10);
        }
        local_c = 0;
        x10 = (int64_t)(&vtable_ArcadeLevelProgress);
        if (x9 != *(int64_t*)((char*)(x21) + 0x20)) {
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x9) = x10;
            *(int64_t*)((char*)(x9) + 0xc) = local_c;
            *(int64_t*)((char*)(x21) + 0x18) = (*(int64_t*)((char*)(x21) + 0x18) + 24);
            x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x18) + 24));
        } else {
            auto call_5_1 = sub_a92d08(x8, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        }
        x10 = (int64_t)((x8 - 24));
        loc_a921ec:
        auto v7_1 = (((uint32_t)(((int32_t)((((int32_t)x20) & 0x3fff)))) & ~0x3c000ULL) | ((((uint32_t)(((int32_t)x19)) & 0xfULL)) << 14));
        *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(v7_1));
        return x0;
        // 0xa920e0..0xa92228: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xab9d94 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab9d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x458));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x458) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xab9d94..0xab9dcc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e7dec (312 bytes, 78 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e7dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VaseBreakerProperties";
                x0->vfunc_5(sp, g_data_0x11e7f2c, 128, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "VaseContentProperties";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x11e80b8, 80, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x11e7dec..0x11e7f24: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11e9988 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11e9988(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d6e0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d6d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x6d0) = call_2_1;
                auto call_2_2 = sub_11c7604();
                call_2_1->vfunc_8("VaseBreakerProperties", call_2_2, g_data_0x11e7d9c);
                sub_11e7dec();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6d0));
            }
            ((auto(*)(...))(x22))(x19, "VaseBreakerEndlessProperties", x2, g_data_0x11e9a3c);
            sub_11e9ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6e0));
        }
        return x0;
        // 0x11e9988..0x11e9a38: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11e9ab4 (612 bytes, 153 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e9ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("VaseBreakerEndlessStarZombiePlantPair") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerEndlessStarZombiePlantPair");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerEndlessStarZombiePlantPair") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                x19->vfunc_5(sp, g_data_0x11e9d20, 48, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(int32_t*)((char*)(call_6_1) + 0x20) = 0x72696150;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_6_1) = *(__int128*)("VaseBreakerEndlessEntityAndCountPair");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("VaseBreakerEndlessEntityAndCountPair") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x24) = 0;
                x19->vfunc_5(sp, g_data_0x11e9ea0, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x19 = (int64_t)(call_9_1);
            if (x19 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("VaseBreakerEndlessStage") + 0xf);
                *(__int128*)(call_10_1) = *(__int128*)("VaseBreakerEndlessStage");
                *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0x11e9ff8, 120, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_12_1 = sub_1624024();
        x0 = (int64_t)(call_12_1);
        if (x0 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            x19 = (int64_t)(call_13_1);
            if (x0 != 0) {
                auto call_14_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_14_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_14_1) + 0xc) = *(__int128*)((char*)("VaseBreakerEndlessProperties") + 0xc);
                *(__int128*)(call_14_1) = *(__int128*)("VaseBreakerEndlessProperties");
                *(uint8_t*)((char*)(call_14_1) + 0x1c) = 0;
                auto vcall_14_2 = x19->vfunc_5(sp, g_data_0x11ea5b8, 224, 0);
                x0 = (int64_t)(vcall_14_2);
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        return x0;
        // 0x11e9ab4..0x11e9d18: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x11eb254 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11eb254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x0) + 0x68) != *(int64_t*)((char*)(x0) + 0x60)) {
            x10 = 0;
            x22 = 24;
            x23 = 1;
            if (0 == 0) {
            } else {
                loc_11eb2d0:
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)((char*)(x8) + x22)));
                local_8 = (int64_t)((x10 + 0x4));
                goto loc_11eb2f0;
            }
            loc_11eb2e0:
            auto call_5_1 = sub_5ff174(sp, (x8 + x22));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            loc_11eb2f0:
            if ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) > (uint64_t)(x23)) goto loc_11eb2bc;
        }
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(local_8);
        if (((int32_t)x21) > 0) {
            x10 = (int64_t)(((uint64_t)((x9 - x8)) >> 2));
            x11 = (int64_t)(((int64_t)((0xffffffff00000000 + ((x9 - x8) << 30))) >> 32));
            do {
                x12 = (int64_t)((((int32_t)x21) - 1));
                if (((int32_t)x10) >= 2) {
                    x13 = 0;
                    do {
                        x14 = (int64_t)(*(int32_t*)((char*)(x8) + (x13 << 2)));
                        if (((int32_t)(x14)) > 0) {
                            *(int32_t*)((char*)(x8) + (x13 << 2)) = ((int32_t)((((int32_t)x14) - 1)));
                            *(int32_t*)((char*)(x8) + ((x13 + 1) << 2)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + ((x13 + 1) << 2)))) + 1)));
                            x13 = (int64_t)((x13 + 1));
                        } else {
                            x13 = (int64_t)((x13 + 1));
                        }
                    } while (x13 < x11);
                }
                bool cond_15 = (((int32_t)x21) > 1);
                x21 = (int64_t)(((int32_t)x12));
            } while (cond_15);
        }
        if (x9 == x8) {
            loc_11eb37c: // loop header
            if (x8 != 0) {
                local_8 = (int64_t)(x8);
                auto call_18_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        x26 = 0;
        do {
            if (((int32_t)(*(int32_t*)((char*)(x8) + (x26 << 2)))) >= 1) {
                x27 = 0;
                do {
                    x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x60) + (x26 << 5)));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x21 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)((char*)(x21) + 0x8) = 0;
                        *(int64_t*)((char*)(x21) + 0x10) = 0;
                        *(int64_t*)(x21) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_11eb414;
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x1);
                        goto loc_11eb474;
                    }
                    auto call_27_1 = sub_5ac6ac(arg2);
                    x0 = (int64_t)(call_27_1);
                    loc_11eb480:
                    x8 = (int64_t)(local_0);
                    x27 = (int64_t)((((int32_t)x27) + 1));
                } while (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(x8) + (x26 << 2)))));
                x9 = (int64_t)(local_8);
            }
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x26));
        goto loc_11eb37c;
        loc_11eb2bc: // loop header
        x10 = (int64_t)(local_8);
        x22 = (int64_t)((x22 + 32));
        x23 = (int64_t)((x23 + 1));
        if (x10 == local_10) goto loc_11eb2e0;
        goto loc_11eb2d0;
        loc_11eb414:
        int64_t prev_x8_28 = x8;
        x8 = (int64_t)((x8 + (x26 << 5)));
        x22 = (int64_t)(*(int64_t*)((char*)((prev_x8_28 + (x26 << 5))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_11eb460;
                goto loc_11eb470;
            }
            auto call_32_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_32_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_32_1);
            loc_11eb460:
            auto call_33_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_33_1);
            loc_11eb470:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_11eb474:
            *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 24);
            goto loc_11eb480;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x11eb254..0x11eb4e0: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0x11ec430 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ec430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 88), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_11ec4a0;
            }
        }
        x19 = 0;
        loc_11ec4a0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_12cc35c(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x11ec430..0x11ec4f0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11ec4f0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ec4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) >= 1) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x61))) == 0) goto loc_11ec54c;
        }
        x0 = 0;
        loc_11ec528: // loop header
        return x0;
        loc_11ec54c:
        sub_14d5a1c("*** Overriding VaseBreaker endless level to %d!\n", ((int32_t)x19));
        auto call_5_2 = sub_8bf6fc();
        auto call_5_3 = sub_138b7bc();
        sub_8a293c(&local_18, call_5_2, call_5_3);
        sub_1240f14(call_5_2, /* sret_x8= */ sp);
        sub_8a38a0(&local_18, sp);
        loc_11ec590: // loop header
        auto call_6_1 = sub_8a3544(&local_18, sp);
        if (((int32_t)(call_6_1)) < ((int32_t)x19)) {
            sub_8a3684(&local_18, sp);
            goto loc_11ec590;
        }
        sub_8a3a9c(&local_18, sp, 0, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 1;
        goto loc_11ec528;
        // 0x11ec4f0..0x11ec604: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x11ef938 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ef938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_11ef98c;
            }
            x0 = (int64_t)(x20);
            loc_11ef98c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_11ef9d4;
            }
            x0 = (int64_t)(x20);
            loc_11ef9d4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_11efa1c;
            }
            x0 = (int64_t)(x20);
            loc_11efa1c:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 == x20) goto loc_11efa70;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_11efa74;
        }
        return x0;
        loc_11efa70:
        x0 = (int64_t)(x20);
        loc_11efa74:
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        return operator_delete@plt(x0);
        // 0x11ef938..0x11efa88: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x11f0b08 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f0b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_11f0c94;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_11f0bb8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_11f0bb8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_11f0bc4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x21) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_11f0c2c;
            }
            x24 = (int64_t)(x23);
            loc_11f0c2c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11f0c94:
        x19 = 0;
        goto loc_11f0bc4;
        // 0x11f0b08..0x11f0d18: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x11f0d18 (556 bytes, 139 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f0d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_11f0eb0;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_11f0dc8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_11f0dc8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_11f0dd4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_11f0e48;
            }
            x24 = (int64_t)(x23);
            loc_11f0e48:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11f0eb0:
        x19 = 0;
        goto loc_11f0dd4;
        // 0x11f0d18..0x11f0f44: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x124c990 (100 bytes, 25 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1072));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_9f43e4(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x124c990..0x124c9f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x12cc35c (260 bytes, 65 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cc35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_20, call_0_1, call_0_2);
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_30);
        sub_14cf3cc(&local_30, /* sret_x8= */ &local_8);
        x19 = (int64_t)(call_0_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_138cfbc(x19, &local_8);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_8a3544(&local_20, &local_8);
            x19 = (int64_t)(((int32_t)(call_3_1)));
            if (((local_8) & 1) != 0) {
                loc_12cc3ec: // loop header
                operator_delete@plt(local_18);
            }
            loc_12cc3f4: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_8) & 1) != 0) goto loc_12cc3ec;
        goto loc_12cc3f4;
        // 0x12cc35c..0x12cc460: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x138cfbc (452 bytes, 113 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138cfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_138bd40(x20, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138d024;
                x20 = (int64_t)((x20 + 208));
            } while (x22 != x20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x20 = (int64_t)(g_data_0x2592380);
            loc_138d024: // loop header
            sub_68561c(&local_8, x20);
            auto v5_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v5_2);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)(local_70);
            x22 = (int64_t)(&local_8);
            if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_78)) {
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? local_80 : ((x22 + 104) + 1)));
                if ((((int32_t)x8) & 1) != 0) goto loc_138d0bc;
                if (x2 == 0) goto loc_138d0d0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                loc_138d090: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_138d090;
                    goto loc_138d0d0;
                }
            }
            x19 = 0;
            loc_138d0d4:
            sub_686018(&local_8);
            return ((int32_t)x19);
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x20 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_18_1)) == 0) goto loc_138d024;
        *(__int128*)((char*)(x20) + 0x88) = 0.0;
        *(__int128*)((char*)(x20) + 0x78) = 0.0;
        *(__int128*)((char*)(x20) + 0x68) = 0.0;
        memset@plt(x20, 0, 97);
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(int64_t*)((char*)(x20) + 0xc8) = 0;
        *(int64_t*)((char*)(x20) + 0xb0) = 0;
        *(int64_t*)((char*)(x20) + 0xb8) = 0;
        *(int32_t*)((char*)(x20) + 0x98) = 1;
        *(int64_t*)((char*)(x20) + 0xa0) = 0;
        *(int64_t*)((char*)(x20) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138d024;
        loc_138d0bc:
        if (x2 != 0) {
            auto call_14_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_14_1)) == 0));
        } else {
            loc_138d0d0:
            x19 = 1;
        }
        goto loc_138d0d4;
        // 0x138cfbc..0x138d180: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24a6698) ---
    //   [0] 0x11e9a38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11e9d18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11ef02c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11ef0d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11ea940  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x11e8330  inherited, implemented by VaseBreakerProperties; introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x11eb4e0  own implementation (rendered above); introduced by VaseBreakerProperties
    //   [19] 0x11ec720  own implementation (rendered above); introduced by VaseBreakerProperties
};
