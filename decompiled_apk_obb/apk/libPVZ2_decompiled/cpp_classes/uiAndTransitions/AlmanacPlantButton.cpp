// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AlmanacPlantButton | VTable: 0x238e640 (100 virtual slots) | type_info 0x238ecb0
// C++ name: AlmanacPlantButton
// Inheritance (RTTI primary bases): AlmanacPlantButton -> AlmanacObjectButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class AlmanacPlantButton : public AlmanacObjectButton {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_180; // +0x180
    uint8_t u8_181; // +0x181
    uint8_t u8_182; // +0x182
    int32_t i32_184; // +0x184
    uint8_t u8_188; // +0x188
    uint8_t u8_189; // +0x189
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0

    // vtable[2] @ 0x6e972c (128 bytes, 32 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AlmanacPlantButton;
        x0 = (int64_t)(this->ptr_198);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_198 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154((this + 400));
        return Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        // 0x6e972c..0x6e97ac: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6e97ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AlmanacPlantButton_vfunc_2_0x6e972c(this);
        return operator_delete@plt(this);
        // 0x6e97ac..0x6e97d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x6e9c3c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6e9c80(this);
        sub_6ea204(this, arg1);
        sub_6ea278(this, arg1);
        return sub_6ea698(this, arg1);
        // 0x6e9c3c..0x6e9c80: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x6e97d0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_6e9804(this);
        x0 = (int64_t)(this->ptr_198);
        if (x0 != 0) {
            return sub_a2b7f8();
        }
        return x0;
        // 0x6e97d0..0x6e9804: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x6eb584 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (this + 400));
        return call_0_2;
        // 0x6eb584..0x6eb5cc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6e9140 (340 bytes, 85 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e9140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x198) == 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = operator_new@plt(216);
                sub_a2b5b0();
                *(int64_t*)((char*)(arg0) + 0x198) = call_2_1;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 400));
                sub_a2b6b8(call_2_1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
                auto call_2_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 62);
                auto call_2_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 92);
                auto call_2_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto vcall_2_11 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x198)))->vfunc_52(((int32_t)(((int32_t)(call_2_7)))), ((int32_t)(((int32_t)(call_2_8)))), ((int32_t)(((int32_t)(call_2_9)))), ((int32_t)(call_2_10)));
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x65) = 1;
                x0 = (int64_t)(vcall_2_11);
            }
        }
        return x0;
        // 0x6e9140..0x6e9294: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6e9804 (1064 bytes, 266 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e9804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x21 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 400));
        auto call_6_2 = sub_12429e8(x21, (x22 + 8));
        *(uint8_t*)((char*)(arg0) + 0x189) = ((int32_t)((((int32_t)(call_6_2)) & 1)));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_c6e14c(x21);
        *(uint8_t*)((char*)(arg0) + 0x181) = ((int32_t)((((int32_t)(call_10_2)) & 1)));
        sub_147d698();
        x22 = (int64_t)(call_10_4);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_14_2 = sub_147ffdc(x21, (x22 + 8));
        *(uint8_t*)((char*)(arg0) + 0x188) = ((int32_t)((((int32_t)(call_14_2)) & 1)));
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1098c38(sp, (x20 + 8), 1, /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_20_1) & 1) != 0) {
            auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_1, &local_18, /* sret_x8= */ sp);
            auto call_21_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_21_1);
            if (((call_21_3) & 1) != 0) goto loc_6e9ac0;
            auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_22_1)));
            x0 = (int64_t)(call_22_2);
            if (x0 == 0) goto loc_6e9ac0;
            auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_23_1);
            goto loc_6e9ac4;
        }
        *(uint8_t*)((char*)(arg0) + 0x182) = 0;
        x21 = (int64_t)((arg0 + 386));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x181))) == 0) {
            loc_6e9aa8: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x189))) == 0) {
                if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                    x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x188));
                    goto loc_6e9b58;
                }
            }
        }
        loc_6e9b54:
        x8 = 1;
        loc_6e9b58:
        *(uint8_t*)((char*)(arg0) + 0x181) = ((int32_t)x8);
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_37_1);
        return x0;
        loc_6e9ac0:
        x20 = 0;
        loc_6e9ac4:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(uint8_t*)((char*)(arg0) + 0x182) = ((int32_t)((x20 != 0)));
        x21 = (int64_t)((arg0 + 386));
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto vcall_34_2 = x20->vfunc_11();
            *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(vcall_34_2));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x181))) == 0) goto loc_6e9aa8;
        goto loc_6e9b54;
        // 0x6e9804..0x6e9c2c: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (9 unwind)
    }

    // helper @ 0x6e9c80 (1412 bytes, 353 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e9c80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto v0_1 = ((uint32_t)(((int32_t)(((((int32_t)(this->u8_189)) == 0) ? 128 : 255)))) >> (((int32_t)(this->u8_180)) & 31));
        x8 = (int64_t)(v0_1);
        x20 = (int64_t)(this);
        if (((int32_t)(x8)) != 255) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            sub_153bc20(&local_8, ((int32_t)x8), ((int32_t)x8), ((int32_t)x8), 255);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x22 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        x23 = (int64_t)(call_4_1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 400));
        auto call_8_2 = sub_137e3c4(x22, (x23 + 8));
        x23 = (int64_t)(call_8_3);
        x22 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(call_8_2));
        local_8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        sub_1550598(arg1, x23, &local_8, (x22 + 72));
        if (((int32_t)(this->u8_181)) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x22));
            sub_1550050(arg1, x23, *(int32_t*)((char*)(x22) + 0x40), *(int32_t*)((char*)(x22) + 0x44), (x22 + 48));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x22));
        sub_1550050(arg1, x23, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x90), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x94), (*(int64_t*)(x22) + 128));
        x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x22));
        sub_1550050(arg1, x23, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc0), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc4), (*(int64_t*)(x22) + 176));
        x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x22));
        auto call_30_2 = sub_1550050(arg1, x23, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xa8), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xac), (*(int64_t*)(x22) + 152));
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        x0 = (int64_t)(call_30_2);
        if (((int32_t)(this->u8_180)) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x22));
            auto call_35_2 = sub_1550050(arg1, x23, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf0), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xf4), (*(int64_t*)(x22) + 224));
            x0 = (int64_t)(call_35_2);
        }
        if (((int32_t)(this->u8_181)) != 0) {
            if (((int32_t)(this->u8_189)) == 0) {
                if (((int32_t)(this->u8_188)) != 0) {
                } else {
                    if (((int32_t)(this->u8_182)) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_45_2 = sub_c6df9c(x21);
                        if (((call_45_2) & 1) == 0) goto loc_6ea170;
                    }
                }
                loc_6ea0d0: // loop header
                auto call_47_1 = sub_5e7aa4();
                auto call_47_2 = sub_1523624();
                auto call_47_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
                float fv47_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_47_2))))) - ((int32_t)(call_47_3))))))));
                auto call_47_5 = sub_152362c(call_47_1);
                auto call_47_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
                float fv47_7 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_47_5))))) - ((int32_t)(call_47_6))))))));
                auto call_47_8 = sub_154fec4(arg1, call_47_1, ((int32_t)(fv47_4)), ((int32_t)(fv47_7)), fv47_7);
                x0 = (int64_t)(call_47_8);
            }
        }
        return x0;
        loc_6ea170:
        x8 = (int64_t)((((int32_t)(this->i32_184)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            goto loc_6ea0d0;
        }
        goto loc_6ea0d0;
        // 0x6e9c80..0x6ea204: 353 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (14 unwind)
    }

    // helper @ 0x6ea204 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6ea204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_147d6e4(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_154e9ac(arg1);
            sub_6eaba8(call_1_1, arg1);
            x0 = (int64_t)(this->ptr_198);
            if (x0 == 0) {
                sub_6e9140(this);
                sub_a2b7f8(this->ptr_198);
                x0 = (int64_t)(this->ptr_198);
            }
            x0->vfunc_37(arg1);
            return sub_154eb48(arg1);
        }
        return x0;
        // 0x6ea204..0x6ea278: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6ea278 (1056 bytes, 264 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6ea278(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0;
        auto call_0_1 = sub_147d6e4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)(call_1_1);
            x21 = (int64_t)RtWeakPtr_Resolve((this + 400));
            sub_c6dd5c(x22);
            x23 = (int64_t)(call_5_3);
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_c6df9c(x23);
            x28 = (int64_t)((((int32_t)(call_9_2)) ^ 1));
            if ((((int32_t)((((int32_t)x22) | ((int32_t)(x28))))) & 1) != 0) {
                x23 = 0;
            } else {
                sub_147d698();
                x24 = (int64_t)(call_11_2);
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_15_2 = sub_147ffdc(x23, (x24 + 8));
                x23 = (int64_t)(((int32_t)(call_15_2)));
            }
            sub_147d698();
            x25 = (int64_t)(call_16_2);
            x24 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_14800ec(x24, (x25 + 8));
            auto call_20_3 = sub_147d698();
            x25 = (int64_t)(call_20_3);
            x26 = (int64_t)(call_20_4);
            x24 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_24_2 = sub_14804c0(x25, (x26 + 8));
            x0 = (int64_t)(call_24_2);
            if ((((int32_t)x23) & 1) == 0) goto loc_6ea638;
            loc_6ea4cc: // loop header
            auto call_25_1 = sub_154e9ac(arg1);
            sub_6eaba8(call_25_1, arg1);
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_d8a08c(x21);
            auto call_29_3 = sub_a28e6c(this->ptr_1a0, 0);
            auto call_29_4 = sub_9dcb30(call_29_3, call_29_2);
            x21 = (int64_t)(call_29_2);
            if (((call_29_4) & 1) == 0) {
                auto call_30_1 = sub_a28e6c(this->ptr_1a0, 0);
                local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                sub_9dbedc(call_30_1, x21, 0, &local_18);
            }
            auto call_31_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
            auto call_31_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
            auto call_31_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 36);
            auto call_31_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 36);
            ((RtObject*)(this->ptr_1a0))->vfunc_92(arg1, sp);
            auto call_31_6 = sub_154eb48(arg1);
            x0 = (int64_t)(call_31_6);
        }
        loc_6ea608: // loop header
        return x0;
        loc_6ea638:
        if ((((int32_t)x22) & 1) != 0) {
            if ((((int32_t)((((int32_t)x24) | ((int32_t)x0)))) & 1) != 0) goto loc_6ea4cc;
            goto loc_6ea608;
        }
        if ((((int32_t)((((int32_t)x24) & ((int32_t)x28)))) & 1) != 0) goto loc_6ea4cc;
        goto loc_6ea608;
        // 0x6ea278..0x6ea698: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (10 unwind)
    }

    // helper @ 0x6ea698 (1296 bytes, 324 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6ea698(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_10 = "MintHideFamilyIcon";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_10);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) == 0) {
            x22 = (int64_t)(call_3_1);
            x21 = (int64_t)RtWeakPtr_Resolve((this + 400));
            x0 = (int64_t)(call_7_1);
            if (*(int64_t*)((char*)(x20) + 0x80) != *(int64_t*)((char*)(x20) + 0x78)) {
                sub_154e9ac(arg1);
                sub_5e7aa4(g_data_0x256dc08);
                x22 = (int64_t)(call_8_3);
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256dd28));
                if (x22 == 0) {
                    auto call_13_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)((call_13_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd28) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                    *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PlantFamilyType;
                    *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                    *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_13_1);
                }
                auto call_14_1 = sub_6eb864((x22 + 8), x21);
                x21 = (int64_t)(call_14_1);
                if ((x22 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x22 = (int64_t)(call_17_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_9579c0(x21, (x22 + 56), /* sret_x8= */ sp);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_25_2 = sub_d25ed8((x21 + 80));
                sub_6eaba8(call_25_2, arg1);
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(call_25_2);
                auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto call_25_5 = sub_6d0e74(*(int64_t*)(0x25a4618), -1);
                auto call_25_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 28);
                auto call_25_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 28);
                sub_15506a8(arg1, x20, ((int32_t)(((int32_t)(call_25_4)))), ((int32_t)(((int32_t)(call_25_5)))), ((int32_t)(((int32_t)(call_25_6)))), ((int32_t)(call_25_7)));
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                sub_153bc90(&local_10, 1);
                *(__int128*)((arg1 + 56)) = *(__int128*)(&local_10);
                x25 = 0x25a4618;
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_29_2 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffc);
                auto call_29_3 = sub_6d0e74(*(int64_t*)(x25), 1);
                auto call_29_4 = sub_6d0e74(*(int64_t*)(x25), 24);
                auto call_29_5 = sub_6d0e74(*(int64_t*)(x25), 24);
                sub_15506a8(arg1, x20, ((int32_t)(((int32_t)(call_29_2)))), ((int32_t)(((int32_t)(call_29_3)))), ((int32_t)(((int32_t)(call_29_4)))), ((int32_t)(call_29_5)));
                sub_154eb48(arg1);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_29_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_29_9);
            }
        }
        return x0;
        // 0x6ea698..0x6eaba8: 324 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (13 unwind)
    }

    // helper @ 0x6eaba8 (240 bytes, 60 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eaba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d1 = 0.0, d8 = 0.0;
        d8 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg1) + 0x10))); // 0x6eabd4
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 20, *(double*)((char*)(arg1) + 0x10));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 375);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 211);
        sub_1551be4(arg1);
        d1 = (double)(simd_neg_2s(d8)); // 0x6eac48
        d1 = (double)(simd_scvtf_2s(d1)); // 0x6eac4c
        double fv0_7 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        auto call_0_8 = sub_1551b30(arg1, ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(((int32_t)(call_0_2)))), ((int32_t)((((int32_t)(*(int32_t*)((char*)(vcall_0_3) + 0x28))) - ((int32_t)(call_0_4))))), ((int32_t)(((int32_t)(call_0_5)))), fv0_7, d1);
        d1 = (double)(simd_scvtf_2s(d8)); // 0x6eac74
        double fv0_9 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        return call_0_8;
        // 0x6eaba8..0x6eac98: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6eb864 (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eb864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6eb8ec;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6eb8ec:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6eb958;
                        goto loc_6eb95c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6eb95c:
                    return x20;
                }
            }
        }
        loc_6eb958:
        x20 = (int64_t)(arg0);
        goto loc_6eb95c;
        // 0x6eb864..0x6eb974: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x867f00 (1260 bytes, 315 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_867f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleProductConfig;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8682e0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_867fc0;
                goto loc_867fd0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_867fc0:
            memcpy@plt(x24, x23, x21);
            loc_867fd0:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x8 = (int64_t)((arg1 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_8682e8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_868054;
                goto loc_868064;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_868054:
            memcpy@plt(x25, x24, x23);
            loc_868064:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_18_1 = sub_603560((arg0 + 64), (arg1 + 64));
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x0 = (int64_t)(call_18_1);
        x8 = (int64_t)((arg1 + 0x58));
        x24 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_8682f0;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_8680f8;
                goto loc_868108;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x25;
            *(int64_t*)((char*)(arg0) + 0x68) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_24_1);
            loc_8680f8:
            auto call_25_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_25_1);
            loc_868108:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x25 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_8682f8;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_868188;
                goto loc_868198;
            }
            auto call_33_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x26;
            *(int64_t*)((char*)(arg0) + 0x80) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_33_1);
            loc_868188:
            auto call_34_1 = memcpy@plt(x28, x27, x26);
            x0 = (int64_t)(call_34_1);
            loc_868198:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) - 0x8) = (arg0 + 0x90);
        x20 = (int64_t)((arg1 + 144));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
        x26 = (int64_t)((arg0 + 0x90));
        if (x21 != x20) {
            x27 = (int64_t)((x26 - 8));
            loc_8681c0: // loop header
            auto call_38_1 = sub_8683ec(x27, x26, &local_30, &local_28, (x21 + 28));
            x0 = (int64_t)(call_38_1);
            x23 = (int64_t)((x21 + 28));
            x28 = (int64_t)(call_38_1);
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) goto loc_86824c;
                goto loc_86825c;
            }
            auto call_41_1 = operator_new@plt(32);
            *(int64_t*)(call_41_1) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_41_1) + 0x1c) = ((int32_t)(*(int32_t*)(x23)));
            *(int64_t*)((char*)(call_41_1) + 0x10) = local_30;
            *(int64_t*)(x28) = call_41_1;
            x8 = (int64_t)(call_41_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x27)));
            if (x9 != 0) {
                *(int64_t*)(x27) = x9;
                x8 = (int64_t)(*(int64_t*)(x28));
            }
            auto call_43_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x90), x8);
            *(int64_t*)((char*)(arg0) + 0x98) = (*(int64_t*)((char*)(arg0) + 0x98) + 1);
            x0 = (int64_t)(call_43_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_86824c: // loop header
                int64_t prev_x8_44 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_44);
                if (x21 != 0) goto loc_86824c;
                goto loc_868288;
            }
            loc_86825c:
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                do {
                    bool cond_47 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_47 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_47) + 0x10)));
                } while (cond_47);
                loc_868288:
                if (x21 != x20) goto loc_8681c0;
                goto loc_8682a0;
            }
            x21 = (int64_t)(x9);
            if (x21 != x20) goto loc_8681c0;
        }
        loc_8682a0:
        *(__int128*)((char*)(arg0) + 0xa0) = *(__int128*)((char*)(arg1) + 0xa0);
        return x0;
        loc_8682e0:
        throw_length_error_0x5ac64c(arg0);
        loc_8682e8:
        throw_length_error_0x5ac64c(x21);
        loc_8682f0:
        throw_length_error_0x5ac64c(x24);
        loc_8682f8:
        throw_length_error_0x5ac64c(x25);
        // 0x867f00..0x8683ec: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 83 basic blocks (5 unwind)
    }

    // helper @ 0xa28e6c (12 bytes, 3 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xa28e6c..0xa28e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b5b0 (96 bytes, 24 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PlantLevelProgressBar;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(float*)((char*)(arg0) + 0xc8) = -1.0f;
        *(float*)((char*)(arg0) + 0xcc) = -1.0f;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        return call_0_2;
        // 0xa2b5b0..0xa2b610: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2b6b8 (40 bytes, 10 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184));
        return sub_a2b6e0(arg0);
        // 0xa2b6b8..0xa2b6e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x20 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x22 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_6_2 = sub_14816f4(x20, (x22 + 8));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_6_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        x23 = (int64_t)(call_8_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_12429e8(x22, (x23 + 8));
        x22 = (int64_t)(((int32_t)(call_12_2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x23 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_147ef5c(x23, (x24 + 8));
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_24_2 = sub_147ef24(x24, (x25 + 8));
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x24 = (int64_t)(((int32_t)(call_24_2)));
        if ((((int32_t)x22) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_c6df9c(x22);
            if (((call_29_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ sp);
                auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x23 = (int64_t)(call_32_1);
                if (((call_32_3) & 1) != 0) goto loc_a2bbc8;
                auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_33_1)));
                x0 = (int64_t)(call_33_2);
                if (x0 == 0) goto loc_a2bbc8;
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_34_1);
                goto loc_a2bbcc;
            }
        }
        if ((((int32_t)((((int32_t)x23) & ((int32_t)x24)))) & 1) != 0) {
            x21 = 1;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x22 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x1 = (int64_t)((x21 + 8));
            if ((((int32_t)x24) & 1) != 0) {
                auto call_44_1 = sub_1480a84(x22, x1, *(int32_t*)((char*)(x20) + 0xc));
                x0 = (int64_t)(call_44_1);
            } else {
                auto call_45_1 = sub_148144c(x22, x1, *(int32_t*)((char*)(x20) + 0x4));
                x0 = (int64_t)(call_45_1);
            }
            loc_a2bbe0:
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x8))); // 0xa2bbec
            x21 = 0;
            s0 = (float)(((float)((int32_t)x0)));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), -1.0f); // 0xa2bbfc
        s0 = (float)(((*(float*)((char*)(arg0) + 0xcc) > -1.0f) ? *(float*)((char*)(arg0) + 0xcc) : s0)); // 0xa2bc00
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc8), -1.0f); // 0xa2bc04
        s1 = (float)(((*(float*)((char*)(arg0) + 0xc8) > -1.0f) ? *(float*)((char*)(arg0) + 0xc8) : s1)); // 0xa2bc08
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa2bc0c
        d8 = (double)(0.0);
        if (s0 > d8f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa2bc14
            s2 = (float)(((s0 < s1) ? s0 : s1)); // 0xa2bc18
            d8 = (double)(((double)((s2 / s0))));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xa2bc28
        x0 = (int64_t)(g_data_0x25771b8);
        if (s1 < s0) {
            x8 = 0;
        } else {
            auto v53_1 = (((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))) != 0) ? g_data_0x2577190 : x0);
            x8 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))));
        }
        *(uint8_t*)((char*)(arg0) + 0xd5) = ((int32_t)x8);
        auto call_54_1 = sub_5e7aa4();
        d0 = (double)(((((int32_t)x21) != 0) ? 1.0 : d8)); // 0xa2bc78
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(d0);
        auto call_54_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_54_4 = sub_163baac(*(int64_t*)((char*)(arg0) + 0xc0), call_54_1, ((int32_t)(call_54_3)));
        x0 = (int64_t)(call_54_4);
        return x0;
        loc_a2bbc8:
        x21 = 0;
        loc_a2bbcc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_47_2 = sub_147fc70(x22, (x21 + 8));
        x0 = (int64_t)(call_47_2);
        goto loc_a2bbe0;
        // 0xa2b7f8..0xa2bd70: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (16 unwind)
    }

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            return sub_12429e8(x0, (arg0 + 8));
        }
        return x0;
        // 0xc6dd5c..0xc6dddc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc6dddc (448 bytes, 112 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_1098c38(&local_8, (arg0 + 8), 1, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_2_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x19 != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto vcall_12_2 = x19->vfunc_25();
                if (((vcall_12_2) & 1) != 0) {
                    x19 = 1;
                    goto loc_c6df20;
                }
            }
        }
        x19 = 0;
        loc_c6df20:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return ((int32_t)x19);
        // 0xc6dddc..0xc6df9c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6e0a8 (164 bytes, 41 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_8c0164((arg0 + 152), vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d95a2c(call_3_1, (arg0 + 8));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) == 3) {
                    x0 = 1;
                    goto loc_c6e128;
                }
            }
        }
        x0 = 0;
        loc_c6e128:
        return x0;
        // 0xc6e0a8..0xc6e14c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc6e14c (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) != 0) {
            x0 = 0;
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_4_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_4_1);
            if (x0 != 0) {
                auto call_5_1 = sub_12429e8(x0, (arg0 + 8));
                if (((call_5_1) & 1) != 0) goto loc_c6e1c4;
            }
            auto call_6_1 = sub_c6dddc(arg0);
            if (((call_6_1) & 1) == 0) {
                auto call_7_1 = sub_c6df9c(arg0);
                if (((call_7_1) & 1) == 0) goto loc_c6e1d8;
            }
            loc_c6e1c4:
            x0 = 1;
        }
        return x0;
        loc_c6e1d8:
        return sub_c6e0a8(arg0);
        // 0xc6e14c..0xc6e200: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xc6f758 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x71);
        // 0xc6f758..0xc6f760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd25ed8 (1196 bytes, 299 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d25ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574870));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x870) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_HotUIColorAlias;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d26494((x20 + 8), arg0);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x868) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_HotUIColor;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_12_1);
                }
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_10, /* sret_x8= */ &local_20);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_d2611c;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_d2611c;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_15_1);
                goto loc_d26120;
            }
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x868) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_HotUIColor;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x20 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_d265a4((x20 + 8), arg0);
        x21 = (int64_t)(call_18_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        sub_14d91c8(&local_18, &local_20);
        loc_d26174:
        RtWeakPtr_Reset_0x14d9154();
        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_27_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x20 != 0) goto loc_d26278;
        }
        auto v33_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2583c70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2583c70)) >> 1) : *(int64_t*)((char*)(g_data_0x2583c70) + 0x8));
        x2 = (int64_t)(v33_1);
        x8 = (int64_t)(g_data_0x2583c70);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2583c70));
        if (x2 != 0) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg0));
            if (v34_1 == x2) {
                x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                if ((((int32_t)x11) & 1) == 0) {
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d26264;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_d26278;
                }
                auto call_40_1 = memcmp@plt(*(int64_t*)((char*)(arg0) + 0x10));
                if (((int32_t)(call_40_1)) == 0) goto loc_d26278;
            }
            loc_d26264:
            auto call_41_1 = sub_d25ed8(g_data_0x2583c70);
            x19 = (int64_t)(call_41_1);
            goto loc_d262d4;
        }
        loc_d26278:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x19 = (int64_t)((x19 + 32));
        loc_d262d4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        loc_d2611c:
        x21 = 0;
        loc_d26120:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_23_2 = sub_d265a4((x20 + 8), (x21 + 32));
        x21 = (int64_t)(call_23_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_14d91c8(&local_18, &local_8);
        goto loc_d26174;
        // 0xd25ed8..0xd26384: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 69 basic blocks (14 unwind)
    }

    // helper @ 0xd26494 (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d26494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2651c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2651c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26588;
                        goto loc_d2658c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2658c:
                    return x20;
                }
            }
        }
        loc_d26588:
        x20 = (int64_t)(arg0);
        goto loc_d2658c;
        // 0xd26494..0xd265a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd265a4 (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d265a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2662c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2662c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26698;
                        goto loc_d2669c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2669c:
                    return x20;
                }
            }
        }
        loc_d26698:
        x20 = (int64_t)(arg0);
        goto loc_d2669c;
        // 0xd265a4..0xd266b4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd8a08c (552 bytes, 138 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8a08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585170), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d8a0b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585190), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d8a1e0;
            loc_d8a0c0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25851b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d8a23c;
            loc_d8a0d0: // loop header
            x22 = (int64_t)(g_data_0x2585198);
            if (arg0 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x20 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x778));
                }
                auto call_6_1 = sub_147ef24(x20, (arg0 + 8));
                auto call_6_2 = sub_147ef5c(x20, (arg0 + 8));
                x0 = (int64_t)(call_6_2);
                x19 = (int64_t)((arg0 + 8));
                if ((((int32_t)(((int32_t)(call_6_1)))) & 1) == 0) goto loc_d8a13c;
                if ((((int32_t)x0) & 1) == 0) goto loc_d8a13c;
                x0 = (int64_t)(g_data_0x2585158);
                goto loc_d8a170;
            }
            x21 = (int64_t)(x22);
            loc_d8a154:
            x0 = (int64_t)(x21);
            loc_d8a170:
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2585170);
        if (((int32_t)(call_14_1)) == 0) goto loc_d8a0b0;
        *(int64_t*)((char*)(g_data_0x2585158) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2585158) + 0x10) = 0;
        *(uint8_t*)(g_data_0x2585158) = 12;
        *(uint16_t*)((char*)(g_data_0x2585158) + 0x5) = 25701;
        *(int32_t*)((char*)(g_data_0x2585158) + 0x1) = 0x6b636f6c;
        *(uint8_t*)((char*)(g_data_0x2585158) + 0x7) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585158, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585170);
        goto loc_d8a0b0;
        loc_d8a13c:
        auto call_10_1 = sub_14800ec(x20, x19);
        x21 = (int64_t)(g_data_0x2585178);
        if (((call_10_1) & 1) == 0) goto loc_d8a15c;
        goto loc_d8a154;
        loc_d8a15c:
        auto call_12_1 = sub_14804c0(x20, x19);
        x0 = (int64_t)(((((call_12_1) & 1) != 0) ? x21 : x22));
        goto loc_d8a170;
        loc_d8a1e0:
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585190);
        if (((int32_t)(call_16_1)) == 0) goto loc_d8a0c0;
        *(int64_t*)(g_data_0x2585178) = 0;
        *(int64_t*)((char*)(g_data_0x2585178) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2585178) + 0x10) = 0;
        *(uint8_t*)(g_data_0x2585178) = 8;
        *(int32_t*)((char*)(g_data_0x2585178) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(g_data_0x2585178) + 0x5) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585178, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585190);
        goto loc_d8a0c0;
        loc_d8a23c:
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x25851b0);
        if (((int32_t)(call_18_1)) == 0) goto loc_d8a0d0;
        *(int64_t*)(g_data_0x2585198) = 0;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x8) = 0;
        *(uint8_t*)(g_data_0x2585198) = 18;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x10) = 0;
        *(uint16_t*)((char*)(g_data_0x2585198) + 0x9) = 101;
        *(int64_t*)((char*)(g_data_0x2585198) + 0x1) = *(int64_t*)("no_charge");
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2585198, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25851b0);
        goto loc_d8a0d0;
        // 0xd8a08c..0xd8a2b4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1064884 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1064888(arg0);
        // 0x1064884..0x1064888: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1064cdc (260 bytes, 65 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x48) == *(int64_t*)((char*)(arg0) + 0x40)) {
            x19 = 0;
        } else {
            sub_1064888(/* sret_x8= */ &local_8);
            auto call_2_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_2_2) & 1) != 0) {
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_8, /* sret_x8= */ &local_10);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_1064d74;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_1064d74;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_5_1);
                goto loc_1064d78;
            }
            x19 = 0;
            loc_1064d88:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return ((int32_t)x19);
        loc_1064d74:
        x19 = 0;
        loc_1064d78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)((x19 != 0));
        goto loc_1064d88;
        // 0x1064cdc..0x1064de0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1098c38 (372 bytes, 93 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0, local_b8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        }
        auto call_2_1 = sub_1098dac(x0, arg0, arg1, ((int32_t)x21));
        sub_867f00(&local_b8, call_2_1);
        auto call_2_3 = sub_1064cdc(&local_b8);
        if (((call_2_3) & 1) != 0) {
            sub_1064884(&local_b8, /* sret_x8= */ sret_x8);
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(40);
                sub_109f36c(call_5_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            }
            auto call_6_1 = sub_109928c(x0, arg1);
            sub_867f00(&local_8, call_6_1);
            auto call_6_3 = sub_1064cdc(&local_8);
            if (((call_6_3) & 1) != 0) {
                sub_1064884(&local_8, /* sret_x8= */ sret_x8);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            }
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
        }
        auto call_10_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_b8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x1098c38..0x1098dac: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1098dac (1248 bytes, 312 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x27) {
            local_18 = (int64_t)((arg1 + 1));
            local_4 = (int64_t)(((int32_t)x19));
            local_8 = (int64_t)((arg2 + 1));
            local_10 = (int64_t)((&local_20 | 1));
            x19 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x22, /* sret_x8= */ &local_58);
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                if (x24 == x28) {
                } else {
                    do {
                        sub_1064884(x24, /* sret_x8= */ &local_50);
                        auto call_8_2 = sub_5d8abc(&local_50);
                        if (((call_8_2) & 1) != 0) {
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_22(/* sret_x8= */ &local_38);
                            auto v13_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x8 = (int64_t)((((int32_t)(local_38)) & 1));
                            x9 = (int64_t)(v13_3);
                            x10 = (int64_t)(((uint64_t)(local_38) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == x9) {
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_18 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if (((int32_t)x8) != 0) goto loc_1098f70;
                                if (x2 == 0) goto loc_1098f88;
                                x10 = (int64_t)((-x10));
                                x11 = (int64_t)(x19);
                                loc_1098f38: // loop header
                                if (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    x11 = (int64_t)((x11 + 1));
                                    if (x10 != 0) goto loc_1098f38;
                                    goto loc_1098f88;
                                }
                            }
                            if (x9 != 0) {
                                x25 = 0;
                                if (((int32_t)x8) != 0) goto loc_1099124;
                                loc_1098f68: // loop header
                                if ((((int32_t)x25) & 1) == 0) goto loc_109913c;
                                goto loc_1099130;
                            }
                            loc_1098f88:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_23(/* sret_x8= */ &local_20);
                            auto v31_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                            x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x8 = (int64_t)(local_20);
                            x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(arg2));
                            if (x2 != v31_3) goto loc_1098e44;
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg2) + 0x10)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_1099084;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_10);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1098e44;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_1099084;
                            }
                            if (x2 != 0) {
                                auto call_39_1 = memcmp@plt();
                                if (((int32_t)(call_39_1)) != 0) goto loc_1098e44;
                            }
                            loc_1099084:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            auto vcall_44_2 = x25->vfunc_12();
                            if (((int32_t)(vcall_44_2)) != ((int32_t)(local_4))) goto loc_1098e44;
                            auto call_45_1 = sub_1064de0(x24, &local_58);
                            x25 = (int64_t)(((int32_t)(call_45_1)));
                            if (((local_20) & 1) != 0) {
                                loc_1099110:
                                operator_delete@plt(local_30);
                            }
                            loc_1099118:
                            if (((int32_t)((((int32_t)(local_38)) & 1))) == 0) goto loc_1098f68;
                            loc_1099124:
                            operator_delete@plt(local_48);
                            if ((((int32_t)x25) & 1) != 0) {
                                loc_1099130:
                                x23 = (int64_t)(x24);
                                x25 = 0;
                                goto loc_1099140;
                            }
                        }
                        loc_109913c:
                        x25 = 1;
                        loc_1099140:
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        if ((((int32_t)x25) & 1) == 0) goto loc_1099180;
                        x24 = (int64_t)((x24 + 176));
                    } while (x24 != x28);
                }
                x24 = 0;
                if (((local_58) & 1) != 0) {
                    loc_1099164: // loop header
                    operator_delete@plt(local_68);
                }
                loc_109916c: // loop header
                if (((int32_t)x24) != 0) goto loc_1099198;
                x22 = (int64_t)((x22 + 136));
            } while (x22 != x27);
        }
        x23 = (int64_t)(g_data_0x2589eb8);
        loc_1099198:
        return x23;
        loc_1098e44: // loop header
        x25 = 0;
        if (((local_20) & 1) == 0) {
            goto loc_1099118;
        }
        goto loc_1099110;
        loc_1098f70:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(local_48);
                goto loc_109913c;
            }
        }
        goto loc_1098f88;
        loc_1099180:
        x24 = 1;
        if (((local_58) & 1) != 0) goto loc_1099164;
        goto loc_109916c;
        // 0x1098dac..0x109928c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (7 unwind)
    }

    // helper @ 0x109928c (1020 bytes, 255 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109928c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        x21 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x26) {
            local_8 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((&local_10 | 1));
            do {
                sub_11a4fec(x20, /* sret_x8= */ &local_48);
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                if (x22 == x21) {
                } else {
                    do {
                        sub_1064884(x22, /* sret_x8= */ &local_40);
                        auto call_15_2 = sub_5d8abc(&local_40);
                        if (((call_15_2) & 1) != 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            x23->vfunc_24(/* sret_x8= */ &local_28);
                            if (x23 == x28) goto loc_1099308;
                            do {
                                auto call_21_1 = sub_5d8abc(x23);
                                if (((call_21_1) & 1) != 0) {
                                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                                    x24->vfunc_23(/* sret_x8= */ &local_10);
                                    auto v26_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                                    x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                                    x8 = (int64_t)(local_10);
                                    x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                                    x10 = (int64_t)(*(uint8_t*)(arg1));
                                    if (x2 == v26_3) {
                                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x10)));
                                        if ((((int32_t)x8) & 1) != 0) goto loc_1099500;
                                        if (x2 == 0) goto loc_1099528;
                                        x9 = (int64_t)((-x9));
                                        x10 = (int64_t)(x27);
                                        loc_10994c4: // loop header
                                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                            x1 = (int64_t)((x1 + 1));
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)((x10 + 1));
                                            if (x9 != 0) goto loc_10994c4;
                                            x24 = 1;
                                            if ((((int32_t)x8) & 1) != 0) goto loc_1099510;
                                            loc_10994ec: // loop header
                                            if ((((int32_t)x24) & 1) != 0) goto loc_1099528;
                                            goto loc_1099538;
                                        }
                                    }
                                    x24 = 0;
                                    if ((((int32_t)x8) & 1) == 0) {
                                        goto loc_10994ec;
                                    }
                                    loc_1099510:
                                    operator_delete@plt(local_20);
                                    if ((((int32_t)x24) & 1) == 0) {
                                    } else {
                                        loc_1099528:
                                        auto call_42_1 = sub_1064de0(x22, &local_48);
                                        if (((call_42_1) & 1) != 0) goto loc_109934c;
                                    }
                                }
                                loc_1099538:
                                x23 = (int64_t)((x23 + 8));
                            } while (x23 != x28);
                            x28 = 0;
                            if (x23 != 0) goto loc_1099310;
                            loc_1099550:
                            if (((int32_t)x28) != 0) goto loc_1099558;
                        }
                        loc_1099554:
                        x28 = 0;
                        loc_1099558:
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if (((int32_t)x28) != 0) goto loc_1099574;
                        x22 = (int64_t)((x22 + 176));
                    } while (x22 != x21);
                }
                x28 = 0;
                loc_1099574:
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                if (((int32_t)x28) != 0) goto loc_10995cc;
                x20 = (int64_t)((x20 + 136));
            } while (x20 != x26);
        }
        x0 = (int64_t)(g_data_0x2589eb8);
        loc_109959c: // loop header
        return x0;
        loc_1099308: // loop header
        x28 = 0;
        if (x23 != 0) {
            loc_1099310: // loop header
            if (x24 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x24 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x0 = (int64_t)(local_28);
                goto loc_109933c;
            }
            x0 = (int64_t)(x23);
            loc_109933c:
            operator_delete@plt(x0);
            if (((int32_t)x28) != 0) goto loc_1099558;
            goto loc_1099554;
        }
        goto loc_1099550;
        loc_109934c: // loop header
        x28 = 1;
        if (x23 != 0) goto loc_1099310;
        goto loc_1099550;
        loc_1099500:
        if (x2 != 0) {
            auto call_38_1 = memcmp@plt();
            x24 = (int64_t)((((int32_t)(call_38_1)) == 0));
            goto loc_1099510;
        }
        operator_delete@plt(local_20);
        goto loc_1099528;
        loc_10995cc:
        x0 = (int64_t)(local_0);
        goto loc_109959c;
        // 0x109928c..0x1099688: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 77 basic blocks (5 unwind)
    }

    // helper @ 0x109f36c (396 bytes, 99 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109f36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2571570) = arg0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleSystem;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_1683f70(arg0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x109f4f8);
        call_0_1->vfunc_4(&local_38);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x109f564);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x109f36c..0x109f4f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x137f700 (504 bytes, 126 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        auto call_0_15 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        return call_0_15;
        // 0x137f700..0x137f8f8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 26 basic blocks (13 unwind)
    }

    // helper @ 0x137f8f8 (528 bytes, 132 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e88, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_137f984;
            }
        }
        x21 = 0;
        loc_137f984:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(arg1, (x21 + 88));
        sub_13815c8((arg2 + 72), (arg1 + 8), (arg1 + 24));
        sub_13815c8(arg2, (arg1 + 32), (arg1 + 48));
        sub_13815c8((arg2 + 8), (arg1 + 56), (arg1 + 72));
        sub_13815c8((arg2 + 16), (arg1 + 80), (arg1 + 96));
        sub_13815c8((arg2 + 56), (arg1 + 200), (arg1 + 216));
        sub_13815c8((arg2 + 32), (arg1 + 128), (arg1 + 144));
        sub_13815c8((arg2 + 48), (arg1 + 152), (arg1 + 168));
        sub_13815c8((arg2 + 40), (arg1 + 176), (arg1 + 192));
        sub_13815c8((arg2 + 24), (arg1 + 104), (arg1 + 120));
        sub_13815c8((arg2 + 64), (arg1 + 224), (arg1 + 240));
        sub_13815c8((arg2 + 80), (arg1 + 248), (arg1 + 296));
        sub_13815c8((arg2 + 88), (arg1 + 264), (arg1 + 304));
        sub_13815c8((arg2 + 96), (arg1 + 280), (arg1 + 312));
        sub_13815c8((arg2 + 104), (arg1 + 320), (arg1 + 336));
        auto call_6_17 = sub_13815c8((arg2 + 112), (arg1 + 344), (arg1 + 360));
        x0 = (int64_t)(call_6_17);
        return x0;
        // 0x137f8f8..0x137fb08: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x137fb08 (148 bytes, 37 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_Reset_0x14d9154((arg0 + 112));
        RtWeakPtr_Reset_0x14d9154((arg0 + 104));
        RtWeakPtr_Reset_0x14d9154((arg0 + 96));
        RtWeakPtr_Reset_0x14d9154((arg0 + 88));
        RtWeakPtr_Reset_0x14d9154((arg0 + 80));
        RtWeakPtr_Reset_0x14d9154((arg0 + 72));
        RtWeakPtr_Reset_0x14d9154((arg0 + 64));
        RtWeakPtr_Reset_0x14d9154((arg0 + 56));
        RtWeakPtr_Reset_0x14d9154((arg0 + 48));
        RtWeakPtr_Reset_0x14d9154((arg0 + 40));
        RtWeakPtr_Reset_0x14d9154((arg0 + 32));
        RtWeakPtr_Reset_0x14d9154((arg0 + 24));
        RtWeakPtr_Reset_0x14d9154((arg0 + 16));
        RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x137fb08..0x137fb9c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137fb9c (196 bytes, 49 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_0_6 = sub_153bb8c((arg0 + 40));
        return call_0_6;
        // 0x137fb9c..0x137fc60: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (5 unwind)
    }

    // helper @ 0x137fc60 (504 bytes, 126 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg1) = arg2;
        RtWeakPtr_CopyAssign_0x14d920c((arg1 + 0x8), arg3);
        auto call_0_2 = sub_5d8abc((arg3 + 32));
        x21 = (int64_t)((arg3 + 32));
        if (((call_0_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_CopyAssign_0x14d920c((arg1 + 16), (x22 + 88));
            *(__int128*)((char*)(arg1) + 0x18) = *(__int128*)((char*)(arg3) + 0x28);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8((arg1 + 40), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_13815c8(x21, (arg1 + 144), (arg1 + 160));
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_13815c8(&local_8, (arg1 + 168), (arg1 + 184));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        sub_13815c8(arg3, (arg1 + 48), (arg1 + 64));
        sub_13815c8((arg3 + 8), (arg1 + 72), (arg1 + 88));
        sub_13815c8((arg3 + 16), (arg1 + 120), (arg1 + 136));
        auto call_6_4 = sub_13815c8((arg3 + 24), (arg1 + 96), (arg1 + 112));
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x137fc60..0x137fe58: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (5 unwind)
    }

    // helper @ 0x1381714 (132 bytes, 33 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1381714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1381714(arg0, *(int64_t*)(arg1));
            sub_1381714(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x108));
            }
            RtWeakPtr_Reset_0x14d9154((arg1 + 96));
            RtWeakPtr_Reset_0x14d9154((arg1 + 72));
            RtWeakPtr_Reset_0x14d9154((arg1 + 64));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1381714..0x1381798: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13817d0 (272 bytes, 68 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13817d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1381858;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1381858:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13818c4;
                        goto loc_13818c8;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_13818c8:
                    return x20;
                }
            }
        }
        loc_13818c4:
        x20 = (int64_t)(arg0);
        goto loc_13818c8;
        // 0x13817d0..0x13818e0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13818e0 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13818e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_138192c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819a0;
                    loc_138196c: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_13819b0;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_13819b0;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819b8;
                    goto loc_13819c4;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_138196c;
            loc_13819a0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_13819d4;
            x20 = (int64_t)(x22);
            goto loc_1381928;
        }
        *(int64_t*)(arg1) = arg0;
        loc_13819dc:
        return x20;
        loc_1381928: // loop header
        x22 = (int64_t)(x8);
        goto loc_138192c;
        loc_13819b0:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_13819b8:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1381928;
        }
        loc_13819c4:
        *(int64_t*)(arg1) = x22;
        goto loc_13819dc;
        loc_13819d4:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_13819dc;
        // 0x13818e0..0x13819f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x13819f8 (468 bytes, 117 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13819f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(272);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1381b24;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1381aa8;
                goto loc_1381ab8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1381aa8:
            memcpy@plt(x24, x23, x22);
            loc_1381ab8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        memset@plt((x20 + 56), 0, 216);
        RtWeakPtr_InitNull_0x14d90dc((x20 + 64));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 72));
        sub_153bb8c((x20 + 80));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 96));
        auto call_9_6 = memset@plt((x20 + 104), 0, 168);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_6;
        loc_1381b24:
        throw_length_error_0x5ac64c(x21);
        // 0x13819f8..0x1381bcc: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
        sub_14819d4(x21, 15, /* sret_x8= */ sp);
        auto call_2_2 = sub_1480704(arg0, arg1);
        auto call_2_3 = sub_14808d4(arg0, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) >= ((int32_t)(call_2_3))));
        return ((int32_t)x19);
        // 0x147ef5c..0x147f08c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x147fc70 (876 bytes, 219 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147fc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        sub_147dcd8(/* sret_x8= */ &local_b0);
        auto call_0_2 = sub_5d8abc(&local_b0);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_b0, /* sret_x8= */ &local_90);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_147fe40;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147fe40;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fe44;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(80);
        *(__int128*)(&local_50) = *(__int128*)(&"Q") /* rodata 0x1c46b80: i32x4={81, 0, 68, 0} */;
        memcpy@plt(call_4_1, "int PlantLevelingMgr::GetSeedPacketCostForPlant(const std::string &)", 68);
        *(uint8_t*)((char*)(call_4_1) + 0x44) = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 14;
        auto call_4_3 = sub_60fb50(&local_50, (&local_38 | 1), 7);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(323, /* sret_x8= */ &local_20);
        auto call_4_5 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fe94;
            loc_147fe0c: // loop header
            if (((local_20) & 1) != 0) goto loc_147fea4;
            loc_147fe14: // loop header
            if (((local_70) & 1) != 0) goto loc_147feb4;
            loc_147fe1c: // loop header
            if (((local_38) & 1) != 0) goto loc_147fec4;
            loc_147fe24: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fe2c: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fe34: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fe54:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fe0c;
        loc_147fe94:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147fe14;
        loc_147fea4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147fe1c;
        loc_147feb4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fe24;
        loc_147fec4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fe2c;
        goto loc_147fe34;
        loc_147fe40:
        x19 = 0;
        loc_147fe44:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fe54;
        // 0x147fc70..0x147ffdc: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x147ffdc (272 bytes, 68 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ffdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f18(call_3_1, arg1);
            auto call_3_3 = sub_147e5e4(arg0, ((int32_t)(call_3_2)));
            auto call_3_4 = sub_147fc70(call_3_3, arg1);
            x0 = (int64_t)(call_3_4);
            x20 = (int64_t)(call_3_3);
            if (((int32_t)(x0)) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)x0)) goto loc_14800c4;
            }
        }
        x0 = 0;
        loc_14800a0: // loop header
        return x0;
        loc_14800c4:
        x0 = 1;
        goto loc_14800a0;
        // 0x147ffdc..0x14800ec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x14800ec (140 bytes, 35 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14800ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        auto call_0_4 = sub_1480178(arg0, arg1);
        auto call_0_5 = sub_14802b8(call_0_4, arg1);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(x21)) < ((int32_t)((((int32_t)(x0)) - 1)))) {
            auto call_1_1 = sub_14803b4(x0, arg1, ((int32_t)x21));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)(call_1_1))) goto loc_1480164;
        }
        x0 = 0;
        loc_1480168:
        return x0;
        loc_1480164:
        x0 = 1;
        goto loc_1480168;
        // 0x14800ec..0x1480178: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14802b8 (252 bytes, 63 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14802b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_775664(x19);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_1480354;
        // 0x14802b8..0x14803b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14803b4 (268 bytes, 67 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14803b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_1480444;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_1480444;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_1480448;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_148045c:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480444:
        x21 = 0;
        loc_1480448:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_148045c;
        // 0x14803b4..0x14804c0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14804c0 (404 bytes, 101 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14804c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_1480178(arg0);
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        x19 = (int64_t)(arg1);
        if (((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(call_0_2)) - 1)))) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, arg1);
            auto call_2_3 = sub_147e5e4(arg0, ((int32_t)(call_2_2)));
            x21 = (int64_t)(call_2_3);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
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
                x22 = (int64_t)(call_3_1);
            }
            sub_14819d4(x22, 15, /* sret_x8= */ sp);
            auto call_4_2 = sub_1480704(arg0, arg1);
            auto call_4_3 = sub_14808d4(arg0, arg1);
            x0 = (int64_t)(call_4_3);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            if (((int32_t)(x22)) < ((int32_t)(x0))) {
                auto call_5_1 = sub_1480a84(x0, x1, ((int32_t)x22));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) >= ((int32_t)(call_5_1))) goto loc_14805fc;
            }
            x19 = 0;
            loc_1480600:
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        return ((int32_t)x19);
        loc_14805fc:
        x19 = 1;
        goto loc_1480600;
        // 0x14804c0..0x1480654: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14808d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1480cb0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            sub_14819d4(x19, 15, /* sret_x8= */ &local_8);
            auto call_3_2 = sub_5d8abc(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_14809ec;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_14809f8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_14809f8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_6_1);
            goto loc_14809fc;
        }
        x19 = 0;
        loc_1480a28:
        return ((int32_t)x19);
        loc_14809ec:
        x19 = 1;
        x20 = (int64_t)(&local_8);
        loc_1480a20:
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_1480a28;
        loc_14809f8:
        x19 = 0;
        loc_14809fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) <= ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2))) + 1));
        x19 = (int64_t)(v10_2);
        x20 = (int64_t)(&local_8);
        goto loc_1480a20;
        // 0x14808d4..0x1480a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1480a84 (404 bytes, 101 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_14819d4(x20, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_8, /* sret_x8= */ &local_10);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_1480b9c;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_1480b9c;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_5_1);
            goto loc_1480ba0;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_1480bb4:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480b9c:
        x21 = 0;
        loc_1480ba0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_1480bb4;
        // 0x1480a84..0x1480c18: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14816f4 (56 bytes, 14 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14816f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        return call_0_3;
        // 0x14816f4..0x148172c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163baac (12 bytes, 3 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xf0) = arg1;
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(arg2));
        return;
        // 0x163baac..0x163bab8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (100 slots of 0x238e640) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x6e972c  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x6e97ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x6e9c3c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [98] 0x6e97d0  own implementation (rendered above); introduced by AlmanacObjectButton
    //   [99] 0x6eb584  own implementation (rendered above); introduced by AlmanacObjectButton
};
