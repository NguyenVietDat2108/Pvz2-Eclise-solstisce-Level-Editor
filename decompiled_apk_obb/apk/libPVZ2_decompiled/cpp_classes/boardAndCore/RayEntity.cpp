// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RayEntity | VTable: 0x24c66f0 (52 virtual slots) | type_info 0x24c68c0
// C++ name: RayEntity
// Inheritance (RTTI primary bases): RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24c68a0 (offset_to_top -16, 4 slots): 0x134ee54, 0x134ee5c, 0x628260, 0x134daa0
#pragma once
#include "../../arm64_intrinsics.h"

class RayEntity : public BoardEntity {
public:
    // Member Fields (25 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    float f32_f8; // +0xf8
    float f32_fc; // +0xfc
    float f32_108; // +0x108
    float f32_10c; // +0x10c
    float f32_110; // +0x110
    float f32_114; // +0x114
    int32_t i32_118; // +0x118
    float f32_12c; // +0x12c
    float f32_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148

    // vtable[0] @ 0x134ca80 (104 bytes, 26 instructions)
    // strings: ["RayEntity"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25916b0) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("RayEntity", call_1_2, g_data_0x134cae8);
            sub_134cb28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        }
        return x0;
        // 0x134ca80..0x134cae8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x134cc5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x134cc5c..0x134cc64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x134ed34 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RayEntity;
        this->ptr_10 = (&vtable_RayEntity + 448);
        x21 = (int64_t)(this->ptr_138);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_140);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_138);
                goto loc_134ed94;
            }
            x0 = (int64_t)(x21);
            loc_134ed94:
            this->ptr_140 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 256));
        if (((this->u8_e0) & 1) == 0) {
            if (((this->u8_c8) & 1) != 0) goto loc_134edf8;
            loc_134edb4: // loop header
            if (((this->u8_b0) & 1) != 0) goto loc_134ee08;
            loc_134edbc: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_134ee18;
            loc_134edc4: // loop header
            if (((this->u8_80) & 1) != 0) {
                loc_134edcc: // loop header
                operator_delete@plt(this->ptr_90);
            }
            loc_134edd4: // loop header
            return BoardEntity_vfunc_2_0x627d98(this);
        }
        operator_delete@plt(this->ptr_f0);
        if (((this->u8_c8) & 1) == 0) goto loc_134edb4;
        loc_134edf8:
        operator_delete@plt(this->ptr_d8);
        if (((this->u8_b0) & 1) == 0) goto loc_134edbc;
        loc_134ee08:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_134edc4;
        loc_134ee18:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) != 0) goto loc_134edcc;
        goto loc_134edd4;
        // 0x134ed34..0x134ee2c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x134ee2c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RayEntity_vfunc_2_0x134ed34(this);
        return operator_delete@plt(this);
        // 0x134ee2c..0x134ee50: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x134ee50 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x134ee50..0x134ee54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x134daec (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x24 = (int64_t)(this->ptr_138);
        if (x0->ptr_140 != x0->ptr_138) {
            x22 = 0;
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x24 + x22));
                auto call_6_2 = sub_8aeb28(x20);
                x0 = (int64_t)(call_6_2);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(this->ptr_138);
            } while ((uint64_t)(((int64_t)((this->ptr_140 - x24)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x134daec..0x134dbe4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x11023e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11023e4..0x11023ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x134ddc0 (1320 bytes, 330 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_c = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_12c);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_130);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18);
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_110);
        nzcv = arm64_fcmp_nzcv(call_0_5, call_0_4); // 0x134de5c
        s12 = (float)(((call_0_5 < call_0_4) ? call_0_5 : call_0_4)); // 0x134de60
        auto call_0_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_1c, this->f32_1c);
        *(float*)(&local_4) = s12;
        auto call_0_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_114);
        nzcv = arm64_fcmp_nzcv(call_0_7, call_0_6); // 0x134de88
        s13 = (float)(((call_0_7 < call_0_6) ? call_0_7 : call_0_6)); // 0x134de8c
        auto call_0_8 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_110, this->f32_110);
        auto call_0_9 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18);
        auto call_0_10 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_114);
        auto call_0_11 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_1c);
        float fv0_12 = (((call_0_3 * *(float*)((char*)(arg1) + 0x1c)) + (call_0_3 * *(float*)((char*)(arg1) + 0x1c))) + fabsf((call_0_10 - call_0_11)));
        float fv0_13 = (((call_0_2 * *(float*)((char*)(arg1) + 0x18)) + (call_0_2 * *(float*)((char*)(arg1) + 0x18))) + fabsf((call_0_8 - call_0_9)));
        float fv0_14 = ((float)((int32_t)(((int32_t)(((int32_t)((*(float*)(&local_4) - (call_0_2 * *(float*)((char*)(arg1) + 0x18))))))))));
        float fv0_15 = (((float)((int32_t)(((int32_t)(((int32_t)((s13 - (call_0_3 * *(float*)((char*)(arg1) + 0x1c)))))))))) - *(float*)((char*)(arg1) + 0x24));
        float fv0_16 = (*(float*)((char*)(arg1) + 0x20) + floorf(((fv0_14 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        sub_1551b30(arg1, ((int32_t)(fv0_16)), ((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf((fv0_15 * *(float*)((char*)(arg1) + 0x1c)))))), ((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_13)))))))))), ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_12)))))))))), fv0_16, (*(float*)((char*)(arg1) + 0x24) + floorf((fv0_15 * *(float*)((char*)(arg1) + 0x1c)))), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_13)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_12)))))))));
        sub_14cd32c(&local_90);
        sub_14cd340(&local_90);
        double fv0_20 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_94) * *(float*)((char*)(arg1) + 0x18)));
        *(float*)(&local_90) = (*(float*)(&local_90) * *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_94) = (*(float*)(&local_94) * *(float*)((char*)(arg1) + 0x18));
        double fv0_21 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_98)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_9c)));
        *(float*)(&local_98) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_98));
        *(float*)(&local_9c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_9c));
        double fv0_22 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_a4) * *(float*)((char*)(arg1) + 0x1c)));
        *(float*)(&local_a0) = (*(float*)(&local_a0) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_a4) = (*(float*)(&local_a4) * *(float*)((char*)(arg1) + 0x1c));
        x25 = (int64_t)(this->ptr_138);
        if (this->ptr_140 == x25) {
            loc_134dfa8: // loop header
            auto call_1_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x25 + x23));
            *(__int128*)(&local_60) = *(__int128*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x7c);
            *(__int128*)(&local_70) = *(__int128*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x8c);
            local_80 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x9c))));
            float fv8_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((*(float*)(&local_68) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            float fv8_3 = (*(float*)((char*)(arg1) + 0x20) + floorf(((*(float*)(&local_74) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)(&local_68) = fv8_2;
            *(float*)(&local_74) = fv8_3;
            auto call_8_4 = RtObjectIdMgr_GetInstance_0x14ead90(fv8_3, floorf(((*(float*)(&local_74) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))), fv8_2, (*(float*)(&local_74) - *(float*)((char*)(arg1) + 0x20)));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_4, (this->ptr_138 + x23), /* sret_x8= */ &local_30);
            auto call_8_6 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_8_4);
            s8 = (float)(*(float*)(&local_68));
            s9 = (float)(*(float*)(&local_74));
            if (((call_8_6) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_10_1);
                    goto loc_134e0f4;
                }
            }
            x21 = 0;
            loc_134e0f4:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14cd32c(&local_8);
            double fv12_3 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_60)), (*(float*)(&local_94) * *(float*)(&local_60)));
            double fv12_4 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_64)), (*(float*)(&local_a0) * *(float*)(&local_64)));
            double fv12_5 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_6c)), (*(float*)(&local_94) * *(float*)(&local_6c)));
            double fv12_6 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_70)), (*(float*)(&local_a0) * *(float*)(&local_70)));
            double fv12_7 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_78)), (*(float*)(&local_94) * *(float*)(&local_78)));
            double fv12_8 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_7c)), (*(float*)(&local_a0) * *(float*)(&local_7c)));
            double fv12_9 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_68)), (*(float*)(&local_ac) * *(float*)(&local_68)));
            double fv12_10 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_74)), (*(float*)(&local_ac) * *(float*)(&local_74)));
            double fv12_11 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_80)), (*(float*)(&local_ac) * *(float*)(&local_80)));
            float vl12_12_x = ((*(float*)(&local_90) * *(float*)(&local_60)) + (*(float*)(&local_9c) * *(float*)(&local_64)));
            float vl12_13_y = ((*(float*)(&local_94) * *(float*)(&local_60)) + (*(float*)(&local_a0) * *(float*)(&local_64)));
            float vl12_14_x = ((*(float*)(&local_90) * *(float*)(&local_6c)) + (*(float*)(&local_9c) * *(float*)(&local_70)));
            float vl12_15_y = ((*(float*)(&local_94) * *(float*)(&local_6c)) + (*(float*)(&local_a0) * *(float*)(&local_70)));
            float vl12_16_x = ((*(float*)(&local_90) * *(float*)(&local_78)) + (*(float*)(&local_9c) * *(float*)(&local_7c)));
            float vl12_17_y = ((*(float*)(&local_94) * *(float*)(&local_78)) + (*(float*)(&local_a0) * *(float*)(&local_7c)));
            double fv12_18 = simd_pack_f32x2((vl12_12_x + (*(float*)(&local_a8) * *(float*)(&local_68))), (vl12_13_y + (*(float*)(&local_ac) * *(float*)(&local_68))));
            float fv12_19 = (((*(float*)(&local_60) * *(float*)(&local_98)) + (*(float*)(&local_64) * *(float*)(&local_a4))) + (*(float*)(&local_68) * *(float*)(&local_b0)));
            double fv12_20 = simd_pack_f32x2((vl12_14_x + (*(float*)(&local_a8) * *(float*)(&local_74))), (vl12_15_y + (*(float*)(&local_ac) * *(float*)(&local_74))));
            float fv12_21 = (((*(float*)(&local_6c) * *(float*)(&local_98)) + (*(float*)(&local_70) * *(float*)(&local_a4))) + (*(float*)(&local_74) * *(float*)(&local_b0)));
            double fv12_22 = simd_pack_f32x2((vl12_16_x + (*(float*)(&local_a8) * *(float*)(&local_80))), (vl12_17_y + (*(float*)(&local_ac) * *(float*)(&local_80))));
            float fv12_23 = (((*(float*)(&local_78) * *(float*)(&local_98)) + (*(float*)(&local_7c) * *(float*)(&local_a4))) + (*(float*)(&local_80) * *(float*)(&local_b0)));
            *(float*)(&local_8) = (vl12_12_x + (*(float*)(&local_a8) * *(float*)(&local_68)));
            *(float*)(&local_c) = (vl12_13_y + (*(float*)(&local_ac) * *(float*)(&local_68)));
            *(float*)(&local_10) = fv12_19;
            *(float*)(&local_14) = (vl12_14_x + (*(float*)(&local_a8) * *(float*)(&local_74)));
            *(float*)(&local_18) = (vl12_15_y + (*(float*)(&local_ac) * *(float*)(&local_74)));
            *(float*)(&local_1c) = fv12_21;
            *(float*)(&local_20) = (vl12_16_x + (*(float*)(&local_a8) * *(float*)(&local_80)));
            *(float*)(&local_24) = (vl12_17_y + (*(float*)(&local_ac) * *(float*)(&local_80)));
            *(float*)(&local_28) = fv12_23;
            *(__int128*)(&local_30) = *(__int128*)(&local_8);
            *(__int128*)(&local_40) = *(__int128*)(&local_18);
            sub_9dd6b0(x21, arg1, &local_30, *(__int128*)(&local_8), *(__int128*)(&local_18), fv12_21, fv12_22);
            *(float*)(&local_68) = s8;
            *(float*)(&local_74) = s9;
            x21 = (int64_t)RtWeakPtr_Resolve((this->ptr_138 + x23));
            sub_9dcc44(x21, &local_60);
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(this->ptr_138);
        } while ((uint64_t)(((int64_t)((this->ptr_140 - x25)) >> 3)) > (uint64_t)(x24));
        goto loc_134dfa8;
        // 0x134ddc0..0x134e2e8: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 38 basic blocks (16 unwind)
    }

    // vtable[29] @ 0x134dbe4 (160 bytes, 40 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        auto call_0_1 = sub_134dc84(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(this->f32_108, 3.4028235e+38f); // 0x134dc44
        s0 = (float)(this->f32_108);
        s1 = (float)(((TimeMgr*)(x20))->m_curTime);
        if (s0 == 3.4028235e+38f) {
            this->f32_108 = (s1 + this->f32_10c);
            s0 = (float)((s1 + this->f32_10c));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x134dc58
        if (s1 < s0) {
            return x0;
        }
        return sub_8aeb28(this);
        // 0x134dbe4..0x134dc84: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x134da54 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_9b18a8(this, this->f32_1c);
        auto call_0_2 = sub_9b18a8(this->f32_114);
        sub_ce4d8c();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)(((int32_t)(call_0_2))))) ? ((int32_t)(((int32_t)(call_0_2)))) : ((int32_t)(((int32_t)(call_0_1)))));
        return sub_abb938(412000, v0_4, 0);
        // 0x134da54..0x134daa0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x11023ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x11023ec..0x11023f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x134e2e8 (1756 bytes, 439 instructions)
    // strings: ["animation","animation%d"]
    // floats: [0.5,0,0,0]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_98 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x21 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg1, /* sret_x8= */ &local_38);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_134e3e8;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_134e3e8;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_8_1);
                goto loc_134e3ec;
            }
        }
        this->i32_110 = 0x447a0000;
        this->i32_118 = 0;
        this->i32_114 = ((int32_t)(this->i32_1c));
        loc_134e55c:
        sub_105cef0((this + 128), /* sret_x8= */ &local_50);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_31_3 = sub_9d8dac();
        auto call_31_4 = sub_9da144(x20, call_31_3);
        std::string sso_38 = "animation";
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_31_4, &sso_38, 0, &local_98);
        x22 = (int64_t)(call_31_4);
        x24 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_134eb7c(this, x22, 0.0f);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x22 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
        x0 = (int64_t)(this->ptr_140);
        x21 = (int64_t)((this + 312));
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_148)) {
            sub_14d90ec(x0, &local_38);
            this->ptr_140 = (this->ptr_140 + 8);
        } else {
            sub_134ee84(x21, &local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_28 = 0;
        local_30 = 0;
        sub_9e02a8(x22, (this + 200), &local_28);
        auto call_36_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_110);
        auto call_36_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18, this->f32_18);
        auto call_36_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_114, this->f32_114);
        auto call_36_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_1c, this->f32_1c);
        float fv36_8 = (((call_36_4 - call_36_5) * (call_36_4 - call_36_5)) + ((call_36_6 - call_36_7) * (call_36_6 - call_36_7)));
        nzcv = arm64_fcmp_nzcv(sqrtf(fv36_8), sqrtf(fv36_8)); // 0x134e734
        x26 = 0x25a4618;
        s8 = (float)(sqrtf(fv36_8));
        if __overflow(s8, s8) {
            auto call_37_1 = sqrtf@plt();
            d8 = (double)(call_37_1);
        }
        s9 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x134e750
        auto call_38_1 = sub_6d0dd4(*(int64_t*)(x26), this->f32_f8, *(float*)(&local_30));
        nzcv = arm64_fcmp_nzcv((s9 - call_38_1), s8); // 0x134e75c
        x0 = (int64_t)(call_38_1);
        s9 = (float)((s9 - call_38_1));
        if ((s9 - x0) < s8) {
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
            x22 = (int64_t)((this + 224));
            x23 = (int64_t)("animation%d");
            x27 = (int64_t)(((char*)(&local_68) + 8));
            loc_134e788: // loop header
            s10 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x134e794
            auto call_40_1 = sub_6d0dd4(*(int64_t*)(x26), this->f32_fc, *(float*)(&local_30));
            nzcv = arm64_fcmp_nzcv((s10 - call_40_1), 0.0f); // 0x134e7a0
            x0 = (int64_t)(call_40_1);
            if ((s10 - x0) >= 0.0f) {
                auto call_41_1 = sub_9d8dac();
                auto call_41_2 = sub_9da144(x20, call_41_1);
                *(__int128*)(&local_50) = *(__int128*)(&local_10);
                auto call_41_3 = sub_14ceebc();
                auto call_41_4 = sub_5ccfd0(&local_50, call_41_3, &local_50);
                sub_14d5764(x23, (((int32_t)(call_41_4)) + 2), /* sret_x8= */ &local_38);
                *(int32_t*)((char*)(x27) + 0x18) = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
                *(int64_t*)((char*)(x27) + 0x10) = 0;
                *(int64_t*)(x27) = 0;
                sub_9dbedc(call_41_2, &local_38, 0, &local_68);
                x24 = (int64_t)(call_41_2);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                sub_134eb7c(this, x24, d9);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x24 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
                x0 = (int64_t)(this->ptr_140);
                if ((uint64_t)(x0) < (uint64_t)(this->ptr_148)) {
                    sub_14d90ec(x0, &local_38);
                    this->ptr_140 = (this->ptr_140 + 8);
                } else {
                    sub_134ee84(x21, &local_38);
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                if ((this->ptr_140 - this->ptr_138) == 16) {
                    sub_9e02a8(x24, x22, &local_28);
                }
                s10 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x134e8c0
                auto call_48_1 = sub_6d0dd4(*(int64_t*)(x26), this->f32_fc, *(float*)(&local_30));
                nzcv = arm64_fcmp_nzcv((s9 + (s10 - call_48_1)), s8); // 0x134e8d0
                x0 = (int64_t)(call_48_1);
                s9 = (float)((s9 + (s10 - call_48_1)));
                if ((s9 + (s10 - x0)) < s8) goto loc_134e788;
            }
        }
        return x0;
        loc_134e3e8:
        x21 = 0;
        loc_134e3ec:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (x21 != 0) {
            auto call_12_1 = sub_126b964();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) != 0) {
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg1, /* sret_x8= */ &local_38);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_134e520;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_134e520;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x20 = (int64_t)(call_15_1);
                goto loc_134e524;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            x20->vfunc_20(/* sret_x8= */ &local_38);
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_38));
            *(double*)((char*)(x20) + 0x5c) = *(double*)(&local_3c);
            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_44));
            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
            x8 = (int64_t)(local_38);
            x9 = (int64_t)(local_44);
            x10 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_3c)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
            x10 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        }
        float vl23_1_y = ((((float)((int32_t)x9)) * 0.5f) + ((float)((int32_t)x10)));
        d0 = (double)(simd_pack_f32x2(((float)((int32_t)x8)), vl23_1_y));
        s1 = (float)(0.0f);
        loc_134e534:
        d2 = (double)(simd_scvtf_2s(*(double*)((this + 292)))); // 0x134e548
        this->f32_110 = (s0 + simd_lane_f32(d2, 0));
        this->f32_114 = (simd_lane_f32(d0, 1) + simd_lane_f32(d2, 1));
        this->f32_118 = (s1 + 0.0f);
        sub_134e9c4(this, simd_pack_f32x2((s0 + simd_lane_f32(d2, 0)), (simd_lane_f32(d0, 1) + simd_lane_f32(d2, 1))), (s1 + 0.0f), d2, 0.0f);
        goto loc_134e55c;
        loc_134e520:
        x20 = 0;
        loc_134e524:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        d0 = (double)(*(double*)((char*)(x20) + 0x18));
        s1 = (float)(*(float*)((char*)(x20) + 0x20));
        goto loc_134e534;
        // 0x134e2e8..0x134e9c4: 439 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 76 basic blocks (15 unwind)
    }

    // vtable[51] @ 0x11023f4 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x80));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_110249c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1102478;
                goto loc_1102488;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1102478:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1102488:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_110249c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11023f4..0x11024a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dfc3c (1644 bytes, 411 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfc3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_104 = 0, local_108 = 0, local_110 = 0, local_114 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0, local_e0 = 0;
        local_28 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(arg4);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        local_130 = 0x3f800000;
        *(__int128*)(&local_120) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        local_20 = (int64_t)((v2_1 + 0x8));
        x20 = (int64_t)(v2_1);
        if (((int32_t)(((uint64_t)((*(int64_t*)((x20 + 0x8)) - *(int64_t*)(x20))) >> 2))) >= 1) {
            local_10 = (int64_t)((local_28 + 1));
            x8 = (int64_t)(*(int64_t*)(x20));
            x19 = 0;
            x26 = 36;
            s8 = (float)(0.0f);
            do {
                auto v4_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x8) + (x19 << 2)) * x26));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + (x19 << 2)));
                x23 = (int64_t)(v4_1);
                x27 = (int64_t)((v4_1 + 0x6));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70));
                if (((int32_t)(*(uint8_t*)((x23 + 0x6)))) != 0) {
                    auto v5_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x40);
                    local_130 = (int64_t)(v5_1);
                    double fv5_2 = *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x30);
                    d0 = (double)(fv5_2);
                } else {
                    local_130 = (int64_t)(*(int64_t*)((char*)((x28 + (x10 * x26))) + 0x1c));
                    d0 = (double)(*(__int128*)((char*)((x28 + (x10 * x26))) + 0xc));
                }
                *(__int128*)(&local_120) = d0;
                local_40 = (int64_t)(x10);
                if (x25 != 0) {
                    if (((int32_t)(*(uint8_t*)(x27))) == 0) {
                        sub_153fe88(x25, &local_120, /* sret_x8= */ &local_d0);
                        local_110 = (int64_t)(local_e0);
                        *(__int128*)(&local_100) = *(__int128*)(&local_d0);
                        goto loc_9dff70;
                    }
                }
                local_110 = (int64_t)(local_130);
                *(__int128*)(&local_100) = *(__int128*)(&local_120);
                sub_14cd32c(&local_a8);
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_ac = 0;
                local_b8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_bc = 0;
                local_b0 = 0;
                local_c8 = 0x3f800000;
                sub_14cd32c(&local_80);
                float vl10_3_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_4_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_5_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_6_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_7_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_8_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_9_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_10_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_11_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_12_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_13_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_14_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_15_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_16_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_17_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_18_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_19_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float vl10_20_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float fv10_21 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80) * *(float*)(&local_bc)));
                float fv10_22 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c) * *(float*)(&local_bc)));
                float fv10_23 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98) * *(float*)(&local_bc)));
                float fv10_24 = (fv10_21 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84) * *(float*)(&local_c8)));
                float fv10_25 = (fv10_22 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90) * *(float*)(&local_c8)));
                float fv10_26 = (fv10_23 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c) * *(float*)(&local_c8)));
                *(float*)(&local_80) = ((vl10_3_x + vl10_5_x) + vl10_15_x);
                *(float*)(&local_84) = ((vl10_4_y + vl10_6_y) + vl10_16_y);
                *(float*)(&local_88) = fv10_24;
                *(float*)(&local_8c) = ((vl10_7_x + vl10_9_x) + vl10_17_x);
                *(float*)(&local_90) = ((vl10_8_y + vl10_10_y) + vl10_18_y);
                *(float*)(&local_94) = fv10_25;
                *(float*)(&local_98) = ((vl10_11_x + vl10_13_x) + vl10_19_x);
                *(float*)(&local_9c) = ((vl10_12_y + vl10_14_y) + vl10_20_y);
                *(float*)(&local_a0) = fv10_26;
                sub_14cd32c(&local_50, fv10_24, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), fv10_25, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                local_70 = 0x3f800000;
                *(__int128*)(&local_50) = *(__int128*)(&local_100);
                local_60 = (int64_t)(((int32_t)(local_110)));
                local_64 = (int64_t)(((int32_t)(local_114)));
                sub_14cd32c(&local_d0);
                double fv10_29 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_80)), (*(float*)(&local_54) * *(float*)(&local_80)));
                double fv10_30 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_84)), (*(float*)(&local_60) * *(float*)(&local_84)));
                double fv10_31 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_8c)), (*(float*)(&local_54) * *(float*)(&local_8c)));
                double fv10_32 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_90)), (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_33 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_88)), (*(float*)(&local_6c) * *(float*)(&local_88)));
                double fv10_34 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_94)), (*(float*)(&local_6c) * *(float*)(&local_94)));
                float vl10_35_x = ((*(float*)(&local_50) * *(float*)(&local_80)) + (*(float*)(&local_5c) * *(float*)(&local_84)));
                float vl10_36_y = ((*(float*)(&local_54) * *(float*)(&local_80)) + (*(float*)(&local_60) * *(float*)(&local_84)));
                float vl10_37_x = ((*(float*)(&local_50) * *(float*)(&local_8c)) + (*(float*)(&local_5c) * *(float*)(&local_90)));
                float vl10_38_y = ((*(float*)(&local_54) * *(float*)(&local_8c)) + (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_39 = simd_pack_f32x2((vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88))), (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88))));
                float fv10_40 = (((*(float*)(&local_80) * *(float*)(&local_58)) + (*(float*)(&local_84) * *(float*)(&local_64))) + (*(float*)(&local_88) * *(float*)(&local_70)));
                double fv10_41 = simd_pack_f32x2((vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94))), (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94))));
                float fv10_42 = (((*(float*)(&local_8c) * *(float*)(&local_58)) + (*(float*)(&local_90) * *(float*)(&local_64))) + (*(float*)(&local_94) * *(float*)(&local_70)));
                *(float*)(&local_100) = (vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88)));
                *(float*)(&local_104) = (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88)));
                *(float*)(&local_108) = fv10_40;
                *(float*)((char*)(&local_d0) + 0x3c) = (vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94)));
                *(float*)((char*)(&local_d0) + 0x40) = (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94)));
                *(float*)(&local_114) = fv10_42;
                x20 = 0x3f800000;
                x24 = (int64_t)(((int32_t)x24));
                x26 = 36;
                loc_9dff70:
                x10 = (int64_t)(local_40);
                if (((int32_t)(*(uint8_t*)(x27))) != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                    if ((((int32_t)x24) & 1) == 0) goto loc_9e00a4;
                    goto loc_9e0150;
                }
                if ((((int32_t)x24) & 1) != 0) {
                    auto v15_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x28 + (x10 * x26))) + 0x4) * 80));
                    local_e0 = (int64_t)(*(int64_t*)((char*)(v15_1) + 0x44));
                    *(__int128*)(&local_d0) = *(__int128*)((char*)(v15_1) + 0x34);
                    float vl15_2_x = (*(float*)(&local_d0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_3_y = (*(float*)(&local_d4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)(&local_d0) = vl15_2_x;
                    *(float*)(&local_d4) = vl15_3_y;
                    float vl15_4_x = (*(float*)((char*)(&local_d0) + 0xc) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_5_y = (*(float*)((char*)(&local_d0) + 0x10) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)((char*)(&local_d0) + 0xc) = vl15_4_x;
                    *(float*)((char*)(&local_d0) + 0x10) = vl15_5_y;
                    sub_153fe88(&local_100, &local_d0, simd_pack_f32x2(vl15_4_x, vl15_5_y), *(double*)((char*)(&local_d0) + 0xc), /* sret_x8= */ &local_a8);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0x8))); // 0x9e0020
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0xc))); // 0x9e0024
                    auto v15_7 = (((int32_t)((((int32_t)(*(int32_t*)(x22))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x4)))))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
                    x10 = (int64_t)(*(int32_t*)(x22));
                    x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
                    x12 = (int64_t)(*(int32_t*)((char*)(x22) + 0x8));
                    x13 = (int64_t)(((int32_t)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)))));
                    x20 = (int64_t)(v15_1);
                    float prev_s0_15 = s0;
                    s0 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s1)) + *(float*)(&local_bc)));
                    float prev_s1_15 = s1;
                    s1 = (float)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s1)) + *(float*)(&local_b0)));
                    s2 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * prev_s1_15)) + *(float*)(&local_bc)));
                    s3 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * prev_s1_15)) + *(float*)(&local_b0)));
                    s4 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)));
                    s5 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    s6 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    if (((int32_t)((((int32_t)(v15_7)) | ((int32_t)(x11))))) != 0) {
                        x9 = (int64_t)(((int32_t)(s6)));
                    } else {
                        *(int32_t*)(x22) = ((int32_t)x13);
                        *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(s6))));
                        x8 = (int64_t)(((int32_t)(((int32_t)(s6)))));
                        x9 = (int64_t)(((int32_t)(s6)));
                        x10 = (int64_t)(((int32_t)x13));
                    }
                    auto v30_1 = ((((int32_t)((((int32_t)x12) + ((int32_t)x10)))) < ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)((((int32_t)x12) + ((int32_t)x10)))));
                    auto v30_2 = ((((int32_t)((((int32_t)x11) + ((int32_t)x8)))) < ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)((((int32_t)x11) + ((int32_t)x8)))));
                    auto v30_3 = ((((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))) > ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))));
                    auto v30_4 = ((((int32_t)(v30_1)) < ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(v30_1)));
                    auto v30_5 = ((((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))));
                    auto v30_6 = ((((int32_t)(v30_3)) > ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_3)));
                    auto v30_7 = ((((int32_t)(v30_4)) < ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_4)));
                    auto v30_8 = ((((int32_t)(v30_5)) > ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(v30_5)));
                    auto v30_9 = ((((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))) < ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))));
                    auto v30_10 = ((((int32_t)(v30_6)) > ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_6)));
                    auto v30_11 = ((((int32_t)(v30_7)) < ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_7)));
                    auto v30_12 = ((((int32_t)(v30_8)) > ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_8)));
                    auto v30_13 = ((((int32_t)(v30_9)) < ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_9)));
                    *(int32_t*)(x22) = ((int32_t)(v30_10));
                    *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(v30_12));
                    *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)((((int32_t)(v30_11)) - ((int32_t)(v30_10)))));
                    *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)((((int32_t)(v30_13)) - ((int32_t)(v30_12)))));
                }
                loc_9e0240:
                x8 = (int64_t)(*(int64_t*)(x20));
                x19 = (int64_t)((x19 + 1));
            } while (x19 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(local_20) - x8)) >> 2))))));
            goto loc_9e0268;
        }
        local_38 = 0;
        loc_9e0268:
        return local_38;
        loc_9e00a4:
        auto v17_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x26) + 0x18)) + 0x10));
        auto v17_2 = (((((int32_t)(*(uint8_t*)(local_28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_28)) >> 1) : *(int64_t*)((char*)(local_28) + 0x8));
        x2 = (int64_t)(v17_1);
        x8 = (int64_t)((*(int64_t*)((char*)(x26) + 0x18) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1));
        x11 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
        x12 = (int64_t)(*(uint8_t*)(local_28));
        if (x2 == v17_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) == 0) ? local_10 : *(int64_t*)((char*)(local_28) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_9e0148;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9e0140;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_9e0148;
            }
            if (x2 == 0) goto loc_9e0148;
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) == 0) goto loc_9e0148;
        }
        loc_9e0140:
        loc_9e0150:
        auto call_28_1 = sub_9dfc3c(local_30, local_28, x22, x26, &local_100);
        local_38 = (int64_t)(((local_38 == 0) ? call_28_1 : local_38));
        x26 = 36;
        goto loc_9e0240;
        loc_9e0148:
        goto loc_9e0150;
        // 0x9dfc3c..0x9e02a8: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 23 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x9e02a8 (264 bytes, 66 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e02a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_50 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        sub_14cd32c(&local_8);
        sub_14cd340(&local_8);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_28));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_18);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        auto call_2_1 = sub_9dfc3c(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), 0, 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_50));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_40);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x9e02a8..0x9e03b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x134cb28 (308 bytes, 77 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134cb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RayEntityData";
                x0->vfunc_5(sp, g_data_0x134cc64, 128, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "RayEntity";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x134cf8c, 336, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x134cb28..0x134cc5c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x134dc84 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (*(int64_t*)((char*)(x0) + 0x140) != *(int64_t*)((char*)(x0) + 0x138)) {
            x23 = 0;
            x24 = 0;
            x26 = (int64_t)(&vtable_TimeMgr);
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x21 + x23));
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = x26;
                    x21 = (int64_t)(call_7_1);
                }
                auto call_8_1 = sub_9dcc10(x20, *(float*)((char*)(x21) + 0x24), *(float*)((char*)(x21) + 0x28));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x140) - x21)) >> 3)) > (uint64_t)(x24));
        }
        return x0;
        // 0x134dc84..0x134ddc0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x134e9c4 (440 bytes, 110 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134e9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x98)));
        x21 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x98)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_134ea0c;
            goto loc_134eb20;
        }
        if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
            loc_134ea0c:
            *(__int128*)(&local_0) = *(float*)((char*)(arg0) + 0x11c);
            sub_ce4d8c();
            *(__int128*)(&local_0) = simd_pack_f32x2(*(float*)(&local_0), *(float*)((char*)((arg0 + 288)) + 0));
            sub_ce4d8c();
            auto call_4_3 = sub_ce4d8c();
            auto call_4_4 = sub_1230edc();
            sub_aa1efc(call_4_3, call_4_4);
            sub_105cef0(arg0, /* sret_x8= */ &local_20);
            x21 = (int64_t)(call_4_7);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x20, x21, 0);
            d1 = (double)(simd_scvtf_2s(*(__int128*)(&local_0))); // 0x134eacc
            RtWeakPtr_Reset_0x14d9154(&local_20, simd_pack_f32x2(96.0f, 114.0f) /* rodata 0x1c37978 */, d1);
            sub_1232824(x20, (arg0 + 176), 0);
            double fv8_5 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x110) - (simd_lane_f32(d1, 0) + 96.0f)), (*(float*)((char*)(arg0) + 0x114) - (simd_lane_f32(d1, 1) + 114.0f)));
            *(float*)(&local_10) = (*(float*)((char*)(arg0) + 0x110) - (simd_lane_f32(d1, 0) + 96.0f));
            *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0x114) - (simd_lane_f32(d1, 1) + 114.0f));
            sub_ac46dc(x20, &local_10, -1);
            auto vcall_8_7 = arg0->vfunc_44();
            *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_8_7)) + 1)));
            x0 = (int64_t)(vcall_8_7);
        }
        loc_134eb20:
        return x0;
        // 0x134e9c4..0x134eb7c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x134eb7c (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_134eb7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_110);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18, this->f32_18);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_114, this->f32_114);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_1c, this->f32_1c);
        float fv0_5 = sqrtf((((call_0_1 - call_0_2) * (call_0_1 - call_0_2)) + ((call_0_3 - call_0_4) * (call_0_3 - call_0_4))));
        nzcv = arm64_fcmp_nzcv(fv0_5, fv0_5); // 0x134ec14
        x22 = 0x25a4618;
        s0 = (float)(fv0_5);
        s1 = (float)((((call_0_1 - call_0_2) * (call_0_1 - call_0_2)) + ((call_0_3 - call_0_4) * (call_0_3 - call_0_4))));
        d8 = (double)(farg0);
        s9 = (float)((call_0_1 - call_0_2));
        s10 = (float)((call_0_3 - call_0_4));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x134ec24
        if (s0 != 0.0f) {
            s9 = (float)((s9 / s0));
            s10 = (float)((s10 / s0));
        }
        sub_14cd32c(sp);
        sub_14cd340(sp);
        auto call_4_3 = sub_6d0dc0(*(int64_t*)(x22), 0xffffffbf);
        auto call_4_4 = sub_6d0dc0(*(int64_t*)(x22), -100);
        *(float*)(&local_8) = (*(float*)(&local_8) + ((float)((int32_t)(((int32_t)(call_4_3))))));
        *(float*)(&local_14) = (*(float*)(&local_14) + ((float)((int32_t)(((int32_t)(call_4_4))))));
        auto call_4_5 = acosf@plt(d9, ((float)((int32_t)(((int32_t)(call_4_4))))));
        nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x134ec94
        *(float*)(&local_8) = (*(float*)(&local_8) + s8);
        s0 = (float)(((s10 > 0.0f) ? (6.2831855f - call_4_5) : call_4_5)); // 0x134eca8
        *(float*)(&local_14) = (*(float*)(&local_14) + 0.0f);
        sub_6b03c8(sp, s0, (*(float*)(&local_14) + 0.0f), 0.0f);
        auto call_4_7 = sub_6d0dd4(*(int64_t*)(x22), this->f32_18);
        auto call_4_8 = sub_6d0dd4(*(int64_t*)(x22), this->f32_1c, this->f32_1c);
        *(float*)(&local_8) = (call_4_7 + *(float*)(&local_8));
        *(float*)(&local_14) = (call_4_8 + *(float*)(&local_14));
        auto call_4_9 = sub_9dcc44(arg1, sp, (call_4_8 + *(float*)(&local_14)), *(float*)(&local_14));
        x0 = (int64_t)(call_4_9);
        return x0;
        // 0x134eb7c..0x134ed34: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x134ee84 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134ee84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_134eff0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_134ef30;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_134ef30:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_134ef3c: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_134ef90;
            }
            x24 = (int64_t)(x23);
            loc_134ef90:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_134eff0:
        x19 = 0;
        goto loc_134ef3c;
        // 0x134ee84..0x134f074: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x153fe88 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153fe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double fv0_1 = simd_pack_f32x2((*(float*)(arg1) * *(float*)(arg0)), (*(float*)((char*)(arg1) + 0x4) * *(float*)(arg0)));
        double fv0_2 = simd_pack_f32x2((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)), (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0xc)));
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x4)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x4)));
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x10)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_5 = ((*(float*)(arg0) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x14)));
        float fv0_6 = ((*(float*)((char*)(arg0) + 0xc) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg1) + 0x14)));
        float vl0_7_x = ((*(float*)(arg1) * *(float*)(arg0)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x4)));
        float vl0_8_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)(arg0)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x4)));
        float vl0_9_x = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x10)));
        float vl0_10_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        *(float*)(sret_x8) = vl0_7_x;
        *(float*)((char*)(sret_x8) + 0x4) = vl0_8_y;
        *(float*)((char*)(sret_x8) + 0xc) = vl0_9_x;
        *(float*)((char*)(sret_x8) + 0x10) = vl0_10_y;
        *(float*)((char*)(sret_x8) + 0x8) = (*(float*)((char*)(arg0) + 0x8) + fv0_5);
        *(float*)((char*)(sret_x8) + 0x14) = (fv0_6 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x153fe88..0x153fef0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (52 slots of 0x24c66f0) ---
    //   [0] 0x134ca80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x134cc5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x134ed34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x134ee2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x134ee50  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x134daec  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x11023e4  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x134ddc0  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x134dbe4  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x134da54  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x11023ec  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x134e2e8  own implementation (rendered above); introduced by RayEntity
    //   [51] 0x11023f4  own implementation (rendered above); introduced by RayEntity
};
