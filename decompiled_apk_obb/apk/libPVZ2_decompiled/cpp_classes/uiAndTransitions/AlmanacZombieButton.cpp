// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AlmanacZombieButton | VTable: 0x238e970 (100 virtual slots) | type_info 0x238ec90
// C++ name: AlmanacZombieButton
// Inheritance (RTTI primary bases): AlmanacZombieButton -> AlmanacObjectButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class AlmanacZombieButton : public AlmanacObjectButton {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_180; // +0x180
    uint8_t u8_181; // +0x181

    // vtable[2] @ 0x6eb488 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AlmanacZombieButton;
        RtWeakPtr_Reset_0x14d9154((this + 400));
        return Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        // 0x6eb488..0x6eb4c0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6eb4c0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AlmanacZombieButton;
        RtWeakPtr_Reset_0x14d9154((this + 400));
        Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        return operator_delete@plt(this);
        // 0x6eb4c0..0x6eb500: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x6eaeb0 (1172 bytes, 293 instructions)
    // strings: ["IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_%s"]
    // floats: [1536]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_181)) != 0) {
            if (((int32_t)(this->u8_180)) == 0) goto loc_6eaf2c;
            loc_6eaeec: // loop header
            x8 = (int64_t)(this->ptr_4c);
            goto loc_6eaf38;
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        sub_153bc20(&local_10, 128, 128, 128, 255);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_10);
        if (((int32_t)(this->u8_180)) != 0) goto loc_6eaeec;
        loc_6eaf2c:
        x8 = (int64_t)(this->ptr_4c);
        loc_6eaf38:
        local_10 = 0;
        auto call_5_1 = sub_5e7aa4();
        sub_155295c(arg1, &local_10, call_5_1);
        auto call_5_3 = operator_new@plt(48);
        local_20 = (int64_t)(call_5_3);
        *(uint8_t*)((char*)(call_5_3) + 0x22) = 115;
        *(uint16_t*)((char*)(call_5_3) + 0x20) = 9567;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_5_3) = *(__int128*)("IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_%s");
        *(__int128*)((char*)(call_5_3) + 0x10) = *(__int128*)((char*)("IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_%s") + 0x10);
        *(uint8_t*)((char*)(call_5_3) + 0x23) = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 400));
        sub_105d160(&local_10, (x21 + 8), /* sret_x8= */ &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(this->u8_181)) != 0) {
            local_30 = 0;
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
            if (((call_12_1) & 1) == 0) goto loc_6eb0c4;
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_28, /* sret_x8= */ &local_10);
            auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_13_1);
            if (((call_13_3) & 1) != 0) goto loc_6eb070;
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 == 0) goto loc_6eb070;
            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_15_1);
            goto loc_6eb074;
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        loc_6eb260:
        auto call_34_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_34_1);
        return x0;
        loc_6eb070:
        x21 = 0;
        loc_6eb074:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            sub_14d90fc(sp, &local_28);
            sub_6eb344(sp, /* sret_x8= */ &local_10);
            local_30 = (int64_t)(local_10);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_5c1440(&local_30, (&local_30 | 4), 1536.0f, /* sret_x8= */ &local_30);
        } else {
            loc_6eb0c4:
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256dbe0, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8(&local_28, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)(this->i32_4c);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            auto call_24_2 = sub_1523624(x21);
            auto v24_3 = ((((int32_t)((((int32_t)x23) - ((int32_t)(call_24_2))))) >= 0) ? ((int32_t)((((int32_t)x23) - ((int32_t)(call_24_2))))) : (((int32_t)((((int32_t)x23) - ((int32_t)(call_24_2))))) + 1));
            x21 = (int64_t)(this->i32_50);
            x23 = (int64_t)(v24_3);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            auto call_28_2 = sub_152362c(x20);
            auto v28_3 = ((((int32_t)((((int32_t)x21) - ((int32_t)(call_28_2))))) >= 0) ? ((int32_t)((((int32_t)x21) - ((int32_t)(call_28_2))))) : (((int32_t)((((int32_t)x21) - ((int32_t)(call_28_2))))) + 1));
            auto v28_4 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)x23)) >> 1))))))) | (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(v28_3))) >> 1))))) << 32));
            local_30 = (int64_t)(v28_4);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_154fec4(arg1, x20, local_30, local_34);
        goto loc_6eb260;
        // 0x6eaeb0..0x6eb344: 293 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 61 basic blocks (15 unwind)
    }

    // vtable[98] @ 0x6eaeac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6ead6c(this);
        // 0x6eaeac..0x6eaeb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x6eb53c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (this + 400));
        return call_0_2;
        // 0x6eb53c..0x6eb584: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c1440 (136 bytes, 34 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f, s1 = 0.0f;
        s1 = (float)(simd_scvtf(*(float*)(arg0))); // 0x5c1474
        auto call_0_1 = sub_6d0e88(*(int64_t*)(0x25a4618), ((s1 + 1.0f) / (farg0 / 600.0f)), s1, 600.0f);
        *(int32_t*)(arg0) = ((int32_t)(((int32_t)(call_0_1))));
        s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x5c149c
        auto call_0_2 = sub_6d0e88(*(int64_t*)(0x25a4618), ((s0 + 1.0f) / (farg0 / 600.0f)));
        *(int32_t*)(arg1) = ((int32_t)(((int32_t)(call_0_2))));
        return call_0_2;
        // 0x5c1440..0x5c14c8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6ead6c (320 bytes, 80 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ead6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        x21 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 400));
        auto call_6_2 = sub_1243748(x20, (x21 + 8), sp);
        *(uint8_t*)((char*)(arg0) + 0x189) = ((int32_t)((((int32_t)(call_6_2)) & 1)));
        x0 = (int64_t)(call_6_2);
        x8 = 1;
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x181))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x182))) != 0) {
                    x8 = 1;
                } else {
                    x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x188));
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x181) = ((int32_t)x8);
        return x0;
        // 0x6ead6c..0x6eaeac: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x6eb344 (324 bytes, 81 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eb344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        s8 = (float)(0.0f);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_14d9184(arg0);
            sub_14d9108(sp, 8196, ((int32_t)(call_1_1)), 1);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_5_3);
            if (x20 != 0) {
                d8 = (double)(*(double*)((char*)(x20) + 0x84));
            }
        }
        *(double*)(sret_x8) = d8;
        return x0;
        // 0x6eb344..0x6eb488: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x105d160 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        sub_14d5764((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((local_0) & 1) == 0) ? (sp | 1) : local_10), /* sret_x8= */ &local_18);
        sub_5b5dd8(&local_18, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8), /* sret_x8= */ &local_30);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x105d160..0x105d2b0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x1243748 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_147c9ec((arg0 + 160));
        // 0x1243748..0x1243750: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147c9ec (412 bytes, 103 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147c9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        arg0->vfunc_2(arg1, sp);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x9 = (int64_t)(local_0);
        x10 = (int64_t)(((uint64_t)(local_0) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(arg0);
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x8 = (int64_t)((sp | 1));
            if ((((int32_t)x9) & 1) != 0) goto loc_147cab8;
            if (x2 == 0) goto loc_147cacc;
            x9 = (int64_t)((-x10));
            loc_147ca8c: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_147ca8c;
                goto loc_147cacc;
            }
        }
        x8 = 1;
        loc_147cad0:
        *(uint8_t*)(arg2) = ((int32_t)x8);
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_12_1 = sub_1175f18(arg0, sp);
            auto v12_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x10 = (int64_t)(v12_2);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 2));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) == ((int32_t)x0)) goto loc_147cb54;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
            }
        }
        x19 = 0;
        if (((local_0) & 1) != 0) {
            loc_147cb24: // loop header
            operator_delete@plt(local_10);
        }
        loc_147cb2c: // loop header
        return ((int32_t)x19);
        loc_147cab8:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            x8 = (int64_t)((((int32_t)(call_9_1)) != 0));
        } else {
            loc_147cacc:
            x8 = 0;
        }
        goto loc_147cad0;
        loc_147cb54:
        x19 = 1;
        if (((local_0) & 1) != 0) goto loc_147cb24;
        goto loc_147cb2c;
        // 0x147c9ec..0x147cb88: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x155295c (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155295c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15529bc(arg0, &local_8, arg1, arg2);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155295c..0x15529bc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15529bc (896 bytes, 224 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15529bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x24 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
            if (((int32_t)(x9)) >= 1) {
                auto v2_1 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                local_28 = (int64_t)(((int32_t)(*(int32_t*)(x1))));
                auto v2_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                auto v2_3 = ((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33)));
                x10 = (int64_t)(v2_2);
                x11 = (int64_t)(v2_1);
                x12 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                x22 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
                x26 = (int64_t)(v2_3);
                x28 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                if (((int32_t)(x12)) < ((int32_t)(x10))) {
                    auto v3_1 = (((int32_t)((((int32_t)x12) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x12) >= 0) ? ((int32_t)x12) : (((int32_t)x12) + 1))))) >> 1));
                    x26 = (int64_t)(v3_1);
                }
                local_2c = (int64_t)(((int32_t)((((int32_t)x9) - ((int32_t)x11)))));
                x12 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                x19 = (int64_t)(((int32_t)x28));
                x24 = (int64_t)((((int32_t)x8) - ((int32_t)x10)));
                if (((int32_t)(x12)) < ((int32_t)x11)) {
                    auto v5_1 = (((int32_t)((((int32_t)x12) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x12) >= 0) ? ((int32_t)x12) : (((int32_t)x12) + 1))))) >> 1));
                    x19 = (int64_t)(v5_1);
                }
                local_38 = (int64_t)(((int32_t)(local_28)));
                local_3c = (int64_t)(((int32_t)x22));
                local_40 = (int64_t)(((int32_t)x23));
                local_44 = (int64_t)(((int32_t)x28));
                local_48 = (int64_t)(*(int64_t*)(arg2));
                local_50 = (int64_t)(((int32_t)x26));
                local_54 = (int64_t)(((int32_t)x19));
                sub_1550598(x0, x20, &local_48, &local_38);
                local_10 = (int64_t)(((int32_t)((((int32_t)(local_28)) + ((int32_t)x23)))));
                local_14 = (int64_t)(((int32_t)x24));
                auto v6_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x26)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_38 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_28)) + ((int32_t)x23)))) + ((int32_t)x24)))));
                local_3c = (int64_t)(((int32_t)x22));
                local_40 = (int64_t)(((int32_t)x23));
                local_44 = (int64_t)(((int32_t)x28));
                local_48 = (int64_t)(((int32_t)(v6_2)));
                local_4c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                local_50 = (int64_t)(((int32_t)x26));
                local_54 = (int64_t)(((int32_t)x19));
                sub_1550598(x0, x20, &local_48, &local_38);
                local_4 = (int64_t)(((int32_t)x22));
                local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                auto v6_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x19)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_c = (int64_t)(((int32_t)((((int32_t)x22) + ((int32_t)x28)))));
                local_38 = (int64_t)(((int32_t)(local_28)));
                local_3c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x28)))) + ((int32_t)(local_2c))))));
                local_40 = (int64_t)(((int32_t)x23));
                local_44 = (int64_t)(((int32_t)x28));
                local_4c = (int64_t)(((int32_t)(v6_4)));
                local_50 = (int64_t)(((int32_t)x26));
                local_54 = (int64_t)(((int32_t)x19));
                sub_1550598(x0, x20, &local_48, &local_38);
                d0 = (double)(simd_sub_2s(*(double*)(arg2), simd_insert_u32(std::bit_cast<float>(((int32_t)x26)), 1, ((int32_t)x19)))); // 0x1552b54
                d0 = (double)(simd_add_2s(d0, *(double*)((char*)(arg2) + 0x8))); // 0x1552b58
                local_8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_28)) + ((int32_t)x23)))) + ((int32_t)x24)))));
                local_38 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_28)) + ((int32_t)x23)))) + ((int32_t)x24)))));
                local_3c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x28)))) + ((int32_t)(local_2c))))));
                local_40 = (int64_t)(((int32_t)x23));
                local_44 = (int64_t)(((int32_t)x28));
                *(double*)(&local_48) = d0;
                local_50 = (int64_t)(((int32_t)x26));
                local_54 = (int64_t)(((int32_t)x19));
                auto call_6_6 = sub_1550598(x0, x20, &local_48, &local_38, d0, *(double*)((char*)(arg2) + 0x8), simd_insert_u32(std::bit_cast<float>(((int32_t)x26)), 1, ((int32_t)x19)));
                int64_t prev_x0_6 = x0;
                x0 = (int64_t)(call_6_6);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)((((int32_t)x26) << 1)))));
                x20 = (int64_t)(prev_x0_6);
                x22 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x28)))) + ((int32_t)(local_2c))));
                x24 = (int64_t)((((int32_t)x26) << 1));
                x27 = (int64_t)(((int32_t)x26));
                if (x8 > 0) {
                    local_38 = (int64_t)(((int32_t)(local_10)));
                    local_3c = (int64_t)(((int32_t)(local_4)));
                    local_40 = (int64_t)(((int32_t)(local_14)));
                    local_44 = (int64_t)(((int32_t)x28));
                    local_48 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x27)))));
                    local_4c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                    local_50 = (int64_t)(((int32_t)x8));
                    local_54 = (int64_t)(((int32_t)x19));
                    sub_1550598(x20, x23, &local_48, &local_38);
                    local_38 = (int64_t)(((int32_t)(local_10)));
                    local_3c = (int64_t)(((int32_t)x22));
                    auto v7_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x19)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    local_40 = (int64_t)(((int32_t)(local_14)));
                    local_44 = (int64_t)(((int32_t)x28));
                    local_48 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x27)))));
                    local_4c = (int64_t)(((int32_t)(v7_2)));
                    local_50 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(((int32_t)x24)))))));
                    local_54 = (int64_t)(((int32_t)x19));
                    auto call_7_3 = sub_1550598(x20, x23, &local_48, &local_38);
                    x0 = (int64_t)(call_7_3);
                    int64_t prev_x24_7 = x24;
                    x24 = (int64_t)(((int32_t)x24));
                    x26 = (int64_t)(((int32_t)prev_x24_7));
                }
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)((((int32_t)x19) << 1)))));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                x22 = (int64_t)((((int32_t)x19) << 1));
                if (x8 > 0) {
                    local_38 = (int64_t)(((int32_t)(local_28)));
                    local_3c = (int64_t)(((int32_t)(local_c)));
                    local_40 = (int64_t)(((int32_t)x23));
                    local_44 = (int64_t)(((int32_t)(local_2c)));
                    local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                    local_4c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x19)))));
                    local_50 = (int64_t)(((int32_t)x27));
                    local_54 = (int64_t)(((int32_t)x8));
                    sub_1550598(x20, x26, &local_48, &local_38);
                    auto v9_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x27)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    local_38 = (int64_t)(((int32_t)(local_8)));
                    local_3c = (int64_t)(((int32_t)(local_c)));
                    local_40 = (int64_t)(((int32_t)x23));
                    local_44 = (int64_t)(((int32_t)(local_2c)));
                    local_48 = (int64_t)(((int32_t)(v9_2)));
                    local_4c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x19)))));
                    local_50 = (int64_t)(((int32_t)x27));
                    local_54 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x22)))));
                    auto call_9_3 = sub_1550598(x20, x26, &local_48, &local_38);
                    x0 = (int64_t)(call_9_3);
                    x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x24 = (int64_t)(((int32_t)x24));
                }
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x24)));
                if (x8 > 0) {
                    x9 = (int64_t)((((int32_t)x9) - ((int32_t)x22)));
                    if (x9 > 0) {
                        local_50 = (int64_t)(((int32_t)x8));
                        local_54 = (int64_t)(((int32_t)x9));
                        local_38 = (int64_t)(((int32_t)(local_10)));
                        local_3c = (int64_t)(((int32_t)(local_c)));
                        local_48 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x27)))));
                        local_4c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x19)))));
                        local_40 = (int64_t)(((int32_t)(local_14)));
                        local_44 = (int64_t)(((int32_t)(local_2c)));
                        auto call_12_1 = sub_1550598(x20, x26, &local_48, &local_38);
                        x0 = (int64_t)(call_12_1);
                    }
                }
            }
        }
        return x0;
        // 0x15529bc..0x1552d3c: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (100 slots of 0x238e970) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x6eb488  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6eb4c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x165e6ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x6eaeb0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x165e608  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x165e654  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [94] 0x6eb500  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [95] 0x165da18  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [98] 0x6eaeac  own implementation (rendered above); introduced by AlmanacObjectButton
    //   [99] 0x6eb53c  own implementation (rendered above); introduced by AlmanacObjectButton
};
