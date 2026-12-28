// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustOutro | VTable: 0x242e6c0 (19 virtual slots) | type_info 0x242e760 | sizeof: 0x130 (304 bytes)
// C++ name: JoustOutro
// Inheritance (RTTI primary bases): JoustOutro -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class JoustOutro : public OutroModule {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0xd65d8c (104 bytes, 26 instructions)
    // strings: ["JoustOutro"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584a80) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("JoustOutro", call_1_2, &JoustOutro_construct_0xd65df4);
            JoustOutro_registerClass_0xd65e34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a80));
        }
        return x0;
        // 0xd65d8c..0xd65df4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd65efc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd65efc..0xd65f04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd66bc4 (328 bytes, 82 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_JoustOutro;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        JoustIncompleteMatchData_vfunc_2_0x755db4((this + 136));
        x20 = (int64_t)(this->ptr_68);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_70);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_68);
                goto loc_d66c54;
            }
            x0 = (int64_t)(x20);
            loc_d66c54:
            this->ptr_70 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_58);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_50);
                goto loc_d66cac;
            }
            x0 = (int64_t)(x20);
            loc_d66cac:
            this->ptr_58 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd66bc4..0xd66d0c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd66d0c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustOutro_vfunc_2_0xd66bc4(this);
        return operator_delete@plt(this);
        // 0xd66d0c..0xd66d30: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd66d30 (692 bytes, 173 instructions)
    // strings: ["D^"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xd66fe4);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x148));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            sub_5c433c((x0 + 320), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd67144);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x188));
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
        } else {
            sub_5c433c((x0 + 384), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd672a4);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
        x23 = (int64_t)(&local_98);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_8);
        }
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd67348);
        local_98 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        local_c0 = (int64_t)(g_data_0xd6a304);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x749760, &local_98);
        local_b0 = (int64_t)(this);
        local_b8 = 1;
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd673d8);
        local_98 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        local_c0 = (int64_t)(g_data_0xd6a304);
        auto call_9_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x132be48, &local_98);
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0xd66d30..0xd66fe4: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b6804 (272 bytes, 68 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        sub_153cdc0(arg1, 4);
        sub_153cdc0(arg1, *(int32_t*)((char*)(arg0) + 0x40));
        sub_153cdc0(arg1, *(int32_t*)((char*)(arg0) + 0x3c));
        sub_153cff8(arg1, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 4));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (*(int64_t*)((char*)(x20) + 0x48) != *(int64_t*)((char*)(x20) + 0x50)) {
            do {
                sub_153cfcc(arg1, *(int32_t*)(x23));
                sub_153cdc0(arg1, ((int32_t)(*(int32_t*)((char*)(x23) + 0x4))));
                sub_153cdc0(arg1, ((int32_t)(*(int32_t*)((char*)(x23) + 0x8))));
                sub_153cdc0(arg1, (((int32_t)(*(uint8_t*)((char*)(x23) + 0xc))) & 1));
                x23 = (int64_t)((x23 + 16));
            } while (x23 != x24);
        }
        auto call_2_1 = sub_153cff8(arg1, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != x20) {
            do {
                sub_153cdc0(arg1, *(int32_t*)(x21));
                auto call_3_2 = sub_153d03c(arg1, *(float*)((char*)(x21) + 0x4));
                x0 = (int64_t)(call_3_2);
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x20);
        }
        return x0;
        // 0x5b6804..0x5b6914: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6571f8 (396 bytes, 99 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6571f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_28 = 0, local_68 = 0, local_78 = 0, local_c = 0;
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
        sub_14d90e4(((char*)(&local_28) + 56), 0);
        local_78 = 0;
        local_68 = 0;
        *(float*)(&local_28) = farg0;
        *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc) = *(__int128*)(&local_c);
        *(__int128*)(((char*)(&local_28) + 16)) = *(__int128*)(&local_0);
        x0 = (int64_t)((arg0 + 8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x19 = (int64_t)(((char*)(&local_28) + 56));
        if (x8 != 0) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(((x8 + *(int64_t*)((char*)(arg0) + 0x28)) - 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            float fv1_2 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v1_1) >> 1) << 3))) + ((((x8 + *(int64_t*)((char*)(arg0) + 0x28)) - 1) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            nzcv = arm64_fcmp_nzcv(fv1_2, farg0); // 0x6572f8
            if (fv1_2 > farg0) {
                *(uint8_t*)((char*)(arg0) + 0x38) = 1;
            }
        }
        sub_65c29c(x0, &local_28);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_5_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x6571f8..0x657384: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x65c160 (316 bytes, 79 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_3 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x20) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            auto v1_4 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_2) >> 1) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) - (((uint64_t)(v1_2) >> 1) * 28)) * 144));
            x10 = (int64_t)(((uint64_t)(v1_1) >> 1));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_4);
            x22 = (int64_t)(v1_3);
            if (x21 == x22) goto loc_65c230;
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154((x22 + 56));
                x0 = (int64_t)(call_5_1);
                x22 = (int64_t)((x22 + 144));
                if ((x22 - *(int64_t*)(x23)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_65c230;
        }
        x20 = (int64_t)((arg0 + 40));
        loc_65c230:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_11_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_65c288:
                return x0;
            }
            x8 = 14;
            goto loc_65c284;
        }
        x8 = 28;
        loc_65c284:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_65c288;
        // 0x65c160..0x65c29c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x65c29c (500 bytes, 125 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 28) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
        if (v0_1 == x9) {
            sub_65c490(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        }
        auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x9) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v2_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v2_1) >> 1) << 3)) + ((x9 - (((uint64_t)(v2_1) >> 1) * 28)) * 144));
        *(int32_t*)(v2_2) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((char*)(v2_2) + 0x8) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(v2_2) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
        *(int64_t*)((char*)(v2_2) + 0x8) = &vtable_Sexy_Delegate1_float;
        *(__int128*)((char*)(v2_2) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(v2_2) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        auto call_2_3 = sub_14d90fc((v2_2 + 56), (arg1 + 56));
        *(int64_t*)((v2_2 + 0x40)) = 0;
        *(int64_t*)((char*)((v2_2 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((v2_2 + 0x40)) + 0x10) = 0;
        x0 = (int64_t)(call_2_3);
        int64_t prev_x8_2 = x8;
        x8 = (int64_t)((arg1 + 0x40));
        x21 = (int64_t)((v2_2 + 0x40));
        x25 = (int64_t)(&vtable_Sexy_DelegateBase);
        x26 = (int64_t)(*(int64_t*)((char*)(prev_x8_2) + (((uint64_t)(v2_1) >> 1) << 3)));
        x27 = (int64_t)((x9 - (((uint64_t)(v2_1) >> 1) * 28)));
        x28 = (int64_t)(&vtable_Sexy_Delegate1_float);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_65c474;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_65c400;
                goto loc_65c410;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x48) = x22;
            *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x50) = call_8_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            x25 = (int64_t)(&vtable_Sexy_DelegateBase);
            loc_65c400:
            auto call_9_1 = memcpy@plt(x21, x24, x22);
            x0 = (int64_t)(call_9_1);
            loc_65c410:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x58) = (x25 + 16);
        *(__int128*)((char*)((x26 + (x27 * 144))) + 0x6c) = *(__int128*)((char*)(arg1) + 0x6c);
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x58) = (x28 + 16);
        *(__int128*)((char*)((x26 + (x27 * 144))) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        *(uint8_t*)((char*)((x26 + (x27 * 144))) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88)));
        *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
        return *(__int128*)((char*)(arg1) + 0x60);
        loc_65c474:
        throw_length_error_0x5ac64c(x21);
        // 0x65c29c..0x65c490: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x65c490 (1328 bytes, 332 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 28));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_65c818;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_65c608;
            loc_65c4f4: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_65c6d4;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_65c6d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0xfc0;
            if (x9 != x8) goto loc_65c5f0;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_65cbc4(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_65c818;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_65c4f4;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_65c7b4;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_65c930;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_65c7b8;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_65c8d4;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_65c630;
        }
        x0 = 0;
        loc_65c630:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0xfc0);
        sub_65cddc(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_65cfe0(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_65c828:
        return x0;
        loc_65c5f0:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_65c9c0(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_65c828;
        loc_65c608:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_65c8f0;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_65c6e8;
        }
        x0 = 0;
        loc_65c6e8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_65c794;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_65c7a4;
            }
            loc_65c794: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_65c794;
            loc_65c7a4: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_65c800;
        }
        loc_65c7fc:
        x24 = (int64_t)(x9);
        loc_65c800:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_65c818:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_65c828;
        loc_65c6d4:
        x8 = (int64_t)(x21);
        loc_65c6d8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_65c818;
        loc_65c7b4:
        x0 = 0;
        loc_65c7b8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_65c854;
            x12 = (int64_t)(x9);
            goto loc_65c8bc;
        }
        goto loc_65c7fc;
        loc_65c854:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_65c8bc;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_65c7a4;
        loc_65c8bc: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_65c8bc;
        goto loc_65c7a4;
        loc_65c8d4:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_65c908: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_65c8f0:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_65c908;
        loc_65c930:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_65c908;
        // 0x65c490..0x65c9c0: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x65c9c0 (516 bytes, 129 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ca5c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ca60;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cb70;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ca70;
            }
            x0 = 0;
            loc_65ca70:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65cab4;
                x11 = (int64_t)(x9);
                goto loc_65cb18;
            }
            x23 = (int64_t)(x9);
            loc_65cb30:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cb48:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ca5c:
        x8 = (int64_t)(x22);
        loc_65ca60:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cb48;
        loc_65cab4:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cb18;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cb18: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cb18;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cb30;
        loc_65cb70:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65c9c0..0x65cbc4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cbc4 (536 bytes, 134 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65cc70;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65cc74;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65cd88;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65cc80;
            }
            x0 = 0;
            loc_65cc80:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65ccc8;
                x10 = (int64_t)(x22);
                goto loc_65cd2c;
            }
            x9 = (int64_t)(x22);
            loc_65cd44:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65cd5c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65cc70:
        x22 = (int64_t)(x8);
        loc_65cc74:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65cd5c;
        loc_65ccc8:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65cd2c;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65cd2c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cd2c;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65cd44;
        loc_65cd88:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cbc4..0x65cddc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x65cddc (516 bytes, 129 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ce78;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ce7c;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cf8c;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ce8c;
            }
            x0 = 0;
            loc_65ce8c:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65ced0;
                x11 = (int64_t)(x9);
                goto loc_65cf34;
            }
            x23 = (int64_t)(x9);
            loc_65cf4c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cf64:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ce78:
        x8 = (int64_t)(x22);
        loc_65ce7c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cf64;
        loc_65ced0:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cf34;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cf34: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cf34;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cf4c;
        loc_65cf8c:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cddc..0x65cfe0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cfe0 (536 bytes, 134 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65d08c;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65d090;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65d1a4;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65d09c;
            }
            x0 = 0;
            loc_65d09c:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65d0e4;
                x10 = (int64_t)(x22);
                goto loc_65d148;
            }
            x9 = (int64_t)(x22);
            loc_65d160:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65d178:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65d08c:
        x22 = (int64_t)(x8);
        loc_65d090:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65d178;
        loc_65d0e4:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65d148;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65d148: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65d148;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65d160;
        loc_65d1a4:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cfe0..0x65d1f8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x65d620 (92 bytes, 23 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d4, classCallers=13)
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

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d5, classCallers=13)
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

    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7365dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_7365ec: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 64));
                if (x9 != x10) goto loc_7365ec;
                goto loc_736618;
            }
            x10 = (int64_t)((x10 - x8));
            if ((x10 & (1ULL << 37)) == 0) {
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 26)) >> 32));
                goto loc_736628;
            }
        }
        loc_736618:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_736628:
            x0 = (int64_t)((x8 + (x10 << 6)));
        }
        return x0;
        // 0x7365dc..0x736630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_7368c8(x19, 109, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x7366fc..0x7368c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x7368c8 (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7368c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x7368c8..0x7369e0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x736a68 (572 bytes, 143 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_14cfa34((arg0 + 16), /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_736ca4(x19, 110, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x736a68..0x736ca4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x736ca4 (280 bytes, 70 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x736ca4..0x736dbc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x749760 (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749760..0x749764: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749768 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749768..0x74976c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749774 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749774..0x749778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749cc4 (88 bytes, 22 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) == 0);
        // 0x749cc4..0x749d1c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x749f0c (120 bytes, 30 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 == 0) goto loc_749f60;
            loc_749f2c: // loop header
            auto call_2_1 = sub_106b140();
            auto call_2_2 = sub_106aecc(call_2_1, x19);
            x0 = (int64_t)((call_2_2 != 0));
            goto loc_749f64;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) goto loc_749f2c;
        loc_749f60:
        x0 = 0;
        loc_749f64:
        return x0;
        // 0x749f0c..0x749f84: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74a9ec (108 bytes, 27 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x8) + 0x230));
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            return sub_736a68();
        }
        return x0;
        // 0x74a9ec..0x74aa58: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x74ad68 (80 bytes, 20 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 32);
        // 0x74ad68..0x74adb8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74aeb0 (116 bytes, 29 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74aeb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x34))) == 0) goto loc_74aef4;
            loc_74aed0: // loop header
            x0 = 0;
            goto loc_74af04;
        }
        operator_new@plt(584);
        sub_8db6ac();
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x34))) != 0) goto loc_74aed0;
        loc_74aef4:
        auto call_4_1 = sub_74af24();
        nzcv = arm64_fcmp_nzcv(call_4_1, 1.0f); // 0x74aefc
        x0 = (int64_t)((call_4_1 >= 1.0f));
        loc_74af04:
        return x0;
        // 0x74aeb0..0x74af24: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74af24 (128 bytes, 32 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74af24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        } else {
            x20 = 0;
        }
        auto call_3_1 = sub_ce4d8c();
        auto call_3_2 = LevelScoringSubsystem_getRtClass_0x6dec30();
        auto call_3_3 = sub_aab864(call_3_1, call_3_2);
        x0 = (int64_t)(call_3_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x18));
        if (x20 != 0) {
        } else {
            s0 = (float)(((x8 == 0) ? 0.0f : 1.0f)); // 0x74af94
        }
        return x0;
        // 0x74af24..0x74afa4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x74b90c (364 bytes, 91 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelRecordSubsystem_getRtClass_0x130211c();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        sub_1303bfc();
        sub_153c19c(&local_68);
        sub_153c19c(&local_38);
        sub_5b6804((call_0_3 + 48), &local_68);
        sub_15311b8(&local_20);
        sub_1531738(&local_20, &local_38, &local_68);
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            auto call_1_1 = operator_new@plt(584);
            sub_8db6ac(call_1_1);
        }
        auto call_2_1 = sub_8db5d0();
        local_8 = 0;
        local_18 = 0;
        auto call_2_2 = sub_74ba78(&local_8);
        x0 = (int64_t)((call_2_1 + 104));
        if ((((int32_t)(((int32_t)(call_2_2)))) & 1) != 0) {
            sub_153c224(x0, &local_38);
            loc_74b9d0: // loop header
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_38);
            auto call_6_2 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_68);
            x0 = (int64_t)(call_6_2);
            return x0;
        }
        sub_153cb10();
        goto loc_74b9d0;
        // 0x74b90c..0x74ba78: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // helper @ 0x74ba78 (700 bytes, 175 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ba78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_5afa28(arg0, "Valid", 5);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        auto call_2_1 = sub_8db5d0();
        auto call_2_2 = sub_ce4d8c();
        auto call_2_3 = LevelRecordSubsystem_getRtClass_0x130211c();
        auto call_2_4 = sub_aab864(call_2_2, call_2_3);
        x20 = 0;
        x21 = (int64_t)(call_2_4);
        if (call_2_1 != 0) {
            if (x21 != 0) {
                auto call_4_1 = sub_1301f0c(x21);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    auto call_5_1 = sub_74c8ac(x0);
                    auto call_5_2 = sub_74c140((x21 + 120), *(int64_t*)((char*)(x0) + 0x18), ((int32_t)(call_5_1)), &local_20);
                    x20 = (int64_t)(((int32_t)(call_5_2)));
                    x21 = (int64_t)((x21 + 120));
                    if ((((int32_t)((((int32_t)((&local_20 == arg0))) | ((int32_t)(x20))))) & 1) == 0) {
                        sub_5afa28(arg0, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    }
                    local_8 = 0;
                    local_10 = 0;
                    local_18 = 0;
                    auto call_7_1 = sub_74c94c(x21, &local_8);
                    x21 = (int64_t)(((int32_t)(call_7_1)));
                    if ((((int32_t)((((int32_t)((&local_8 == arg0))) | ((int32_t)(x21))))) & 1) == 0) {
                        sub_5afa28(arg0, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                    }
                    auto call_9_1 = sub_ce4d8c();
                    auto call_9_2 = JoustGameModule_getRtClass_0xa62efc();
                    auto call_9_3 = sub_a84a1c(*(int64_t*)((char*)(call_9_1) + 0x3e0), call_9_2);
                    x0 = (int64_t)(call_9_3);
                    if (x0 != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) != 0) {
                            sub_5afa28(arg0, "Cheats Used", 11);
                            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                            x25 = 0;
                            if (x8 != 0) goto loc_74bc38;
                            goto loc_74bc20;
                        }
                    }
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                    x25 = 1;
                    if (x8 == 0) {
                        loc_74bc20:
                        auto call_14_1 = operator_new@plt(584);
                        sub_8db6ac(call_14_1);
                        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                    }
                    loc_74bc38:
                    x0 = (int64_t)((x8 + 384));
                    if (x0 != arg0) {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v16_1);
                    }
                    x19 = (int64_t)((((int32_t)x20) & ((int32_t)x21)));
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    x20 = (int64_t)((((int32_t)x19) & ((int32_t)x25)));
                    if (((local_20) & 1) == 0) goto loc_74bc90;
                    operator_delete@plt(local_30);
                    goto loc_74bc90;
                }
                x20 = 0;
            }
        }
        loc_74bc90:
        return ((int32_t)x20);
        // 0x74ba78..0x74bd34: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0x74bd34 (536 bytes, 134 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74bd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = JoustGameModule_getRtClass_0xa62efc();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            auto call_1_1 = sub_a65348(/* sret_x8= */ sp);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(local_0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 0) goto loc_74bde4;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            goto loc_74bef4;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256f900))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(g_data_0x256f900) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(g_data_0x256f900);
        } else {
            x8 = (int64_t)(g_data_0x256f900);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x256f900) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_74bf20;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_74be98;
                goto loc_74bea8;
            }
            auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_16_1);
            loc_74be98:
            auto call_17_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_17_1);
            loc_74bea8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        loc_74bef4:
        return x0;
        loc_74bde4:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256f900))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(g_data_0x256f900) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(g_data_0x256f900);
            if ((((int32_t)x8) & 1) != 0) goto loc_74beec;
            goto loc_74bef4;
        }
        x8 = (int64_t)(g_data_0x256f900);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x256f900) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_74bed0;
                goto loc_74bee0;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_74bed0:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_74bee0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_0) & 1) != 0) {
                loc_74beec:
                auto call_22_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_22_1);
            }
            goto loc_74bef4;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_74bf20:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x74bd34..0x74bf4c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x74c140 (1900 bytes, 475 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x20) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        auto call_2_1 = sub_715bf0();
        x0 = (int64_t)(call_2_1);
        x25 = 0x55d4a80;
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v3_1)) > ((int32_t)x21)) {
                x25 = (int64_t)(*(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x10));
            }
        }
        auto call_5_1 = sub_715bf0();
        sub_75728c(&local_78, (call_5_1 + 160));
        local_90 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_5_1) + 0xb8))));
        auto call_5_3 = sub_715bf0();
        x0 = (int64_t)(call_5_3);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v6_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v6_1)) > ((int32_t)x21)) {
                auto v7_1 = (((int32_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x4))) - 1);
                x8 = (int64_t)(v7_1);
                goto loc_74c270;
            }
        }
        x8 = 19;
        loc_74c270:
        local_34 = (int64_t)(((int32_t)x8));
        auto call_9_1 = sub_715bf0();
        x0 = (int64_t)(call_9_1);
        x24 = (int64_t)(((uint64_t)((x23 - x20)) >> 4));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v10_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v10_1)) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0xc));
                if (((int32_t)x24) >= 1) goto loc_74c2d0;
                loc_74c2b8: // loop header
                s8 = (float)(0.0f);
                s10 = (float)(0.0f);
                goto loc_74c60c;
            }
        }
        x8 = 200;
        if (((int32_t)x24) < 1) goto loc_74c2b8;
        loc_74c2d0:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x25 != x22) {
            local_24 = (int64_t)(((int32_t)x8));
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            s8 = (float)(0.0f);
            s9 = (float)(0.0f);
            do {
                auto call_16_1 = sub_1182b6c();
                sub_1175f5c(call_16_1, ((int32_t)(*(int32_t*)(x25))), /* sret_x8= */ &local_60);
                x20 = (int64_t)(*(int32_t*)((char*)(x25) + 0x8));
                x23 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4));
                if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) != 0) {
                    auto call_17_1 = sub_74e338(&local_60, &local_78);
                    if (((call_17_1) & 1) == 0) goto loc_74c378;
                    sub_695840("Found Plant Restricted By Tournament ", &local_60, /* sret_x8= */ &local_48);
                    if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_74c3e4;
                    *(uint16_t*)(arg3) = 0;
                    goto loc_74c3f0;
                }
                sub_5afa28(arg3, "Found Empty Plant Type", 22);
                loc_74c3bc:
                x26 = 1;
                if (((local_60) & 1) != 0) {
                    loc_74c3c8: // loop header
                    operator_delete@plt(local_70);
                }
                loc_74c3d0: // loop header
                if (((int32_t)x26) != 0) goto loc_74c6b4;
                x25 = (int64_t)((x25 + 16));
            } while (x25 != x22);
            goto loc_74c5fc;
        }
        s8 = (float)(0.0f);
        s9 = (float)(0.0f);
        loc_74c5fc:
        float prev_s8_57 = s8;
        s8 = (float)((s9 / ((float)((int32_t)x24))));
        s10 = (float)((prev_s8_57 / ((float)((int32_t)x24))));
        loc_74c60c:
        auto call_58_1 = sub_715bf0();
        x0 = (int64_t)(call_58_1);
        s11 = (float)(19.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v59_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v59_1)) > ((int32_t)x21)) {
                auto v60_1 = ((int32_t)((*(float*)((char*)(x8) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))) + -1.0f)));
                s11 = (float)(((float)((int32_t)(((int32_t)(v60_1))))));
            }
        }
        auto call_61_1 = sub_715bf0();
        x0 = (int64_t)(call_61_1);
        s9 = (float)(200.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v62_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v62_1)) > ((int32_t)x21)) {
                auto v63_1 = ((int32_t)(*(float*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x8)));
                s9 = (float)(((float)((int32_t)(((int32_t)(v63_1))))));
            }
        }
        nzcv = arm64_fcmp_nzcv(s10, s11); // 0x74c698
        if (s10 > s11) {
            sub_5afa28(arg3, "Plant Level Average Beyond Maximum In League Filter", 51);
            loc_74c6b4: // loop header
            x19 = 0;
            if (x20 != 0) goto loc_74c748;
            goto loc_74c788;
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c6c8
        x20 = (int64_t)(local_90);
        if (s8 > s9) {
            sub_5afa28(arg3, "Plant Mastery Average Beyond Maximum In League Filter", 53);
            if ((uint64_t)(x25) < (uint64_t)(x27)) goto loc_74c6b4;
            goto loc_74c72c;
        }
        if ((uint64_t)(x25) < (uint64_t)(x27)) {
            sub_5afa28(arg3, "Has Higher Score than Allowed In League Filter", 46);
            goto loc_74c6b4;
        }
        if (((int32_t)x20) < ((int32_t)x24)) {
            sub_5afa28(arg3, "Has More Plants than Allowed In Battlez Filter", 46);
        }
        loc_74c72c:
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c734
        x19 = (int64_t)((((int32_t)((s8 <= s9))) & ((int32_t)((((int32_t)x20) >= ((int32_t)x24))))));
        if (x20 != 0) {
            loc_74c748:
            x8 = (int64_t)(local_80);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_78);
                goto loc_74c780;
            }
            x0 = (int64_t)(x20);
            loc_74c780:
            operator_delete@plt(x0);
        }
        loc_74c788:
        return ((int32_t)x19);
        loc_74c378:
        if (((int32_t)x23) > ((int32_t)(local_34))) {
            sub_5afa28(arg3, "Found Plant Level Beyond Maximum In League Filter", 49);
        } else {
            if (((int32_t)x20) <= ((int32_t)(local_24))) goto loc_74c41c;
            sub_5afa28(arg3, "Found Plant Mastery Beyond Maximum In League Filter", 51);
        }
        goto loc_74c3bc;
        loc_74c3e4:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_74c3f0:
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c41c:
        x26 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x26 == 0) {
            auto call_34_1 = operator_new@plt(64);
            *(int64_t*)(&g_data_0x256a018) = call_34_1;
            *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x20) = 0;
            *(int64_t*)(call_34_1) = local_18;
            *(int64_t*)((call_34_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x8) = (call_34_1 + 0x10);
            *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_34_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_34_1) + 0x3c) = -1;
            x26 = (int64_t)(call_34_1);
        }
        auto call_35_1 = sub_5badac((x26 + 8), &local_60);
        x27 = (int64_t)(call_35_1);
        if ((x26 + 16) != x27) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x27 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        auto call_38_1 = sub_5d8abc(&local_40);
        if (((call_38_1) & 1) != 0) {
            auto call_39_1 = sub_147d698();
            sub_147dcd8(call_39_1, &local_60, /* sret_x8= */ &local_38);
            auto call_39_3 = sub_5d8abc(&local_38);
            if (((call_39_3) & 1) == 0) goto loc_74c574;
            auto call_40_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_1, &local_38, /* sret_x8= */ &local_48);
            auto call_40_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x26 = (int64_t)(call_40_1);
            if (((call_40_3) & 1) != 0) goto loc_74c58c;
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 == 0) goto loc_74c58c;
            auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x26 = (int64_t)(call_42_1);
            goto loc_74c590;
        }
        sub_695840("Found Invalid Plant Type ", &local_60, /* sret_x8= */ &local_48);
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(uint16_t*)(arg3) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
        }
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        loc_74c5e0:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c574:
        sub_5afa28(arg3, "Leveling Stats Are Invalid", 26);
        loc_74c5d4:
        x26 = 1;
        loc_74c5d8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_74c5e0;
        loc_74c58c:
        x26 = 0;
        loc_74c590:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_49_2 = sub_775664(x26);
        if (((int32_t)x23) < ((int32_t)(call_49_2))) {
            x26 = 0;
            s8 = (float)((s8 + ((float)((int32_t)x23))));
            s9 = (float)((s9 + ((float)((int32_t)x20))));
        } else {
            sub_5afa28(arg3, "Plant Level Beyond Maximum In Plant Data", 40);
            goto loc_74c5d4;
        }
        goto loc_74c5d8;
        // 0x74c140..0x74c8ac: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 118 basic blocks (12 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 != 0) goto loc_74c8ec;
            goto loc_74c920;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) {
            loc_74c8ec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x19);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x40));
                goto loc_74c924;
            }
        }
        loc_74c920:
        x0 = -1;
        loc_74c924:
        return x0;
        // 0x74c8ac..0x74c94c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x74c94c (1604 bytes, 401 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_14 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0;
        auto call_0_1 = sub_752850(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            sub_603560(&local_a0, (x0 + 256));
        } else {
            local_a0 = 0;
            local_a8 = 0;
        }
        auto call_3_1 = sub_752850();
        x0 = (int64_t)(call_3_1);
        if (x0 != 0) {
            sub_752998(&local_88, (x0 + 136));
        } else {
            local_88 = 0;
            local_90 = 0;
        }
        x8 = (int64_t)(local_a8);
        if (x8 == local_a0) {
            x8 = (int64_t)(local_90);
            if (x8 == local_88) goto loc_74cd4c;
        }
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x28 = (int64_t)(*(int64_t*)(arg0));
        if (x28 != x26) {
            local_28 = 0;
            local_30 = 0;
            x21 = (int64_t)((&local_50 | 1));
            x25 = (int64_t)((&local_70 | 1));
            do {
                auto call_10_1 = sub_1182b6c();
                sub_1175f5c(call_10_1, ((int32_t)(*(int32_t*)(x28))), /* sret_x8= */ &local_70);
                x8 = (int64_t)(((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                x20 = (int64_t)(*(uint8_t*)((char*)(x28) + 0xc));
                x22 = (int64_t)(*(int32_t*)(x28));
                if (x8 != 0) {
                    local_14 = (int64_t)(((int32_t)x20));
                    x20 = (int64_t)(local_a0);
                    x26 = (int64_t)(local_a8);
                    if (x20 == x26) {
                    } else {
                        do {
                            local_58 = 0;
                            local_60 = 0;
                            local_50 = 0;
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                local_60 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                *(__int128*)(&local_50) = *(__int128*)(x20);
                            } else {
                                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_74ce74;
                                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_50 = (int64_t)(((int32_t)((x22 << 1))));
                                    x24 = (int64_t)(x21);
                                    if (x22 != 0) goto loc_74cb1c;
                                    goto loc_74cb2c;
                                }
                                auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_24_1);
                                loc_74cb1c:
                                memcpy@plt(x24, x23, x22);
                                loc_74cb2c:
                                *(uint8_t*)((char*)(x24) + x22) = 0;
                            }
                            x2 = (int64_t)(((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                            x8 = (int64_t)(local_70);
                            x9 = (int64_t)(((uint64_t)(local_70) >> 1));
                            x22 = (int64_t)((((int32_t)(local_50)) & 1));
                            if (x2 == ((x22 == 0) ? ((uint64_t)(local_50) >> 1) : local_58)) {
                                x1 = (int64_t)(((((int32_t)x22) == 0) ? x21 : local_60));
                                if ((((int32_t)x8) & 1) == 0) {
                                    if (x2 == 0) goto loc_74ca44;
                                    x8 = (int64_t)((-x9));
                                    x9 = (int64_t)(x25);
                                    do {
                                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_74cbbc;
                                        x1 = (int64_t)((x1 + 1));
                                        x8 = (int64_t)((x8 + 1));
                                        x9 = (int64_t)((x9 + 1));
                                    } while (x8 != 0);
                                    goto loc_74ca44;
                                }
                                if (x2 == 0) goto loc_74ca44;
                                auto call_35_1 = memcmp@plt();
                                if (((int32_t)(call_35_1)) == 0) goto loc_74ca44;
                            }
                            loc_74cbbc:
                            x23 = 0;
                            if (((int32_t)x22) != 0) {
                                loc_74cbc4:
                                operator_delete@plt(local_60);
                            }
                            loc_74cbcc:
                            if (((int32_t)x23) != 0) goto loc_74cca4;
                            x20 = (int64_t)((x20 + 24));
                        } while (x20 != x26);
                    }
                    x23 = (int64_t)(((int32_t)(local_30)));
                    if ((uint64_t)(((int64_t)((x8 - x20)) >> 5)) <= (uint64_t)(x23)) goto loc_74cc9c;
                    auto v41_1 = (((((int32_t)(*(uint8_t*)((x20 + (x23 << 5))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + (x23 << 5)))) >> 1) : *(int64_t*)((char*)((x20 + (x23 << 5))) + 0x8));
                    x8 = (int64_t)(local_70);
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + (x23 << 5)))) >> 1));
                    x22 = (int64_t)(v41_1);
                    x24 = (int64_t)((x20 + (x23 << 5)));
                    x25 = (int64_t)(*(uint8_t*)((x20 + (x23 << 5))));
                    if (x22 != ((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_78)) goto loc_74cce0;
                    x0 = (int64_t)((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    x1 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_8 : local_80));
                    if ((((int32_t)x25) & 1) != 0) goto loc_74ccd0;
                    if (x22 == 0) goto loc_74cd20;
                    x8 = (int64_t)((x24 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_74cce0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_74cd20;
                }
                sub_5afa28(x19, "Found Empty Plant Type", 22);
                loc_74cca8:
                x8 = (int64_t)(local_70);
                x20 = 1;
                if (((x8) & 1) != 0) {
                    loc_74ccb4: // loop header
                    operator_delete@plt(local_80);
                }
                loc_74ccbc: // loop header
                if (((int32_t)x20) != 0) goto loc_74ce60;
                x28 = (int64_t)((x28 + 16));
            } while (x28 != x26);
            goto loc_74cd50;
        }
        loc_74cd4c:
        local_28 = 0;
        loc_74cd50:
        x8 = (int64_t)(((int64_t)((x8 - x20)) >> 5));
        x21 = (int64_t)(((int32_t)(local_28)));
        if (x8 == x21) {
        } else {
            sub_5afa28(x19, "Incorrect Plant Count Found Vs Level Preset List", 48);
            x8 = (int64_t)(((int64_t)((x8 - x20)) >> 5));
        }
        x19 = (int64_t)((x8 == x21));
        if (x20 != 0) {
            loc_74cda4: // loop header
            x8 = (int64_t)(local_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_88);
                goto loc_74cddc;
            }
            x0 = (int64_t)(x20);
            loc_74cddc:
            operator_delete@plt(x0);
        }
        loc_74cde4: // loop header
        x20 = (int64_t)(local_a0);
        if (x20 != 0) {
            x8 = (int64_t)(local_a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_a0);
                goto loc_74ce24;
            }
            x0 = (int64_t)(x20);
            loc_74ce24:
            local_a8 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_74ca44: // loop header
        sub_695840("Plant Excludelisted ", &local_70, /* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            *(uint16_t*)(x19) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x10)) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
        }
        sub_5c4644(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = local_48;
        *(__int128*)(x19) = *(__int128*)(&local_38);
        x8 = (int64_t)(local_50);
        x22 = (int64_t)((((int32_t)(local_50)) & 1));
        x23 = 1;
        if (((int32_t)((((int32_t)(x8)) & 1))) == 0) {
            goto loc_74cbcc;
        }
        goto loc_74cbc4;
        loc_74cc9c:
        loc_74cd30:
        local_30 = (int64_t)((((int32_t)(local_30)) + 1));
        x8 = (int64_t)(local_70);
        x20 = 0;
        if (((x8) & 1) == 0) goto loc_74ccbc;
        goto loc_74ccb4;
        loc_74cca4:
        goto loc_74cca8;
        loc_74ccd0:
        if (x22 != 0) {
            auto call_57_1 = memcmp@plt(x0, x1, x22);
            if (((int32_t)(call_57_1)) != 0) {
                loc_74cce0:
                if (x22 != 8) goto loc_74cd2c;
                auto v59_1 = (*(int64_t*)((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)((x20 + (x23 << 5))) + 0x10) : (x24 + 1))) != 0x7265746174696d69);
                x8 = (int64_t)(v59_1);
                if (((local_14) & 1) == 0) goto loc_74cd2c;
                if (((int32_t)x8) != 0) goto loc_74cd2c;
            }
        }
        loc_74cd20:
        local_28 = (int64_t)((((int32_t)(local_28)) + 1));
        loc_74cd2c:
        goto loc_74cd30;
        loc_74ce60:
        x19 = 0;
        if (x20 != 0) goto loc_74cda4;
        goto loc_74cde4;
        loc_74ce74:
        throw_length_error_0x5ac64c(&local_50);
        // 0x74c94c..0x74cf90: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 125 basic blocks (6 unwind)
    }

    // helper @ 0x74cf90 (184 bytes, 46 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74cf90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x20 = (int64_t)(*(int32_t*)((char*)(x8) + 0x1a4));
        } else {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x1a4));
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
        }
        auto call_4_1 = sub_106b140();
        auto call_4_2 = sub_106aecc(call_4_1, *(int64_t*)((char*)(x8) + 0x220));
        auto call_4_3 = sub_106c3dc((call_4_2 + 40));
        x0 = (int64_t)(call_4_3);
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x2c));
        } else {
            x8 = 100;
        }
        auto v7_1 = ((((int32_t)x20) > 0) ? ((int32_t)(((((int32_t)x20) < ((int32_t)x8)) ? ((int32_t)x20) : ((int32_t)x8)))) : 0);
        return v7_1;
        // 0x74cf90..0x74d048: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x74d0e8 (1348 bytes, 337 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x74d6ec (168 bytes, 42 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x74d9d4 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74d9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1459a10(arg0);
        // 0x74d9d4..0x74d9d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74da94 (44 bytes, 11 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74da94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelScoringSubsystem_getRtClass_0x6dec30();
        return sub_aab864(call_0_1, call_0_2);
        // 0x74da94..0x74dac0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74dac0 (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74dac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        return call_0_3->vfunc_20();
        // 0x74dac0..0x74daf8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74db28 (44 bytes, 11 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74db28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_74db54();
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x20) - *(int64_t*)((char*)(call_0_1) + 0x18))) >> 3))) * 0xaaaaaaab);
        return v0_2;
        // 0x74db28..0x74db54: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74db54 (204 bytes, 51 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74db54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = JoustGameModule_getRtClass_0xa62efc();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(call_0_3);
        if (x19 != 0) {
            auto call_1_1 = sub_a653f8(x19);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_a65418(x19);
                x0 = (int64_t)(call_2_1);
                    loc_74dbf0:
                    return x0;
                }
                goto loc_74dc00;
            }
        }
        sub_74bd34(/* sret_x8= */ sp);
        auto call_4_2 = sub_74dc20(sp);
        x19 = (int64_t)(call_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
            loc_74dc00:
        x0 = (int64_t)(x19);
        goto loc_74dbf0;
        // 0x74db54..0x74dc20: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x74dc20 (224 bytes, 56 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74dc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xd8));
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe0));
        if (x22 != x23) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(x22);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x20));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x19 == 0) goto loc_74dce8;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_74dcd0;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_74dce8;
                    }
                    if (x19 == 0) goto loc_74dce8;
                    auto call_10_1 = memcmp@plt(x0, x21, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_74dce8;
                }
                loc_74dcd0:
                x20 = (int64_t)((x20 + 48));
            } while (x20 != x23);
        }
        x0 = (int64_t)(((x23 == x22) ? 0 : x22));
        loc_74dcec:
        return x0;
        loc_74dce8:
        x0 = (int64_t)(x20);
        goto loc_74dcec;
        // 0x74dc20..0x74dd00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x74dd00 (564 bytes, 141 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74dd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_74db54(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (*(int64_t*)((char*)(x20) + 0x20) != x8) goto loc_74dda8;
            x8 = 0xffffffffffffffff;
            x9 = (int64_t)((0 - 0));
            if (x9 == 0) goto loc_74dea0;
            loc_74dd70: // loop header
            local_28 = 0;
            local_30 = (int64_t)((((int64_t)(x9) >> 2) - 1));
            auto call_3_1 = sub_14ceebc();
            auto call_3_2 = sub_5ccfd0(&local_28, call_3_1, &local_28);
            x0 = (int64_t)(*(int32_t*)((char*)(local_10) + (call_3_2 << 2)));
            goto loc_74deb8;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        loc_74dedc:
        return x0;
        loc_74dda8:
        x9 = 0;
        x19 = 0xaaaaaaaaaaaaaaab;
        int64_t prev_x22_5 = x22;
        x22 = (int64_t)((((int64_t)((uint64_t)(x22) << 32)) >> 27));
        x25 = (int64_t)((arg0 + 8));
        x26 = 24;
        x27 = (int64_t)(((int32_t)(prev_x22_5)));
        do {
            auto v6_1 = *(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x8);
            auto v6_2 = ((int64_t)((v6_1 - *(int64_t*)((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(((int32_t)x26))))))) >> 5);
            x10 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(((int32_t)x26)))));
            if ((uint64_t)(v6_2) > (uint64_t)(x27)) {
                x19 = (int64_t)(x22);
                x24 = (int64_t)(x27);
                x28 = 1;
                do {
                    auto call_8_1 = sub_75770c(arg0, (*(int64_t*)(x10) + x22));
                    auto v8_2 = (*(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x18) + (local_28 * x26))) + 0x8) - *(int64_t*)((*(int64_t*)((char*)(x20) + 0x18) + (local_28 * x26))));
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    x9 = (int64_t)(local_28);
                    x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) + (local_28 * x26)));
                    x22 = (int64_t)((x22 + 32));
                    x24 = (int64_t)((x24 + 1));
                    x28 = (int64_t)((((int32_t)x28) & ((int32_t)((x25 == call_8_1)))));
                } while ((uint64_t)(((int64_t)(v8_2) >> 5)) > (uint64_t)(x24));
                int64_t prev_x19_9 = x19;
                x19 = 0xaaaaaaaaaaaaaaab;
                x22 = (int64_t)(prev_x19_9);
                if ((((int32_t)x28) & 1) == 0) goto loc_74de68;
            }
            x10 = (int64_t)(local_18);
            if (x10 != local_20) {
                *(int32_t*)(x10) = ((int32_t)x9);
                local_18 = (int64_t)((x10 + 0x4));
            } else {
                sub_5ff174(&local_10, &local_28);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            }
            loc_74de68:
            local_28 = (int64_t)(((int32_t)((local_28 + 1))));
            x9 = (int64_t)((local_28 + 1));
            x11 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x20) - x8)) >> 3) * x19));
        } while ((uint64_t)(x11) > (uint64_t)(x9));
        x8 = (int64_t)((x11 - 1));
        x9 = (int64_t)((local_18 - local_10));
        if (x9 != 0) goto loc_74dd70;
        loc_74dea0:
        local_28 = 0;
        local_30 = (int64_t)(x8);
        auto call_15_1 = sub_14ceebc();
        auto call_15_2 = sub_5ccfd0(&local_28, call_15_1, &local_28);
        x0 = (int64_t)(call_15_2);
        loc_74deb8:
        sub_74df34(x19, (*(int64_t*)((char*)(x20) + 0x18) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(24))));
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        goto loc_74dedc;
        // 0x74dd00..0x74df34: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x74df34 (396 bytes, 99 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74df34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_74e060;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_74e058;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_74e004;
                            goto loc_74e014;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_74e004:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_74e014:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(uint8_t*)((char*)(x20) + 0x1c) = ((int32_t)(*(uint8_t*)((char*)(x25) + 0x1c)));
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x18)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_74e058:
        throw_length_error_0x5ac64c(x20);
        loc_74e060:
        throw_length_error_0x5ac8b8(arg0);
        // 0x74df34..0x74e0c0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x74e0f4 (256 bytes, 64 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = ((((int32_t)(arg1)) < ((int32_t)(((int32_t)(arg2))))) ? ((int32_t)(arg1)) : ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((((int32_t)(arg1)) > 0) ? ((int32_t)(v0_1)) : 0));
        x27 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = 0;
            x25 = 0;
            do {
                auto call_2_1 = sub_14a4318(0xfffffffc, 3);
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x778));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (x8 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x778));
                }
                auto call_4_1 = sub_14802b8(x8, (x27 + x24));
                auto v4_2 = ((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) < ((int32_t)((((int32_t)(call_4_1)) - 1)))) ? ((int32_t)((((int32_t)x21) + ((int32_t)x23)))) : ((int32_t)((((int32_t)(call_4_1)) - 1))));
                auto v4_3 = ((((int32_t)(((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) > 0) ? ((int32_t)(v4_2)) : 0))) < ((int32_t)x19)) ? ((int32_t)(((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) > 0) ? ((int32_t)(v4_2)) : 0))) : ((int32_t)x19));
                auto v4_4 = ((((int32_t)(((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) > 0) ? ((int32_t)(v4_2)) : 0))) > 0) ? ((int32_t)(v4_3)) : 0);
                *(int32_t*)((char*)((x27 + x24)) + 0x18) = ((int32_t)(v4_4));
                x0 = (int64_t)(call_4_1);
                x24 = (int64_t)((x24 + 32));
                x25 = (int64_t)((x25 + 1));
                x27 = (int64_t)(*(int64_t*)(arg0));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x27)) >> 5)) > (uint64_t)(x25));
        }
        return x0;
        // 0x74e0f4..0x74e1f4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74e288 (56 bytes, 14 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_715bf0();
        auto call_0_2 = sub_75728c(sret_x8, (call_0_1 + 160));
        *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xb8)));
        return call_0_2;
        // 0x74e288..0x74e2c0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74e2c0 (120 bytes, 30 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b408(x19);
            x0 = (int64_t)((x20 > call_3_1));
            goto loc_74e328;
        }
        x0 = 1;
        loc_74e328:
        return x0;
        // 0x74e2c0..0x74e338: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x74e338 (284 bytes, 71 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x19 == 0) goto loc_74e3ec;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_74e3d8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_74e3ec;
                    }
                    if (x19 == 0) goto loc_74e3ec;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_74e3ec;
                }
                loc_74e3d8:
                x21 = (int64_t)((x21 + 32));
            } while (x21 != x22);
        }
        x0 = 0;
        loc_74e444:
        return x0;
        loc_74e3ec:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if (x20 != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = sub_111b408(x19);
            x0 = (int64_t)((x20 > call_16_1));
            goto loc_74e444;
        }
        x0 = 1;
        goto loc_74e444;
        // 0x74e338..0x74e454: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x74e634 (268 bytes, 67 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x9) + 0x220));
        auto call_2_3 = sub_106cc28((call_2_2 + 64));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_2_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != *(int64_t*)((char*)(x0) + 0x48)) {
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_74e6b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_74e714;
        }
        *(uint16_t*)(sret_x8) = 0;
        loc_74e714:
        return x0;
        loc_74e6b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_74e700;
                goto loc_74e710;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_74e700:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_74e710:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_74e714;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x74e634..0x74e740: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x74e740 (92 bytes, 23 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v1_1)) > ((int32_t)x19)) {
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(24)))) + 0x4))) - 1);
                x0 = (int64_t)(v2_1);
                goto loc_74e790;
            }
        }
        x0 = 19;
        loc_74e790:
        return x0;
        // 0x74e740..0x74e79c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x74e8fc (56 bytes, 14 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        }
        return x0;
        // 0x74e8fc..0x74e934: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x74edb0 (244 bytes, 61 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74edb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_74eea4(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) == 0) {
            auto call_1_1 = sub_716cb4();
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x48));
            x9 = (int64_t)((((int32_t)x20) + 1));
            loc_74edfc:
            x10 = (int64_t)(*(int32_t*)(x8));
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            if (((int32_t)(x11)) != -1) {
                if (((int32_t)x11) <= ((int32_t)x20)) goto loc_74edf8;
                if (((int32_t)x9) < ((int32_t)x10)) goto loc_74edf8;
                goto loc_74ee24;
            }
            if (((int32_t)x9) != ((int32_t)x10)) goto loc_74edf8;
            loc_74ee24:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x44))) != 0) {
                sub_5afa28(sp, "IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY", 37);
            }
        }
        auto call_10_1 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_74edf8: // loop header
        x8 = (int64_t)((x8 + 72));
        goto loc_74edfc;
        // 0x74edb0..0x74eea4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x74eea4 (228 bytes, 57 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28))) <= ((int32_t)(((int32_t)(arg0))))) ? 1 : (((int32_t)(((int32_t)(arg0)))) + 1));
        sub_14d5764("%d", v0_2, /* sret_x8= */ sp);
        auto v0_4 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? (call_0_1 + 97) : *(int64_t*)((char*)(call_0_1) + 0x70));
        auto v0_5 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x60)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x68));
        auto call_0_6 = sub_757acc(sp, 0, v0_4, v0_5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_6) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_6);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)(call_0_6) = 0;
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74eea4..0x74ef88: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74f0f4 (148 bytes, 37 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4();
        sub_66f5bc((call_0_1 + 96), "PRACTICE", /* sret_x8= */ sp);
        auto call_0_3 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74f0f4..0x74f188: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74f214 (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)(call_0_1) + 0x80) - *(int64_t*)((char*)(call_0_1) + 0x78))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto v0_3 = (*(int64_t*)((char*)(call_0_1) + 0x78) + ((((uint64_t)(v0_2) > (uint64_t)(((int32_t)(((int32_t)(arg0)))))) ? ((int32_t)(((int32_t)(arg0)))) : 0) * 24));
        return sub_14cfa34(v0_3, /* sret_x8= */ sret_x8);
        // 0x74f214..0x74f268: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74f268 (84 bytes, 21 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x40));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x48) - *(int64_t*)((char*)(call_0_1) + 0x40)));
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((*(int64_t*)((char*)(call_0_1) + 0x48) - x8) != 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))) > ((int32_t)x19)) ? ((int32_t)x19) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
            x0 = (int64_t)(*(int32_t*)((char*)(x8) + (((((int32_t)x19) > 0) ? ((int32_t)(v1_1)) : 0) << 2)));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x74f268..0x74f2bc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x74f758 (1452 bytes, 363 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0;
        auto call_0_1 = sub_74cf90(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x22 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = x8->vfunc_3();
        sub_123ec10(vcall_2_1, ((int32_t)x21), 0);
        sub_74fd04(((int32_t)x21), /* sret_x8= */ &local_70);
        if (x21 != x22) {
            local_50 = (int64_t)(&vtable_GeneralAwardSet);
            local_58 = 0;
            x25 = (int64_t)(&vtable_GeneralAwardSet);
            do {
                x8 = (int64_t)(*(int64_t*)(x21));
                if (x8 != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    GeneralAwardSet_vfunc_2_0x7f02c8(&local_50, *(int32_t*)((char*)(x8) + 0x28), (x8 + 48), *(int32_t*)((char*)(x8) + 0x60), &local_30);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    *(int64_t*)(arg1) = (*(int64_t*)(x21) + 8);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
            x8 = (int64_t)(*(int64_t*)(arg1));
            if (x8 == 0) goto loc_74f984;
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != 23) goto loc_74f984;
            sub_74fe4c(/* sret_x8= */ &local_30);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((*(int64_t*)(arg1) + 0x28));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) != 0) goto loc_74f8d4;
            x21 = (int64_t)((x9 + 1));
            goto loc_74f8d8;
        }
        x19 = 0;
        if (x21 != 0) {
            loc_74f894: // loop header
            operator_delete@plt(x21);
        }
        loc_74f8a0: // loop header
        return ((int32_t)x19);
        loc_74f8d4:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
        loc_74f8d8:
        auto vcall_18_1 = x20->vfunc_3(0xa25d2c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        int64_t prev_x8_18 = x8;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int32_t*)((char*)(prev_x8_18) + 0x58));
        x23 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x24 = (int64_t)(*(int64_t*)(vcall_18_1));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_18_1) + 0x8));
        if (x24 != x27) {
            x25 = (int64_t)("Joust");
            do {
                x24->vfunc_5(x25, x21, ((int32_t)x22), x23);
                x24 = (int64_t)((x24 + 48));
            } while (x27 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            x25 = (int64_t)(&vtable_GeneralAwardSet);
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        loc_74f984:
        sub_7efc88(&local_50, /* sret_x8= */ &local_30);
        sub_12c8518(&local_18, &local_30);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != 0) {
            x20 = (int64_t)((arg0 + 0x8));
            x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
            if (*(int64_t*)(x20) == x21) goto loc_74f9f4;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                }
                x23 = (int64_t)((x22 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                }
                x22 = (int64_t)(x23);
            } while (x21 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_74f9f8;
        }
        x20 = (int64_t)((arg0 + 8));
        loc_74fa08:
        *(int64_t*)(arg0) = local_18;
        *(int64_t*)(x20) = local_20;
        *(int64_t*)((char*)(arg0) + 0x10) = local_28;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_38_1 = operator_new@plt(232);
            sub_9ea554(call_38_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x20 = (int64_t)(call_38_1);
        }
        auto vcall_39_1 = x0->vfunc_3();
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_0 = 0;
        local_0 = 26;
        local_28 = 0;
        std::string sso_0 = "MatchFinalize";
        GeneralAwardSet_vfunc_6_0x7f0530(&local_30, vcall_39_1, 27, &local_18, sp);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x19 = (int64_t)((x25 + 16));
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
                x0 = (int64_t)(local_38);
                goto loc_74fb2c;
            }
            x0 = (int64_t)(x20);
            loc_74fb2c:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            if (x20 != x19) {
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
                x0 = (int64_t)(local_58);
                goto loc_74fb88;
            }
            x0 = (int64_t)(x19);
            loc_74fb88:
            operator_delete@plt(x0);
        }
        x19 = 1;
        if (x21 != 0) goto loc_74f894;
        goto loc_74f8a0;
        loc_74f9f4:
        x0 = (int64_t)(x21);
        loc_74f9f8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        goto loc_74fa08;
        // 0x74f758..0x74fd04: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 106 basic blocks (7 unwind)
    }

    // helper @ 0x74fd04 (328 bytes, 82 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74fd04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123ec08();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_3 = sub_74a9ec();
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        x22 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x24 != x25) {
                x22 = (int64_t)((((int32_t)x21) - ((int32_t)x22)));
                x26 = (int64_t)((x0 + 64));
                do {
                    x8 = (int64_t)(*(int32_t*)(x24));
                    if (((int32_t)(x8)) > ((int32_t)x22)) {
                        if (((int32_t)x8) <= ((int32_t)x21)) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x80))) != 0) {
                                auto call_6_1 = sub_1240504(x20);
                                x0 = (int64_t)(call_6_1);
                                if (((x0) & 1) != 0) {
                                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_74fddc;
                                    *(int64_t*)(x8) = x26;
                                    goto loc_74fdbc;
                                }
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                                *(int64_t*)(x8) = x24;
                                loc_74fdbc:
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                goto loc_74fde8;
                            }
                            auto call_12_1 = sub_757cc8(sret_x8, sp);
                            x0 = (int64_t)(call_12_1);
                        }
                    }
                    loc_74fde8:
                    x24 = (int64_t)((x24 + 136));
                } while (x25 != x24);
            }
        }
        return x0;
        loc_74fddc:
        auto call_13_1 = sub_757cc8(sret_x8, sp);
        x0 = (int64_t)(call_13_1);
        goto loc_74fde8;
        // 0x74fd04..0x74fe4c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x74fe4c (164 bytes, 41 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74fe4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x9) + 0x230));
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            return sub_111b9dc(*(int64_t*)(x0), /* sret_x8= */ sret_x8);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6f6e;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return x0;
        // 0x74fe4c..0x74fef0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x7502e0 (480 bytes, 120 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7502e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x9) + 0x220));
        auto call_2_3 = sub_603560(sp, (call_2_2 + 88));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v2_4 = *(uint8_t*)((*(int64_t*)((char*)(x9) + 0x220) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        x0 = (int64_t)(call_2_3);
        x8 = (int64_t)((*(int64_t*)((char*)(x9) + 0x220) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x220));
        if (((v2_4) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x8 = (int64_t)((x21 + (((int32_t)(x20)) * 24)));
            x20 = (int64_t)(*(int64_t*)((char*)((x21 + (((int32_t)(x20)) * 24))) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_750458;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_7503d0;
                goto loc_7503e0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_7503d0:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_7503e0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x21 == 0) goto loc_75042c;
        }
        x8 = (int64_t)(local_8);
        if (x8 != x21) {
            x19 = (int64_t)(x8);
            do {
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
            } while (x21 != x8);
            x0 = (int64_t)(local_0);
            goto loc_750424;
        }
        x0 = (int64_t)(x21);
        loc_750424:
        auto call_18_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_18_1);
        loc_75042c:
        return x0;
        loc_750458:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7502e0..0x7504c0: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x7512bc (104 bytes, 26 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0x751958 (284 bytes, 71 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x21 == 0) goto loc_751a1c;
            loc_751998: // loop header
            auto call_2_1 = sub_106b140();
            auto call_2_2 = sub_106aecc(call_2_1, x21);
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_751a20;
            sub_7502e0(((int32_t)x20), /* sret_x8= */ sp);
            auto call_3_2 = sub_106d3f4(sp);
            x20 = (int64_t)(call_3_2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto v5_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3) * 0xeeeeeeeeeeeeeeef);
            auto v5_2 = (*(int64_t*)((char*)(x20) + 0x28) + ((int64_t)(int32_t)(((int32_t)((((int32_t)x19) - (((int32_t)(((uint64_t)(((int32_t)(x19))) / (uint64_t)(v5_1)))) * ((int32_t)(v5_1))))))) * (int64_t)(int32_t)(120)));
            x0 = (int64_t)(v5_2);
            goto loc_751a20;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x21 != 0) goto loc_751998;
        loc_751a1c:
        x0 = 0;
        loc_751a20:
        return x0;
        // 0x751958..0x751a74: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x751a74 (304 bytes, 76 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x21 != 0) goto loc_751ad4;
            goto loc_751b4c;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x21 != 0) {
            loc_751ad4:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x21);
            if (call_4_2 != 0) {
                sub_7502e0(((int32_t)x20), /* sret_x8= */ sp);
                auto call_5_2 = sub_106d3f4(sp);
                x20 = (int64_t)(call_5_2);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_7_1 = sub_715bf0();
                auto v7_2 = ((((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x38))) > ((int32_t)x19)) ? ((int32_t)x19) : ((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x38))));
                auto v7_3 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3) * 0xeeeeeeeeeeeeeeef);
                x0 = (int64_t)((((int32_t)(((uint64_t)(((((int32_t)x19) > 1) ? ((int32_t)(v7_2)) : (0 + 1))) / (uint64_t)(v7_3)))) + 1));
                goto loc_751b50;
            }
        }
        loc_751b4c:
        x0 = 1;
        loc_751b50:
        return x0;
        // 0x751a74..0x751ba4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x751ba4 (232 bytes, 58 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x20 != 0) goto loc_751bec;
            goto loc_751c60;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x20 != 0) {
            loc_751bec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x20);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                auto call_7_1 = sub_106b140();
                auto call_7_2 = sub_106aecc(call_7_1, *(int64_t*)((char*)(x8) + 0x220));
                auto call_7_3 = sub_106c3dc((call_7_2 + 40));
                x8 = (int64_t)(*(int64_t*)((char*)(call_7_3) + 0x30));
                x9 = (int64_t)((*(int64_t*)((char*)(call_7_3) + 0x38) - *(int64_t*)((char*)(call_7_3) + 0x30)));
                if ((*(int64_t*)((char*)(call_7_3) + 0x38) - x8) != 0) {
                    auto v8_1 = ((((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))) > ((int32_t)x19)) ? ((int32_t)x19) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
                    x0 = (int64_t)(*(int32_t*)((char*)(x8) + (((((int32_t)x19) > 0) ? ((int32_t)(v8_1)) : 0) << 2)));
                    goto loc_751c64;
                }
            }
        }
        loc_751c60:
        x0 = -1;
        loc_751c64:
        return x0;
        // 0x751ba4..0x751c8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x752748 (124 bytes, 31 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x78) = 0;
        } else {
            operator_new@plt(584);
            auto call_2_2 = sub_8db6ac();
            *(uint8_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x78) = 0;
            x0 = (int64_t)(call_2_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            if (x8 == 0) {
                operator_new@plt(584);
                auto call_3_2 = sub_8db6ac();
                x0 = (int64_t)(call_3_2);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
        }
        *(int32_t*)((char*)(x8) + 0x1e8) = 0;
        return x0;
        // 0x752748..0x7527c4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7527c4 (76 bytes, 19 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7527c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        return sub_8db5d0();
        // 0x7527c4..0x752810: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x752810 (64 bytes, 16 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_752850();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            return sub_603560(sret_x8, (x0 + 256));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x752810..0x752850: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x752850 (264 bytes, 66 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_757e0c(x19);
            x19 = (int64_t)(call_5_2);
            goto loc_752904;
        }
        x19 = 0;
        loc_752904:
        return x19;
        // 0x752850..0x752958: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x752998 (388 bytes, 97 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_752abc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_752ab4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_752a68;
                            goto loc_752a78;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_752a68:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_752a78:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_752ab4:
        throw_length_error_0x5ac64c(x20);
        loc_752abc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x752998..0x752b1c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x752b1c (72 bytes, 18 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            return x0->vfunc_23();
        }
        return x0;
        // 0x752b1c..0x752b64: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7533e8 (680 bytes, 170 instructions, role=helper_d5, classCallers=9)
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

    // helper @ 0x754428 (1768 bytes, 442 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x754b10 (272 bytes, 68 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x754cac (1680 bytes, 420 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_754cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_130 = 0, local_148 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_e0 = 0;
        sub_74b90c(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x21 = (int64_t)(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x938));
        }
        nzcv = arm64_sub_nzcv64((uint64_t)(x8), (uint64_t)0U); // 0x754d14
        x27 = (int64_t)((((nzcv & 4u) != 0u) ? 0 : (x8 - 8)));
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        auto call_4_1 = sub_8db5d0();
        Sexy_RtObject_InitVtable_0x1639f68(&local_40);
        local_40 = (int64_t)(&vtable_JoustAPIPostCompleteMatch);
        local_48 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        local_70 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_153c19c(((char*)(&local_40) + 112));
        x19 = (int64_t)(((char*)(&local_40) + 112));
        x23 = (int64_t)(call_4_1);
        x24 = (int64_t)(&vtable_JoustAPIPostCompleteMatch);
        if (x23 != 0) {
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = LevelScoringSubsystem_getRtClass_0x6dec30();
            auto call_5_3 = sub_aab864(call_5_1, call_5_2);
            auto call_5_4 = sub_ce4d8c();
            auto call_5_5 = LevelReplaySubsystem_getRtClass_0x1303eb0();
            auto call_5_6 = sub_aab864(call_5_4, call_5_5);
            auto call_5_7 = sub_ce4d8c();
            auto call_5_8 = JoustGameModule_getRtClass_0xa62efc();
            auto call_5_9 = sub_a84a1c(*(int64_t*)((char*)(call_5_7) + 0x3e0), call_5_8);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(call_5_9) + 0x26)))), (uint32_t)0U); // 0x754ddc
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(call_5_3) + 0x18)), (uint64_t)(*(int64_t*)((char*)(call_5_6) + 0x28))); // 0x754de4
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(((nzcv & 2u) != 0u))) & ((int32_t)(((nzcv & 4u) != 0u)))))); // 0x754dec
            local_28 = 0;
            local_38 = 0;
            local_28 = (int64_t)(((int32_t)(((((nzcv & 4u) == 0u) ? 4 : (4 + 1)) << 1))));
            memcpy@plt((&local_28 | 1), (((nzcv & 4u) == 0u) ? "KEEP" : "RESET"), (((nzcv & 4u) == 0u) ? 4 : (4 + 1)));
            *(uint8_t*)((char*)((&local_28 | 1)) + (((nzcv & 4u) == 0u) ? 4 : (4 + 1))) = 0;
            auto call_5_11 = sub_ce4d8c();
            auto call_5_12 = JoustGameModule_getRtClass_0xa62efc();
            auto call_5_13 = sub_a84a1c(*(int64_t*)((char*)(call_5_11) + 0x3e0), call_5_12);
            auto call_5_14 = sub_74af24();
            auto call_5_15 = sub_ce4d8c();
            auto call_5_16 = LevelReplaySubsystem_getRtClass_0x1303eb0();
            auto call_5_17 = sub_aab864(call_5_15, call_5_16);
            x0 = (int64_t)(call_5_17);
            x25 = (int64_t)(*(uint8_t*)((char*)(call_5_13) + 0x26));
            d8 = (double)(call_5_14);
            if (x0 != 0) {
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            } else {
                local_8 = 0;
            }
            auto call_8_1 = sub_ce4d8c();
            auto call_8_2 = LevelScoringSubsystem_getRtClass_0x6dec30();
            auto call_8_3 = sub_aab864(call_8_1, call_8_2);
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x754ea0
            nzcv = ((s8 == 0.0f)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)(0U)) : 0x0u; // 0x754ea4
            s8 = (float)((((nzcv & 4u) != 0u) ? 0.0123f : s8)); // 0x754ea8
            sub_1459a10((x23 + 16), &local_28, &local_28, &local_28, 0.0123f);
            sub_1459b88((x23 + 16), s8);
            auto call_8_6 = sub_74c8ac();
            auto call_8_7 = sub_75c2b8();
            local_10 = 0;
            local_20 = 0;
            auto call_8_8 = operator_new@plt(32);
            local_20 = (int64_t)(call_8_8);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_8_8) + 0x10) = *(int64_t*)((char*)("JoustLevelSeedValidation") + 0x10);
            *(__int128*)(call_8_8) = *(__int128*)("JoustLevelSeedValidation");
            *(uint8_t*)((char*)(call_8_8) + 0x18) = 0;
            auto call_8_9 = sub_75c7c0(call_8_7, &local_10);
            x20 = (int64_t)(arg1);
            x21 = (int64_t)(x27);
            x24 = (int64_t)((x23 + 16));
            x25 = (int64_t)(((char*)(&local_40) + 64));
            int64_t prev_x26_8 = x26;
            x26 = (int64_t)(((int32_t)(call_8_9)));
            x27 = (int64_t)(prev_x26_8);
            x28 = (int64_t)(*(int64_t*)((char*)(call_8_3) + 0x18));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if ((((int32_t)x26) & 1) != 0) {
                sub_74e634(/* sret_x8= */ &local_10);
                if (((local_80) & 1) != 0) goto loc_754fa0;
                local_80 = 0;
                goto loc_754fac;
            }
            nzcv = arm64_sub_nzcv64((uint64_t)(x25), (uint64_t)((x23 + 40))); // 0x754f6c
            x8 = (int64_t)((x23 + 40));
            x26 = (int64_t)(x27);
            x27 = (int64_t)(x21);
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x28))) & 1))); // 0x754f84
                auto v14_1 = (((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x28)) >> 1) : *(int64_t*)((char*)(x23) + 0x30));
                sub_5afa28(x25, (((nzcv & 4u) == 0u) ? *(int64_t*)((char*)(x23) + 0x38) : (x8 + 1)), v14_1);
            }
            loc_754fd0:
            nzcv = arm64_sub_nzcv64((uint64_t)(((char*)(&local_40) + 8)), (uint64_t)(x24)); // 0x754fd8
            x0 = (int64_t)(((char*)(&local_40) + 8));
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x10))) & 1))); // 0x754fe8
                auto v18_1 = (((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x10)) >> 1) : *(int64_t*)((char*)(x23) + 0x18));
                sub_5afa28(x0, (((nzcv & 4u) == 0u) ? *(int64_t*)((char*)(x23) + 0x20) : (x24 + 1)), v18_1);
            }
            sub_153c224(x19, (x23 + 104));
            nzcv = arm64_sub_nzcv64((uint64_t)(((char*)(&local_40) + 32)), (uint64_t)((x23 + 64))); // 0x755014
            x0 = (int64_t)(((char*)(&local_40) + 32));
            x8 = (int64_t)((x23 + 64));
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) & 1))); // 0x755024
                auto v20_1 = (((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x40)) >> 1) : *(int64_t*)((char*)(x23) + 0x48));
                sub_5afa28(x0, (((nzcv & 4u) == 0u) ? *(int64_t*)((char*)(x23) + 0x50) : (x8 + 1)), v20_1);
            }
            *(float*)(&local_78) = s8;
            x21 = (int64_t)(x20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            x24 = (int64_t)(&vtable_JoustAPIPostCompleteMatch);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            nzcv = arm64_sub_nzcv64((uint64_t)(arg0), (uint64_t)(x0)); // 0x755068
            if ((nzcv & 4u) != 0u) goto loc_75509c;
            auto vcall_26_1 = x0->vfunc_2();
            local_130 = (int64_t)(vcall_26_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if (x0 != 0) goto loc_7550bc;
            goto loc_7550d8;
        }
        local_130 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
        if (x0 == 0) {
        } else {
            loc_7550bc:
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x0)); // 0x7550bc
            if ((nzcv & 4u) != 0u) goto loc_7550e0;
            auto vcall_32_1 = x0->vfunc_2();
            local_100 = (int64_t)(vcall_32_1);
            goto loc_7550f8;
        }
        loc_7550d8:
        local_100 = 0;
        loc_7550f8:
        sub_8fe330(x27, &local_40, &local_110, &local_e0);
        nzcv = arm64_sub_nzcv64((uint64_t)(&local_e0), (uint64_t)(local_100)); // 0x755114
        x0 = (int64_t)(local_100);
        if ((nzcv & 4u) == 0u) {
            if (x0 == 0) goto loc_755138;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_755134;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_755134:
        ((auto(*)(...))(x8))(x0);
        loc_755138:
        nzcv = arm64_sub_nzcv64((uint64_t)(&local_110), (uint64_t)(local_130)); // 0x755140
        x0 = (int64_t)(local_130);
        if ((nzcv & 4u) == 0u) {
            if (x0 == 0) goto loc_755164;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_755160;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_755160:
        ((auto(*)(...))(x8))(x0);
        loc_755164:
        local_40 = (int64_t)((x24 + 16));
        Sexy_Buffer_vfunc_0_0x153c1bc(x19);
        if (((local_80) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_7551e0;
            loc_755184: // loop header
            if (((local_48) & 1) != 0) {
                loc_75518c: // loop header
                operator_delete@plt(local_58);
            }
            loc_755194: // loop header
            auto call_49_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_40);
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(x26) + 0x28)), (uint64_t)(local_148)); // 0x7551a4
            x0 = (int64_t)(call_49_1);
            return x0;
        }
        operator_delete@plt(local_90);
        if (((local_60) & 1) == 0) goto loc_755184;
        loc_7551e0:
        operator_delete@plt(local_70);
        if (((local_48) & 1) != 0) goto loc_75518c;
        goto loc_755194;
        loc_754fa0:
        *(uint8_t*)(local_90) = 0;
        local_88 = 0;
        loc_754fac:
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = local_20;
        *(__int128*)(x25) = *(__int128*)(&local_10);
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x21);
        goto loc_754fd0;
        loc_75509c:
        local_130 = (int64_t)(&local_110);
        x0->vfunc_3(&local_110);
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
        if (x0 == 0) goto loc_7550d8;
        goto loc_7550bc;
        loc_7550e0:
        local_100 = (int64_t)(&local_e0);
        x0->vfunc_3(&local_e0);
        goto loc_7550f8;
        // 0x754cac..0x75533c: 420 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 88 basic blocks (10 unwind)
    }

    // helper @ 0x755c60 (340 bytes, 85 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_755c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_JoustIncompleteMatchData;
        *(uint8_t*)((char*)(arg0) + 0x54) = 0;
        memset@plt((arg0 + 8), 0, 72);
        memset@plt((arg0 + 88), 0, 72);
        sub_5afa28((arg0 + 88), "RESET", 5);
        sub_5afa28((arg0 + 112), "RESET", 5);
        auto call_0_6 = sub_5afa28((arg0 + 136), "REDUCE", 6);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        return call_0_6;
        // 0x755c60..0x755db4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x756018 (88 bytes, 22 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_65d620(call_0_1, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        return sub_81c4fc(call_0_1);
        // 0x756018..0x756070: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x75728c (388 bytes, 97 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75728c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_7573b0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7573a8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_75735c;
                            goto loc_75736c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_75735c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_75736c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_7573a8:
        throw_length_error_0x5ac64c(x20);
        loc_7573b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x75728c..0x757410: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x757cc8 (324 bytes, 81 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_757cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_757de8;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_757d74;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_757d74:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_757d80: // loop header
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
        loc_757de8:
        x23 = 0;
        goto loc_757d80;
        // 0x757cc8..0x757e0c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x757e0c (504 bytes, 126 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_757e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_757e44: // loop header
            x20 = 0;
            loc_757e48: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = SeedBankProperties_getRtClass_0x1130530();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_757f8c;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_757f8c;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_757f90;
                }
            }
            x21 = 1;
            loc_757f60: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_757e48;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_757e44;
        loc_757f8c:
        x20 = 0;
        loc_757f90:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_757f60;
        }
        x21 = 0;
        goto loc_757f60;
        // 0x757e0c..0x758004: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x76b7e0 (412 bytes, 103 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76b7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d10 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        auto call_0_2 = sub_14a4210(0.0f, 1.0f);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        s9 = (float)(1.0f);
        d10 = (double)(call_0_2);
        if (((int32_t)(x19)) >= 1) {
            x22 = (int64_t)((arg0 + 584));
            x25 = 0;
            x27 = (int64_t)(&vtable_TimeMgr);
            s11 = (float)(((float)((int32_t)x19)));
            s12 = (float)(0.618034f);
            s13 = (float)(-1.0f);
            do {
                local_0 = 0;
                float fv2_1 = (*(float*)((char*)(x21) + 0x244) + (s10 * (*(float*)((char*)(x21) + 0x248) - *(float*)((char*)(x21) + 0x244))));
                *(float*)(&local_4) = fv2_1;
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                s14 = (float)(((((float)((int32_t)x25)) / s11) * farg0));
                if (x23 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x27;
                    x0 = (int64_t)(call_3_2);
                    x23 = (int64_t)(call_3_1);
                }
                *(float*)(&local_0) = (s14 + *(float*)((char*)(x23) + 0x18));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x258)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0x250) = (*(int64_t*)((char*)(arg0) + 0x250) + 8);
                    s10 = (float)((s10 + s12));
                } else {
                    auto call_6_1 = sub_76c0a4(x22, sp);
                    x0 = (int64_t)(call_6_1);
                    s10 = (float)((s10 + s12));
                }
                loc_76b914:
                nzcv = arm64_fcmp_nzcv(s10, s9); // 0x76b914
                if (s10 > s9) goto loc_76b910;
                loc_76b924:
                nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x76b924
                if (s10 < 0.0f) goto loc_76b920;
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) != ((int32_t)x19));
        }
        return x0;
        loc_76b910: // loop header
        s10 = (float)((s10 + s13));
        goto loc_76b914;
        loc_76b920: // loop header
        s10 = (float)((s10 + s9));
        goto loc_76b924;
        // 0x76b7e0..0x76b97c: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x76c0a4 (324 bytes, 81 instructions, role=helper_d7, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76c0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_76c1c4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_76c150;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_76c150:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_76c15c: // loop header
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
        loc_76c1c4:
        x23 = 0;
        goto loc_76c15c;
        // 0x76c0a4..0x76c1e8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fd240 (68 bytes, 17 instructions, role=helper_d3, classCallers=8)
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

    // helper @ 0x8fd704 (672 bytes, 168 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0x8fe330 (1140 bytes, 285 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x8fe7a4 (980 bytes, 245 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x901cec (360 bytes, 90 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0x91cac4 (692 bytes, 173 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91cac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x228))) == 0) {
            x21 = (int64_t)((arg0 + 8));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x28) {
                local_0 = (int64_t)((arg0 + 528));
                x22 = (int64_t)(((char*)(&local_18) + 8));
                do {
                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if (x24 != 0) {
                        auto call_6_1 = HotUIHorizontalList_getRtClass_0x73dd84();
                        auto vcall_6_2 = x24->vfunc_4(call_6_1);
                        x0 = (int64_t)(vcall_6_2);
                        if (((x0) & 1) != 0) {
                            *(int64_t*)((char*)(x22) + 0x8) = 0;
                            *(int64_t*)((char*)(x22) + 0x10) = 0;
                            *(int64_t*)(x22) = 0;
                            x23 = (int64_t)((x24 + 8));
                            x26 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                            if (x26 == x23) {
                            } else {
                                loc_91cb8c: // loop header
                                x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                                if (x24 == 0) goto loc_91cb80;
                                HotUISeedPacket* cast_vcall_13_1 = rt_dynamic_cast<HotUISeedPacket>((void*)(x24));
                                if ((((int32_t)((cast_vcall_13_1 != nullptr))) & 1) == 0) goto loc_91cb80;
                                x8 = (int64_t)(local_28);
                                if (x8 != local_30) {
                                    *(int64_t*)(x8) = x24;
                                    local_28 = (int64_t)((local_28 + 8));
                                    x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                                    if (x26 != x23) goto loc_91cb8c;
                                    goto loc_91cc38;
                                }
                                sub_91d24c(x22, &local_10);
                                goto loc_91cb80;
                            }
                            loc_91cc38:
                            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                            if (x23 == *(int64_t*)((char*)(arg0) + 0x220)) goto loc_91cb20;
                            *(int64_t*)((char*)(x23) + 0x10) = 0;
                            *(int64_t*)((char*)(x23) + 0x18) = 0;
                            *(int64_t*)(x23) = local_18;
                            *(int64_t*)((x23 + 0x8)) = 0;
                            x0 = (int64_t)((local_18 - x24));
                            x25 = (int64_t)((x23 + 0x8));
                            if (x0 != 0) {
                                x20 = (int64_t)(((int64_t)(x0) >> 3));
                                if (((uint64_t)(x20) >> 61) != 0) goto loc_91cd18;
                                auto call_21_1 = operator_new@plt(x0);
                                *(int64_t*)((char*)(x23) + 0x8) = call_21_1;
                                *(int64_t*)((char*)(x23) + 0x10) = call_21_1;
                                *(int64_t*)((char*)(x23) + 0x18) = (call_21_1 + (x20 << 3));
                                x0 = (int64_t)(call_21_1);
                                x25 = (int64_t)(((call_21_1 + (x20 << 3)) - x24));
                                x26 = (int64_t)(call_21_1);
                                if (((x0 + (x20 << 3)) - x24) >= 1) {
                                    auto call_22_1 = memcpy@plt(x26, x24, x25);
                                    *(int64_t*)((char*)(x23) + 0x10) = (x26 + x25);
                                    x0 = (int64_t)(call_22_1);
                                }
                            }
                            *(int64_t*)((char*)(arg0) + 0x218) = (*(int64_t*)((char*)(arg0) + 0x218) + 32);
                            if (x24 != 0) {
                                loc_91ccc4:
                                auto call_24_1 = operator_delete@plt(x24);
                                x0 = (int64_t)(call_24_1);
                            }
                        }
                    }
                    loc_91ccd0:
                    x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                } while (x21 != x28);
            }
            *(uint8_t*)((char*)(arg0) + 0x228) = 1;
        }
        return x0;
        loc_91cb20: // loop header
        auto call_3_1 = sub_91d390(local_0, &local_18);
        x0 = (int64_t)(call_3_1);
        if (x24 == 0) {
            goto loc_91ccd0;
        }
        goto loc_91ccc4;
        loc_91cb80: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
        if (x26 == x23) goto loc_91cc38;
        goto loc_91cb8c;
        loc_91cd18:
        throw_length_error_0x5ac8b8(x25);
        // 0x91cac4..0x91cd78: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x91cd78 (532 bytes, 133 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91cd78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_8 = 0;
        auto call_0_1 = sub_91cac4(arg0);
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x218)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x210))); // 0x91cdb0
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if ((nzcv & 4u) != 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)(x22)); // 0x91cdbc
            x28 = (int64_t)(x22);
            if ((nzcv & 4u) == 0u) goto loc_91cf5c;
            goto loc_91cf6c;
        }
        x8 = 0;
        x9 = 0;
        x12 = 0;
        x23 = 0;
        x25 = 0x100000000;
        do {
            x10 = (int64_t)(((int64_t)((x22 - x28)) >> 5));
            int64_t prev_x23_4 = x23;
            x23 = (int64_t)(((int32_t)(x23)));
            x26 = (int64_t)((prev_x23_4 << 32));
            loc_91cdf0: // loop header
            auto v5_1 = ((int64_t)((*(int64_t*)((char*)(((x28 + (x9 << 5)) + 0x8)) + 0x8) - *(int64_t*)(((x28 + (x9 << 5)) + 0x8)))) >> 3);
            nzcv = arm64_sub_nzcv64((uint64_t)(v5_1), (uint64_t)(((int32_t)(x8)))); // 0x91ce08
            int64_t prev_x9_5 = x9;
            x9 = (int64_t)(*(int64_t*)(((x28 + (x9 << 5)) + 0x8)));
            x24 = (int64_t)(((x28 + (prev_x9_5 << 5)) + 0x8));
            x27 = (int64_t)(((int32_t)(x8)));
            if ((nzcv & 6u) != 2u) {
                nzcv = arm64_sub_nzcv64((uint64_t)(x10), (uint64_t)((x23 + 1))); // 0x91ce18
                x8 = 0;
                x9 = (int64_t)((x23 + 1));
                x23 = (int64_t)((x23 + 1));
                x26 = (int64_t)((x26 + x25));
                if ((nzcv & 6u) == 2u) goto loc_91cdf0;
                goto loc_91cf54;
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)(((int32_t)x19))); // 0x91ce2c
            nzcv = (((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x19)), (uint32_t)(1U)) : 0x8u; // 0x91ce30
            local_1c = (int64_t)(((int32_t)x19));
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)((*(int64_t*)((char*)(local_10) + 0x8) - *(int64_t*)(local_10))) >> 6)), (uint64_t)(((int32_t)(x12)))); // 0x91ce50
                x19 = (int64_t)(((int32_t)(x12)));
                x20 = (int64_t)(*(int64_t*)(local_10));
                if ((nzcv & 6u) == 2u) {
                    local_8 = (int64_t)(x12);
                    nzcv = arm64_sub_nzcv64((uint64_t)((*(int64_t*)((char*)(x9) + (x27 << 3)) + 528)), (uint64_t)((x20 + (x19 << 6)))); // 0x91ce68
                    x0 = (int64_t)((*(int64_t*)((char*)(x9) + (x27 << 3)) + 528));
                    x22 = (int64_t)(*(int64_t*)((char*)(x9) + (x27 << 3)));
                    x28 = (int64_t)((x20 + (x19 << 6)));
                    if ((nzcv & 4u) != 0u) goto loc_91cec0;
                    local_0 = (int64_t)((x28 + 0x8));
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)(x28))) & 1))); // 0x91ce8c
                    sub_5afa28(x0, (((nzcv & 4u) != 0u) ? (x28 + 0x1) : *(int64_t*)((char*)((x28 + 0x8)) + 0x8)), (((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((x28 + 0x8))));
                    goto loc_91cec8;
                }
            }
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(x9) + (x27 << 3))))->vfunc_44(0);
            x0 = (int64_t)(vcall_12_1);
            loc_91cf30:
            nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x218) - *(int64_t*)((char*)(arg0) + 0x210))) >> 5)), (uint64_t)(((int64_t)(x26) >> 32))); // 0x91cf48
            x8 = (int64_t)((((int32_t)x27) + 1));
            x9 = (int64_t)(((int64_t)(x26) >> 32));
            x19 = (int64_t)(local_1c);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        } while ((nzcv & 6u) == 2u);
        loc_91cf54:
        nzcv = arm64_sub_nzcv64((uint64_t)(x28), (uint64_t)(x22)); // 0x91cf54
        if ((nzcv & 4u) == 0u) {
            loc_91cf5c: // loop header
            auto call_17_1 = sub_8bc140(*(int64_t*)(x28));
            nzcv = arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)((x28 + 0x20))); // 0x91cf64
            x0 = (int64_t)(call_17_1);
            x28 = (int64_t)((x28 + 0x20));
            if ((nzcv & 4u) == 0u) goto loc_91cf5c;
        }
        loc_91cf6c:
        return x0;
        loc_91cec0:
        local_0 = (int64_t)((x28 + 8));
        loc_91cec8:
        *(int64_t*)((char*)(x22) + 0x248) = *(int64_t*)((char*)((x20 + (x19 << 6))) + 0x38);
        *(__int128*)((x22 + 568)) = *(__int128*)((char*)((x20 + (x19 << 6))) + 0x28);
        *(__int128*)((x22 + 552)) = *(__int128*)((char*)((x20 + (x19 << 6))) + 0x18);
        sub_91beec(x22);
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)(x28))) & 1))); // 0x91cf10
        nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)(local_0))), (uint64_t)0U); // 0x91cf1c
        auto vcall_14_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + (x27 << 3))))->vfunc_44(((nzcv & 4u) == 0u));
        x0 = (int64_t)(vcall_14_2);
        x12 = (int64_t)((((int32_t)(local_8)) + 1));
        goto loc_91cf30;
        // 0x91cd78..0x91cf8c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x91d24c (324 bytes, 81 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91d24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_91d36c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_91d2f8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_91d2f8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_91d304: // loop header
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
        loc_91d36c:
        x23 = 0;
        goto loc_91d304;
        // 0x91d24c..0x91d390: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x91d390 (648 bytes, 162 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91d390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        x22 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x9 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x9 == 0) goto loc_91d5b8;
                if (((uint64_t)(x9) >> 59) == 0) goto loc_91d444;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = 0x7ffffffffffffff;
            loc_91d444:
            local_8 = (int64_t)(x9);
            auto call_6_1 = operator_new@plt((x9 << 5));
            x0 = (int64_t)(call_6_1);
            loc_91d450: // loop header
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x18) = 0;
            *(int64_t*)((x0 + (x21 << 5))) = *(int64_t*)(arg1);
            *(int64_t*)(((x0 + (x21 << 5)) + 0x8)) = 0;
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            x23 = (int64_t)((x0 + (x21 << 5)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x27 = (int64_t)(((x0 + (x21 << 5)) + 0x8));
            if (x22 != 0) {
                local_0 = (int64_t)(x0);
                int64_t prev_x21_8 = x21;
                x21 = (int64_t)(((int64_t)(x22) >> 3));
                x28 = (int64_t)(prev_x21_8);
                if (((uint64_t)(x28) >> 61) != 0) goto loc_91d5cc;
                auto call_9_1 = operator_new@plt(x22);
                *(int64_t*)(((local_0 + (x28 << 5)) + 0x10)) = call_9_1;
                *(int64_t*)(x27) = call_9_1;
                *(int64_t*)((char*)(((local_0 + (x28 << 5)) + 0x10)) + 0x8) = (call_9_1 + (x21 << 3));
                x0 = (int64_t)(local_0);
                x21 = (int64_t)(x28);
                x25 = (int64_t)(call_9_1);
                x28 = (int64_t)(((local_0 + (x28 << 5)) + 0x10));
                if (x22 >= 1) {
                    memcpy@plt(x25, x24, x22);
                    *(int64_t*)(x28) = (x25 + x22);
                    x0 = (int64_t)(local_0);
                }
            }
            x8 = (int64_t)((x0 + (local_8 << 5)));
            x9 = (int64_t)((x23 + 32));
            x10 = (int64_t)((x26 - x19));
            if (x10 != 0) {
                x10 = (int64_t)(((x21 - 1) - ((uint64_t)((x10 - 32)) >> 5)));
                x11 = (int64_t)((x0 + ((x21 - 1) << 5)));
                do {
                    *(int64_t*)((char*)(x11) + 0x10) = 0;
                    *(int64_t*)((char*)(x11) + 0x18) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((x26 - 0x20));
                    *(int64_t*)((char*)(x11) + 0x8) = 0;
                    *(__int128*)((char*)(x11) + 0x8) = *(__int128*)((char*)((x26 - 0x20)) + 0x8);
                    *(int64_t*)((char*)(x11) + 0x18) = *(int64_t*)((char*)((x26 - 0x20)) + 0x18);
                    *(int64_t*)((char*)((x26 - 0x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((x26 - 0x20)) + 0x10) = 0;
                    *(int64_t*)((char*)((x26 - 0x20)) + 0x18) = 0;
                    x11 = (int64_t)((x11 - 32));
                    x26 = (int64_t)((x26 - 0x20));
                } while (x19 != x26);
                *(int64_t*)(arg0) = (x0 + (x10 << 5));
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x18));
                        x20 = (int64_t)((x11 - 32));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x10) = x0;
                            auto call_16_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_16_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_91d598:
                    return x0;
                }
                loc_91d568: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_91d568;
            goto loc_91d598;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_91d5b8:
        local_8 = 0;
        x0 = 0;
        goto loc_91d450;
        loc_91d5cc:
        throw_length_error_0x5ac8b8(x27);
        // 0x91d390..0x91d618: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x965350 (608 bytes, 152 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_965350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x120) = farg0;
        *(float*)((char*)(arg0) + 0x124) = farg1;
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime)));
        *(float*)((char*)(arg0) + 0x11c) = ((float)((int64_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x128) = 1;
        *(float*)((char*)(arg0) + 0x130) = ((float)((int64_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(((int32_t)(farg1)))) - ((int32_t)x21))));
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(((int32_t)(farg1))));
        *(int32_t*)((char*)(arg0) + 0x13c) = 1;
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 320), arg2);
        if ((arg0 + 320) != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            sub_5afa28((arg0 + 328), v3_1, v3_2);
        }
        *(__int128*)((arg0 + 372)) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((arg0 + 360)) = *(__int128*)((char*)(arg2) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x188) = *(int64_t*)((char*)(arg2) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x190) = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x50)));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_6_2 = sub_123ec08();
        auto call_6_3 = sub_74cf90();
        auto call_6_4 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_4);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_6_4) + 0xf) = *(__int128*)((char*)("SeasonsProgressBarProgressLabel") + 0xf);
        *(__int128*)(call_6_4) = *(__int128*)("SeasonsProgressBarProgressLabel");
        *(uint8_t*)((char*)(call_6_4) + 0x1f) = 0;
        std_to_wstring@plt(((int32_t)((((int32_t)(((int32_t)(call_6_2)))) - ((int32_t)(call_6_3))))), /* sret_x8= */ &local_8);
        auto call_6_6 = sub_81c924(arg0, &local_20, &local_8);
        x0 = (int64_t)(call_6_6);
        if (((local_8) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x115) = 1;
        return x0;
        // 0x965350..0x9655b0: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x990ef8 (136 bytes, 34 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_990f68;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_990f6c;
        }
        return x0;
        loc_990f68:
        x0 = (int64_t)(x20);
        loc_990f6c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x990ef8..0x990f80: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa25cd0 (4 bytes, 1 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd0..0xa25cd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5cb2c (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5cb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustResultsScreen + 840)), 1, (&vtable_AdaptorJoustResultsScreen + 928));
        *(uint16_t*)((char*)(arg0) + 0x110) = 0;
        *(uint8_t*)((char*)(arg0) + 0x112) = 0;
        *(int32_t*)((char*)(arg0) + 0x114) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustResultsScreen;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        auto call_0_3 = sub_14d90e4((arg0 + 280), 0);
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0x180) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x190) = 0;
        *(__int128*)((char*)(arg0) + 0x1b0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1c0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1a0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(__int128*)((arg0 + 536)) = 0.0;
        *(__int128*)((arg0 + 520)) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x228) = 0;
        *(__int128*)((arg0 + 504)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int32_t*)((char*)(arg0) + 0x230) = 0x7f7fffff;
        *(int32_t*)((char*)(arg0) + 0x248) = 0x7f7fffff;
        *(int32_t*)((char*)(arg0) + 0x24c) = 0;
        return call_0_3;
        // 0xa5cb2c..0xa5cc18: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa5cca0 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5cca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x40));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                goto loc_a5ccf4;
            }
            x0 = (int64_t)(x20);
            loc_a5ccf4:
            *(int64_t*)((char*)(arg0) + 0xd0) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x40));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                goto loc_a5cd4c;
            }
            x0 = (int64_t)(x20);
            loc_a5cd4c:
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        }
        return RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        // 0xa5cca0..0xa5cd88: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xa5cf04 (184 bytes, 46 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5cf04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Stop_Joust_Results_meter", 0);
        // 0xa5cf04..0xa5cfbc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa5d1c4 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5d1c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0xa5d1c4..0xa5d1f4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5d24c (40 bytes, 10 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5d24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a5d274((arg0 + 272));
        return sub_a5d3ac(arg0);
        // 0xa5d24c..0xa5d274: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5d274 (312 bytes, 78 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5d274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        x21 = (int64_t)((arg1 + 0x10));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : (arg1 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 16), v1_1, v1_2);
        }
        *(__int128*)((char*)(arg0) + 0x3c) = *(__int128*)((char*)(arg1) + 0x3c);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(uint8_t*)((char*)(arg0) + 0x58) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58)));
        if (arg0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((arg1 + 96) + 4) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5ba964((arg0 + 96), v3_1, v3_2);
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x80)));
            *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
            sub_a5f570((arg0 + 136), *(int64_t*)((char*)(arg1) + 0x88), *(int64_t*)((char*)(arg1) + 0x90));
            auto v3_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? (arg1 + 164) : *(int64_t*)((char*)(arg1) + 0xb0));
            auto v3_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xa0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa8));
            sub_5ba964((arg0 + 160), v3_5, v3_6);
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc0)));
            *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
            sub_a5f570((arg0 + 200), *(int64_t*)((char*)(arg1) + 0xc8), *(int64_t*)((char*)(arg1) + 0xd0));
        } else {
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x80)));
            *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
            *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc0)));
        }
        return arg0;
        // 0xa5d274..0xa5d3ac: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa5d3ac (4060 bytes, 1015 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5d3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_128 = 0, local_158 = 0, local_188 = 0, local_1b8 = 0, local_1e8 = 0, local_20 = 0, local_218 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_89 = 0, local_8d = 0, local_90 = 0, local_98 = 0, local_c8 = 0, local_f8 = 0, local_m38 = 0, local_m68 = 0, local_m98 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            sub_125c314(x21);
            auto call_1_2 = sub_6b0520();
            std::string sso_80 = "PlayerScore";
            sub_14d296c(*(int64_t*)((char*)(arg0) + 0x188), /* sret_x8= */ &local_68);
            sub_81c924(arg0, &sso_80, &local_68);
            x20 = (int64_t)(call_1_2);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            sso_80 = "OpponentScore";
            sub_14d296c(*(int64_t*)((char*)(arg0) + 0x1c8), /* sret_x8= */ &local_68);
            sub_81c924(arg0, &sso_80, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            sso_80 = "PlayerName";
            sub_14a2e4c((arg0 + 368), /* sret_x8= */ &local_68);
            sub_81c924(arg0, &sso_80, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            sso_80 = "OpponentName";
            sub_14a2e4c((arg0 + 432), /* sret_x8= */ &local_68);
            sub_81c924(arg0, &sso_80, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_68 = 0;
            local_80 = 24;
            local_89 = 0x736e776f;
            local_8d = 0;
            local_78 = 0;
            sub_81c924(arg0, &local_80, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x28 = (int64_t)(&local_80);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x111))) != 0) {
                sub_74f0f4(/* sret_x8= */ &local_68);
                sso_80 = "PlayerAvatar";
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_68);
                sub_81ca6c(arg0, &sso_80, &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                sso_80 = "OpponentAvatar";
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_68);
                sub_81ca6c(arg0, &sso_80, &local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 24;
                local_89 = 0x736e776f;
                local_8d = 0;
                sub_81cc84(arg0, &local_80, 0);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                sso_80 = "CrownIcon";
                sub_81cc84(arg0, &sso_80, 0);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 36;
                *(uint16_t*)((char*)(x28) + 0x11) = 29795;
                sso_80 = "CrownCollectEffect";
                sub_81cc84(arg0, &sso_80, 0);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                goto loc_a5d898;
            }
            sso_80 = "PlayerAvatar";
            sub_74edb0(*(int32_t*)((char*)(arg0) + 0x190), 1, /* sret_x8= */ &local_50);
            sub_81ca6c(arg0, &sso_80, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            sso_80 = "OpponentAvatar";
            sub_74edb0(*(int32_t*)((char*)(arg0) + 0x1d0), 1, /* sret_x8= */ &local_48);
            sub_81ca6c(arg0, &sso_80, &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            loc_a5d898:
            sso_80 = "JoustMeter";
            auto call_37_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_80);
            x22 = (int64_t)(call_37_1);
            sub_130bd60(*(int64_t*)((char*)(x22) + 0x210), 0);
            sub_130bf4c(*(int64_t*)((char*)(x22) + 0x210), 0);
            auto call_39_3 = sub_752b1c();
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x210));
            if (((call_39_3) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x112))) == 0) goto loc_a5d91c;
            }
            sub_130b558(x22, 1);
            loc_a5d91c:
            sso_80 = "PlayerScoreLabel";
            sub_14d296c(0, /* sret_x8= */ &local_68);
            sub_81c924(arg0, &sso_80, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 36;
            *(uint16_t*)((char*)(x28) + 0x11) = 27749;
            sso_80 = "OpponentScoreLabel";
            sub_14d296c(*(int64_t*)((char*)(arg0) + 0x1c8), /* sret_x8= */ &local_68);
            sub_81c924(arg0, &sso_80, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            sub_130b568(x22, 0);
            sub_130b7b4(x22, *(int64_t*)((char*)(arg0) + 0x1c8));
            sub_130b8cc(x22);
            sub_130b864(x22, *(float*)((char*)(x20) + 0x21c));
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 40;
            *(int32_t*)((char*)(x28) + 0x11) = 0x6e6f6974;
            sso_80 = "PlayerPlantSelection";
            auto call_50_5 = sub_125bf1c(x21, &sso_80);
            x22 = (int64_t)(call_50_5);
            sub_91cd78(x22, (arg0 + 408), 0);
            sso_80 = "OpponentPlantSelection";
            auto call_52_2 = sub_125bf1c(x21, &sso_80);
            x22 = (int64_t)(call_52_2);
            sub_91cd78(x22, (arg0 + 472), 0);
            sub_81cc84(arg0, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x2577b40 : g_data_0x2577b58), 1);
            sub_81cc84(arg0, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x2577b58 : g_data_0x2577b40), 0);
            auto call_54_4 = sub_125bf1c(x21, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x2577b40 : g_data_0x2577b58));
            auto v54_5 = *(uint8_t*)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) == 0) ? g_data_0x2577b88 : g_data_0x2577b70));
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) == 0) ? g_data_0x2577b88 : g_data_0x2577b70));
            x21 = (int64_t)(call_54_4);
            x22 = (int64_t)(*(int64_t*)((char*)(call_54_4) + 0x238));
            if (((v54_5) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a5e1b8;
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_80 | 1));
                    if (x23 != 0) goto loc_a5dba8;
                    goto loc_a5dbb8;
                }
                auto call_60_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_60_1);
                loc_a5dba8:
                memcpy@plt(x25, x24, x23);
                loc_a5dbb8:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            sub_a5e66c(/* sret_x8= */ &local_68);
            sub_655b84(&local_80, &local_68, /* sret_x8= */ &local_30);
            x8 = (int64_t)(g_data_0x2577ba0);
            x24 = (int64_t)(*(int64_t*)(g_data_0x2577ba0));
            if (*(int64_t*)(x8) != (x8 + 0x8)) {
                x23 = (int64_t)((x8 + 8));
                loc_a5dbf0: // loop header
                sub_655b84(&local_80, (x24 + 56), /* sret_x8= */ &local_10);
                sub_9db8d0(x22, &local_10, 0);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_68 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x24 = (int64_t)(prev_x8_68);
                    } while (x24 != 0);
                    goto loc_a5dc64;
                }
                x8 = (int64_t)((x24 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x24) {
                    do {
                        bool cond_71 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_71 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_71) + 0x10)));
                    } while (cond_71);
                    loc_a5dc64:
                    if (x24 != x23) goto loc_a5dbf0;
                    goto loc_a5dc7c;
                }
                x24 = (int64_t)(x9);
                if (x24 != x23) goto loc_a5dbf0;
            }
            loc_a5dc7c:
            sub_9db8d0(x22, &local_30, 1);
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x270))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)((x21 + 624)) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)((x21 + 624));
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x278));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a5e1c0;
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x280));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_a5dd04;
                    goto loc_a5dd14;
                }
                auto call_81_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_81_1);
                loc_a5dd04:
                memcpy@plt(x24, x23, x22);
                loc_a5dd14:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            local_m38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_6af3f4(x21, &local_10, 0, &local_m38);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
            sub_65c160((arg0 + 504));
            x21 = (int64_t)((arg0 + 496));
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                if (x22 == 0) {
                    auto call_90_1 = operator_new@plt(104);
                    memset@plt(call_90_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_90_1;
                    *(int64_t*)(call_90_1) = &vtable_TimeMgr;
                    x22 = (int64_t)(call_90_1);
                }
                float fv91_1 = ((float)((((double)(*(float*)((char*)(x22) + 0x18))) + ((double)(*(float*)((char*)(x20) + 0x218))))));
                *(__int128*)((char*)(&local_188) + 0xf8) = simd_insert_u64(0.0, 0, g_data_0xa5e7b8);
                local_m68 = (int64_t)(&vtable_Sexy_Delegate1_float);
                sub_6571f8(x21, &local_m68, fv91_1, ((double)(*(float*)((char*)(x20) + 0x218))));
                *(__int128*)((char*)(&local_188) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0xa5e8a4);
                local_m98 = (int64_t)(&vtable_Sexy_Delegate1_float);
                sub_6571f8(x21, &local_m98, fv91_1);
                double fv91_4 = ((((double)(*(float*)((char*)(x22) + 0x18))) + ((double)(*(float*)((char*)(x20) + 0x218)))) + ((double)(*(float*)((char*)(x20) + 0x21c))));
                *(__int128*)((char*)(&local_188) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xa5e95c);
                sub_6571f8(x21, &local_218, ((float)(fv91_4)));
                *(__int128*)((char*)(&local_188) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xa5ea68);
                sub_6571f8(x21, &local_1e8, ((float)(fv91_4)));
                *(__int128*)((char*)(&local_188) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xa5eb20);
                sub_6571f8(x21, &local_1b8, ((float)((fv91_4 + ((double)(*(float*)((char*)(x20) + 0x220)))))));
                double fv91_8 = ((fv91_4 + ((double)(*(float*)((char*)(x20) + 0x220)))) + ((double)(*(float*)((char*)(x20) + 0x21c))));
                *(__int128*)((char*)(&local_188) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa5cf04);
                sub_6571f8(x21, &local_188, ((float)(fv91_8)));
                double fv91_10 = ((fv91_4 + ((double)(*(float*)((char*)(x20) + 0x220)))) + ((double)((*(float*)((char*)(x20) + 0x21c) + *(float*)((char*)(x20) + 0x224)))));
                *(__int128*)((char*)(x28) + 0xe0) = simd_insert_u64(0.0, 0, g_data_0xa5ec10);
                local_158 = (int64_t)(&vtable_Sexy_Delegate1_float);
                auto call_91_11 = sub_6571f8(x21, &local_158, ((float)(fv91_10)), *(float*)((char*)(x20) + 0x224));
                x0 = (int64_t)(call_91_11);
                goto loc_a5e13c;
            }
            if (x22 == 0) {
                auto call_93_1 = operator_new@plt(104);
                memset@plt(call_93_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_93_1;
                *(int64_t*)(call_93_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_93_1);
            }
            float fv94_1 = ((float)((((double)(*(float*)((char*)(x22) + 0x18))) + ((double)(*(float*)((char*)(x20) + 0x218))))));
            *(__int128*)((char*)(x28) + 0xb0) = simd_insert_u64(0.0, 0, g_data_0xa5ed94);
            sub_6571f8(x21, &local_128, fv94_1, ((double)(*(float*)((char*)(x20) + 0x218))));
            *(__int128*)((char*)(x28) + 0x80) = simd_insert_u64(0.0, 0, g_data_0xa5e8a4);
            sub_6571f8(x21, &local_f8, fv94_1);
            double fv94_4 = ((((double)(*(float*)((char*)(x22) + 0x18))) + ((double)(*(float*)((char*)(x20) + 0x218)))) + ((double)(*(float*)((char*)(x20) + 0x21c))));
            *(__int128*)((char*)(x28) + 0x50) = simd_insert_u64(0.0, 0, g_data_0xa5cf04);
            sub_6571f8(x21, &local_c8, ((float)(fv94_4)));
            double fv94_6 = ((((double)(*(float*)((char*)(x22) + 0x18))) + ((double)(*(float*)((char*)(x20) + 0x218)))) + ((double)((*(float*)((char*)(x20) + 0x21c) + *(float*)((char*)(x20) + 0x224)))));
            *(__int128*)((char*)(x28) + 0x20) = simd_insert_u64(0.0, 0, g_data_0xa5ec10);
            auto call_94_7 = sub_6571f8(x21, &local_98, ((float)(fv94_6)), *(float*)((char*)(x20) + 0x224));
            x0 = (int64_t)(call_94_7);
            loc_a5e13c:
            if (((local_30) & 1) != 0) goto loc_a5e190;
            if (((local_68) & 1) != 0) goto loc_a5e1a0;
            loc_a5e14c: // loop header
            if (((local_80) & 1) != 0) {
                loc_a5e154: // loop header
                auto call_98_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_98_1);
            }
        }
        loc_a5e15c: // loop header
        return x0;
        loc_a5e190:
        auto call_101_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_101_1);
        if (((local_68) & 1) == 0) goto loc_a5e14c;
        loc_a5e1a0:
        auto call_102_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_102_1);
        if (((local_80) & 1) != 0) goto loc_a5e154;
        goto loc_a5e15c;
        loc_a5e1b8:
        throw_length_error_0x5ac64c(&local_80);
        loc_a5e1c0:
        throw_length_error_0x5ac64c(&local_10);
        // 0xa5d3ac..0xa5e388: 1015 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 47 stack-frame save/restore/adjust; 175 basic blocks (38 unwind)
    }

    // helper @ 0xa5e66c (332 bytes, 83 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5e66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ce51b4(/* sret_x8= */ sp);
        auto call_0_2 = sub_65632c(g_data_0x2577ba0, sp);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_0_2);
        if (x0 != (g_data_0x2577ba0 + 8)) {
            x8 = (int64_t)((x0 + 56));
            if (x8 == sret_x8) goto loc_a5e730;
            auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
            auto call_2_2 = sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v2_1);
            x0 = (int64_t)(call_2_2);
            goto loc_a5e730;
        }
        auto call_3_1 = sub_65632c(g_data_0x2577ba0, g_data_0x2577bb8);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((call_3_1 + 56));
        if ((x0 + 56) != sret_x8) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
            auto call_4_2 = sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v4_1);
            x0 = (int64_t)(call_4_2);
        }
        loc_a5e730:
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xa5e66c..0xa5e7b8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa5e7b8 (236 bytes, 59 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5e7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "JoustMeter";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        sub_130b610(*(int64_t*)((char*)(x20) + 0x210), *(int64_t*)((char*)(arg0) + 0x1c8));
        auto call_2_2 = sub_130b85c(*(int64_t*)((char*)(x20) + 0x210), 2);
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(float*)((char*)(arg0) + 0x230) = farg0;
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg0) + 0x1c8);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xa5e7b8..0xa5e8a4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa5e8a4 (184 bytes, 46 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5e8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_Joust_Results_meter", 0);
        // 0xa5e8a4..0xa5e95c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa5e95c (268 bytes, 67 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5e95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        std::string sso_0 = "ShieldAnim";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_2_1 = sub_6af3f4(x19, sp, 0, &local_18);
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xa5e95c..0xa5ea68: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa5ea68 (184 bytes, 46 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5ea68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_Joust_Crowncollect_win", 0);
        // 0xa5ea68..0xa5eb20: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa5eb20 (240 bytes, 60 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5eb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "JoustMeter";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        sub_130b610(*(int64_t*)((char*)(x20) + 0x210), *(int64_t*)((char*)(arg0) + 0x188));
        auto call_2_2 = sub_130b85c(*(int64_t*)((char*)(x20) + 0x210), 3);
        *(float*)((char*)(arg0) + 0x230) = farg0;
        *(int64_t*)((char*)(arg0) + 0x238) = *(int64_t*)((char*)(arg0) + 0x1c8);
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg0) + 0x188);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xa5eb20..0xa5ec10: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa5ec10 (388 bytes, 97 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5ec10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        std::string sso_0 = "CrownIcon";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xa5ee80);
        sub_9dbce4(*(int64_t*)((char*)(x21) + 0x238), sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0x24c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x114)));
        auto call_4_1 = HotUIJoustCrownCollectionEffect_getRtClass_0x76b1f0();
        auto call_4_2 = sub_125c0c8(x20, call_4_1);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)(call_4_2);
        if (x0 != 0) {
            sub_125c314(x20);
            auto call_5_2 = sub_6b0520();
            auto call_5_3 = sub_76b7e0(x21, *(int32_t*)((char*)(arg0) + 0x114), *(float*)((char*)(call_5_2) + 0x22c));
            x0 = (int64_t)(call_5_3);
        }
        *(float*)((char*)(arg0) + 0x248) = farg0;
        return x0;
        // 0xa5ec10..0xa5ed94: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa5ed94 (236 bytes, 59 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5ed94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "JoustMeter";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        sub_130b610(*(int64_t*)((char*)(x20) + 0x210), *(int64_t*)((char*)(arg0) + 0x188));
        auto call_2_2 = sub_130b85c(*(int64_t*)((char*)(x20) + 0x210), 4);
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(float*)((char*)(arg0) + 0x230) = farg0;
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg0) + 0x188);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xa5ed94..0xa5ee80: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa5ee80 (304 bytes, 76 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5ee80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        std::string sso_0 = "CrownIcon";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xa5f3b4);
        auto call_2_1 = sub_9dbce4(*(int64_t*)((char*)(x20) + 0x238), sp, 0, &local_18);
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xa5ee80..0xa5efb0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa5f3b4 (408 bytes, 102 instructions, role=helper_d7, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5f3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_5 = 0, local_50 = 0, local_8 = 0;
        std::string sso_0 = "CrownIcon";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(arg0) + 0x24c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) - 1)));
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) >= 2) {
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_1 = 0x706d7562;
            local_10 = 0;
            local_5 = 0;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0xa5f3b4);
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_3_1 = sub_9dbce4(x0, sp, 0, &local_48);
            x0 = (int64_t)(call_3_1);
        } else {
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            local_5 = 0;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_4_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xa5f3b4..0xa5f54c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa5f570 (860 bytes, 215 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5f570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 6));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 6)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 6))) {
            if (x22 == 0) goto loc_a5f780;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_a5f768;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x40));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a5f76c;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 6))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 6));
        x26 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                *(int64_t*)((char*)(x22) + 0x38) = *(int64_t*)((char*)(x21) + 0x38);
                *(__int128*)((char*)(x22) + 0x28) = *(__int128*)((char*)(x21) + 0x28);
                *(__int128*)((char*)(x22) + 0x18) = *(__int128*)((char*)(x21) + 0x18);
                x21 = (int64_t)((x21 + 64));
                x22 = (int64_t)((x22 + 64));
            } while (x21 != x24);
        }
        if ((uint64_t)(x23) > (uint64_t)(x25)) {
            if (x24 == arg2) {
                loc_a5f8a4:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x26);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a5f8c4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x24 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_a5f6dc;
                        goto loc_a5f6ec;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x24 = (int64_t)(call_21_1);
                    loc_a5f6dc:
                    auto call_22_1 = memcpy@plt(x24, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_a5f6ec:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x28)));
                *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(x26) + 0x18);
                *(int64_t*)((char*)(x21) + 0x2c) = *(int64_t*)((char*)(x26) + 0x2c);
                *(int32_t*)((char*)(x21) + 0x3c) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x3c)));
                *(int64_t*)((char*)(x21) + 0x34) = *(int64_t*)((char*)(x26) + 0x34);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x26 = (int64_t)((x26 + 64));
            } while (arg2 != x26);
            goto loc_a5f8a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x40));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a5f8a4;
        loc_a5f768:
        x0 = (int64_t)(x22);
        loc_a5f76c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a5f780:
        if (((uint64_t)(x23) >> 58) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_a5f7b8;
            x8 = (int64_t)(((int64_t)(x8) >> 5));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_a5f7bc;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 58) == 0) goto loc_a5f7bc;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a5f7b8:
        x23 = 0x3ffffffffffffff;
        loc_a5f7bc:
        auto call_40_1 = operator_new@plt((x23 << 6));
        *(int64_t*)(arg0) = call_40_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_40_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_40_1 + (x23 << 6));
        x0 = (int64_t)(call_40_1);
        x22 = (int64_t)(call_40_1);
        if (arg1 != arg2) {
            do {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x21);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a5f8bc;
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                        x25 = (int64_t)((x22 + 0x1));
                        if (x23 != 0) goto loc_a5f850;
                        goto loc_a5f860;
                    }
                    auto call_47_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x22) + 0x8) = x23;
                    *(int64_t*)((char*)(x22) + 0x10) = call_47_1;
                    *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                    x25 = (int64_t)(call_47_1);
                    loc_a5f850:
                    auto call_48_1 = memcpy@plt(x25, x24, x23);
                    x0 = (int64_t)(call_48_1);
                    loc_a5f860:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                *(int32_t*)((char*)(x22) + 0x28) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x28)));
                *(__int128*)((char*)(x22) + 0x18) = *(__int128*)((char*)(x21) + 0x18);
                *(int64_t*)((char*)(x22) + 0x2c) = *(int64_t*)((char*)(x21) + 0x2c);
                *(int32_t*)((char*)(x22) + 0x3c) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x3c)));
                *(int64_t*)((char*)(x22) + 0x34) = *(int64_t*)((char*)(x21) + 0x34);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x21 = (int64_t)((x21 + 64));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
            } while (arg2 != x21);
        }
        goto loc_a5f8a4;
        loc_a5f8bc:
        throw_length_error_0x5ac64c(x22);
        loc_a5f8c4:
        throw_length_error_0x5ac64c(x21);
        // 0xa5f570..0xa5f8cc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // helper @ 0xa5f8cc (28 bytes, 7 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5f8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa5f8cc..0xa5f8e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa5f8e8 (28 bytes, 7 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5f8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa5f8e8..0xa5f904: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa65348 (176 bytes, 44 instructions, role=helper_d7, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)((call_0_1 + 0x88));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a653f0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_a653cc;
                goto loc_a653dc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_a653cc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_a653dc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_a653f0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa65348..0xa653f8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa653f8 (32 bytes, 8 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a653f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (*(int64_t*)((char*)(call_0_1) + 0xc0) != *(int64_t*)((char*)(call_0_1) + 0xb8));
        // 0xa653f8..0xa65418: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa65418 (24 bytes, 6 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 160);
        // 0xa65418..0xa65430: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa9524 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa9524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xe0) = 12;
        return;
        // 0xaa9524..0xaa9530: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e6c (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ab5e98(arg0, ((int32_t)((((int32_t)(arg1)) & 1))));
        *(uint8_t*)((char*)(arg0) + 0x30d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return call_0_1;
        // 0xab5e6c..0xab5e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc93eec (900 bytes, 225 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c93eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_30 = "ContinueButton";
            auto call_1_1 = sub_125bf1c(x19, &sso_30);
            x21 = (int64_t)(call_1_1);
            sub_a3b324(x21, 1, (arg0 + 184));
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x168));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 2) goto loc_c94000;
                auto v5_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2582900))) & 1) == 0) ? (g_data_0x2582900 + 4) : *(int64_t*)((char*)(g_data_0x2582900) + 0x10));
                auto v5_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2582900))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2582900)) >> 1) : *(int64_t*)((char*)(g_data_0x2582900) + 0x8));
                sub_5ba964(&local_30, v5_1, v5_2);
                goto loc_c9412c;
            }
            auto v6_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25828e0))) & 1) == 0) ? (g_data_0x25828e0 + 4) : *(int64_t*)((char*)(g_data_0x25828e0) + 0x10));
            auto v6_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25828e0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25828e0)) >> 1) : *(int64_t*)((char*)(g_data_0x25828e0) + 0x8));
            sub_5ba964(&local_30, v6_1, v6_2);
            loc_c9412c:
            sub_14a2e4c(&local_30, /* sret_x8= */ &local_18);
            std::string sso_0 = "DialogTitle";
            auto call_16_2 = sub_125bf1c(x19, sp);
            x19 = (int64_t)(call_16_2);
            auto vcall_18_1 = x19->vfunc_103(&local_18);
            x0 = (int64_t)(vcall_18_1);
            if (((local_18) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_19_1);
            }
            if (((local_30) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        loc_c94000:
        std::string sso_18 = "WinStreakHolder";
        auto call_7_1 = sub_125bf1c(x19, &sso_18);
        x20 = (int64_t)(*(int64_t*)((char*)(call_7_1) + 0x210));
        auto call_9_1 = sub_74aeb0();
        if (((call_9_1) & 1) != 0) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2582920))) & 1) == 0) ? (g_data_0x2582920 + 4) : *(int64_t*)((char*)(g_data_0x2582920) + 0x10));
            auto v10_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2582920))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2582920)) >> 1) : *(int64_t*)((char*)(g_data_0x2582920) + 0x8));
            sub_5ba964(&local_30, v10_1, v10_2);
            sub_14a2e4c(g_data_0x2582940, /* sret_x8= */ &local_18);
            sso_0 = "DialogCurrentWinstreak";
            auto call_10_5 = sub_125bf1c(x19, sp);
            x21 = (int64_t)(call_10_5);
            x21->vfunc_103(&local_18);
            if (((local_18) & 1) == 0) goto loc_c94124;
            operator_delete@plt(local_28);
            goto loc_c94124;
        }
        auto v14_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25828c0))) & 1) == 0) ? (g_data_0x25828c0 + 4) : *(int64_t*)((char*)(g_data_0x25828c0) + 0x10));
        auto v14_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25828c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25828c0)) >> 1) : *(int64_t*)((char*)(g_data_0x25828c0) + 0x8));
        sub_5ba964(&local_30, v14_1, v14_2);
        loc_c94124:
        sub_11285d4(x20);
        goto loc_c9412c;
        // 0xc93eec..0xc94270: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 43 basic blocks (6 unwind)
    }

    // helper @ 0xc94270 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c94270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0xc94270..0xc942a0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc942a0 (148 bytes, 37 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c942a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272));
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((arg0 + 272) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 280), v1_1, v1_2);
        }
        *(__int128*)((arg0 + 324)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((arg0 + 312)) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)x19);
        *(uint8_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return sub_c93eec(arg0);
        // 0xc942a0..0xc94334: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd65d24 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto JoustOutro_getRtClass_0xd65d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584a80) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("JoustOutro", call_1_2, &JoustOutro_construct_0xd65df4);
            JoustOutro_registerClass_0xd65e34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584a80));
        }
        return x0;
        // 0xd65d24..0xd65d8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd65df4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto JoustOutro_construct_0xd65df4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(304);
        sub_d66958();
        return call_0_1;
        // 0xd65df4..0xd65e34: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd65e34 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto JoustOutro_registerClass_0xd65e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustOutro";
                auto vcall_2_1 = x0->vfunc_5(sp, &JoustOutro_buildSymbols_0xd65f04, 304, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd65e34..0xd65efc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd65f04 (1748 bytes, 437 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto JoustOutro_buildSymbols_0xd65f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584a80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa80) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("JoustOutro", call_1_2, &JoustOutro_construct_0xd65df4);
            JoustOutro_registerClass_0xd65e34();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa80) = call_3_1;
            auto call_3_2 = OutroModule_getRtClass_0x105f848();
            call_3_1->vfunc_8("JoustOutro", call_3_2, &JoustOutro_construct_0xd65df4);
            JoustOutro_registerClass_0xd65e34();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "OutroModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584ac0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d66058: // loop header
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("onResultsScreenDismissed") + 0x10);
            *(__int128*)(call_7_1) = *(__int128*)("onResultsScreenDismissed");
            *(uint8_t*)((char*)(call_7_1) + 0x18) = 0;
            auto vcall_7_2 = arg0->vfunc_7(2, 0);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_2, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2584a90, call_7_3, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584af8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d66414;
            loc_d66100: // loop header
            sso_0 = "onWinStreakDismissed";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2584ac8, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584b30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d66478;
            loc_d661a4: // loop header
            auto call_13_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_13_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_13_1) + 0xd) = *(__int128*)((char*)("onRetainRewardStreakDismissed") + 0xd);
            *(__int128*)(call_13_1) = *(__int128*)("onRetainRewardStreakDismissed");
            *(uint8_t*)((char*)(call_13_1) + 0x1d) = 0;
            auto vcall_13_2 = arg0->vfunc_7(2, 0);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_2, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2584b00, call_13_3, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584b68), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d664dc;
            loc_d6624c: // loop header
            auto call_16_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_16_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("onRetainRewardStreakAccepted") + 0xc);
            *(__int128*)(call_16_1) = *(__int128*)("onRetainRewardStreakAccepted");
            *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
            auto vcall_16_2 = arg0->vfunc_7(2, 0);
            auto call_16_3 = sub_161be6c(arg0, 6, arg1, vcall_16_2, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2584b38, call_16_3, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584ba0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d66540;
            loc_d662f4: // loop header
            sso_0 = "onSeasonBarDismissed";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            auto call_19_2 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 0);
            auto vcall_19_3 = arg0->vfunc_15(arg1, sp, g_data_0x2584b70, call_19_2, 0);
            x0 = (int64_t)(vcall_19_3);
            return x0;
        }
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x2584ac0);
        if (((int32_t)(call_23_1)) == 0) goto loc_d66058;
        *(int32_t*)((char*)(g_data_0x2584a90) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584a90) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584a90) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd69a30);
        *(int64_t*)(g_data_0x2584a90) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2584a90) + 0x28) = g_data_0xd6a2e8;
        __cxa_guard_release@plt(g_data_0x2584ac0);
        goto loc_d66058;
        loc_d66414:
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x2584af8);
        if (((int32_t)(call_25_1)) == 0) goto loc_d66100;
        *(int32_t*)((char*)(g_data_0x2584ac8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584ac8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584ac8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd69a70);
        *(int64_t*)(g_data_0x2584ac8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2584ac8) + 0x28) = g_data_0xd6a2e8;
        __cxa_guard_release@plt(g_data_0x2584af8);
        goto loc_d66100;
        loc_d66478:
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x2584b30);
        if (((int32_t)(call_27_1)) == 0) goto loc_d661a4;
        *(int32_t*)((char*)(g_data_0x2584b00) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584b00) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584b00) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd69cd0);
        *(int64_t*)(g_data_0x2584b00) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2584b00) + 0x28) = g_data_0xd6a2e8;
        __cxa_guard_release@plt(g_data_0x2584b30);
        goto loc_d661a4;
        loc_d664dc:
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x2584b68);
        if (((int32_t)(call_29_1)) == 0) goto loc_d6624c;
        *(int32_t*)((char*)(g_data_0x2584b38) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584b38) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584b38) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd69d84);
        *(int64_t*)(g_data_0x2584b38) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2584b38) + 0x28) = g_data_0xd6a2e8;
        __cxa_guard_release@plt(g_data_0x2584b68);
        goto loc_d6624c;
        loc_d66540:
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x2584ba0);
        if (((int32_t)(call_31_1)) == 0) goto loc_d662f4;
        *(int32_t*)((char*)(g_data_0x2584b70) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584b70) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584b70) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd69f3c);
        *(int64_t*)(g_data_0x2584b70) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2584b70) + 0x28) = g_data_0xd6a2e8;
        __cxa_guard_release@plt(g_data_0x2584ba0);
        goto loc_d662f4;
        // 0xd65f04..0xd665d8: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // helper @ 0xd66958 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d66958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 1;
        *(int64_t*)(arg0) = &vtable_JoustOutro;
        memset@plt((arg0 + 64), 0, 71);
        auto call_0_4 = sub_755c60((arg0 + 136));
        x0 = (int64_t)(call_0_4);
        x21 = (int64_t)(*(int64_t*)((arg0 + 80)));
        x22 = (int64_t)((arg0 + 104));
        x23 = (int64_t)((arg0 + 80));
        if (x21 != 0) {
            x20 = (int64_t)((arg0 + 0x58));
            x24 = (int64_t)(*(int64_t*)((arg0 + 0x58)));
            if (*(int64_t*)(x20) == x21) goto loc_d66a34;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                }
                x25 = (int64_t)((x24 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x30));
                }
                x24 = (int64_t)(x25);
            } while (x21 != x24);
            x0 = (int64_t)(*(int64_t*)(x23));
            goto loc_d66a38;
        }
        x20 = (int64_t)((arg0 + 88));
        loc_d66a48:
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x21 != 0) {
            x20 = (int64_t)((arg0 + 0x70));
            x23 = (int64_t)(*(int64_t*)((arg0 + 0x70)));
            if (*(int64_t*)(x20) == x21) goto loc_d66aac;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
                }
                x24 = (int64_t)((x23 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x30));
                }
                x23 = (int64_t)(x24);
            } while (x21 != x23);
            x0 = (int64_t)(*(int64_t*)(x22));
            goto loc_d66ab0;
        }
        x20 = (int64_t)((arg0 + 112));
        loc_d66ac0:
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        return x0;
        loc_d66a34:
        x0 = (int64_t)(x21);
        loc_d66a38:
        *(int64_t*)(x20) = x21;
        auto call_10_1 = operator_delete@plt(x0);
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        x0 = (int64_t)(call_10_1);
        goto loc_d66a48;
        loc_d66aac:
        x0 = (int64_t)(x21);
        loc_d66ab0:
        *(int64_t*)(x20) = x21;
        auto call_21_1 = operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        x0 = (int64_t)(call_21_1);
        goto loc_d66ac0;
        // 0xd66958..0xd66bc4: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // helper @ 0xd66fe4 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d66fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        sub_ab5e6c(call_0_1, 1);
        *(uint16_t*)((char*)(arg0) + 0x80) = 257;
        auto call_0_3 = sub_749cc4();
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = sub_74da94();
            auto call_1_2 = sub_74e8fc();
            auto call_1_3 = sub_d67768(arg0, ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))), *(int64_t*)((char*)(call_1_1) + 0x18), call_1_2);
            x0 = (int64_t)(call_1_3);
        } else {
            local_50 = 0;
            local_20 = 0;
            sub_754cac(&local_30, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_d6708c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_d67088;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_d67088:
            ((auto(*)(...))(x8))(x0);
            loc_d6708c:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_d670b8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_d670b4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_d670b4:
            auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_11_1);
        }
        loc_d670b8:
        return x0;
        // 0xd66fe4..0xd67144: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd67144 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d67144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        sub_ab5e6c(call_0_1, 1);
        *(uint16_t*)((char*)(arg0) + 0x80) = 1;
        auto call_0_3 = sub_749cc4();
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = sub_74da94();
            auto call_1_2 = sub_74e8fc();
            auto call_1_3 = sub_d67768(arg0, ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))), *(int64_t*)((char*)(call_1_1) + 0x18), call_1_2);
            x0 = (int64_t)(call_1_3);
        } else {
            local_50 = 0;
            local_20 = 0;
            sub_754cac(&local_30, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_d671ec;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_d671e8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_d671e8:
            ((auto(*)(...))(x8))(x0);
            loc_d671ec:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_d67218;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_d67214;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_d67214:
            auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_11_1);
        }
        loc_d67218:
        return x0;
        // 0xd67144..0xd672a4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd672a4 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d672a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x83))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x83) = 0;
            auto call_1_1 = sub_d67534(arg0);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x84))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x84) = 0;
            sub_74d0e8((arg0 + 80), (arg0 + 56), (arg0 + 64));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) == 0) {
            }
            auto call_5_1 = sub_d682f4(arg0);
            x0 = (int64_t)(call_5_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x85))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x85) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x86))) == 0) goto loc_d67334;
            sub_d684f0(arg0);
            goto loc_d6733c;
        }
        return x0;
        loc_d67334:
        sub_ce4d8c();
        sub_aa49bc();
        loc_d6733c:
        return sub_752748();
        // 0xd672a4..0xd67348: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd67348 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d67348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 5) {
            if (((int32_t)x1) != 4) {
                loc_d673d4:
                return x0;
            }
            if ((uint64_t)(((int32_t)((((int32_t)x2) - 4)))) >= (uint64_t)(5)) goto loc_d67388;
            return sub_756018(1, 4);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x2) - 4)))) < (uint64_t)(5)) {
            return sub_756018(1, 5);
        }
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 3) goto loc_d673d4;
            return sub_756018(3, 5);
        }
        *(uint8_t*)((char*)(x0) + 0x84) = 1;
        goto loc_d673d4;
        loc_d67388:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 3) goto loc_d673d4;
            return sub_756018(3, 4);
        }
        *(uint8_t*)((char*)(x0) + 0x83) = 1;
        return x0;
        // 0xd67348..0xd673d8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd673d8 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d673d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 5) {
            if (((int32_t)x1) != 4) goto loc_d6746c;
            if (((int32_t)x2) == 1) goto loc_d6745c;
            if (((int32_t)x2) != 0) goto loc_d6746c;
            local_50 = 0;
            local_20 = 0;
            sub_754cac(&local_30, sp);
            x0 = (int64_t)(local_20);
            if (sp == x0) goto loc_d6748c;
            if (x0 == 0) goto loc_d67498;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d67494;
        }
        if (((int32_t)x2) != 1) {
            if (((int32_t)x2) != 0) goto loc_d6746c;
            auto call_9_1 = sub_754428((x0 + 136));
            x0 = (int64_t)(call_9_1);
            goto loc_d6746c;
        }
        loc_d6745c:
        sub_ce4d8c();
        sub_aa9524();
        sub_ce4d8c();
        auto call_10_4 = sub_aa49bc();
        x0 = (int64_t)(call_10_4);
        loc_d6746c: // loop header
        return x0;
        loc_d6748c:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d67494:
        ((auto(*)(...))(x8))(x0);
        loc_d67498:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_d6746c;
            auto vcall_17_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_17_1);
            goto loc_d6746c;
        }
        auto vcall_18_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_18_1);
        goto loc_d6746c;
        // 0xd673d8..0xd67534: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0xd67534 (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d67534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_74cf90(arg0);
        auto call_0_2 = sub_74f758((arg0 + 104), (arg0 + 72));
        *(uint8_t*)((char*)(arg0) + 0x86) = ((int32_t)((((int32_t)(call_0_2)) & 1)));
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749768);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_3));
        x23 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x81));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(((int32_t)x21), (((int32_t)x23) != 0));
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_5_1 = sub_74da94();
        auto call_5_2 = sub_74e8fc();
        return sub_d67768(arg0, ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))), *(int64_t*)((char*)(call_5_1) + 0x18), call_5_2);
        // 0xd67534..0xd67618: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd67768 (2956 bytes, 739 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d67768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_120 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_39 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_98 = 0, local_99 = 0, local_a4 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d8 = 0, local_e8 = 0;
        auto call_0_1 = operator_new@plt(592);
        sub_a5cb2c();
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        sub_81c4fc(call_0_1);
        local_c8 = 0;
        local_cc = 0;
        sub_14d90e4(((char*)(&local_c8) + 8), 0);
        *(__int128*)(&local_d8) = 0.0;
        *(__int128*)((char*)(&local_c8) + 0x38) = 0.0;
        local_e8 = 0;
        local_120 = 0;
        *(__int128*)((char*)(&local_99) + 0xff) = 0.0;
        local_190 = 0;
        *(__int128*)((char*)(&local_39) + 0xff) = 0.0;
        *(__int128*)((char*)(&local_29) + 0xff) = 0.0;
        local_148 = 0;
        local_188 = 0;
        *(__int128*)((char*)(&local_c8) + 0xa8) = 0.0;
        *(__int128*)((char*)(&local_c8) + 0x98) = 0.0;
        *(__int128*)((char*)(&local_c8) + 0x88) = 0.0;
        local_c8 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1))));
        RtWeakPtr_InitNull_0x14d90dc(&local_60, /* sret_x8= */ &local_29);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, (arg0 + 8));
        sub_14d90fc(&local_68, &local_60);
        local_40 = 0;
        local_50 = 0;
        auto call_0_8 = operator_new@plt(32);
        local_50 = (int64_t)(call_0_8);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_8) + 0x10) = *(int64_t*)((char*)("onResultsScreenDismissed") + 0x10);
        *(__int128*)(call_0_8) = *(__int128*)("onResultsScreenDismissed");
        *(uint8_t*)((char*)(call_0_8) + 0x18) = 0;
        sub_68c408(&local_70, &local_68, &local_40);
        sub_14d91c8(((char*)(&local_c8) + 8), &local_70);
        x20 = (int64_t)(&local_70);
        x22 = (int64_t)(((char*)(&local_c8) + 16));
        x27 = (int64_t)(arg3);
        x28 = (int64_t)(&local_c8);
        if (((local_d8) & 1) == 0) {
            local_d8 = 0;
        } else {
            *(uint8_t*)(local_e8) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)((x20 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 8)) + 0x10) = 0;
        *(int64_t*)((x20 + 8)) = 0;
        *(__int128*)(x22) = *(__int128*)((x20 + 8));
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
        *(__int128*)((char*)((x28 + 48)) + 0xc) = *(__int128*)(&local_a4);
        *(__int128*)((x28 + 48)) = *(__int128*)(&local_98);
        local_120 = (int64_t)(((int32_t)(local_c0)));
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        auto call_5_3 = sub_749cc4();
        if (((call_5_3) & 1) != 0) {
            local_148 = -1;
            x0 = 0;
        } else {
            auto call_7_1 = sub_74ad68();
            local_148 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x8))));
            auto call_7_2 = sub_74cf90();
            x0 = (int64_t)(call_7_2);
        }
        local_cc = (int64_t)(((int32_t)x0));
        sub_5ba964((x28 + 96), "[", 25);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x21 == 0) {
            auto call_9_1 = operator_new@plt(144);
            sub_147de88(call_9_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x778));
        }
        sub_ce4d8c();
        auto call_10_2 = sub_aa1be8();
        x22 = (int64_t)(call_10_2);
        if (x22 != 0) {
            x8 = (int64_t)(local_158);
            x9 = (int64_t)(local_150);
            x10 = (int64_t)(((int64_t)((local_158 - local_150)) >> 6));
            x20 = (int64_t)(*(int8_t*)((char*)(x22) + 0x1f8));
            if ((uint64_t)(((int64_t)((x8 - x9)) >> 6)) < (uint64_t)(x20)) {
                sub_d6a320((x28 + 136), (x20 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x23 = (int64_t)((x9 + (x20 << 6)));
                    if (x23 != x8) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x40));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                    }
                }
            }
            local_3c = 0;
            if (((int32_t)x20) >= 1) {
                local_10 = (int64_t)((&local_70 | 1));
                do {
                    sub_12d2374(x22, &local_3c, /* sret_x8= */ &local_30);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    sub_1225590(x23, /* sret_x8= */ &local_28);
                    auto call_36_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
                    x26 = (int64_t)(x27);
                    if (((call_36_3) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
                        if (x23 != 0) {
                            auto call_42_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_42_1, &local_28, /* sret_x8= */ &local_40);
                            auto call_42_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                            x23 = (int64_t)(call_42_1);
                            if (((call_42_3) & 1) == 0) goto loc_d67e58;
                            x24 = 0;
                            x27 = (int64_t)(x26);
                            goto loc_d67a58;
                        }
                    }
                    local_70 = 0;
                    local_78 = 0;
                    local_80 = 0;
                    x27 = (int64_t)(x26);
                    loc_d67c0c:
                    x0 = (int64_t)((local_150 + (local_3c << 6)));
                    if (x0 != &local_70) {
                        sub_5afa28(x0, ((((local_70) & 1) == 0) ? local_10 : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                    }
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    *(int32_t*)((char*)((local_150 + (local_3c << 6))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x1e8)));
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    *(int32_t*)((char*)((local_150 + (local_3c << 6))) + 0x24) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x1ec)));
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    *(uint8_t*)((char*)((local_150 + (local_3c << 6))) + 0x18) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x1c0)))) >> 8) & 0x1)));
                    auto call_61_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
                    if (((call_61_2) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
                        if (x23 != 0) {
                            auto call_67_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_67_1, &local_28, /* sret_x8= */ &local_70);
                            auto call_67_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
                            x23 = (int64_t)(call_67_1);
                            if (((call_67_3) & 1) != 0) goto loc_d67e84;
                            auto call_68_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                            auto call_68_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_68_1)));
                            x0 = (int64_t)(call_68_2);
                            if (x0 == 0) goto loc_d67e84;
                            auto call_69_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                            x23 = (int64_t)(call_69_1);
                            goto loc_d67e88;
                        }
                    }
                    x0 = 0;
                    loc_d67ef8:
                    *(int32_t*)((char*)((local_150 + (local_3c << 6))) + 0x28) = ((int32_t)x0);
                    *(uint8_t*)((char*)((local_150 + (local_3c << 6))) + 0x1a) = 0;
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    local_3c = (int64_t)(((int32_t)((((int32_t)(local_3c)) + 1))));
                } while (((int32_t)((((int32_t)(local_3c)) + 1))) < ((int32_t)x20));
            }
        }
        auto call_80_1 = sub_749cc4();
        if (((call_80_1) & 1) != 0) {
            sub_5ba964(((char*)(&local_c8) + 160), "[", 25, /* sret_x8= */ &local_c8);
            x8 = -1;
        } else {
            auto call_82_1 = sub_7527c4();
            sub_74f214(*(int32_t*)((char*)(call_82_1) + 0x58), /* sret_x8= */ &local_70);
            sub_5ba964(((char*)(&local_c8) + 160), ((((local_70) & 1) == 0) ? (&local_70 | 4) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
            x22 = (int64_t)(call_82_1);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x5c));
        }
        local_188 = (int64_t)(((int32_t)x8));
        auto call_85_1 = sub_74dac0();
        x10 = (int64_t)((*(int64_t*)((char*)(call_85_1) + 0x8) - *(int64_t*)(call_85_1)));
        x20 = (int64_t)(call_85_1);
        if (x10 != 0) {
            x8 = (int64_t)(local_198);
            x9 = (int64_t)(local_190);
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            if ((uint64_t)((x10 - ((int64_t)((x8 - x9)) >> 6))) <= (uint64_t)(0)) goto loc_d68008;
            sub_d6a320((x28 + 200));
            x8 = (int64_t)(local_198);
            goto loc_d68040;
        }
        auto call_88_1 = sub_749cc4();
        if (((call_88_1) & 1) == 0) {
            sub_d68774(arg0, &local_c8);
        }
        loc_d6804c: // loop header
        sub_a5d24c(*(int64_t*)((char*)(arg0) + 0x18), &local_c8);
        auto call_98_2 = sub_a5cca0(&local_c8);
        x0 = (int64_t)(call_98_2);
        return x0;
        do {
            x24 = 0;
            loc_d67a58: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_40);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            x8 = (int64_t)((x24 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d68164;
                x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_70 = (int64_t)(((int32_t)((x23 << 1))));
                    if (x23 != 0) goto loc_d67ad8;
                    goto loc_d67ae8;
                }
                auto call_29_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_70 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_29_1);
                x27 = (int64_t)(x26);
                loc_d67ad8:
                memcpy@plt(x25, x24, x23);
                loc_d67ae8:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            goto loc_d67c0c;
            loc_d67e58:
            auto call_71_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_71_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_71_1)));
            x0 = (int64_t)(call_71_2);
            x27 = (int64_t)(x26);
        } while (x0 == 0);
        auto call_72_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
        x24 = (int64_t)(call_72_1);
        goto loc_d67a58;
        loc_d67e84:
        x23 = 0;
        loc_d67e88:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_30);
        auto call_78_2 = sub_1481dc0(x21, (x23 + 8), *(int32_t*)((char*)(x24) + 0x1e8));
        x0 = (int64_t)(call_78_2);
        goto loc_d67ef8;
        loc_d68008:
        if ((nzcv & 2u) == 0u) {
            x22 = (int64_t)((x9 + (x10 << 6)));
            if (x22 != x8) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x40));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
            }
            x8 = (int64_t)(x22);
        }
        loc_d68040:
        if (x8 != local_190) goto loc_d68094;
        goto loc_d6804c;
        loc_d68094:
        x22 = 0;
        x23 = 0;
        x24 = 0;
        x25 = (int64_t)(&local_70);
        x26 = (int64_t)((&local_70 | 1));
        do {
            auto call_101_1 = sub_1182b6c();
            sub_1175f5c(call_101_1, *(int32_t*)((char*)(*(int64_t*)(x20)) + x22), /* sret_x8= */ &local_70);
            x8 = (int64_t)(local_190);
            if ((x25 - x8) != x23) {
                sub_5afa28((x8 + x23), ((((local_70) & 1) == 0) ? x26 : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                x8 = (int64_t)(local_190);
            }
            *(double*)((char*)((x8 + x23)) + 0x20) = *(double*)((char*)((*(int64_t*)(x20) + x22)) + 0x4);
            *(uint8_t*)((char*)((x8 + x23)) + 0x18) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(x20) + x22)) + 0xc)));
            auto call_103_1 = sub_1481dc0(x21, &local_70, std::bit_cast<uint32_t>(*(double*)((char*)((*(int64_t*)(x20) + x22)) + 0x4)));
            *(int32_t*)((char*)((local_190 + x23)) + 0x28) = ((int32_t)(call_103_1));
            *(uint8_t*)((char*)((local_190 + x23)) + 0x1a) = 0;
            x8 = (int64_t)(local_190);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
                x8 = (int64_t)(local_190);
            }
            x22 = (int64_t)((x22 + 16));
            x23 = (int64_t)((x23 + 64));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((local_198 - x8)) >> 6)) > (uint64_t)(x24));
        goto loc_d6804c;
        loc_d68164:
        throw_length_error_0x5ac64c(&local_70);
        // 0xd67768..0xd682f4: 739 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 162 basic blocks (34 unwind)
    }

    // helper @ 0xd682f4 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d682f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = operator_new@plt(368);
        memset@plt(call_0_1, 0, 368);
        sub_81c094(call_0_1);
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustWinStreakDialog + 840)), 1, (&vtable_AdaptorJoustWinStreakDialog + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustWinStreakDialog;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_4;
        sub_14d90e4((call_0_1 + 272), 0);
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = call_0_1;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onWinStreakDismissed";
        sub_68c408(&local_30, &local_28, &sso_8);
        sub_c942a0(call_0_1, &local_30, ((int32_t)(((int32_t)(arg1)))));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = sub_81c4fc(*(int64_t*)((char*)(arg0) + 0x20));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd682f4..0xd684f0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // helper @ 0xd684f0 (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d684f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_74a9ec();
        x20 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        if (x23 != x24) {
            x21 = 0;
            x25 = 0;
            do {
                auto call_2_1 = sub_123ec08(x20);
                if (((int32_t)(*(int32_t*)(x23))) <= ((int32_t)(call_2_1))) {
                    x21 = (int64_t)(((((int32_t)x25) == 0) ? ((int32_t)x21) : ((int32_t)x25)));
                    x25 = (int64_t)(*(int32_t*)(x23));
                }
                x23 = (int64_t)((x23 + 136));
            } while (x24 != x23);
            goto loc_d68578;
        }
        x21 = 0;
        x25 = 0;
        loc_d68578:
        x8 = (int64_t)((((int32_t)x25) - ((int32_t)x21)));
        if (((int32_t)(x8)) < 11) {
            auto call_8_1 = sub_123ec08(x20);
            auto call_8_2 = sub_74cf90();
            s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_8_1)))) - ((int32_t)(call_8_2)))))))));
        } else {
            s8 = (float)(((((float)((int32_t)x8)) * 0.75f) + ((float)((int32_t)x21))));
        }
        auto call_10_1 = operator_new@plt(272);
        memset@plt(call_10_1, 0, 272);
        sub_81c094(call_10_1);
        double fv10_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonRewardDialog + 840)), 1, (&vtable_AdaptorJoustSeasonRewardDialog + 928));
        *(int64_t*)(call_10_1) = &vtable_AdaptorJoustSeasonRewardDialog;
        *(__int128*)((char*)(call_10_1) + 0xb8) = fv10_4;
        *(int64_t*)((char*)(arg0) + 0x30) = call_10_1;
        sub_81c4fc(call_10_1);
        auto call_10_6 = sub_123ec08(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onSeasonBarDismissed";
        sub_68c408(&local_30, &local_28, &sso_8);
        auto call_10_11 = sub_74cf90();
        sub_10c995c(*(int64_t*)((char*)(arg0) + 0x30), &local_30, ((int32_t)(call_10_11)), d8, ((float)((int32_t)(((int32_t)(((int32_t)(call_10_6))))))));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_14_2);
        return x0;
        // 0xd684f0..0xd68774: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xd68774 (2664 bytes, 666 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d68774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x25 == 0) {
            auto call_1_1 = operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(call_1_1);
            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x778));
        }
        *(uint8_t*)((char*)(arg1) + 0x2) = 1;
        auto call_2_1 = sub_74db28();
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(x0)) >= 1) {
            auto call_3_1 = sub_d691dc(x0, (arg1 + 136));
            sub_ce4d8c();
            auto call_3_3 = sub_aa1ce8();
            x23 = (int64_t)(call_3_3);
            x28 = (int64_t)(((int32_t)(call_3_1)));
            if (x23 != 0) {
                auto call_4_1 = sub_1135944(x23);
                sub_1133eb4(x23);
                x21 = (int64_t)(call_4_1);
            } else {
                x21 = 0;
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_50 = 0;
            local_58 = 0;
            sub_752810(/* sret_x8= */ &local_30);
            x24 = (int64_t)(((char*)(&local_48) + 8));
            if (x23 != x20) {
                do {
                    auto call_7_1 = sub_8daa04(&local_48, x24, &local_80, &local_78, x23);
                    x8 = (int64_t)(*(int64_t*)(call_7_1));
                    x24 = (int64_t)(call_7_1);
                    if (x8 != 0) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        if (x9 != 0) goto loc_d688c4;
                        goto loc_d688d8;
                    }
                    sub_5d0634(&local_48, x23, /* sret_x8= */ &local_a0);
                    *(int64_t*)(local_a0) = 0;
                    *(int64_t*)((char*)(local_a0) + 0x8) = 0;
                    *(int64_t*)((char*)(local_a0) + 0x10) = local_80;
                    *(int64_t*)(x24) = local_a0;
                    x8 = (int64_t)(*(int64_t*)(local_48));
                    if (x8 != 0) {
                        local_48 = (int64_t)(x8);
                    }
                    sub_5ad004(local_50);
                    local_58 = (int64_t)((local_58 + 1));
                    x8 = (int64_t)(local_a0);
                    x9 = (int64_t)(*(int64_t*)((char*)(local_a0) + 0x8));
                    if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                        loc_d688c4: // loop header
                        int64_t prev_x9_13 = x9;
                        x9 = (int64_t)(*(int64_t*)(x9));
                        x24 = (int64_t)(prev_x9_13);
                        if (x24 != 0) goto loc_d688c4;
                        goto loc_d688ec;
                    }
                    loc_d688d8:
                    x9 = (int64_t)((x8 + 0x10));
                    x24 = (int64_t)(*(int64_t*)((x8 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x9)) != x8) goto loc_d688d4;
                    loc_d688ec:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x20);
            }
            sub_74e288(/* sret_x8= */ &local_a0);
            x20 = (int64_t)(local_a8);
            x23 = (int64_t)(local_a0);
            if (x23 != x20) {
                do {
                    auto call_19_1 = sub_74e2c0(x23);
                    if (((call_19_1) & 1) != 0) {
                        auto call_20_1 = sub_5cc9b8(&local_48, &local_78, x23);
                        x24 = (int64_t)(call_20_1);
                        if (*(int64_t*)(x24) == 0) {
                            sub_5d0634(&local_48, x23, /* sret_x8= */ &local_80);
                            *(int64_t*)(local_80) = 0;
                            *(int64_t*)((char*)(local_80) + 0x8) = 0;
                            *(int64_t*)((char*)(local_80) + 0x10) = local_78;
                            *(int64_t*)(x24) = local_80;
                            x8 = (int64_t)(*(int64_t*)(local_48));
                            if (x8 != 0) {
                                local_48 = (int64_t)(x8);
                            }
                            sub_5ad004(local_50);
                            local_58 = (int64_t)((local_58 + 1));
                        }
                    }
                    x23 = (int64_t)((x23 + 32));
                } while (x20 != x23);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x22 = (int64_t)(*(int64_t*)(x21));
            if (x22 != x20) {
                do {
                    local_88 = 0;
                    local_90 = 0;
                    local_80 = 0;
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        local_90 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        *(__int128*)(&local_80) = *(__int128*)(x22);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d69018;
                        x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_80 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d68b18;
                            goto loc_d68b28;
                        }
                        auto call_46_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_46_1);
                        loc_d68b18:
                        memcpy@plt(x25, x24, x23);
                        loc_d68b28:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    auto call_49_1 = sub_5cc9b8(&local_48, &local_78, &local_80);
                    x24 = (int64_t)(call_49_1);
                    if (*(int64_t*)(x24) == 0) goto loc_d689a8;
                    if (((local_80) & 1) != 0) {
                        loc_d68b58:
                        operator_delete@plt(local_90);
                    }
                    loc_d68b60:
                    x22 = (int64_t)((x22 + 32));
                } while (x20 != x22);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x22 = (int64_t)(*(int64_t*)(x21));
            }
            sub_74dd00(&local_48, ((uint64_t)((x20 - x22)) >> 5), /* sret_x8= */ &local_80);
            if (x22 != 0) {
                x8 = (int64_t)(local_68);
                x20 = (int64_t)(((char*)(&local_60) + 8));
                if (x8 == x22) goto loc_d68bd4;
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_60);
                goto loc_d68bd8;
            }
            x20 = (int64_t)(((char*)(&local_60) + 8));
            loc_d68be8:
            local_60 = (int64_t)(local_80);
            *(int64_t*)(x20) = local_88;
            local_70 = (int64_t)(local_90);
            x22 = (int64_t)(local_a0);
            if (x22 != 0) {
                x8 = (int64_t)(local_a8);
                if (x8 != x22) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x20);
                    } while (x22 != x8);
                    x0 = (int64_t)(local_a0);
                    goto loc_d68c3c;
                }
                x0 = (int64_t)(x22);
                loc_d68c3c:
                local_a8 = (int64_t)(x22);
                operator_delete@plt(x0);
            }
            if (x20 != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_d68c84;
                }
                x0 = (int64_t)(x20);
                loc_d68c84:
                operator_delete@plt(x0);
            }
            sub_5c95e4(&local_48, local_50);
            sub_74c8ac();
            auto call_82_3 = sub_74e740();
            auto call_82_4 = sub_74e0f4(&local_60, ((int32_t)x28), ((int32_t)(call_82_3)));
            x0 = (int64_t)(call_82_4);
            if (x21 != 0) {
                x8 = (int64_t)(*(int64_t*)(x21));
                if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                    x20 = 0;
                    x25 = 0x7265746174696d69;
                    x26 = 0;
                    x27 = (int64_t)(&local_a0);
                    x28 = (int64_t)((&local_a0 | 1));
                    do {
                        local_a8 = 0;
                        local_b0 = 0;
                        local_a0 = 0;
                        x8 = (int64_t)((x8 + x20));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_b0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_a0) = *(__int128*)(x8);
                        } else {
                            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d69024;
                            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                local_a0 = (int64_t)(((int32_t)((x22 << 1))));
                                x24 = (int64_t)(x28);
                                if (x22 != 0) goto loc_d68db4;
                                goto loc_d68dc4;
                            }
                            auto call_94_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                            local_a8 = (int64_t)(x22);
                            local_b0 = (int64_t)(call_94_1);
                            local_a0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_94_1);
                            x25 = 0x7265746174696d69;
                            loc_d68db4:
                            auto call_95_1 = memcpy@plt(x24, x23, x22);
                            x0 = (int64_t)(call_95_1);
                            loc_d68dc4:
                            *(uint8_t*)((char*)(x24) + x22) = 0;
                        }
                        x8 = (int64_t)(local_60);
                        if ((x27 - x8) != x20) {
                            auto call_98_1 = sub_5afa28((x8 + x20), ((((local_a0) & 1) == 0) ? x28 : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
                            x0 = (int64_t)(call_98_1);
                        }
                        x8 = (int64_t)((((int32_t)(local_a0)) & 1));
                        if (((x8 == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) == 8) {
                            if (*(int64_t*)(((((int32_t)x8) == 0) ? x28 : local_b0)) == x25) goto loc_d68ce4;
                        }
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)((*(int64_t*)(x21) + x20)) + 0x18))) - 1));
                        if (x9 >= 0) {
                            *(int32_t*)((char*)((local_60 + x20)) + 0x18) = ((int32_t)x9);
                        }
                        loc_d68e50:
                        if (((int32_t)x8) != 0) {
                            loc_d68e54:
                            auto call_104_1 = operator_delete@plt(local_b0);
                            x0 = (int64_t)(call_104_1);
                        }
                        loc_d68e5c:
                        x8 = (int64_t)(*(int64_t*)(x21));
                        x20 = (int64_t)((x20 + 32));
                        x26 = (int64_t)((x26 + 1));
                    } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 5)) > (uint64_t)(x26));
                }
            }
            auto v106_1 = (((int64_t)((local_68 - local_60)) >> 5) - ((int64_t)((*(int64_t*)((char*)((x19 + 0xc8)) + 0x8) - *(int64_t*)((x19 + 0xc8)))) >> 6));
            x8 = (int64_t)(*(int64_t*)((x19 + 0xc8)));
            x9 = (int64_t)(*(int64_t*)((char*)((x19 + 0xc8)) + 0x8));
            x10 = (int64_t)(((int64_t)((local_68 - local_60)) >> 5));
            x21 = (int64_t)((x19 + 0xc8));
            if ((uint64_t)((x10 - ((int64_t)((x9 - x8)) >> 6))) > (uint64_t)(0)) {
                auto call_107_1 = sub_d6a320(x21);
                x0 = (int64_t)(call_107_1);
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
            } else {
                if ((nzcv & 2u) == 0u) {
                    x20 = (int64_t)((x8 + (x10 << 6)));
                    if (x20 != x9) {
                        x22 = (int64_t)(x9);
                        do {
                            x22 = (int64_t)((x22 - 0x40));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                auto call_112_1 = operator_delete@plt(*(int64_t*)((char*)(x9) - 0x30));
                                x0 = (int64_t)(call_112_1);
                            }
                            x9 = (int64_t)(x22);
                        } while (x20 != x9);
                    }
                    *(int64_t*)((char*)(x19) + 0xd0) = x20;
                    x9 = (int64_t)(x20);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (x9 != x8) {
                x20 = 0;
                x22 = 0;
                x23 = 0;
                loc_d68f08: // loop header
                x0 = (int64_t)((x8 + x20));
                x9 = (int64_t)(local_60);
                x10 = (int64_t)((local_60 + x22));
                if ((x9 + x22) != x0) {
                    auto v118_1 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x10)) >> 1) : *(int64_t*)((char*)(x10) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x10))) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x10) : (x10 + 1)), v118_1);
                    x1 = (int64_t)((local_60 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x9 = (int64_t)(local_60);
                } else {
                    x1 = (int64_t)((x9 + (x23 << 5)));
                }
                *(int32_t*)((char*)((x8 + x20)) + 0x20) = ((int32_t)(*(int32_t*)((char*)((x9 + x22)) + 0x18)));
                *(uint8_t*)((char*)((x8 + x20)) + 0x18) = ((int32_t)(*(uint8_t*)((char*)((x9 + x22)) + 0x1c)));
                auto call_120_1 = sub_1481dc0(x24, x1, *(int32_t*)((char*)((x9 + x22)) + 0x18));
                *(int32_t*)((char*)((*(int64_t*)((char*)(x19) + 0xc8) + x20)) + 0x28) = ((int32_t)(call_120_1));
                *(uint8_t*)((char*)((*(int64_t*)((char*)(x19) + 0xc8) + x20)) + 0x1a) = 0;
                x0 = (int64_t)(call_120_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xc8));
                x20 = (int64_t)((x20 + 64));
                x22 = (int64_t)((x22 + 32));
                x23 = (int64_t)((x23 + 1));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0xd0) - x8)) >> 6)) > (uint64_t)(x23)) goto loc_d68f08;
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_68);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    loc_d68fb8: // loop header
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                    if (x19 != x8) goto loc_d68fb8;
                    x0 = (int64_t)(local_60);
                    goto loc_d68fe0;
                }
                x0 = (int64_t)(x19);
                loc_d68fe0:
                auto call_129_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_129_1);
            }
        }
        return x0;
        loc_d688d4: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        goto loc_d688d8;
        loc_d689a8: // loop header
        auto call_27_1 = operator_new@plt(56);
        *(int64_t*)((call_27_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_27_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_27_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_27_1 + 0x20));
        x23 = (int64_t)(call_27_1);
        if (((local_80) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_90;
            *(__int128*)(x0) = *(__int128*)(&local_80);
        } else {
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_d69020;
            x1 = (int64_t)(local_90);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x23) + 0x20) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x23 + 33));
                if (x25 != 0) goto loc_d68a50;
                goto loc_d68a5c;
            }
            local_20 = (int64_t)(x1);
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x28) = x25;
            *(int64_t*)((char*)(x23) + 0x30) = call_33_1;
            *(int64_t*)((char*)(x23) + 0x20) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_20);
            x27 = (int64_t)(call_33_1);
            x28 = (int64_t)(((int32_t)x28));
            loc_d68a50:
            memcpy@plt(x27, x1, x25);
            loc_d68a5c:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = local_78;
        *(int64_t*)(x24) = x23;
        x8 = (int64_t)(*(int64_t*)(local_48));
        if (x8 != 0) {
            local_48 = (int64_t)(x8);
            x23 = (int64_t)(*(int64_t*)(x24));
        }
        sub_5ad004(local_50, x23);
        local_58 = (int64_t)((local_58 + 1));
        if (((local_80) & 1) == 0) {
            goto loc_d68b60;
        }
        goto loc_d68b58;
        loc_d68bd4:
        x0 = (int64_t)(x22);
        loc_d68bd8:
        operator_delete@plt(x0);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        goto loc_d68be8;
        loc_d68ce4: // loop header
        if (x26 != 0) {
            *(uint8_t*)((char*)((local_60 + x20)) + 0x1c) = 1;
            *(int32_t*)((char*)((local_60 + x20)) + 0x18) = ((int32_t)(*(int32_t*)((char*)((local_60 + x20)) - 0x8)));
            auto v86_1 = (((((int32_t)(*(uint8_t*)((char*)((local_60 + x20)) - 0x20))) & 1) == 0) ? ((local_60 + x20) - 31) : *(int64_t*)((char*)((local_60 + x20)) - 0x10));
            auto v86_2 = (((((int32_t)(*(uint8_t*)((char*)((local_60 + x20)) - 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((local_60 + x20)) - 0x20)) >> 1) : *(int64_t*)((char*)((local_60 + x20)) - 0x18));
            auto call_86_3 = sub_5afa28((local_60 + x20), v86_1, v86_2);
            x0 = (int64_t)(call_86_3);
            if (((int32_t)((((int32_t)(local_a0)) & 1))) != 0) goto loc_d68e54;
            goto loc_d68e5c;
        }
        goto loc_d68e50;
        loc_d69018:
        throw_length_error_0x5ac64c(&local_80);
        loc_d69020:
        throw_length_error_0x5ac64c();
        loc_d69024:
        throw_length_error_0x5ac64c(&local_a0);
        // 0xd68774..0xd691dc: 666 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 190 basic blocks (12 unwind)
    }

    // helper @ 0xd691dc (384 bytes, 96 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d691dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x9 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x24 != x25) {
            local_0 = (int64_t)(x9);
            x23 = (int64_t)(((char*)(&local_10) + 52));
            x26 = 0;
            x27 = 0;
            x28 = (int64_t)(((char*)(&local_10) + 24));
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_d69350;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x19 << 1))));
                        if (x19 != 0) goto loc_d692a0;
                        goto loc_d692b0;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_d692a0:
                    memcpy@plt(x21, x20, x19);
                    loc_d692b0:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x28)));
                *(__int128*)(x28) = *(__int128*)((char*)(x24) + 0x18);
                *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x3c)));
                *(int64_t*)(x23) = *(int64_t*)((char*)(x24) + 0x34);
                x26 = (int64_t)((((int32_t)x26) + 1));
                x27 = (int64_t)((((int32_t)(local_30)) + ((int32_t)x27)));
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x24 = (int64_t)((x24 + 64));
            } while (x25 != x24);
            x0 = (int64_t)(((int32_t)roundf((((float)((int32_t)x27)) / ((float)((int32_t)x26)))))); // 0xd69314
            x9 = (int64_t)(local_0);
            goto loc_d69320;
        }
        x0 = 1;
        loc_d69320:
        return x0;
        loc_d69350:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd691dc..0xd6935c: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xd6935c (1688 bytes, 422 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6935c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c = 0, local_f0 = 0, local_f8 = 0;
        local_80 = 0;
        local_88 = 0;
        local_80 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) ? 4 : (4 + 1)) << 1))));
        local_90 = 0;
        memcpy@plt((&local_80 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) == 0) ? "RESET" : "KEEP"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_80);
        *(uint8_t*)((char*)((&local_80 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) ? 4 : (4 + 1))) = 0;
        auto call_0_2 = sub_7527c4();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((call_0_2 + 16));
        x20 = (int64_t)((arg0 + 144));
        x24 = (int64_t)((&local_80 | 1));
        if (x20 != (x0 + 16)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x10)) >> 1) : *(int64_t*)((char*)(x0) + 0x18));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x20) : (x8 + 1)), v1_1);
        }
        x21 = (int64_t)((arg0 + 224));
        x23 = (int64_t)(&local_80);
        if (x21 != x23) {
            sub_5afa28(x21, ((((local_80) & 1) == 0) ? x24 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        }
        x22 = (int64_t)((arg0 + 248));
        if (x22 != x23) {
            sub_5afa28(x22, ((((local_80) & 1) == 0) ? x24 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        }
        x23 = (int64_t)((arg0 + 272));
        if (x23 != &local_80) {
            sub_5afa28(x23, ((((local_80) & 1) == 0) ? x24 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        }
        auto call_8_1 = sub_74af24();
        *(float*)((char*)(arg0) + 0x128) = call_8_1;
        auto call_8_2 = sub_75c2b8();
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        auto call_8_3 = operator_new@plt(32);
        local_100 = (int64_t)(call_8_3);
        *(__int128*)(&local_f0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_8_3) + 0xe) = *(__int128*)((char*)("JoustShowRewardStreakRetention") + 0xe);
        *(__int128*)(call_8_3) = *(__int128*)("JoustShowRewardStreakRetention");
        *(uint8_t*)((char*)(call_8_3) + 0x1e) = 0;
        auto call_8_4 = sub_75c7c0(call_8_2, &local_f0);
        x24 = (int64_t)(((int32_t)(call_8_4)));
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            loc_d6950c: // loop header
            sub_754428((arg0 + 136));
            loc_d69514: // loop header
            auto call_12_1 = sub_74d9d4(x20, x21, x22, x23);
            x0 = (int64_t)(call_12_1);
            if (((local_80) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_13_1);
            }
            return x0;
        }
        auto call_16_1 = sub_74adb8();
        if (((int32_t)(call_16_1)) < 1) goto loc_d6950c;
        if ((((int32_t)((((int32_t)x24) ^ 1))) & 1) != 0) goto loc_d6950c;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_19_1 = operator_new@plt(232);
            sub_9ea554(call_19_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_20_2 = sub_124050c();
        auto call_20_3 = sub_75c2b8();
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        auto call_20_4 = operator_new@plt(32);
        local_100 = (int64_t)(call_20_4);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_f0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_20_4) + 0xd) = *(__int128*)((char*)("WinstreakRetentionCostByIndex") + 0xd);
        *(__int128*)(call_20_4) = *(__int128*)("WinstreakRetentionCostByIndex");
        *(uint8_t*)((char*)(call_20_4) + 0x1d) = 0;
        auto call_20_5 = sub_75c7c0(call_20_3, &local_f0);
        x24 = (int64_t)(((int32_t)(call_20_2)));
        if (((call_20_5) & 1) != 0) {
            auto call_21_1 = sub_74adb8();
            x25 = (int64_t)(((int32_t)(call_21_1)));
            loc_d69614: // loop header
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_24_1 = sub_74f268(((int32_t)x25));
            local_8 = (int64_t)(((int32_t)(call_24_1)));
            auto call_24_2 = operator_new@plt(456);
            local_c = (int64_t)(((int32_t)x24));
            memset@plt(call_24_2, 0, 456);
            sub_81c094(call_24_2);
            double fv24_5 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
            *(int64_t*)(call_24_2) = &vtable_AdaptorJoustRewardStreakRetentionDialog;
            *(__int128*)((char*)(call_24_2) + 0xb8) = fv24_5;
            sub_14d90e4((call_24_2 + 280), 0);
            *(int64_t*)((char*)(call_24_2) + 0x120) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x128) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x148) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x150) = 0;
            *(int32_t*)((char*)(call_24_2) + 0x158) = 0;
            *(uint8_t*)((char*)(call_24_2) + 0x168) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x130) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x138) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_24_2) + 0x140) = 0;
            sub_14d90e4((call_24_2 + 368), 0);
            *(int64_t*)((char*)(call_24_2) + 0x178) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x180) = 0;
            *(int32_t*)((char*)(call_24_2) + 0x1b0) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x1a0) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x1a8) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x190) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_24_2) + 0x198) = 0;
            *(int64_t*)((char*)(call_24_2) + 0x188) = 0;
            *(uint8_t*)((char*)(call_24_2) + 0x1c0) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = call_24_2;
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (arg0 + 8));
            sub_14d90fc(&local_78, &local_70);
            local_50 = 0;
            local_60 = 0;
            auto call_24_11 = operator_new@plt(32);
            local_60 = (int64_t)(call_24_11);
            *(__int128*)((char*)(call_24_11) + 0xd) = *(__int128*)((char*)("onRetainRewardStreakDismissed") + 0xd);
            *(__int128*)(call_24_11) = *(__int128*)("onRetainRewardStreakDismissed");
            *(__int128*)(&local_50) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_24_11) + 0x1d) = 0;
            sub_68c408(&local_f0, &local_78, &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (arg0 + 8));
            sub_14d90fc(&local_48, &local_40);
            local_20 = 0;
            local_30 = 0;
            auto call_24_16 = operator_new@plt(32);
            local_30 = (int64_t)(call_24_16);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_24_16) + 0xc) = *(__int128*)((char*)("onRetainRewardStreakAccepted") + 0xc);
            *(__int128*)(call_24_16) = *(__int128*)("onRetainRewardStreakAccepted");
            *(uint8_t*)((char*)(call_24_16) + 0x1c) = 0;
            sub_68c408(&local_98, &local_48, &local_20);
            sub_116da98(call_24_2, &local_f0, &local_98, local_8, ((int32_t)(local_c)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_98);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_f8) & 1) != 0) {
                operator_delete@plt(local_108);
            }
            RtWeakPtr_Reset_0x14d9154(&local_f0);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            RtWeakPtr_Reset_0x14d9154(&local_78);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            sub_81c4fc(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_d69514;
        }
        auto call_33_1 = sub_1459300();
        x25 = (int64_t)(((int32_t)(call_33_1)));
        goto loc_d69614;
        // 0xd6935c..0xd699f4: 422 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (22 unwind)
    }

    // helper @ 0xd69a30 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d69a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a5d1c4(*(int64_t*)((char*)(arg0) + 0x18));
        auto call_0_2 = sub_749cc4();
        if (((call_0_2) & 1) != 0) {
            sub_ce4d8c();
            return sub_aa49bc();
        }
        return sub_d6935c(arg0);
        // 0xd69a30..0xd69a70: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd69a70 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d69a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c94270(*(int64_t*)((char*)(arg0) + 0x20));
        return sub_d69a98(arg0);
        // 0xd69a70..0xd69a98: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd69a98 (568 bytes, 142 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d69a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 16;
            local_1 = 0x7473756f4a5f4955;
            sub_ce4224(sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x20))) - 11));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) * ((int32_t)(*(int32_t*)((char*)(x9) + 0x58)))));
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x3b8));
                switch (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) * ((int32_t)(*(int32_t*)((char*)(x9) + 0x58))))))))) { // jump table @ 0x1bf1650
                    case 0: goto loc_d69b40;
                    case 1: goto loc_d69b78;
                    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 14: case 15: goto loc_d69c68;
                    case 12: goto loc_d69b50;
                    case 13: goto loc_d69b88;
                    case 16: goto loc_d69bd0;
                    case 17: goto loc_d69b68;
                    default: goto loc_d69c68;
                }
                loc_d69b40:
                sub_13e843c(x20, ((int32_t)x8));
                loc_d69bdc:
                sub_13e4ac8(x20);
                sub_13eab74(x20, 1);
                auto call_12_3 = sub_13eab58(x20);
                x22 = 1;
                if (((int32_t)(call_12_3)) > 0) {
                    *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xd6a168);
                    local_18 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_13eab38(x20, &local_18);
                    auto call_13_2 = sub_13eb96c(x20);
                    x0 = (int64_t)(call_13_2);
                    goto loc_d69c70;
                }
                *(int64_t*)((char*)(arg0) + 0x40) = 0;
                auto call_14_1 = sub_ce4d8c();
                x0 = (int64_t)(*(int64_t*)((char*)(call_14_1) + 0x3b8));
                if (x0 != 0) {
                    auto call_15_1 = sub_13e4b24();
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        loc_d69c68:
        *(uint8_t*)((char*)(arg0) + 0x85) = 1;
        loc_d69c70:
        return x0;
        loc_d69b50:
        sub_13ea298(x20, (x9 + 40), (arg0 + 80), ((int32_t)x8));
        goto loc_d69bdc;
        loc_d69b68:
        sub_13e8ab4(x20, ((int32_t)x8));
        goto loc_d69bdc;
        loc_d69b78:
        sub_13e865c(x20, ((int32_t)x8));
        goto loc_d69bdc;
        loc_d69b88:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x65657266;
        sub_13ea298(x20, sp, (arg0 + 80), 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_d69bdc;
        loc_d69bd0:
        sub_13e887c(x20, ((int32_t)x8));
        goto loc_d69bdc;
        // 0xd69a98..0xd69cd0: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xd69cd0 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d69cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)((char*)(arg0) + 0x82) = 0;
        sub_1459320(0);
        sub_116da68(*(int64_t*)((char*)(arg0) + 0x28));
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749774);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(0, 0, 0);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        return sub_754428((arg0 + 136));
        // 0xd69cd0..0xd69d84: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd69d84 (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d69d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg0) + 0x82) = 1;
        sub_5afa28((arg0 + 224), "KEEP", 4);
        sub_5afa28((arg0 + 272), "REDUCE", 6);
        auto call_0_3 = sub_75c2b8();
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xd) = *(__int128*)((char*)("WinstreakRetentionCostByIndex") + 0xd);
        *(__int128*)(call_0_4) = *(__int128*)("WinstreakRetentionCostByIndex");
        *(uint8_t*)((char*)(call_0_4) + 0x1d) = 0;
        auto call_0_5 = sub_75c7c0(call_0_3, sp);
        if (((call_0_5) & 1) != 0) {
            auto call_1_1 = sub_74adb8();
            x20 = (int64_t)(((int32_t)(call_1_1)));
            loc_d69e34: // loop header
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_4_1 = sub_74f268(((int32_t)x20));
            auto vcall_4_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749774);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)((arg0 + 136));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(((int32_t)(call_4_1)));
            x24 = (int64_t)(*(int64_t*)(vcall_4_2));
            x26 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
            if (x24 != x26) {
                do {
                    x24->vfunc_5(1, 0, ((int32_t)x23));
                    x24 = (int64_t)((x24 + 48));
                } while (x26 != x24);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            sub_1459320((((int32_t)x20) + 1));
            sub_116da68(*(int64_t*)((char*)(arg0) + 0x28));
            auto call_9_3 = sub_754428(x21);
            x0 = (int64_t)(call_9_3);
            return x0;
        }
        auto call_11_1 = sub_1459300();
        x20 = (int64_t)(((int32_t)(call_11_1)));
        goto loc_d69e34;
        // 0xd69d84..0xd69f3c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd69f3c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d69f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d69f40(arg0);
        // 0xd69f3c..0xd69f40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd69f40 (552 bytes, 138 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d69f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x48) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 16;
            local_1 = 0x7473756f4a5f4955;
            sub_ce4224(sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + 0x20))) - 11));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
                x8 = (int64_t)(*(int32_t*)((char*)(x9) + 0x58));
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x3b8));
                switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x58)))))) { // jump table @ 0x1bf1698
                    case 0: goto loc_d69fe0;
                    case 1: goto loc_d6a024;
                    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 14: case 15: goto loc_d69ff0;
                    case 12: goto loc_d69ffc;
                    case 13: goto loc_d6a034;
                    case 16: goto loc_d6a07c;
                    case 17: goto loc_d6a014;
                    default: goto loc_d69ff0;
                }
                loc_d69fe0:
                sub_13e8cd4(x20, ((int32_t)x8));
                goto loc_d6a088;
            }
        }
        loc_d69ff0:
        sub_ce4d8c();
        auto call_6_2 = sub_aa49bc();
        x0 = (int64_t)(call_6_2);
        loc_d6a108:
        return x0;
        loc_d69ffc:
        sub_13ea298(x20, (x9 + 40), (arg0 + 104), ((int32_t)x8));
        loc_d6a088:
        sub_13e4ac8(x20);
        sub_13eab74(x20, 1);
        auto call_13_3 = sub_13eab58(x20);
        x22 = 1;
        if (((int32_t)(call_13_3)) > 0) {
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xd6a1a0);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(x20, &local_18);
            auto call_14_2 = sub_13eb96c(x20);
            x0 = (int64_t)(call_14_2);
        } else {
            auto call_15_1 = sub_d6a1a0(arg0);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_d6a108;
        loc_d6a014:
        sub_13e934c(x20, ((int32_t)x8));
        goto loc_d6a088;
        loc_d6a024:
        sub_13e8ef4(x20, ((int32_t)x8));
        goto loc_d6a088;
        loc_d6a034:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x65657266;
        sub_13ea298(x20, sp, (arg0 + 104), 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_d6a088;
        loc_d6a07c:
        sub_13e9114(x20, ((int32_t)x8));
        goto loc_d6a088;
        // 0xd69f40..0xd6a168: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xd6a168 (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3b8));
        if (x0 != 0) {
            auto call_1_1 = sub_13e4b24();
            x0 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x85) = 1;
        return x0;
        // 0xd6a168..0xd6a1a0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6a1a0 (188 bytes, 47 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a1a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_10c992c(*(int64_t*)((char*)(arg0) + 0x30));
        sub_ce4d8c();
        sub_aa49bc();
        auto call_0_4 = sub_ce4d8c();
        if (*(int64_t*)((char*)(call_0_4) + 0x3b8) != 0) {
            sub_13e4b24();
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_2_1 = sub_ce41dc(sp);
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xd6a1a0..0xd6a25c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd6a2e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd6a2e8..0xd6a304: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6a304 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xd6a304..0xd6a320: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6a320 (624 bytes, 156 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 6)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 6) + arg1));
            x9 = (int64_t)((arg0 + 0x10));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x8) >> 58) != 0) goto loc_d6a520;
            x10 = (int64_t)((x10 - x11));
            if ((uint64_t)(((int64_t)(x10) >> 6)) >= (uint64_t)(0x1ffffffffffffff)) goto loc_d6a430;
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x23 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 5)));
            if (x23 == 0) goto loc_d6a514;
            if (((uint64_t)(x23) >> 58) == 0) goto loc_d6a438;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x9 = 0x1010000;
        x10 = -1;
        x11 = 0xffffffffffffffff;
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)x9);
            *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)x10);
            *(int64_t*)((char*)(x8) + 0x2c) = x11;
            *(int64_t*)((char*)(x8) + 0x24) = x11;
            *(int64_t*)((char*)(x8) + 0x1c) = x11;
            *(int64_t*)((char*)(x8) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_d6a4ec:
        return x0;
        loc_d6a430:
        local_18 = 0;
        local_20 = (int64_t)(x9);
        x23 = 0x3ffffffffffffff;
        loc_d6a438:
        auto call_10_1 = operator_new@plt((x23 << 6));
        x0 = (int64_t)(call_10_1);
        loc_d6a440: // loop header
        local_10 = (int64_t)((x0 + (x22 << 6)));
        local_18 = (int64_t)((x0 + (x23 << 6)));
        local_0 = (int64_t)(x0);
        x8 = (int64_t)((x0 + (x22 << 6)));
        x9 = 0x1010000;
        x10 = -1;
        x11 = 0xffffffffffffffff;
        x12 = (int64_t)(arg1);
        x13 = (int64_t)((x0 + (x22 << 6)));
        x14 = (int64_t)(((x0 + (x22 << 6)) + 64));
        do {
            *(int64_t*)(x13) = 0;
            *(int64_t*)((char*)(x13) + 0x8) = 0;
            *(int64_t*)((char*)(x13) + 0x10) = 0;
            *(int32_t*)((char*)(x13) + 0x18) = ((int32_t)x9);
            *(int32_t*)((char*)(x13) + 0x34) = ((int32_t)x10);
            *(int64_t*)((char*)(x13) + 0x2c) = x11;
            *(int64_t*)((char*)(x13) + 0x24) = x11;
            *(int64_t*)((char*)(x13) + 0x1c) = x11;
            *(int64_t*)((char*)(x13) + 0x38) = 0;
            x12 = (int64_t)((x12 - 1));
            x13 = (int64_t)(x14);
            x14 = (int64_t)((x14 + 64));
        } while (x12 != 0);
        local_10 = (int64_t)((x8 + (arg1 << 6)));
        sub_d6a590(arg0, sp);
        if (x8 != arg0) {
            do {
                local_10 = (int64_t)((x8 - 64));
                x9 = (int64_t)((x8 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    x9 = (int64_t)(local_10);
                }
                x8 = (int64_t)(x9);
            } while (x8 != arg0);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        goto loc_d6a4ec;
        loc_d6a514:
        x0 = 0;
        goto loc_d6a440;
        loc_d6a520:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd6a320..0xd6a590: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0xd6a590 (348 bytes, 87 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x27 = (int64_t)(x28);
            do {
                *(int64_t*)((x26 - 0x40)) = 0;
                *(int64_t*)((char*)((x26 - 0x40)) + 0x8) = 0;
                *(int64_t*)((char*)((x26 - 0x40)) + 0x10) = 0;
                x21 = (int64_t)((x26 - 0x40));
                x27 = (int64_t)((x27 - 0x40));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) - 0x38));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d6a6e4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) - 0x30));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_d6a638;
                        goto loc_d6a648;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x26) - 0x38) = x22;
                    *(int64_t*)((char*)(x26) - 0x30) = call_8_1;
                    *(int64_t*)((char*)(x26) - 0x40) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_8_1);
                    loc_d6a638:
                    auto call_9_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_9_1);
                    loc_d6a648:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int32_t*)((char*)(x26) - 0x18) = ((int32_t)(*(int32_t*)((char*)(x28) - 0x18)));
                *(__int128*)((char*)(x26) - 0x28) = *(__int128*)((char*)(x28) - 0x28);
                *(int64_t*)((char*)(x26) - 0x14) = *(int64_t*)((char*)(x28) - 0x14);
                *(int32_t*)((char*)(x26) - 0x4) = ((int32_t)(*(int32_t*)((char*)(x28) - 0x4)));
                *(int64_t*)((char*)(x26) - 0xc) = *(int64_t*)((char*)(x28) - 0xc);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 64);
                x26 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 64));
                x28 = (int64_t)(x27);
            } while (x25 != x28);
            x25 = (int64_t)(*(int64_t*)(arg0));
            goto loc_d6a698;
        }
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_d6a698:
        *(int64_t*)(arg0) = x26;
        *(int64_t*)((char*)(arg1) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_d6a6e4:
        throw_length_error_0x5ac64c(x21);
        // 0xd6a590..0xd6a6ec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xdb9b00 (1612 bytes, 403 instructions, role=helper_d8, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x16c) = 0;
        arg0->vfunc_101(0, 1);
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_50);
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        auto call_0_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_10);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20->vfunc_103(&local_50);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
            x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x111))) != 0));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x112))) != 0) {
                loc_db9bd8: // loop header
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) != 0)))));
            }
            loc_db9be8: // loop header
            if (((int32_t)x20) == 0) goto loc_db9f10;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if (x22 == 0) goto loc_db9f10;
            std::string sso_10 = "RewardImage";
            auto call_7_1 = sub_125bf1c(x19, &sso_10);
            x23 = (int64_t)(call_7_1);
            sso_10 = "RewardSeedPacket";
            auto call_9_1 = sub_125bf1c(x19, &sso_10);
            x24 = (int64_t)(call_9_1);
            x28 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
            if (((int32_t)(x28)) != 24) goto loc_db9d1c;
            local_10 = 0;
            local_20 = 0;
            x8 = (int64_t)((x22 + 40));
            if (&local_10 != x8) {
                auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(&local_10, v13_1, v13_2);
            }
            sub_91be80(x24, &local_10);
            if (((local_10) & 1) == 0) goto loc_db9d70;
            operator_delete@plt(local_20);
            goto loc_db9d70;
        }
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x112))) != 0) goto loc_db9bd8;
        goto loc_db9be8;
        loc_db9d1c:
        sub_1292084(&local_8, x22, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_1421460(x23, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x28) != 23) {
            *(int32_t*)((char*)(x23) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_db9d70:
        x24->vfunc_44((((int32_t)x28) == 24));
        x23->vfunc_44((((int32_t)x28) != 24));
        sso_10 = "RewardTextLabel";
        auto call_21_3 = sub_125bf1c(x19, &sso_10);
        x23 = (int64_t)(call_21_3);
        auto v23_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) * ((int32_t)(*(int32_t*)((char*)(x22) + 0x58))))));
        sub_14d5980("x", v23_1, /* sret_x8= */ &local_10);
        x23->vfunc_103(&local_10);
        x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) * ((int32_t)(*(int32_t*)((char*)(x22) + 0x58)))));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23->vfunc_44((((int32_t)x22) > 1));
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        auto call_25_2 = sub_125bf1c(x19, &local_10);
        x22 = (int64_t)(call_25_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22->vfunc_103(&local_50);
        sso_10 = "CrownTextLabel";
        auto call_27_2 = sub_125bf1c(x19, &sso_10);
        x22 = (int64_t)(call_27_2);
        sub_14d5980("x", *(int32_t*)((char*)(arg0) + 0x11c), /* sret_x8= */ &local_10);
        x22->vfunc_103(&local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        loc_db9f10:
        sso_10 = "RewardsRoot";
        auto call_31_1 = sub_125bf1c(x19, &sso_10);
        x21 = (int64_t)(call_31_1);
        sso_10 = "CheckmarkContainer";
        auto call_33_1 = sub_125bf1c(x19, &sso_10);
        x22 = (int64_t)(call_33_1);
        sso_10 = "ExplosionContainer";
        auto call_35_1 = sub_125bf1c(x19, &sso_10);
        x23 = (int64_t)(call_35_1);
        x23->vfunc_44(0);
        x22->vfunc_44((((int32_t)x20) ^ 1));
        x21->vfunc_44(((int32_t)x20));
        sub_125c314(x19);
        auto call_37_5 = sub_8bb01c();
        x0 = (int64_t)(call_37_5);
        if (((local_50) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        // 0xdb9b00..0xdba14c: 403 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (21 unwind)
    }

    // helper @ 0xdba14c (24 bytes, 6 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dba14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0x120) = *(__int128*)((char*)(arg1) + 0x10);
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((char*)(arg0) + 0x110) = *(__int128*)(arg1);
        return sub_db9b00(arg0);
        // 0xdba14c..0xdba164: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106c3dc (572 bytes, 143 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106c3dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106c618(x19, 113, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106c3dc..0x106c618: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106c618 (280 bytes, 70 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106c618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106c618..0x106c730: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x106cc28 (572 bytes, 143 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106cc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106ce64(x19, 111, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106cc28..0x106ce64: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106ce64 (280 bytes, 70 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106ce64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106ce64..0x106cf7c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x106d3f4 (572 bytes, 143 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106d3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106d630(x19, 114, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106d3f4..0x106d630: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106d630 (280 bytes, 70 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106d630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106d630..0x106d748: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10c992c (48 bytes, 12 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c992c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0x10c992c..0x10c995c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c995c (600 bytes, 150 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c995c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s10 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "SeasonProgressBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x210));
        x22 = (int64_t)TimeMgr::GetInstance();
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        s10 = (float)(((TimeMgr*)(x22))->m_curTime);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10c9b60;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_10c9aa8;
                goto loc_10c9ab8;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_10_1);
            loc_10c9aa8:
            memcpy@plt(x24, x23, x22);
            loc_10c9ab8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_965350(x21, ((int64_t)((s10 + 2.0f))), &local_20, ((int32_t)x19), farg0, farg1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_15_1);
        return x0;
        loc_10c9b60:
        throw_length_error_0x5ac64c();
        // 0x10c995c..0x10c9bb4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x111b9dc (232 bytes, 58 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = gmtime@plt(sp);
        strftime@plt(&local_8, 255, "%Ec", call_0_1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_3 = strlen@plt(&local_8);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_111ba7c;
                goto loc_111ba8c;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_4_1);
            loc_111ba7c:
            auto call_5_1 = memcpy@plt(x19, &local_8, x20);
            x0 = (int64_t)(call_5_1);
            loc_111ba8c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x111b9dc..0x111bac4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1128318 (700 bytes, 175 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1128318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_74adb8(arg0);
        std::string sso_10 = "EntryList";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(call_0_2);
        auto v2_1 = (((uint64_t)(((int32_t)(x21))) / (uint64_t)(*(int64_t*)((char*)(x22) + 0x18))) * *(int64_t*)((char*)(x22) + 0x18));
        x23 = (int64_t)(v2_1);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        x28 = (int64_t)(((int32_t)(x21)));
        if ((uint64_t)(x27) <= (uint64_t)(x28)) {
            if ((x28 - x23) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                    x23 = (int64_t)((((int32_t)x23) - ((int32_t)x27)));
                }
            }
        }
        auto call_6_1 = sub_75c2b8();
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("ShiftingWinstreakDisplay") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("ShiftingWinstreakDisplay");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, &local_10);
        x0 = (int64_t)(call_6_3);
        x22 = (int64_t)((((int32_t)x21) - 3));
        x24 = (int64_t)((((int32_t)(((((int32_t)x21) - 3) > 0))) & ((int32_t)(call_6_3))));
        if (((local_10) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_7_1);
        }
        x8 = (int64_t)(((((int32_t)x24) != 0) ? ((int32_t)x22) : ((int32_t)x23)));
        if (x27 != 0) {
            local_8 = (int64_t)(((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))) + (1 - ((int32_t)x21))));
            x22 = (int64_t)("WinStreakEntry%d");
            x25 = 0;
            x26 = (int64_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))));
            do {
                sub_14d5764(x22, ((int32_t)((x25 + 1))), /* sret_x8= */ &local_30);
                auto call_10_2 = sub_125bf1c(x20, &local_30);
                local_28 = 0;
                local_11 = 0;
                local_10 = (int64_t)(((int32_t)(((x26 + x25) < x28))));
                x23 = (int64_t)((x25 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x210));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                    auto call_11_1 = sub_74aeb0();
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)x21) >= 1) {
                        local_11 = (int64_t)(((int32_t)((((int32_t)((((int32_t)((local_8 + x25))) == 0))) & ((int32_t)((((int32_t)x0) ^ 1)))))));
                    }
                }
                auto call_13_1 = sub_749f0c();
                if (((call_13_1) & 1) != 0) {
                    auto call_14_1 = sub_74c8ac();
                    auto call_14_2 = sub_751958(call_14_1, ((int32_t)((x26 + x25))));
                    local_28 = (int64_t)(call_14_2);
                    auto call_14_3 = sub_751ba4(((int32_t)((x26 + x25))));
                    auto call_14_4 = sub_74c8ac();
                    auto call_14_5 = sub_751a74(call_14_4, ((int32_t)((x26 + x25))));
                    local_20 = (int64_t)(((int32_t)(call_14_5)));
                }
                auto call_15_1 = sub_dba14c(x24, &local_10);
                x0 = (int64_t)(call_15_1);
                if (((local_30) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_16_1);
                }
                x25 = (int64_t)(x23);
            } while ((uint64_t)(x27) > (uint64_t)(x25));
        }
        return x0;
        // 0x1128318..0x11285d4: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x11285d4 (12 bytes, 3 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11285d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x110) = 1;
        return sub_1128318(arg0);
        // 0x11285d4..0x11285e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1133eb4 (96 bytes, 24 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1133eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa0));
        x19 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xa0)) {
            x20 = 0;
            x21 = 24;
            do {
                auto call_2_1 = sub_14a09d0(*(int32_t*)((char*)(x8) + x21));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa0));
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0xa8) - x8)) >> 5)) > (uint64_t)(x20));
        }
        return x0;
        // 0x1133eb4..0x1133f14: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1135944 (24 bytes, 6 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1135944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 136);
        // 0x1135944..0x113595c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113f5fc (400 bytes, 100 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113f5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        auto call_0_2 = sub_6b0520(arg0);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x388));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x38c));
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x390));
        x24 = (int64_t)(call_0_5);
        x26 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(x24, &local_20);
        x24 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
        if (((int32_t)x24) > ((int32_t)(call_5_1))) {
            auto call_6_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
            x24 = (int64_t)(((int32_t)(call_6_1)));
        }
        local_10 = (int64_t)(((int32_t)x21));
        sub_12bb13c(*(int64_t*)((char*)(arg0) + 0x248), arg1, &local_10, 0);
        sub_155dfc8(sp);
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x21)))) + ((int32_t)(local_0))))));
        auto call_7_3 = sub_a3a9b4(arg0, sp);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x113f5fc..0x113f78c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x116d85c (524 bytes, 131 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116d85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_20 = "NotNowButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_1_1);
            sub_a3b324(x22, 1, (arg0 + 184));
            sso_20 = "AcceptGemsButton";
            auto call_3_2 = sub_125bf1c(x20, &sso_20);
            x21 = (int64_t)((arg0 + 184));
            x22 = (int64_t)(call_3_2);
            sub_a3b324(x22, 2, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_20);
            sub_113f5fc(x22, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "AddMoreCurrencyButton";
            auto call_7_1 = sub_125bf1c(x20, &sso_20);
            x20 = (int64_t)(call_7_1);
            sub_a3b324(x20, 3, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_8);
            auto call_9_3 = sub_a3b33c(x20, &local_8);
            x0 = (int64_t)(call_9_3);
            if (((local_8) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x116d85c..0x116da68: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x116da68 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116da68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0x116da68..0x116da98: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x116da98 (400 bytes, 100 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116da98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg1);
        if ((arg0 + 280) != x23) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 288), v1_1, v1_2);
        }
        *(__int128*)((arg0 + 332)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x168) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 368), arg2);
        if ((arg0 + 368) != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            sub_5afa28((arg0 + 376), v3_1, v3_2);
        }
        *(__int128*)((arg0 + 420)) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((arg0 + 408)) = *(__int128*)((char*)(arg2) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x1b8) = *(int64_t*)((char*)(arg2) + 0x48);
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)x19);
        *(uint8_t*)((char*)(arg0) + 0x1c0) = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x50)));
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_bool);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x116dc28);
        auto call_4_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cbc, &local_8);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x116da98..0x116dc28: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x116dc28 (24 bytes, 6 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116dc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x114) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x114))) + ((int32_t)x1))));
        return sub_116d85c(x0);
        // 0x116dc28..0x116dc40: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116e2fc (32 bytes, 8 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116e2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, x1, (((int32_t)x2) & 1));
        // 0x116e2fc..0x116e31c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123ec10 (232 bytes, 58 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ec10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x3d8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d8))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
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
        // 0x123ec10..0x123ecf8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1240504 (8 bytes, 2 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x3dc);
        // 0x1240504..0x124050c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1243fb4 (224 bytes, 56 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x278) != *(int64_t*)((char*)(x0) + 0x270)) {
            x9 = (int64_t)(x10);
            loc_1243ff0: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1243ff0;
            }
        }
        if (x8 == x9) {
            if (x8 != *(int64_t*)((char*)(x0) + 0x280)) {
                *(int32_t*)(x8) = ((int32_t)x1);
                *(int64_t*)((char*)(x0) + 0x278) = (x8 + 0x4);
            } else {
                sub_5ff174((x0 + 624), &local_4);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_10_1 = sub_9ebcec();
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1243fb4..0x1244094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x125c0c8 (356 bytes, 89 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125c0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x22 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                auto vcall_5_2 = x20->vfunc_0();
                auto vcall_5_3 = vcall_5_2->vfunc_7(arg1);
                if (((vcall_5_3) & 1) != 0) goto loc_125c188;
                x22 = (int64_t)((x22 + 40));
            } while (x23 != x22);
        }
        x19 = 0;
        loc_125c1dc:
        return x19;
        loc_125c188:
        x19 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
        goto loc_125c1dc;
        // 0x125c0c8..0x125c22c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d9, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1301f0c (52 bytes, 13 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1301f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = LevelScoringSubsystem_getRtClass_0x6dec30();
        return sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        // 0x1301f0c..0x1301f40: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1303bfc (12 bytes, 3 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1303bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_16();
        // 0x1303bfc..0x1303c08: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130b058 (728 bytes, 182 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x128) = farg0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 304);
        std::string sso_0 = "BackgroundImageLeft";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_2);
        x23 = 0x25a4618;
        s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))));
        *(int32_t*)((char*)(x20) + 0x4c) = ((int32_t)(((int32_t)((s9 * farg0)))));
        sso_0 = "BackgroundImageRight";
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)(((int32_t)((s9 * farg0))));
        *(int32_t*)((char*)(x20) + 0x44) = ((int32_t)(((int32_t)((-((1.0f - farg0) * s9))))));
        auto call_4_1 = sub_6d0e74(*(int64_t*)(x23), 3, (1.0f - farg0), (-((1.0f - farg0) * s9)));
        *(int32_t*)((char*)(x20) + 0x4c) = ((int32_t)(((int32_t)((((1.0f - farg0) * s9) + ((float)((int32_t)(((int32_t)(call_4_1))))))))));
        sso_0 = "GauntletScoreOffset";
        auto call_4_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_4_2);
        s10 = (float)(((1.0f - farg0) * s9));
        *(int32_t*)((char*)(x20) + 0x44) = ((int32_t)(((int32_t)(((farg0 + -0.5f) * s9)))));
        sso_0 = "PoleImageLeft";
        auto call_6_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp, ((farg0 + -0.5f) * s9));
        x20 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(x20) + 0x65) = 1;
        local_0 = 0;
        local_8 = (int64_t)(((int32_t)x21));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x50))));
        sub_1423b8c(x20, sp);
        sso_0 = "PoleImageRight";
        auto call_8_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_8_2);
        *(uint8_t*)((char*)(x19) + 0x65) = 1;
        local_0 = (int64_t)(((int32_t)(((int32_t)((s9 - s10))))));
        local_8 = (int64_t)(((int32_t)(((int32_t)((s9 + s9))))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x50))));
        auto call_10_1 = sub_1423b8c(x19, sp, (s9 - s10), (s9 + s9));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x130b058..0x130b330: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x130b468 (240 bytes, 60 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        sub_81cc84(arg0, sp, *(uint8_t*)((char*)(arg0) + 0x158));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "BrainDot2";
        auto call_2_1 = sub_81cc84(arg0, sp, *(uint8_t*)((char*)(arg0) + 0x158));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x130b468..0x130b558: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x130b558 (12 bytes, 3 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x158) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return sub_130b468(arg0);
        // 0x130b558..0x130b564: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130b568 (168 bytes, 42 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        sub_130b6b0(arg0);
        sub_14d296c(arg1, /* sret_x8= */ sp);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x140)))->vfunc_103(sp);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x130b568..0x130b610: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x130b610 (8 bytes, 2 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        return sub_130b6b0(arg0);
        // 0x130b610..0x130b618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130b6b0 (260 bytes, 65 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if ((*(int64_t*)((char*)(x0) + 0x110) | *(int64_t*)((char*)(x0) + 0x118)) != 0) {
            float fv1_1 = (fabsf((0.5f - (((float)((uint64_t)(x8))) / ((float)((uint64_t)((x9 + x8))))))) + fabsf((0.5f - (((float)((uint64_t)(x8))) / ((float)((uint64_t)((x9 + x8))))))));
            nzcv = arm64_fcmp_nzcv((fv1_1 + fv1_1), 0.0f); // 0x130b6f8
            s0 = (float)((fv1_1 + fv1_1));
            s1 = (float)(0.0f);
            s8 = (float)(0.5f);
            s9 = (float)((((float)((uint64_t)(x8))) / ((float)((uint64_t)((x9 + x8))))));
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x130b708
                if (s0 < 1.0f) {
                    auto call_3_1 = sub_7ca638(3);
                    x0 = (int64_t)(call_3_1);
                    s1 = (float)(((call_3_1 * *(float*)((char*)(x20) + 0x3d0)) + 0.0f));
                } else {
                    s1 = (float)(*(float*)((char*)(x20) + 0x3d0));
                }
            }
            nzcv = arm64_fcmp_nzcv(s9, s8); // 0x130b73c
            s0 = (float)(((s9 > s8) ? s1 : (-s1))); // 0x130b740
            *(float*)((char*)(arg0) + 0x124) = (s0 + s8);
            *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x128)));
            x20 = (int64_t)TimeMgr::GetInstance();
            float fv7_1 = (*(float*)((char*)(arg0) + 0x134) + std::bit_cast<float>(((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)))));
            *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(float*)((char*)(arg0) + 0x130) = fv7_1;
        }
        return x0;
        // 0x130b6b0..0x130b7b4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x130b7b4 (168 bytes, 42 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        sub_14d296c(arg1, /* sret_x8= */ sp);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x148)))->vfunc_103(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_130b6b0(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x130b7b4..0x130b85c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x130b85c (8 bytes, 2 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(arg1));
        return;
        // 0x130b85c..0x130b864: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130b864 (8 bytes, 2 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x134) = farg0;
        return;
        // 0x130b864..0x130b86c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130b8cc (124 bytes, 31 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x124)));
        auto call_0_1 = sub_130b058(arg0, std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x124)))));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x130b8cc..0x130b948: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x130bd60 (160 bytes, 40 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130bd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "TimerRoot";
        auto call_0_1 = sub_81cc84(arg0, sp, (((int32_t)(arg1)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x130bd60..0x130be00: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x130bf4c (252 bytes, 63 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130bf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "LeftAvatarIcon";
        sub_81cc84(arg0, sp, (((int32_t)(((int32_t)(arg1)))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "RightAvatarIcon";
        auto call_2_1 = sub_81cc84(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x130bf4c..0x130c048: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x132be48 (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132be48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x132be48..0x132be4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e5eac (296 bytes, 74 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c436c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5eac..0x13e5fd4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5fd4 (296 bytes, 74 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c445c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5fd4..0x13e60fc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e843c (544 bytes, 136 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e843c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 20);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e8560;
            loc_13e850c: // loop header
            if (((local_18) & 1) != 0) goto loc_13e8570;
            loc_13e8514: // loop header
            if (((local_48) & 1) != 0) goto loc_13e8580;
            loc_13e851c: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e8524: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e852c: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e850c;
        loc_13e8560:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e8514;
        loc_13e8570:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e851c;
        loc_13e8580:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e8524;
        goto loc_13e852c;
        // 0x13e843c..0x13e865c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e865c (544 bytes, 136 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e865c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 19);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e8780;
            loc_13e872c: // loop header
            if (((local_18) & 1) != 0) goto loc_13e8790;
            loc_13e8734: // loop header
            if (((local_48) & 1) != 0) goto loc_13e87a0;
            loc_13e873c: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e8744: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e874c: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e872c;
        loc_13e8780:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e8734;
        loc_13e8790:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e873c;
        loc_13e87a0:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e8744;
        goto loc_13e874c;
        // 0x13e865c..0x13e887c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e887c (568 bytes, 142 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e887c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, ((((int32_t)(((int32_t)(arg1)))) == 1) ? "[" : "["), ((((int32_t)(((int32_t)(arg1)))) == 1) ? 28 : 21));
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5eac(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e89b8;
            loc_13e8964: // loop header
            if (((local_18) & 1) != 0) goto loc_13e89c8;
            loc_13e896c: // loop header
            if (((local_48) & 1) != 0) goto loc_13e89d8;
            loc_13e8974: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e897c: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e8984: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e8964;
        loc_13e89b8:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e896c;
        loc_13e89c8:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e8974;
        loc_13e89d8:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e897c;
        goto loc_13e8984;
        // 0x13e887c..0x13e8ab4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e8ab4 (544 bytes, 136 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e8ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 19);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5fd4(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e8bd8;
            loc_13e8b84: // loop header
            if (((local_18) & 1) != 0) goto loc_13e8be8;
            loc_13e8b8c: // loop header
            if (((local_48) & 1) != 0) goto loc_13e8bf8;
            loc_13e8b94: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e8b9c: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e8ba4: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e8b84;
        loc_13e8bd8:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e8b8c;
        loc_13e8be8:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e8b94;
        loc_13e8bf8:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e8b9c;
        goto loc_13e8ba4;
        // 0x13e8ab4..0x13e8cd4: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e8cd4 (544 bytes, 136 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e8cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 20);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e8df8;
            loc_13e8da4: // loop header
            if (((local_18) & 1) != 0) goto loc_13e8e08;
            loc_13e8dac: // loop header
            if (((local_48) & 1) != 0) goto loc_13e8e18;
            loc_13e8db4: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e8dbc: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e8dc4: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e8da4;
        loc_13e8df8:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e8dac;
        loc_13e8e08:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e8db4;
        loc_13e8e18:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e8dbc;
        goto loc_13e8dc4;
        // 0x13e8cd4..0x13e8ef4: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e8ef4 (544 bytes, 136 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e8ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 19);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e9018;
            loc_13e8fc4: // loop header
            if (((local_18) & 1) != 0) goto loc_13e9028;
            loc_13e8fcc: // loop header
            if (((local_48) & 1) != 0) goto loc_13e9038;
            loc_13e8fd4: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e8fdc: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e8fe4: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e8fc4;
        loc_13e9018:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e8fcc;
        loc_13e9028:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e8fd4;
        loc_13e9038:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e8fdc;
        goto loc_13e8fe4;
        // 0x13e8ef4..0x13e9114: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e9114 (568 bytes, 142 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e9114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, ((((int32_t)(((int32_t)(arg1)))) == 1) ? "[" : "["), ((((int32_t)(((int32_t)(arg1)))) == 1) ? 28 : 21));
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5eac(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e9250;
            loc_13e91fc: // loop header
            if (((local_18) & 1) != 0) goto loc_13e9260;
            loc_13e9204: // loop header
            if (((local_48) & 1) != 0) goto loc_13e9270;
            loc_13e920c: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e9214: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e921c: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e91fc;
        loc_13e9250:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e9204;
        loc_13e9260:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e920c;
        loc_13e9270:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e9214;
        goto loc_13e921c;
        // 0x13e9114..0x13e934c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e934c (544 bytes, 136 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e934c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 19);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5fd4(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e9470;
            loc_13e941c: // loop header
            if (((local_18) & 1) != 0) goto loc_13e9480;
            loc_13e9424: // loop header
            if (((local_48) & 1) != 0) goto loc_13e9490;
            loc_13e942c: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e9434: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e943c: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e941c;
        loc_13e9470:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e9424;
        loc_13e9480:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e942c;
        loc_13e9490:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e9434;
        goto loc_13e943c;
        // 0x13e934c..0x13e956c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13ea298 (264 bytes, 66 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0;
        sub_13e51b0(sp);
        x0 = (int64_t)((sp + 8));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(sp);
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x0 = (int64_t)((x24 + 432));
        if (x0 != arg2) {
            sub_5ba4b8(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_7_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x13ea298..0x13ea3a0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13eab58 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        return v0_1;
        // 0x13eab58..0x13eab74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab74 (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x13eab74..0x13eab7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1423b8c (24 bytes, 6 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1423b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x210) = 1;
        *(__int128*)((arg0 + 532)) = *(__int128*)(arg1);
        return;
        // 0x1423b8c..0x1423ba4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1459300 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x148));
        }
        return x0;
        // 0x1459300..0x1459320: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1459320 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int32_t*)((char*)(call_0_1) + 0x148) = ((int32_t)(((int32_t)(arg0))));
        return sub_14574ac();
        // 0x1459320..0x1459348: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459a10 (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_1457830(1);
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x120));
        if (x23 != x24) {
            x25 = (int64_t)((arg0 + 1));
            x26 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((arg2 + 1));
            x28 = (int64_t)((arg3 + 1));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1) : *(int64_t*)((char*)((x23 + 0x8)) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x8)));
                x10 = (int64_t)((x23 + 0x8));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_1459ae8;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_1459b60;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_1459ae8;
                    }
                    if (x2 != 0) {
                        auto call_10_1 = memcmp@plt();
                        if (((int32_t)(call_10_1)) != 0) goto loc_1459b60;
                    }
                    loc_1459ae8:
                    x0 = (int64_t)((x23 + 88));
                    if (x0 != arg1) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)), v12_1);
                    }
                    x0 = (int64_t)((x23 + 112));
                    if (x0 != arg2) {
                        auto v14_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg2) + 0x10)), v14_1);
                    }
                    x0 = (int64_t)((x23 + 136));
                    if (x0 != arg3) {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg3) + 0x10)), v16_1);
                    }
                }
                loc_1459b60:
                x23 = (int64_t)((x23 + 168));
            } while (x23 != x24);
        }
        return sub_14574ac();
        // 0x1459a10..0x1459b88: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1459b88 (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1457830(1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x120));
        if (x20 != x21) {
            x22 = (int64_t)((arg0 + 1));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
                x10 = (int64_t)((x20 + 0x8));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_1459c44;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_1459c48;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_1459c44;
                    }
                    if (x2 != 0) {
                        auto call_10_1 = memcmp@plt();
                        if (((int32_t)(call_10_1)) != 0) goto loc_1459c48;
                    }
                    loc_1459c44:
                    *(float*)((char*)(x20) + 0xa0) = farg0;
                }
                loc_1459c48:
                x20 = (int64_t)((x20 + 168));
            } while (x20 != x21);
        }
        return sub_14574ac();
        // 0x1459b88..0x1459c68: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1481dc0 (300 bytes, 75 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1481dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x9 = (int64_t)((*(int64_t*)((char*)(x20) + 0x28) - *(int64_t*)((char*)(x20) + 0x20)));
            if ((*(int64_t*)((char*)(x20) + 0x28) - x8) != 0) {
                auto v6_1 = (((uint64_t)(((int64_t)(x9) >> 2)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x19))))) ? ((int32_t)x19) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
                int64_t prev_x8_6 = x8;
                x8 = (int64_t)(&local_8);
                x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(prev_x8_6) + (((int64_t)(int32_t)(((int32_t)(v6_1)))) << 2)))) - 1));
                goto loc_1481e88;
            }
        }
        x8 = (int64_t)(&local_8);
        x19 = 0;
        loc_1481e88:
        RtWeakPtr_Reset_0x14d9154(x8);
        return ((int32_t)x19);
        // 0x1481dc0..0x1481eec: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x14a09d0 (116 bytes, 29 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a09d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_1243fb4(call_0_1, ((int32_t)(((int32_t)(arg0)))));
        auto call_0_3 = sub_14a0588();
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            loc_14a0a00: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a0a00;
                goto loc_14a0a38;
            }
            if (x8 != 0) {
                return sub_14561f4(x20, (x8 + 40), ((int32_t)x19));
            }
        }
        loc_14a0a38:
        return x0;
        // 0x14a09d0..0x14a0a44: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x15311b8 (124 bytes, 31 instructions, role=helper_d4, classCallers=9)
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

    // helper @ 0x15314b0 (336 bytes, 84 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15314b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(x3) >= (uint64_t)(3)) {
            x9 = (int64_t)(x1);
            do {
                *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + ((uint64_t)(*(uint8_t*)(x2)) >> 2))));
                auto v2_1 = ((((uint32_t)(((int32_t)(*(uint8_t*)(x2)))) & 0x3) << 4) | ((uint64_t)(*(uint8_t*)((char*)(x2) + 0x1)) >> 4));
                *(uint8_t*)((char*)(x9) + 0x1) = ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + v2_1)));
                auto v2_2 = ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0x1)))) & 0xf) << 2) | ((uint64_t)(*(uint8_t*)((char*)(x2) + 0x2)) >> 6));
                *(uint8_t*)((char*)(x9) + 0x2) = ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + v2_2)));
                *(uint8_t*)((char*)(x9) + 0x3) = ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + (*(uint8_t*)((char*)(x2) + 0x2) & 63))));
                x2 = (int64_t)((x2 + 3));
                x3 = (int64_t)((x3 - 3));
                x8 = (int64_t)((x9 + 4));
                x9 = (int64_t)((x9 + 4));
            } while ((uint64_t)(x3) > (uint64_t)(2));
            if (x3 == 0) {
                loc_15315a0:
                return (x8 - x1);
            }
            loc_1531538: // loop header
            if (x3 != 2) goto loc_15315a8;
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + ((uint64_t)(*(uint8_t*)(x2)) >> 2))));
            auto v5_1 = ((((uint32_t)(((int32_t)(*(uint8_t*)(x2)))) & 0x3) << 4) | ((uint64_t)(*(uint8_t*)((char*)(x2) + 0x1)) >> 4));
            *(uint8_t*)((char*)(x8) + 0x1) = ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + v5_1)));
            auto v5_2 = *(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + ((uint64_t)(uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0x1)))) & 0xf) << 2))))));
            *(uint8_t*)((char*)(x8) + 0x2) = ((int32_t)(v5_2));
            x9 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) != 0) {
                loc_15315e0:
                *(uint8_t*)((char*)(x8) + 0x3) = ((int32_t)x9);
                return ((x8 + 4) - x1);
            }
            return ((x8 + 3) - x1);
        }
        x8 = (int64_t)(x1);
        if (x3 != 0) goto loc_1531538;
        goto loc_15315a0;
        loc_15315a8:
        *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + ((uint64_t)(*(uint8_t*)(x2)) >> 2))));
        auto v9_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + ((uint64_t)(uint32_t)(((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)(x2)))) & 0x3) << 4))))));
        *(uint8_t*)((char*)(x8) + 0x1) = ((int32_t)(v9_1));
        x9 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x4));
        if (((int32_t)(x9)) != 0) {
            *(uint8_t*)((char*)(x8) + 0x2) = ((int32_t)x9);
            x9 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x4));
            goto loc_15315e0;
        }
        return ((x8 + 2) - x1);
        // 0x15314b0..0x1531600: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1531738 (124 bytes, 31 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1531738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_153c804(arg2);
        auto call_0_2 = sub_153c814(arg2);
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)((((int32_t)(call_0_2)) + 2)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
        sub_153cd48(arg1, (((int32_t)((((int32_t)(v0_3)) << 1))) & 0xfffffffc));
        auto call_0_5 = sub_153fce4(arg1);
        return sub_15314b0(arg0, call_0_5, call_0_1, ((int32_t)(call_0_2)));
        // 0x1531738..0x15317b4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15317b4 (264 bytes, 66 instructions, role=helper_d5, classCallers=7)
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

    // helper @ 0x15318bc (80 bytes, 20 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15318bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_153c804(arg2);
        auto call_0_2 = sub_153c814(arg2);
        return sub_15317b4(arg0, arg1, call_0_1, ((int32_t)(call_0_2)));
        // 0x15318bc..0x153190c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153c224 (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (arg0 != x1) {
            sub_153fd50((arg0 + 8), *(int64_t*)((char*)(x1) + 0x8), *(int64_t*)((char*)(x1) + 0x10));
        }
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v2_1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v2_1));
        return arg0;
        // 0x153c224..0x153c274: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153c2c0 (652 bytes, 163 instructions, role=helper_d4, classCallers=2)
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

    // helper @ 0x153cfcc (44 bytes, 11 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cfcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153cdc0(arg0);
        return sub_153cdc0(arg0, (((uint32_t)(((int32_t)(((int32_t)(arg1))))) >> 8) & 0xff));
        // 0x153cfcc..0x153cff8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cff8 (68 bytes, 17 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153cdc0(arg0);
        sub_153cdc0(arg0, ((uint32_t)(((int32_t)(((int32_t)(arg1))))) >> 8));
        sub_153cdc0(arg0, ((uint32_t)(((int32_t)(((int32_t)(arg1))))) >> 16));
        return sub_153cdc0(arg0, ((uint32_t)(((int32_t)(((int32_t)(arg1))))) >> 24));
        // 0x153cff8..0x153d03c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153d03c (72 bytes, 18 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153cdc0(arg0, ((int32_t)(std::bit_cast<uint32_t>(farg0))));
        sub_153cdc0(arg0, ((uint32_t)(((int32_t)(std::bit_cast<uint32_t>(farg0)))) >> 8));
        sub_153cdc0(arg0, ((uint32_t)(((int32_t)(std::bit_cast<uint32_t>(farg0)))) >> 16));
        return sub_153cdc0(arg0, ((uint32_t)(((int32_t)(std::bit_cast<uint32_t>(farg0)))) >> 24));
        // 0x153d03c..0x153d084: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x242e6c0) ---
    //   [0] 0xd65d8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd65efc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd66bc4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd66d0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd66d30  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
