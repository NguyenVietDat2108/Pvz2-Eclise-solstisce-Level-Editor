// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MapEventItem | VTable: 0x249b678 (5 virtual slots) | type_info 0x249b6a0
// C++ name: MapEventItem
// Inheritance (RTTI primary bases): MapEventItem
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MapEventItem {
public:
    // Member Fields (42 RtClass / accessed offsets):
    float f32_8; // +0x8
    float f32_c; // +0xc
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    int32_t i32_108; // +0x108
    uint16_t u16_10e; // +0x10e
    float f32_110; // +0x110
    float f32_114; // +0x114
    float f32_118; // +0x118
    uint16_t u16_11e; // +0x11e
    float f32_128; // +0x128
    int32_t i32_12c; // +0x12c
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    uint16_t u16_160; // +0x160
    uint16_t u16_162; // +0x162
    int64_t ptr_168; // +0x168
    uint8_t u8_171; // +0x171
    uint8_t u8_172; // +0x172
    uint8_t u8_173; // +0x173
    uint8_t u8_174; // +0x174
    int64_t ptr_178; // +0x178

    // vtable[0] @ 0x1141bb8 (308 bytes, 77 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MapEventItem;
        x0 = (int64_t)(this->ptr_178);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_178 = 0;
        }
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            this->ptr_140 = x0;
            operator_delete@plt(x0);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154((this + 288));
        x0 = (int64_t)(call_4_1);
        if (((this->u8_e8) & 1) == 0) {
            if (((this->u8_d0) & 1) != 0) goto loc_1141c6c;
            loc_1141c18: // loop header
            if (((this->u8_b0) & 1) != 0) goto loc_1141c7c;
            loc_1141c20: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_1141c8c;
            loc_1141c28: // loop header
            if (((this->u8_80) & 1) != 0) goto loc_1141c9c;
            loc_1141c30: // loop header
            if (((this->u8_68) & 1) != 0) goto loc_1141cac;
            loc_1141c38: // loop header
            if (((this->u8_50) & 1) != 0) goto loc_1141cbc;
            loc_1141c40: // loop header
            if (((this->u8_38) & 1) != 0) goto loc_1141ccc;
            loc_1141c48: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_1141cdc;
            loc_1141c50: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(this->ptr_f8);
        x0 = (int64_t)(call_14_1);
        if (((this->u8_d0) & 1) == 0) goto loc_1141c18;
        loc_1141c6c:
        auto call_15_1 = operator_delete@plt(this->ptr_e0);
        x0 = (int64_t)(call_15_1);
        if (((this->u8_b0) & 1) == 0) goto loc_1141c20;
        loc_1141c7c:
        auto call_16_1 = operator_delete@plt(this->ptr_c0);
        x0 = (int64_t)(call_16_1);
        if (((this->u8_98) & 1) == 0) goto loc_1141c28;
        loc_1141c8c:
        auto call_17_1 = operator_delete@plt(this->ptr_a8);
        x0 = (int64_t)(call_17_1);
        if (((this->u8_80) & 1) == 0) goto loc_1141c30;
        loc_1141c9c:
        auto call_18_1 = operator_delete@plt(this->ptr_90);
        x0 = (int64_t)(call_18_1);
        if (((this->u8_68) & 1) == 0) goto loc_1141c38;
        loc_1141cac:
        auto call_19_1 = operator_delete@plt(this->ptr_78);
        x0 = (int64_t)(call_19_1);
        if (((this->u8_50) & 1) == 0) goto loc_1141c40;
        loc_1141cbc:
        auto call_20_1 = operator_delete@plt(this->ptr_60);
        x0 = (int64_t)(call_20_1);
        if (((this->u8_38) & 1) == 0) goto loc_1141c48;
        loc_1141ccc:
        auto call_21_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_21_1);
        if (((this->u8_20) & 1) == 0) goto loc_1141c50;
        loc_1141cdc:
        return operator_delete@plt(this->ptr_30);
        // 0x1141bb8..0x1141cec: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1141cec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MapEventItem_vfunc_0_0x1141bb8(this);
        return operator_delete@plt(this);
        // 0x1141cec..0x1141d10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1142008 (1368 bytes, 342 instructions)
    // floats: [-1,1,1,0,0.5]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_14);
        x21 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_14)) - 9)))) < (uint64_t)(2)) {
            x22 = (int64_t)(this->u16_162);
            if (((int32_t)(x22)) == 0xffff) goto loc_11421ec;
            s11 = (float)(((((int32_t)(this->u8_174)) == 0) ? 1.0f : -1.0f)); // 0x11420a8
            auto call_2_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8, -1.0f, 1.0f);
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
            s12 = (float)(simd_scvtf(simd_splat_imm(0x1))); // 0x11420ec
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            x24 = (int64_t)(this->ptr_168);
            x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8))) + 0x2f0));
            s8 = (float)((call_2_1 + s8));
            d9 = (double)(call_2_2);
            s10 = (float)(this->f32_118);
            s11 = (float)((s11 * this->f32_114));
            if (x25 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)((char*)(x28) + 0x10) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x25 = (int64_t)(call_3_1);
            }
            auto vcall_4_1 = ((auto(*)(...))(x27))(x23, arg1, arg2, ((int32_t)x22), x24, d8, d9, d11, d10);
            x0 = (int64_t)(vcall_4_1);
            goto loc_11424e4;
        }
        if (((int32_t)x8) == 1) {
            if (((int32_t)(this->i32_108)) == 3) {
                x22 = (int64_t)(this->u16_160);
                if (((int32_t)(x22)) != 0xffff) {
                    auto call_8_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8);
                    auto call_8_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
                    auto vcall_8_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_92(arg1, arg2, ((int32_t)x22), call_8_1, call_8_2, 1.0f, 1.0f);
                    x0 = (int64_t)(vcall_8_3);
                }
            }
        }
        loc_11424e4:
        return x0;
        loc_11421ec:
        x22 = (int64_t)(call_9_1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 288));
        auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, x21, /* sret_x8= */ &local_10);
        auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x22_13 = x22;
        x22 = (int64_t)(call_13_2);
        s9 = (float)(*(float*)((char*)(prev_x22_13) + 0x48));
        if (((call_13_4) & 1) == 0) {
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 != 0) {
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_15_1);
                goto loc_1142294;
            }
        }
        x22 = 0;
        loc_1142294:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_17_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_2, x21, /* sret_x8= */ &local_10);
        auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x22_17 = x22;
        x22 = (int64_t)(call_17_2);
        x23 = (int64_t)(this->u8_174);
        s10 = (float)(this->f32_114);
        s11 = (float)(*(float*)((char*)(prev_x22_17) + 0x48));
        if (((call_17_4) & 1) == 0) {
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 != 0) {
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                local_8 = (int64_t)(call_19_1);
                x22 = (int64_t)(((int32_t)x23));
                goto loc_11422fc;
            }
        }
        local_8 = 0;
        x22 = (int64_t)(((int32_t)x23));
        loc_11422fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_21_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_8)), this->f32_8);
        auto call_21_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_c)), this->f32_c);
        x23 = (int64_t)(((int32_t)(call_21_2)));
        x24 = (int64_t)(((int32_t)(call_21_3)));
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x28 = (int64_t)(this->i32_12c);
        s14 = (float)(this->f32_128);
        s15 = (float)(this->u16_10e);
        if (x25 == 0) {
            auto call_22_1 = operator_new@plt(104);
            memset@plt(call_22_1, 0, 104);
            *(int64_t*)((char*)(x27) + 0x10) = call_22_1;
            *(int64_t*)(call_22_1) = &vtable_TimeMgr;
            x25 = (int64_t)(call_22_1);
        }
        auto call_23_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_1, x21, /* sret_x8= */ &local_10);
        auto call_23_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        *(float*)(&local_0) = this->f32_110;
        *(float*)(&local_4) = *(float*)((char*)(x25) + 0x24);
        x25 = (int64_t)(call_23_1);
        if (((call_23_3) & 1) == 0) {
            auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_24_1)));
            x0 = (int64_t)(call_24_2);
            if (x0 != 0) {
                auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x25 = (int64_t)(call_25_1);
                d12 = (double)(d10);
                goto loc_11423d8;
            }
        }
        x25 = 0;
        d12 = (double)(d10);
        loc_11423d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_2, x21, /* sret_x8= */ &local_10);
        auto call_27_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x25_27 = x25;
        x25 = (int64_t)(call_27_2);
        s10 = (float)(this->f32_114);
        s13 = (float)(*(float*)((char*)(prev_x25_27) + 0x48));
        if (((call_27_4) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_29_1);
                goto loc_1142434;
            }
        }
        x21 = 0;
        loc_1142434:
        s0 = (float)(simd_scvtf(s11)); // 0x1142438
        s1 = (float)(simd_scvtf(s9)); // 0x114243c
        s6 = (float)(simd_scvtf(s14)); // 0x1142460
        s7 = (float)(simd_scvtf(s13)); // 0x1142470
        s5 = (float)(simd_scvtf(simd_splat_imm(0xf))); // 0x1142474
        float fv31_1 = (((((float)((int32_t)x23)) + s8) + s6) + ((float)((int32_t)(((int32_t)(((int32_t)(((s1 - (s12 * s0)) * 0.5f)))))))));
        RtWeakPtr_Reset_0x14d9154(&local_10, ((float)((int32_t)(((int32_t)(((int32_t)(((s1 - (s12 * s0)) * 0.5f)))))))), ((((float)((int32_t)x23)) + s8) + s6), (*(float*)(&local_4) * *(float*)(&local_0)), 0.5f);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x4c))); // 0x114249c
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)x24))))))));
        s9 = (float)(((*(float*)(&local_4) * *(float*)(&local_0)) + s5));
        s10 = (float)((s10 * s7));
        s11 = (float)(fv31_1);
        if (((int32_t)x22) != 0) {
            d0 = (double)(d11);
            d1 = (double)(d8);
            d2 = (double)(d9);
        } else {
            d0 = (double)(d11);
            d1 = (double)(d8);
            d2 = (double)(d9);
        }
        auto call_34_1 = sub_1074d24(s0, s1, s2, d10);
        x0 = (int64_t)(call_34_1);
        goto loc_11424e4;
        // 0x1142008..0x1142560: 342 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // vtable[3] @ 0x1142be4 (5316 bytes, 1329 instructions) - deleting destructor (calls operator delete)
    // strings: ["open_idle","AllowPinatasOnSpine","dangerroom","%","IMAGE_WORLDMAP_DANGER_LEVEL_%s"]
    // floats: [1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,-0.8,-0.5,-1]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_108 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c5 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(this->i32_14)) - 1));
        x20 = (int64_t)(this);
        x26 = (int64_t)(arg2);
        x28 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_14)) - 1)))) <= (uint64_t)(11)) {
            x19 = (int64_t)(&local_c0);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c176c8) + (x8 << 2)) + g_data_0x1c176c8)))))) { // jump table @ 0x1c176c8
                case 0: goto loc_1142c4c;
                case 1: goto loc_1142e38;
                case 2: goto loc_1142f98;
                case 3: goto loc_1143068;
                case 4: goto loc_114315c;
                case 5: case 6: case 7: case 8: case 9: goto loc_1143e80;
                case 10: goto loc_1142d28;
                case 11: goto loc_1142eb0;
                default: goto loc_1143e80;
            }
            loc_1142c4c:
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            x23 = (int64_t)(this->u16_160);
            x25 = 0x2593760;
            if (((int32_t)(this->i32_108)) == 3) {
                sub_7aeccc(x22, ((int32_t)x23));
                auto call_3_2 = sub_7e08d8();
                auto call_3_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8);
                auto call_3_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
                sub_1075360(*(int64_t*)((char*)(x22) + 0x308), call_3_2, call_3_3, call_3_4, 1.0f, 1.0f);
                auto call_3_6 = sub_142c200((this->ptr_168 + 56));
                x0 = (int64_t)(call_3_6);
                x19 = 0x25a4618;
                if (x0 != this) goto loc_1143e80;
                auto call_4_1 = sub_6d0dd4(*(int64_t*)(x19), this->f32_8);
                auto call_4_2 = sub_6d0dd4(*(int64_t*)(x19), this->f32_c, this->f32_c);
                auto vcall_4_3 = x22->vfunc_93(arg1, arg2, call_4_1, call_4_2);
                x0 = (int64_t)(vcall_4_3);
                goto loc_1143e80;
            }
            x8 = 0xffff;
            if (((int32_t)x23) != x8) {
                auto call_52_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8);
                auto call_52_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
                x22->vfunc_92(arg1, arg2, ((int32_t)x23), call_52_1, call_52_2, 1.0f, 1.0f);
            } else {
                x23 = (int64_t)(this->u16_162);
                if (((int32_t)(x23)) == ((int32_t)x8)) goto loc_1143e80;
                auto call_84_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8);
                auto call_84_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
                x22->vfunc_94(arg1, arg2, ((int32_t)x23), this->ptr_168, call_84_1, call_84_2, 1.0f, 1.0f);
            }
            x8 = (int64_t)(*(uint8_t*)((this + 0x38)));
            x9 = (int64_t)((this + 0x38));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x19 = (int64_t)((x9 + 1));
                if (x8 >= 10) goto loc_1143844;
                goto loc_1143e20;
            }
            x8 = (int64_t)(this->ptr_40);
            x19 = (int64_t)(this->ptr_48);
            if (x8 >= 10) {
                loc_1143844:
                x0 = (int64_t)(x19);
                x21 = (int64_t)((x19 + x8));
                x23 = (int64_t)("dangerroom");
                loc_1143854: // loop header
                if ((x8 - 9) != 0) {
                    auto call_91_1 = memchr@plt(x0, 100);
                    x24 = (int64_t)(call_91_1);
                    if (x24 != 0) {
                        auto call_92_1 = memcmp@plt(x24, x23, 10);
                        if (((int32_t)(call_92_1)) != 0) {
                            x0 = (int64_t)((x24 + 1));
                            x8 = (int64_t)((x21 - (x24 + 1)));
                            if ((x21 - x0) >= 10) goto loc_1143854;
                            goto loc_1143e20;
                        }
                        if (x24 != x21) {
                            if ((x24 - x19) != -1) {
                                if (((int32_t)(this->u8_171)) != 0) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x336))) == 0) {
                                        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                                        if (x0 == 0) {
                                            operator_new@plt(232);
                                            sub_9ea554();
                                            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
                                        }
                                        auto vcall_115_1 = x0->vfunc_3();
                                        auto call_115_2 = sub_1244324(vcall_115_1, (this->ptr_168 + 56));
                                        x21 = (int64_t)(arg2);
                                        x22 = (int64_t)(vcall_115_1);
                                        if (((call_115_2) & 1) != 0) {
                                            sub_12443f4(x22, (this->ptr_168 + 56));
                                        } else {
                                        }
                                        sub_14d5980("%", /* sret_x8= */ &local_c0);
                                        auto call_118_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
                                        sub_153bc90(&local_a8, 1);
                                        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_a8);
                                        sub_14cf18c((this->ptr_168 + 56), /* sret_x8= */ &local_90);
                                        sub_14d5764("IMAGE_WORLDMAP_DANGER_LEVEL_%s", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), /* sret_x8= */ &local_a8);
                                        x22 = (int64_t)(((int32_t)(call_118_2)));
                                        x26 = 0x25a4618;
                                        if (((local_90) & 1) != 0) {
                                            operator_delete@plt(local_a0);
                                        }
                                        auto call_120_1 = sub_1640d3c();
                                        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8)))->vfunc_2(call_120_1, &local_a8, 0, /* sret_x8= */ &local_90);
                                        RtWeakPtr_InitNull_0x14d90dc(&local_88);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_90);
                                        RtWeakPtr_Reset_0x14d9154(&local_90);
                                        x23 = (int64_t)RtWeakPtr_Resolve(&local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_88);
                                        auto call_124_3 = sub_6d0dd4(*(int64_t*)(x26), this->f32_8);
                                        auto call_124_4 = sub_6d0e74(*(int64_t*)(x26), 0xfffffffe);
                                        auto call_124_5 = sub_1523624(x23);
                                        auto call_124_6 = sub_6d0dd4(*(int64_t*)(x26), this->f32_c);
                                        auto call_124_7 = sub_6d0e74(*(int64_t*)(x26), 45);
                                        auto call_124_8 = sub_152362c(x23);
                                        auto v124_9 = ((int32_t)(((int32_t)(((((int32_t)(call_124_5)) >= 0) ? ((int32_t)(call_124_5)) : (((int32_t)(call_124_5)) + 1))))) >> 1);
                                        auto v124_10 = ((int32_t)(((int32_t)(((((int32_t)(call_124_8)) >= 0) ? ((int32_t)(call_124_8)) : (((int32_t)(call_124_8)) + 1))))) >> 1);
                                        float fv124_11 = ((call_124_3 + ((float)((int32_t)(((int32_t)(((int32_t)(call_124_4)))))))) - ((float)((int32_t)(((int32_t)(v124_9))))));
                                        float fv124_12 = ((call_124_6 + ((float)((int32_t)(((int32_t)(((int32_t)(call_124_7)))))))) - ((float)((int32_t)(((int32_t)(v124_10))))));
                                        sub_1074a60(x21, x23, 0, fv124_11, fv124_12, -1.0f, -1.0f);
                                        auto call_124_14 = sub_78dc64(*(int64_t*)(0x2575a08));
                                        auto call_124_15 = sub_6d0dd4(*(int64_t*)(x26), this->f32_8);
                                        auto call_124_16 = sub_6d0e74(*(int64_t*)(x26), 0xfffffffe);
                                        auto call_124_17 = sub_6d0dd4(*(int64_t*)(x26), this->f32_c);
                                        auto call_124_18 = sub_6d0e74(*(int64_t*)(x26), 30);
                                        auto v124_19 = (((int32_t)(((int32_t)(call_124_15)))) - ((int32_t)(((int32_t)(((((int32_t)x22) >= 0) ? ((int32_t)x22) : (((int32_t)x22) + 1))))) >> 1));
                                        sub_1075198(x21, call_124_14, &local_c0, (((int32_t)(v124_19)) + ((int32_t)(((int32_t)(call_124_16))))), (((int32_t)(call_124_18)) + ((int32_t)(((int32_t)(call_124_17))))), ((int32_t)x22), 0);
                                        if (((local_a8) & 1) != 0) {
                                            operator_delete@plt(local_b8);
                                        }
                                        x26 = (int64_t)(x21);
                                        if (((local_c0) & 1) != 0) {
                                            operator_delete@plt(local_d0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            loc_1143e20:
            auto call_128_1 = sub_1142560(this);
            x0 = (int64_t)(call_128_1);
            if (this->ptr_178 != 0) {
                sub_154e9ac(arg1);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_178) + 0x44))); // 0x1143e44
                double fv129_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_178))->vfunc_37(arg1, fv129_2, *(double*)((char*)(arg1) + 0x10));
                auto call_129_4 = sub_154eb48(arg1);
                x0 = (int64_t)(call_129_4);
            }
            if (((int32_t)(this->i32_18)) != 0) {
                auto call_131_1 = sub_11440a8(this, arg1, x26);
                x0 = (int64_t)(call_131_1);
            }
        }
        loc_1143e80:
        return x0;
        loc_1142d28:
        x22 = (int64_t)(this->u16_162);
        if (x22 != -1) {
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_168) + 0x88)) + (x22 << 3)));
            if (((int32_t)(this->u8_172)) != 0) {
                local_c0 = 0;
                local_c8 = 0;
                local_c0 = 18;
                local_d0 = 0;
                *(uint16_t*)((char*)(x19) + 0x9) = 101;
                *(int64_t*)((char*)(x19) + 0x1) = *(int64_t*)("open_idle");
                auto call_7_1 = sub_9dcb30(x24, &local_c0);
                x21 = (int64_t)(*(int64_t*)("open_idle"));
                x25 = (int64_t)(((int32_t)(call_7_1)));
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                if ((((int32_t)x25) & 1) == 0) goto loc_11436ec;
            }
            if (((int32_t)(this->u8_171)) == 0) {
                local_c0 = 0;
                local_c8 = 0;
                local_d0 = 0;
                local_c0 = 8;
                *(int32_t*)((char*)(x19) + 0x1) = 0x656c6469;
                local_c5 = 0;
                auto call_11_1 = sub_9dcb30(x24, &local_c0);
                x21 = 0x656c6469;
                x25 = (int64_t)(((int32_t)(call_11_1)));
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                if ((((int32_t)x25) & 1) == 0) {
                    local_c0 = 0;
                    local_c8 = 0;
                    local_c0 = 8;
                    local_d0 = 0;
                    *(int32_t*)((char*)(x19) + 0x1) = ((int32_t)x21);
                    local_c5 = 0;
                    local_d8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                    sub_9dbedc(x24, &local_c0, 0, &local_d8);
                    loc_1143738:
                    if (((local_c0) & 1) != 0) {
                        operator_delete@plt(local_d0);
                    }
                }
            }
            auto call_81_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8);
            auto call_81_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
            x0 = (int64_t)(x23);
            x1 = (int64_t)(arg1);
            x2 = (int64_t)(arg2);
            x3 = (int64_t)(((int32_t)x22));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x2f0));
            x24 = (int64_t)(this->ptr_168);
            d1 = (double)(call_81_2);
            s2 = (float)(1.0f);
            d8 = (double)(call_81_1);
            loc_1143798:
            auto vcall_82_1 = ((auto(*)(...))(x21))(x0, x1, x2, x3, x24, d8, s1, s2, d2);
            x0 = (int64_t)(vcall_82_1);
        }
        goto loc_1143e80;
        loc_1142e38:
        auto call_15_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8);
        auto call_15_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
        auto vcall_15_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_92(arg1, arg2, ((int32_t)(this->u16_160)), call_15_1, call_15_2, 1.0f, 1.0f);
        x0 = (int64_t)(vcall_15_3);
        x19 = 0x25a4618;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        if (((int32_t)(this->u8_172)) == 0) {
        } else {
            loc_114300c:
            x23 = (int64_t)(this->u16_162);
            if (((int32_t)(x23)) != 0xffff) {
                auto call_27_1 = sub_6d0dd4(*(int64_t*)(x19), this->f32_8);
                auto call_27_2 = sub_6d0dd4(*(int64_t*)(x19), this->f32_c, this->f32_c);
                x0 = (int64_t)(x22);
                x1 = (int64_t)(arg1);
                x2 = (int64_t)(arg2);
                x3 = (int64_t)(((int32_t)x23));
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x2f0));
                x24 = (int64_t)(this->ptr_168);
                d1 = (double)(call_27_2);
                s2 = (float)(1.0f);
                d8 = (double)(call_27_1);
                goto loc_1143798;
            }
        }
        goto loc_1143e80;
        loc_1142eb0:
        auto call_17_1 = sub_75c2b8();
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 38;
        *(__int128*)((char*)(x19) + 0x1) = *(__int128*)("AllowPinatasOnSpine");
        *(int32_t*)((char*)(x19) + 0x11) = 0x656e69;
        auto call_17_2 = sub_75c7c0(call_17_1, &local_c0);
        x0 = (int64_t)(call_17_2);
        x21 = (int64_t)(((int32_t)(call_17_2)));
        if (((local_c0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_18_1);
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_dce454(&local_a8, (this->ptr_168 + 56), /* sret_x8= */ &local_c0);
            auto call_20_2 = sub_dcdc18(&local_a8, &local_c0);
            x0 = (int64_t)(call_20_2);
            if (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) != 0) {
                if (((int32_t)(this->u8_172)) != 0) {
                    sub_105cb38((x0 + 208), /* sret_x8= */ &local_90);
                    auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_2, &local_90, /* sret_x8= */ &local_a8);
                    auto call_22_4 = RtWeakPtr_IsNull_0x14d926c(&local_a8);
                    x21 = (int64_t)(call_22_2);
                    if (((call_22_4) & 1) != 0) goto loc_1143a7c;
                    auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a8);
                    auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_23_1)));
                    x0 = (int64_t)(call_23_2);
                    if (x0 == 0) goto loc_1143a7c;
                    auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a8);
                    x21 = (int64_t)(call_24_1);
                    goto loc_1143a80;
                }
                sub_105cb38((x0 + 184), /* sret_x8= */ &local_90);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_90);
                auto call_105_2 = RtWeakPtr_Reset_0x14d9154(&local_90);
                x0 = (int64_t)(call_105_2);
                if (x21 != 0) {
                    auto call_106_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_8)), this->f32_8);
                    auto call_106_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_c)), this->f32_c);
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x48))); // 0x1143acc
                    s3 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x4c))); // 0x1143ad0
                    auto call_106_3 = sub_1074a60(arg2, x21, 0, (((float)((int32_t)(((int32_t)(((int32_t)(call_106_1))))))) + (s2 * -0.5f)), ((float)((((double)((int32_t)(((int32_t)(call_106_2))))) + (((double)(s3)) * -0.8)))), s2, s3);
                    x0 = (int64_t)(call_106_3);
                }
            }
            if (((local_c0) & 1) != 0) {
                auto call_108_1 = operator_delete@plt(local_d0);
                x0 = (int64_t)(call_108_1);
            }
        }
        goto loc_1143e80;
        loc_1142f98:
        auto call_25_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_8);
        auto call_25_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_c, this->f32_c);
        auto vcall_25_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_92(arg1, arg2, ((int32_t)(this->u16_160)), call_25_1, call_25_2, 1.0f, 1.0f);
        x0 = (int64_t)(vcall_25_3);
        x19 = 0x25a4618;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        if (((int32_t)(this->u8_172)) == 0) goto loc_11434f4;
        goto loc_114300c;
        loc_1143068:
        if (((int32_t)(this->u8_172)) != 0) {
            x22 = (int64_t)(this->u16_162);
            if (((int32_t)(x22)) != 0xffff) {
                auto call_30_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_8)), this->f32_8);
                auto call_30_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_c)), this->f32_c);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)))->vfunc_94(arg1, arg2, ((int32_t)x22), this->ptr_168, ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_128)) + ((int32_t)(call_30_1)))))))), ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_12c)) + ((int32_t)(call_30_2)))))))), 1.0f, 1.0f);
            }
        }
        x23 = (int64_t)(call_31_1);
        x22 = (int64_t)RtWeakPtr_Resolve((this + 288));
        auto call_39_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_8)), this->f32_8);
        auto call_39_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_c)), this->f32_c);
        x21 = (int64_t)(this->i32_12c);
        x24 = (int64_t)(((int32_t)(call_39_2)));
        x25 = (int64_t)(((int32_t)(call_39_3)));
        x26 = (int64_t)(call_39_4);
        x19 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_43_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_43_2, x22, /* sret_x8= */ &local_c0);
        auto call_43_4 = RtWeakPtr_IsNull_0x14d926c(&local_c0);
        int64_t prev_x26_43 = x26;
        x26 = (int64_t)(call_43_2);
        s10 = (float)(*(float*)((char*)(prev_x26_43) + 0x48));
        if (((call_43_4) & 1) == 0) {
            auto call_44_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c0);
            auto call_44_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_44_1)));
            x0 = (int64_t)(call_44_2);
            if (x0 != 0) {
                auto call_45_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c0);
                x26 = (int64_t)(call_45_1);
                goto loc_11432a0;
            }
        }
        x26 = 0;
        loc_11432a0:
        s10 = (float)(simd_scvtf(s10)); // 0x11432b4
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        s3 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x4c))); // 0x11432cc
        auto call_47_2 = sub_1074a60(x28, x23, 0, ((float)((int32_t)(((int32_t)((((int32_t)x19) + ((int32_t)x24))))))), ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)x25))))))), s10, s3);
        x0 = (int64_t)(call_47_2);
        x21 = 0x25a4618;
        if (((int32_t)(this->u8_173)) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_54_2 = sub_6d0dc0(*(int64_t*)(x21), ((int32_t)(this->f32_8)), this->f32_8);
            auto call_54_3 = sub_6d0dc0(*(int64_t*)(x21), ((int32_t)(this->f32_c)), this->f32_c);
            sub_1523624(x22);
            auto call_54_5 = sub_152362c(x22);
            auto call_54_6 = sub_1141eac(call_54_5, x25, x28, x22, ((int32_t)((((int32_t)(this->i32_128)) + ((int32_t)(call_54_2))))), ((int32_t)((((int32_t)(this->i32_12c)) + ((int32_t)(call_54_3))))));
            x0 = (int64_t)(call_54_6);
        }
        x8 = (int64_t)(*(uint8_t*)((this + 0x98)));
        x22 = (int64_t)((this + 0x98));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_114342c;
            goto loc_1143e80;
        }
        if (this->ptr_a0 != 0) {
            loc_114342c:
            auto call_59_1 = sub_6d0dc0(*(int64_t*)(x21), 100);
            auto call_59_2 = sub_78dc64(*(int64_t*)(0x2575b00));
            auto call_59_3 = sub_6d0dc0(*(int64_t*)(x21), ((int32_t)(this->f32_8)), this->f32_8);
            auto call_59_4 = sub_6d0dc0(*(int64_t*)(x21), (((int32_t)(((int32_t)(this->f32_c)))) + 28), this->f32_c);
            sub_14cfd1c(x22, /* sret_x8= */ &local_68);
            sub_153bc90(&local_58, -1);
            auto v59_7 = ((((int32_t)(((int32_t)(call_59_1)))) >= 0) ? ((int32_t)(((int32_t)(call_59_1)))) : (((int32_t)(((int32_t)(call_59_1)))) + 1));
            float fv59_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_59_3)))) - ((int32_t)(((int32_t)(v59_7))) >> 1)))))));
            auto call_59_9 = sub_16b3df4(call_59_2, x25, &local_68, 0, 0, &local_58, 0, fv59_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_59_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_59_1))))))), ((float)((int32_t)(((int32_t)(*(int32_t*)(0x2555698)))))));
            x0 = (int64_t)(call_59_9);
            if (((local_68) & 1) != 0) {
                auto call_60_1 = operator_delete@plt(local_78);
                x0 = (int64_t)(call_60_1);
            }
        }
        goto loc_1143e80;
        loc_114315c:
        if (((int32_t)(this->u8_172)) == 0) {
            x23 = (int64_t)(call_35_1);
            x22 = (int64_t)RtWeakPtr_Resolve((this + 288));
            auto call_66_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_8)), this->f32_8);
            auto call_66_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(this->f32_c)), this->f32_c);
            auto call_66_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_66_4, x22, /* sret_x8= */ &local_c0);
            auto call_66_6 = RtWeakPtr_IsNull_0x14d926c(&local_c0);
            x19 = (int64_t)(this->i32_12c);
            x23 = (int64_t)(this->i32_128);
            x24 = (int64_t)(((int32_t)(call_66_2)));
            x25 = (int64_t)(((int32_t)(call_66_3)));
            x26 = (int64_t)(call_66_4);
            x28 = 0x25a4618;
            if (((call_66_6) & 1) == 0) {
                auto call_67_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c0);
                auto call_67_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_67_1)));
                x0 = (int64_t)(call_67_2);
                if (x0 != 0) {
                    auto call_68_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c0);
                    x26 = (int64_t)(call_68_1);
                    goto loc_1143600;
                }
            }
            x26 = 0;
            loc_1143600:
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            auto call_70_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_70_2, x22, /* sret_x8= */ &local_c0);
            auto call_70_4 = RtWeakPtr_IsNull_0x14d926c(&local_c0);
            int64_t prev_x26_70 = x26;
            x26 = (int64_t)(call_70_2);
            s10 = (float)(*(float*)((char*)(prev_x26_70) + 0x48));
            if (((call_70_4) & 1) == 0) {
                auto call_71_1 = RtWeakPtr_GetTableId_0x14d9178(&local_c0);
                auto call_71_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_71_1)));
                x0 = (int64_t)(call_71_2);
                if (x0 != 0) {
                    auto call_72_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_c0);
                    x26 = (int64_t)(call_72_1);
                    goto loc_1143658;
                }
            }
            x26 = 0;
            loc_1143658:
            s10 = (float)(simd_scvtf(s10)); // 0x114366c
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            s3 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x4c))); // 0x1143684
            sub_1074a60(x19, x21, 0, ((float)((int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x24))))))), ((float)((int32_t)(((int32_t)((((int32_t)x19) + ((int32_t)x25))))))), s10, s3);
            if (((int32_t)(this->u8_173)) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                auto call_96_2 = sub_6d0dc0(*(int64_t*)(x28), ((int32_t)(this->f32_8)), this->f32_8);
                auto call_96_3 = sub_6d0dc0(*(int64_t*)(x28), ((int32_t)(this->f32_c)), this->f32_c);
                sub_1523624(x22);
                auto call_96_5 = sub_152362c(x22);
                sub_1141eac(call_96_5, local_20, x19, x22, ((int32_t)((((int32_t)(this->i32_128)) + ((int32_t)(call_96_2))))), ((int32_t)((((int32_t)(this->i32_12c)) + ((int32_t)(call_96_3))))));
            }
            auto call_97_1 = sub_6d0dc0(*(int64_t*)(x28), 100);
            auto call_97_2 = sub_78dc64(*(int64_t*)(0x2575b00));
            auto call_97_3 = sub_6d0dc0(*(int64_t*)(x28), ((int32_t)(this->f32_8)), this->f32_8);
            auto call_97_4 = sub_6d0dc0(*(int64_t*)(x28), (((int32_t)(((int32_t)(this->f32_c)))) + 28), this->f32_c);
            sub_14cfd1c((this + 152), /* sret_x8= */ &local_40);
            sub_153bc90(&local_30, -1);
            auto v97_7 = ((((int32_t)(((int32_t)(call_97_1)))) >= 0) ? ((int32_t)(((int32_t)(call_97_1)))) : (((int32_t)(((int32_t)(call_97_1)))) + 1));
            float fv97_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_97_3)))) - ((int32_t)(((int32_t)(v97_7))) >> 1)))))));
            auto call_97_9 = sub_16b3df4(call_97_2, local_20, &local_40, 0, 0, &local_30, 0, fv97_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_97_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_97_1))))))), ((float)((int32_t)(((int32_t)(*(int32_t*)(0x2555698)))))));
            x0 = (int64_t)(call_97_9);
            if (((local_40) & 1) != 0) {
                auto call_98_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_98_1);
            }
        }
        goto loc_1143e80;
        loc_11434f4:
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_62_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_62_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x20) = 0;
            *(int64_t*)((call_62_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_62_1;
            *(int64_t*)((char*)(call_62_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_62_1) + 0x38) = 0;
            *(int64_t*)(call_62_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_62_1) + 0x8) = (call_62_1 + 0x10);
            *(int32_t*)((char*)(call_62_1) + 0x3c) = -1;
            x22 = (int64_t)(call_62_1);
        }
        auto call_63_1 = sub_5badac((x22 + 8), (this + 56));
        x23 = (int64_t)(call_63_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c0);
        auto call_100_3 = sub_6d0dd4(*(int64_t*)(x19), this->f32_8);
        auto call_100_4 = sub_6d0dd4(*(int64_t*)(x19), this->f32_c);
        sub_142ffac(arg1, arg2, &local_80, call_100_3, call_100_4);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_100_7 = RtWeakPtr_Reset_0x14d9154(&local_c0);
        x0 = (int64_t)(call_100_7);
        goto loc_1143e80;
        loc_11436ec:
        local_c0 = 0;
        local_c8 = 0;
        local_c0 = 18;
        local_d0 = 0;
        *(uint16_t*)((char*)(x19) + 0x9) = 101;
        *(int64_t*)((char*)(x19) + 0x1) = x21;
        local_108 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x24, &local_c0, 0, &local_108);
        goto loc_1143738;
        // 0x1142be4..0x11440a8: 1329 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 200 basic blocks (39 unwind)
    }

    // vtable[4] @ 0x114471c (1384 bytes, 346 instructions)
    // strings: ["Play_UI_Map_Plant_Appears","animation","Play_UI_Map_Minigame_Node_Reveal","Play_UI_Map_Gargantuar_Node_Reveal","Play_UI_Map_Level_Node_Reveal"]
    // floats: [1]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x8 = (int64_t)(this->u8_171);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(this->i32_14);
        if (((int32_t)(x8)) != 0) {
            if ((uint64_t)(((int32_t)x23)) <= (uint64_t)(12)) {
                x9 = 1;
                if ((((int32_t)((1 << (((int32_t)x23) & 31)))) & 6172) != 0) {
                    this->u8_172 = ((int32_t)x9);
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_4_1 = operator_new@plt(72);
                        memset@plt(call_4_1, 0, 72);
                        *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_4_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x24) + 0x180) = call_4_1;
                        *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                        auto call_4_3 = operator_new@plt(16);
                        *(int32_t*)(call_4_3) = 0;
                        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                        *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
                    }
                    sub_a38d18(x8, "Play_UI_Map_Plant_Appears", 0);
                    sub_7b76b4(arg1, this, 1);
                    sub_96c79c(*(int64_t*)(0x2513070), 0xc2d000);
                    auto call_5_4 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258c030, /* sret_x8= */ &local_8);
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_4, &local_8, /* sret_x8= */ &local_50);
                    auto call_5_7 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                    x21 = (int64_t)(call_5_4);
                    if (((call_5_7) & 1) != 0) goto loc_11448bc;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_11448bc;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                    x21 = (int64_t)(call_7_1);
                    goto loc_11448c0;
                }
            }
        }
        if (((int32_t)(this->u8_172)) != 0) {
            sub_7b76b4(arg1, this, 1);
            loc_11448a0: // loop header
            auto call_10_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xc2d000);
            x0 = (int64_t)(call_10_1);
            goto loc_1144bd4;
        }
        if (((int32_t)x8) == 0) goto loc_11448a0;
        if (((int32_t)x23) != 1) goto loc_11448a0;
        auto call_21_1 = sub_7aeccc(arg1, this->u16_160);
        call_21_1->vfunc_33();
        call_21_1->vfunc_14(1.0f);
        x19 = (int64_t)(this->i32_108);
        if (((int32_t)(x19)) == 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            if (x8 == 0) {
                auto call_23_1 = operator_new@plt(72);
                memset@plt(call_23_1, 0, 72);
                *(int64_t*)(call_23_1) = &vtable_AudioMgr;
                *(int64_t*)((call_23_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_23_1;
                *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x10) = (call_23_1 + 0x18);
                auto call_23_3 = operator_new@plt(16);
                *(int32_t*)(call_23_3) = 0;
                *(int64_t*)((char*)(call_23_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_23_1 + 56)), call_23_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_23_1 + 48)), call_23_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_23_1) + 0x28) = call_23_3;
                *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            x0 = (int64_t)(x8);
            x1 = (int64_t)("Play_UI_Map_Minigame_Node_Reveal");
            goto loc_1144bcc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        if (x0 == 0) {
            auto call_26_1 = operator_new@plt(72);
            memset@plt(call_26_1, 0, 72);
            *(int64_t*)(call_26_1) = &vtable_AudioMgr;
            *(int64_t*)((call_26_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_26_1;
            *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x10) = (call_26_1 + 0x18);
            auto call_26_3 = operator_new@plt(16);
            *(int32_t*)(call_26_3) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_26_1 + 56)), call_26_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_26_1 + 48)), call_26_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_26_1) + 0x28) = call_26_3;
            *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        if (((int32_t)x19) == 2) {
            x1 = (int64_t)("Play_UI_Map_Gargantuar_Node_Reveal");
        } else {
            x1 = (int64_t)("Play_UI_Map_Level_Node_Reveal");
        }
        loc_1144bcc:
        auto call_30_1 = sub_a38d18(x0, x1, 0);
        x0 = (int64_t)(call_30_1);
        loc_1144bd4:
        return x0;
        loc_11448bc:
        x21 = 0;
        loc_11448c0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (x21 != 0) {
            auto call_13_1 = sub_154076c();
            auto vcall_13_2 = x21->vfunc_4(call_13_1);
            x21 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_14_2 = sub_9d8dac();
        auto call_14_3 = sub_9da30c(x21, call_14_2);
        local_50 = 0;
        local_58 = 0;
        local_50 = 18;
        std::string sso_50 = "animation";
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, 0x7b76ac);
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(call_14_3, &sso_50, 0, &local_78);
        x21 = (int64_t)(call_14_3);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_14cd32c(&local_50);
        sub_14cd340(&local_50);
        auto call_16_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 97);
        auto call_16_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 115);
        *(float*)(&local_58) = (*(float*)(&local_58) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_3)))))))));
        *(float*)(&local_64) = (*(float*)(&local_64) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_4)))))))));
        sub_9dcc44(x21, &local_50, (*(float*)(&local_64) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_4))))))))), ((float)((int32_t)(((int32_t)((-((int32_t)(call_16_4)))))))));
        auto call_16_6 = sub_7a8910(arg1, x21, this);
        x0 = (int64_t)(call_16_6);
        if (((int32_t)x23) == 11) {
            local_8 = 0;
            local_8 = 8;
            local_18 = 0;
            local_20 = (int64_t)((x24 + 16));
            auto call_17_1 = sub_9dbce4(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_168) + 0x88)) + (this->u16_162 << 3)), &local_8, 0, &local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
        }
        goto loc_1144bd4;
        // 0x114471c..0x1144c84: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x6304e0 (136 bytes, 34 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6304e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_13a2170(x21, ((int32_t)x19));
                x0 = (int64_t)((((int32_t)(((((int32_t)x19) - 1) < 0))) & ((int32_t)(((int32_t)(call_2_2))))));
                x8 = (int64_t)(((int32_t)(call_2_2)));
                x20 = (int64_t)(call_2_1);
                if ((((int32_t)x19) - 1) >= 0) {
                    if ((((int32_t)x8) & 1) != 0) {
                        return sub_123f7cc(x20);
                    }
                }
            }
        }
        return x0;
        // 0x6304e0..0x630568: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x630568 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_13a291c(x0, ((int32_t)x19));
                x0 = (int64_t)(((int64_t)(call_2_1)));
                goto loc_6305ac;
            }
        }
        x0 = 0xffffffffffffffff;
        loc_6305ac:
        return x0;
        // 0x630568..0x6305b8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6305b8 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6305b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_13a291c(x0, ((int32_t)x20));
                x20 = (int64_t)(((int64_t)(call_2_1)));
                if (x20 >= 1) {
                    sub_14a2f54("[", /* sret_x8= */ &local_20);
                    local_8 = 0;
                    local_18 = 0;
                    sub_5b5b84(&local_8, "[", 23);
                    auto call_3_3 = sub_ce6aa4(x20, &local_20, &local_8, /* sret_x8= */ sret_x8);
                    x0 = (int64_t)(call_3_3);
                    if (((local_8) & 1) != 0) {
                        auto call_4_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_4_1);
                    }
                    if (((local_20) & 1) == 0) goto loc_630694;
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                    goto loc_630694;
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_7_1);
        loc_630694:
        return x0;
        // 0x6305b8..0x630708: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x631e80 (60 bytes, 15 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            auto call_1_1 = sub_8bf6fc(x0);
            return sub_123f7f8(call_1_1, ((int32_t)(*(uint16_t*)((char*)(x0) + 0x11e))), ((int32_t)x19));
        }
        return x0;
        // 0x631e80..0x631ebc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6eb864 (272 bytes, 68 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x7700e4 (636 bytes, 159 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7700e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7702d4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_770174;
                goto loc_770184;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_770174:
            memcpy@plt(x23, x22, x21);
            loc_770184:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x20)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7702dc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_770208;
                goto loc_770218;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_770208:
            memcpy@plt(x24, x23, x22);
            loc_770218:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x40)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        x8 = (int64_t)((arg1 + 0x40));
        x22 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7702e4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_77029c;
                goto loc_7702ac;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_77029c:
            memcpy@plt(x25, x24, x23);
            loc_7702ac:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_27_1 = sub_603560((arg0 + 88), (arg1 + 88));
        return call_27_1;
        loc_7702d4:
        throw_length_error_0x5ac64c(arg0);
        loc_7702dc:
        throw_length_error_0x5ac64c(x21);
        loc_7702e4:
        throw_length_error_0x5ac64c(x22);
        // 0x7700e4..0x770360: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x773714 (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_773760:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7737d4;
                    loc_7737a0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_7737e4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_7737e4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7737ec;
                    goto loc_7737f8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_7737a0;
            loc_7737d4:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_773808;
            x20 = (int64_t)(x22);
            goto loc_77375c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_773810:
        return x20;
        loc_77375c: // loop header
        x22 = (int64_t)(x8);
        goto loc_773760;
        loc_7737e4:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_7737ec:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_77375c;
        }
        loc_7737f8:
        *(int64_t*)(arg1) = x22;
        goto loc_773810;
        loc_773808:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_773810;
        // 0x773714..0x77382c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x77382c (284 bytes, 71 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77382c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(168);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_77392c;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_7738d4;
                goto loc_7738e4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_7738d4:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_7738e4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int32_t*)((char*)(x20) + 0x50) = 0x3f800000;
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        *(int64_t*)((char*)(x20) + 0x48) = 0;
        *(int64_t*)((char*)(x20) + 0x38) = 0;
        *(int64_t*)((char*)(x20) + 0x60) = 0;
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(int64_t*)((char*)(x20) + 0x58) = 0;
        *(int64_t*)((char*)(x20) + 0x98) = 0;
        *(int64_t*)((char*)(x20) + 0xa0) = 0;
        *(int64_t*)((char*)(x20) + 0x88) = 0;
        *(int64_t*)((char*)(x20) + 0x90) = 0;
        *(int64_t*)((char*)(x20) + 0x78) = 0;
        *(int64_t*)((char*)(x20) + 0x80) = 0;
        *(int32_t*)((char*)(x20) + 0x70) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_77392c:
        throw_length_error_0x5ac64c();
        // 0x77382c..0x773948: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x7a1868 (260 bytes, 65 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        auto call_0_1 = sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0x100000001);
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg0) + 0x28);
        *(uint16_t*)((char*)(arg0) + 0x4c) = 1;
        return call_0_1;
        // 0x7a1868..0x7a196c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x7a8910 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a8910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x398));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x398) = arg1;
        *(int64_t*)((char*)(arg0) + 0x3a0) = arg2;
        return x0;
        // 0x7a8910..0x7a8958: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7aeccc (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aeccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (((int16_t)(arg1)) << 3));
        // 0x7aeccc..0x7aecdc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b76b4 (992 bytes, 248 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b76b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((arg2) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) == 1) {
                x8 = (int64_t)(*(int16_t*)((char*)(arg1) + 0x160));
                if (x8 != -1) {
                    auto v3_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3)))) + 0x118);
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x7b7a94);
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3))))->vfunc_35(&local_18);
                    auto v3_3 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3)))) + 0x70);
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a0)) + (x8 << 3))))->vfunc_14(1.0f);
                    sub_96c79c(*(int64_t*)(0x2513070), 0xc2cffc);
                    x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x108));
                    if (((int32_t)(x20)) != 1) goto loc_7b79a0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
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
                    x0 = (int64_t)(x8);
                    x1 = (int64_t)("Play_UI_Map_Minigame_Node_Complete");
                    goto loc_7b7a30;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
        if (*(int64_t*)((char*)(arg0) + 0x370) != x8) {
            local_10 = (int64_t)(&vtable_TimeMgr);
            x24 = 0;
            s8 = (float)(0.001f);
            s9 = (float)(0.01f);
            do {
                x23 = (int64_t)((x8 + (x24 << 5)));
                x27 = (int64_t)(((x8 + (x24 << 5)) + 0x18));
                if (*(int64_t*)((x23 + 0x18)) == arg1) {
                    x25 = (int64_t)((x23 + 0x8));
                    x26 = (int64_t)(*(int64_t*)(x23));
                    if (*(int64_t*)(x25) != x26) {
                        x21 = 0;
                        x28 = 0;
                        do {
                            x1 = (int64_t)(*(int64_t*)((char*)((x26 + x28)) + 0x10));
                            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x14))) - 11)))) <= (uint64_t)(1)) {
                                auto call_13_1 = sub_7b76b4(arg0, x1, 1);
                                x0 = (int64_t)(call_13_1);
                            } else {
                                if (((int32_t)(*(uint8_t*)((char*)(x26) + x28))) == 0) {
                                    float vl15_1_x = (*(float*)((char*)(x1) + 0x8) - *(float*)((char*)(*(int64_t*)(x27)) + 0x8));
                                    float vl15_2_y = (*(float*)((char*)(x1) + 0xc) - *(float*)((char*)(*(int64_t*)(x27)) + 0xc));
                                    nzcv = arm64_fcmp_nzcv(sqrtf(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y))), sqrtf(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y)))); // 0x7b78d4
                                    s0 = (float)(sqrtf(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y))));
                                    s1 = (float)(((vl15_1_x * vl15_1_x) + (vl15_2_y * vl15_2_y)));
                                    if __overflow(s0, s0) {
                                        auto call_16_1 = sqrtf@plt(d1);
                                        s0 = (float)(call_16_1);
                                    }
                                    *(uint8_t*)((char*)(x26) + x28) = 1;
                                    nzcv = arm64_fcmp_nzcv(fabsf((s0 / *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d0)) + 0x64))), s8); // 0x7b7904
                                    s10 = (float)(((fabsf((s0 / *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d0)) + 0x64))) <= s8) ? s9 : (s0 / *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x1d0)) + 0x64)))); // 0x7b7908
                                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                                    if (x22 == 0) {
                                        auto call_18_1 = operator_new@plt(104);
                                        memset@plt(call_18_1, 0, 104);
                                        *(int64_t*)(&g_data_0x256a010) = call_18_1;
                                        *(int64_t*)(call_18_1) = local_10;
                                        x22 = (int64_t)(call_18_1);
                                    }
                                    *(int32_t*)((char*)((x26 + x28)) + 0x4) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x24)));
                                    *(float*)((char*)((x26 + x28)) + 0x8) = (s10 + *(float*)((char*)(x22) + 0x24));
                                    auto call_19_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xc2cffc);
                                    x0 = (int64_t)(call_19_1);
                                }
                            }
                            x21 = (int64_t)((x21 + 1));
                            x26 = (int64_t)(*(int64_t*)(x23));
                            x28 = (int64_t)((x28 + 32));
                        } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((*(int64_t*)(x25) - x26)) >> 5)));
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x370) - x8)) >> 5)));
        }
        loc_7b7a38:
        return x0;
        loc_7b79a0:
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        if (x0 == 0) {
            auto call_24_1 = operator_new@plt(72);
            memset@plt(call_24_1, 0, 72);
            *(int64_t*)(call_24_1) = &vtable_AudioMgr;
            *(int64_t*)((call_24_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_24_1;
            *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x10) = (call_24_1 + 0x18);
            auto call_24_3 = operator_new@plt(16);
            *(int32_t*)(call_24_3) = 0;
            *(int64_t*)((char*)(call_24_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_24_1 + 56)), call_24_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_24_1 + 48)), call_24_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_24_1) + 0x28) = call_24_3;
            *(int64_t*)((char*)(call_24_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        if (((int32_t)x20) == 2) {
            x1 = (int64_t)("Play_UI_Map_Gargantuar_Node_Complete");
        } else {
            x1 = (int64_t)("Play_UI_Map_Level_Node_Complete");
        }
        loc_7b7a30:
        auto call_28_1 = sub_a38d18(x0, x1, 0);
        x0 = (int64_t)(call_28_1);
        goto loc_7b7a38;
        // 0x7b76b4..0x7b7a94: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x7e08d8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e08d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x250);
        // 0x7e08d8..0x7e08e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8200bc (320 bytes, 80 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8200bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x28));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20)));
        *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x22)));
        if (arg0 != arg1) {
            auto call_3_1 = sub_7c3464(arg0, *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x30));
            x0 = (int64_t)(call_3_1);
        }
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(uint8_t*)((char*)(arg0) + 0x4c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)));
        *(uint8_t*)((char*)(arg0) + 0x4d) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4d)));
        return x0;
        // 0x8200bc..0x8201fc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xc6f758 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x71);
        // 0xc6f758..0xc6f760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd25ed8 (1196 bytes, 299 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0xd6ba94 (1232 bytes, 308 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ba94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        x20 = 1;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = ((int32_t)x20);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(uint16_t*)((char*)(arg0) + 0x4c) = ((int32_t)x20);
        sub_1182b6c();
        sub_13e2260(arg0, /* sret_x8= */ &local_30);
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = *(int64_t*)((arg0 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(call_2_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x23 = (int64_t)(&local_10);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
        if (x27 != x28) {
            x26 = (int64_t)((x23 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d6bee4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x26);
                        if (x22 != 0) goto loc_d6bc28;
                        goto loc_d6bc38;
                    }
                    auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_14_1);
                    loc_d6bc28:
                    memcpy@plt(x24, x23, x22);
                    loc_d6bc38:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_17_1 = sub_1175f18(x20, &local_10);
                local_c = (int64_t)(((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(arg0) + 0x30) = (x8 + 0x4);
                    if (((local_10) & 1) != 0) goto loc_d6bc80;
                    goto loc_d6bc88;
                }
                sub_7be730(x21, &local_c);
                if (((local_10) & 1) != 0) {
                    loc_d6bc80:
                    operator_delete@plt(local_20);
                }
                loc_d6bc88:
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = 0;
        x9 = 0;
        x24 = 0;
        x25 = 1;
        x26 = 0x3ffffffffffffffe;
        if ((uint64_t)(0) < (uint64_t)(0)) {
            loc_d6bccc:
            *(uint8_t*)(x9) = ((int32_t)x25);
            local_18 = (int64_t)((local_18 + 1));
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
            goto loc_d6bd6c;
        }
        do {
            int64_t prev_x9_28 = x9;
            x9 = (int64_t)(((x9 - x20) + 1));
            x21 = (int64_t)((prev_x9_28 - x20));
            if (x9 >= 0) {
                x8 = (int64_t)((x8 - x20));
                if ((uint64_t)(x8) <= (uint64_t)(x26)) {
                    x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x23 != 0) goto loc_d6bd20;
                    x22 = 0;
                    goto loc_d6bd2c;
                }
                x23 = 0x7fffffffffffffff;
                loc_d6bd20:
                auto call_33_1 = operator_new@plt(x23);
                x22 = (int64_t)(call_33_1);
                loc_d6bd2c:
                *(uint8_t*)((x22 + x21)) = ((int32_t)x25);
                if (x21 >= 1) {
                    memcpy@plt(x22, x20, x21);
                }
                if (x20 != 0) {
                    operator_delete@plt(x20);
                }
                if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
                loc_d6bd6c:
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) | 1)));
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_41_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_41_1;
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) & 1));
                x9 = (int64_t)(local_10);
                x10 = (int64_t)((local_18 - local_10));
                if ((local_18 - x9) != 0) {
                    x11 = 1;
                    x12 = 0;
                    do {
                        x13 = (int64_t)((x12 + 1));
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + x12))) != 0) {
                            auto v44_1 = (((int32_t)((((int32_t)x11) << (((int32_t)((((int32_t)x12) + 1))) & 31)))) | ((int32_t)((((int32_t)x8) & 0xffff))));
                            x8 = (int64_t)(v44_1);
                        }
                        x12 = (int64_t)(x13);
                    } while (x10 != x12);
                }
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)x8);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_47_1 = operator_new@plt(104);
                    memset@plt(call_47_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_47_1;
                    *(int64_t*)(call_47_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_47_1);
                }
                auto call_48_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_48_1;
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_49_1 = operator_new@plt(104);
                    memset@plt(call_49_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_49_1;
                    *(int64_t*)(call_49_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_49_1);
                }
                auto call_50_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_50_1;
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                auto call_52_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_52_1);
                return x0;
            }
            throw_length_error_0x5ac8b8(&local_10);
            loc_d6bcbc: // loop header
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_18);
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(x9) >= (uint64_t)(x8));
        goto loc_d6bccc;
        loc_d6bee4:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd6ba94..0xd6bf64: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 70 basic blocks (6 unwind)
    }

    // helper @ 0xd95b88 (284 bytes, 71 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (*(int64_t*)((char*)(x10) + 0x28) != *(int64_t*)((char*)(x10) + 0x20)) {
                    x25 = 0;
                    x26 = 344;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
                        if (*(int64_t*)((char*)(x9) + x26) == arg1) {
                            x8 = (int64_t)(((x9 + x26) - 344));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                                *(int64_t*)(x9) = x8;
                                *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                            } else {
                                auto call_7_1 = sub_d98a2c(arg2, sp);
                                x0 = (int64_t)(call_7_1);
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        }
                        auto v9_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x28) - *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x20));
                        x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                        x25 = (int64_t)((x25 + 1));
                        x26 = (int64_t)((x26 + 384));
                    } while ((uint64_t)((((int64_t)(v9_1) >> 7) * x24)) > (uint64_t)(x25));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0xd95b88..0xd95ca4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xdcd670 (724 bytes, 181 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585978), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd6a0: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585970);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585970);
                if (x19 != 0) goto loc_dcd804;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "s");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76f964(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2585970, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcd804:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585970);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585978);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd6a0;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585970);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585970, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585978);
        goto loc_dcd6a0;
        // 0xdcd670..0xdcd944: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcdc18 (776 bytes, 194 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_dcdf20(/* sret_x8= */ &local_30);
        local_20 = 0;
        local_10 = 0;
        auto v0_2 = ((((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) == 0) ? arg1 : &local_30);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(v0_2);
        x20 = (int64_t)(&local_30);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_dcde28;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_dcdcdc;
                goto loc_dcdcec;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_dcdcdc:
            auto call_7_1 = memcpy@plt(x21, x20, x19);
            x0 = (int64_t)(call_7_1);
            loc_dcdcec:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        sub_dce008(x0, &local_10, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_88);
                goto loc_dcddac;
            }
            x0 = (int64_t)(x20);
            loc_dcddac:
            operator_delete@plt(x0);
        }
        if (((local_70) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_dcde10;
            loc_dcddc4: // loop header
            if (((local_30) & 1) != 0) {
                loc_dcddcc: // loop header
                operator_delete@plt(local_40);
            }
            loc_dcddd4: // loop header
            return x19;
        }
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_dcddc4;
        loc_dcde10:
        operator_delete@plt(local_60);
        if (((local_30) & 1) != 0) goto loc_dcddcc;
        goto loc_dcddd4;
        loc_dcde28:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdcdc18..0xdcdf20: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0xdcdf20 (232 bytes, 58 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_dcd670();
        auto call_0_2 = sub_773714((call_0_1 + 40), &local_18, arg1);
        x8 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 40));
        x22 = (int64_t)(call_0_2);
        if (x8 == 0) {
            sub_77382c(x21, g_data_0x1bf5e43, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x22) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(x20) + 0x38) = (*(int64_t*)((char*)(x20) + 0x38) + 1);
            x8 = (int64_t)(local_20);
        }
        auto call_4_1 = sub_7700e4(sret_x8, (x8 + 56));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdcdf20..0xdce008: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdce008 (500 bytes, 125 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574840));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574840) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PinataType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x0 = (int64_t)(call_1_1);
        }
        sub_dce1fc(x0, arg1, /* sret_x8= */ sret_x8);
        auto call_2_2 = RtObjectIdMgr_GetInstance_0x14d925c(sret_x8);
        if (((call_2_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            x0 = (int64_t)(call_7_1);
            if (x20 != 0) goto loc_dce178;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574840));
        if (x0 == 0) {
            auto call_9_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((call_9_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574840) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PinataType;
            *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
            *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
            x0 = (int64_t)(call_9_1);
        }
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_dce1fc(x0, &local_8, /* sret_x8= */ &local_20);
        sub_14d91c8(sret_x8, &local_20);
        auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_10_3);
        if (((local_8) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_11_1);
        }
        loc_dce178:
        return x0;
        // 0xdce008..0xdce1fc: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xdce1fc (600 bytes, 150 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = (int64_t)(sret_x8);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(arg0) + 0x28) != x22) {
            x28 = (int64_t)((arg1 + 1));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x22);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x8)) >> 1) : *(int64_t*)((char*)(x23) + 0x10));
                auto v6_3 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? (x23 + 9) : *(int64_t*)((char*)(x23) + 0x18));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                x23 = (int64_t)(v6_2);
                x24 = (int64_t)(v6_3);
                if (x23 == 0) goto loc_dce3d0;
                x8 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)));
                if (x8 >= x23) {
                    x0 = (int64_t)(x19);
                    x25 = (int64_t)(*(uint8_t*)(x24));
                    x27 = (int64_t)((x19 + x8));
                    loc_dce31c: // loop header
                    if (((x8 - x23) + 1) != 0) {
                        auto call_10_1 = memchr@plt(x0, ((int32_t)x25));
                        x26 = (int64_t)(call_10_1);
                        if (x26 != 0) {
                            auto call_11_1 = memcmp@plt(x26, x24, x23);
                            if (((int32_t)(call_11_1)) != 0) {
                                x0 = (int64_t)((x26 + 1));
                                x8 = (int64_t)((x27 - (x26 + 1)));
                                if ((x27 - x0) >= x23) goto loc_dce31c;
                                goto loc_dce374;
                            }
                            if (x26 != x27) {
                                if ((x26 - x19) != -1) goto loc_dce3d0;
                            }
                        }
                    }
                }
                loc_dce374:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)((x22 + 8));
            } while (*(int64_t*)((char*)(arg0) + 0x28) != x22);
        }
        auto call_17_1 = RtWeakPtr_InitNull_0x14d90dc(local_0);
        x0 = (int64_t)(call_17_1);
        loc_dce39c: // loop header
        return x0;
        loc_dce3d0:
        RtWeakPtr_InitNull_0x14d90dc(x19);
        RtWeakPtr_CopyAssign_0x14d920c(x19, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_20_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_20_4);
        goto loc_dce39c;
        // 0xdce1fc..0xdce454: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xdce454 (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_695840("hunt_");
        // 0xdce454..0xdce460: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x105cc38 (212 bytes, 53 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1640d3c(arg0);
        ((RtObject*)(*(int64_t*)(0x2574500)))->vfunc_2(call_0_1, arg0, (((int32_t)(((int32_t)(arg1)))) & 1), /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x105cc38..0x105cd0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1074a60 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s9 = 0.0f, s11 = 0.0f;
        double d9 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x1074aa4
        x21 = (int64_t)(((int32_t)(arg2)));
        d9 = (double)(farg3);
        d11 = (double)(farg2);
        if (d11 < 0.0f) {
            auto call_1_1 = sub_1523624(arg1);
            s11 = (float)(((float)((int32_t)(((int32_t)(call_1_1))))));
        }
        nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0x1074abc
        if (s9 < 0.0f) {
            auto call_3_1 = sub_152362c(arg1);
            s9 = (float)(((float)((int32_t)(((int32_t)(call_3_1))))));
        }
        auto call_4_1 = sub_1523624(arg1);
        auto call_4_2 = sub_152362c(arg1);
        local_18 = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = s11;
        *(float*)(&local_14) = s9;
        auto call_4_3 = sub_1074b40(arg0, arg1, &local_18, &local_8, (((int32_t)x21) & 1));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x1074a60..0x1074b40: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1074b40 (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14));
        float fv0_2 = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg3) - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)((char*)(arg0) + 0x1c) + fv0_1) + ((*(float*)((char*)(arg0) + 0x14) * *(float*)((char*)(arg3) + 0xc)) * 0.5f));
        sub_14cd32c(sp, fv0_2, (*(float*)((char*)(arg0) + 0x1c) + fv0_1), *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c));
        sub_14cd340(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x1074be0
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x1074be4
        x21 = (int64_t)(((int32_t)(arg4)));
        float prev_s0_0 = s0;
        s0 = (float)((*(float*)((char*)(arg0) + 0x14) * (*(float*)((char*)(arg3) + 0xc) / s1)));
        s1 = (float)((*(float*)((char*)(arg0) + 0x10) * (*(float*)((char*)(arg3) + 0x8) / prev_s0_0)));
        s2 = (float)(*(float*)((char*)(arg3) + 0x8));
        s3 = (float)(*(float*)((char*)(arg3) + 0xc));
        s8 = (float)(fv0_3);
        s9 = (float)((fv0_2 + ((*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg3) + 0x8)) * 0.5f)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) != 0) {
            auto v1_1 = ((((int32_t)(((int32_t)((s2 * s1))))) >= 0) ? ((int32_t)(((int32_t)((s2 * s1))))) : (((int32_t)(((int32_t)((s2 * s1))))) + 1));
            float fv1_2 = ((s9 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))))))) + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10));
            auto v1_3 = ((((int32_t)(((int32_t)((s3 * s0))))) >= 0) ? ((int32_t)(((int32_t)((s3 * s0))))) : (((int32_t)(((int32_t)((s3 * s0))))) + 1));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(((int32_t)((s3 * s0))));
            x10 = (int64_t)(((int32_t)(fv1_2)));
            x11 = (int64_t)(v1_3);
            if (((int32_t)((((int32_t)(x10)) + ((int32_t)(((int32_t)((s2 * s1)))))))) <= ((int32_t)(x8))) goto loc_1074cf4;
            float fv2_1 = ((s8 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x11)) >> 1))))))) + *(float*)((char*)(x0) + 0x14));
            x11 = (int64_t)(((int32_t)(fv2_1)));
            x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            if (((int32_t)((((int32_t)(x11)) + ((int32_t)x9)))) <= ((int32_t)(x12))) goto loc_1074cf4;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x8)))) <= ((int32_t)x10)) goto loc_1074cf4;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x12)))) > ((int32_t)x11)) goto loc_1074c98;
            goto loc_1074cf4;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1074c98:
        float prev_s1_7_1 = s1;
        s1 = (float)((((((int32_t)x21) & 1) != 0) ? (-s1) : s1)); // 0x1074ca4
        *(float*)(&local_0) = (*(float*)(&local_0) * s1);
        *(float*)(&local_4) = (*(float*)(&local_4) * s1);
        *(float*)(&local_c) = (*(float*)(&local_c) * s0);
        *(float*)(&local_10) = (*(float*)(&local_10) * s0);
        *(float*)(&local_8) = (s9 + (s1 * *(float*)(&local_8)));
        *(float*)(&local_14) = (s8 + (s0 * *(float*)(&local_14)));
        auto call_7_2 = sub_155103c(x0, arg1, sp, arg2, 0.0f, 0.0f, *(float*)(&local_14), *(float*)(&local_8));
        x0 = (int64_t)(call_7_2);
        loc_1074cf4:
        return x0;
        // 0x1074b40..0x1074d24: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1074d24 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s10 = 0.0f, s12 = 0.0f;
        double d10 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(farg3, 0.0f); // 0x1074d70
        x21 = (int64_t)(((int32_t)(arg2)));
        d10 = (double)(farg4);
        d12 = (double)(farg3);
        if (d12 < 0.0f) {
            auto call_1_1 = sub_1523624(arg1);
            s12 = (float)(((float)((int32_t)(((int32_t)(call_1_1))))));
        }
        nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x1074d88
        if (s10 < 0.0f) {
            auto call_3_1 = sub_152362c(arg1);
            s10 = (float)(((float)((int32_t)(((int32_t)(call_3_1))))));
        }
        auto call_4_1 = sub_1523624(arg1);
        auto call_4_2 = sub_152362c(arg1);
        local_18 = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = s12;
        *(float*)(&local_14) = s10;
        auto call_4_3 = sub_1074e14(arg0, arg1, &local_18, &local_8, (((int32_t)x21) & 1), farg2);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x1074d24..0x1074e14: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1074e14 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14));
        float fv0_2 = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg3) - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)((char*)(arg0) + 0x1c) + fv0_1) + ((*(float*)((char*)(arg0) + 0x14) * *(float*)((char*)(arg3) + 0xc)) * 0.5f));
        sub_14cd32c(sp, fv0_2, (*(float*)((char*)(arg0) + 0x1c) + fv0_1), *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c));
        auto call_0_5 = sub_14cd340(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x1074ebc
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x1074ec0
        x0 = (int64_t)(call_0_5);
        x21 = (int64_t)(((int32_t)(arg4)));
        float prev_s0_0 = s0;
        s0 = (float)((*(float*)((char*)(arg0) + 0x14) * (*(float*)((char*)(arg3) + 0xc) / s1)));
        s1 = (float)((*(float*)((char*)(arg0) + 0x10) * (*(float*)((char*)(arg3) + 0x8) / prev_s0_0)));
        s2 = (float)(*(float*)((char*)(arg3) + 0x8));
        s3 = (float)(*(float*)((char*)(arg3) + 0xc));
        s9 = (float)(fv0_3);
        s10 = (float)((fv0_2 + ((*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg3) + 0x8)) * 0.5f)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) != 0) {
            auto v1_1 = ((((int32_t)(((int32_t)((s2 * s1))))) >= 0) ? ((int32_t)(((int32_t)((s2 * s1))))) : (((int32_t)(((int32_t)((s2 * s1))))) + 1));
            float fv1_2 = ((s10 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))))))) + *(float*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10));
            auto v1_3 = ((((int32_t)(((int32_t)((s3 * s0))))) >= 0) ? ((int32_t)(((int32_t)((s3 * s0))))) : (((int32_t)(((int32_t)((s3 * s0))))) + 1));
            x8 = (int64_t)(((int32_t)((s3 * s0))));
            x9 = (int64_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x28));
            x10 = (int64_t)(((int32_t)(fv1_2)));
            x11 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
            x12 = (int64_t)(v1_3);
            x23 = (int64_t)((arg0 + 0x8));
            if (((int32_t)((((int32_t)(x10)) + ((int32_t)(((int32_t)((s2 * s1)))))))) <= ((int32_t)(x9))) goto loc_1075000;
            float fv2_1 = ((s9 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x12)) >> 1))))))) + *(float*)((char*)(x11) + 0x14));
            x11 = (int64_t)(((int32_t)(fv2_1)));
            x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            if (((int32_t)((((int32_t)(x11)) + ((int32_t)x8)))) <= ((int32_t)(x12))) goto loc_1075000;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x9)))) <= ((int32_t)x10)) goto loc_1075000;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x12)))) > ((int32_t)x11)) goto loc_1074f78;
            goto loc_1075000;
        }
        x23 = (int64_t)((arg0 + 8));
        loc_1074f78:
        float prev_s1_7_1 = s1;
        s1 = (float)((((((int32_t)x21) & 1) != 0) ? (-s1) : s1)); // 0x1074f84
        *(float*)(&local_0) = (*(float*)(&local_0) * s1);
        *(float*)(&local_4) = (*(float*)(&local_4) * s1);
        *(float*)(&local_8) = (s1 * *(float*)(&local_8));
        *(float*)(&local_c) = (s0 * *(float*)(&local_c));
        *(float*)(&local_10) = (*(float*)(&local_10) * s0);
        *(float*)(&local_14) = (*(float*)(&local_14) * s0);
        sub_6b03c8(sp, ((farg0 * 3.1415927f) / 180.0f), *(double*)(&local_10), 180.0f, (farg0 * 3.1415927f));
        *(float*)(&local_8) = (s10 + *(float*)(&local_8));
        *(float*)(&local_14) = (s9 + *(float*)(&local_14));
        auto call_7_3 = sub_155103c(*(int64_t*)(x23), arg1, sp, arg2, 0.0f, 0.0f);
        x0 = (int64_t)(call_7_3);
        loc_1075000:
        return x0;
        // 0x1074e14..0x1075034: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1075198 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1075198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))));
        float fv0_1 = ((((float)((int32_t)(((int32_t)(arg3))))) - *(float*)((char*)(arg0) + 0x18)) * std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))));
        float fv0_2 = ((((float)((int32_t)(((int32_t)(arg4))))) - *(float*)((char*)(arg0) + 0x1c)) * std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((((int32_t)(arg7)) == 1) ? 2 : ((int32_t)((((int32_t)(arg7)) == 0)))));
        s0 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))));
        s8 = (float)((*(float*)((char*)(arg0) + 0x18) + fv0_1));
        s9 = (float)((*(float*)((char*)(arg0) + 0x1c) + fv0_2));
        s10 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(((int32_t)(((s8 + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10)) * s10))));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x8)) > ((int32_t)(x9))) goto loc_1075310;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x8)))) <= ((int32_t)x9)) goto loc_1075310;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            x9 = (int64_t)(((int32_t)(((s9 + *(float*)((char*)(x22) + 0x14)) * s0))));
            if (((int32_t)(x8)) > ((int32_t)(x9))) goto loc_1075310;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x8)))) > ((int32_t)x9)) goto loc_1075284;
            goto loc_1075310;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_1075284:
        local_20 = 0;
        local_10 = 0;
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x2);
            x8 = (int64_t)(x22);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        sub_153bb9c(sp, (x8 + 56));
        auto call_10_2 = sub_16b3a3c(arg1, x22, &local_10, ((int32_t)x21), sp, &local_30, d8, d9, ((float)((int32_t)(((int32_t)(((int32_t)((s10 * ((float)((int32_t)x20)))))))))));
        x0 = (int64_t)(call_10_2);
        if (((local_10) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_11_1);
        }
        loc_1075310:
        return x0;
        // 0x1075198..0x1075360: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1075360 (472 bytes, 118 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1075360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f, s16 = 0.0f;
        double d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_50 = 0, local_60 = 0;
        float fv0_1 = (*(float*)((char*)(arg0) + 0x18) + ((farg0 - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_2 = (*(float*)((char*)(arg0) + 0x1c) + ((farg1 - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        s2 = (float)(farg2);
        s3 = (float)(farg3);
        s4 = (float)(farg4);
        s7 = (float)(*(float*)((char*)(arg0) + 0x10));
        s8 = (float)(fv0_1);
        s9 = (float)(fv0_2);
        s16 = (float)(*(float*)((char*)(arg0) + 0x14));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x3c))); // 0x10753c4
            auto v1_1 = ((((int32_t)(((int32_t)((s7 * s0))))) >= 0) ? ((int32_t)(((int32_t)((s7 * s0))))) : (((int32_t)(((int32_t)((s7 * s0))))) + 1));
            s1 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x40))); // 0x10753e4
            float fv1_2 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10) + (s8 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1))))))));
            auto v1_3 = ((((int32_t)(((int32_t)((s16 * s1))))) >= 0) ? ((int32_t)(((int32_t)((s16 * s1))))) : (((int32_t)(((int32_t)((s16 * s1))))) + 1));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(((int32_t)((s16 * s1))));
            x12 = (int64_t)(((int32_t)(fv1_2)));
            x13 = (int64_t)(v1_3);
            if (((int32_t)((((int32_t)(x12)) + ((int32_t)(((int32_t)((s7 * s0)))))))) <= ((int32_t)(x9))) goto loc_107550c;
            float fv2_1 = (*(float*)((char*)(x10) + 0x14) + (s9 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x13)) >> 1))))))));
            x10 = (int64_t)(((int32_t)(fv2_1)));
            x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            if (((int32_t)((((int32_t)(x10)) + ((int32_t)x11)))) <= ((int32_t)(x13))) goto loc_107550c;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + ((int32_t)x9)))) <= ((int32_t)x12)) goto loc_107550c;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) + ((int32_t)x13)))) <= ((int32_t)x10)) goto loc_107550c;
        }
        *(__int128*)(&local_0) = d2;
        *(__int128*)(&local_60) = *(__int128*)((char*)(x8) + 0x8c);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x8) + 0x7c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x8) + 0x8c);
        *(__int128*)(&local_10) = d3;
        *(__int128*)(&local_20) = *(__int128*)((char*)(x8) + 0x7c);
        sub_6b03c8(&local_20, d4);
        double fv5_2 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)(&local_0)), (*(float*)(&local_24) * *(float*)(&local_0)));
        double fv5_3 = simd_pack_f32x2((*(float*)(&local_2c) * *(float*)(&local_10)), (*(float*)(&local_30) * *(float*)(&local_10)));
        float vl5_4_x = ((*(float*)(&local_20) * *(float*)(&local_0)) * *(float*)((char*)(arg0) + 0x10));
        float vl5_5_y = ((*(float*)(&local_24) * *(float*)(&local_0)) * *(float*)((char*)(arg0) + 0x10));
        float vl5_6_x = ((*(float*)(&local_2c) * *(float*)(&local_10)) * *(float*)((char*)(arg0) + 0x14));
        float vl5_7_y = ((*(float*)(&local_30) * *(float*)(&local_10)) * *(float*)((char*)(arg0) + 0x14));
        *(float*)(&local_20) = vl5_4_x;
        *(float*)(&local_24) = vl5_5_y;
        *(float*)(&local_2c) = vl5_6_x;
        *(float*)(&local_30) = vl5_7_y;
        *(float*)(&local_28) = (s8 + ((*(float*)(&local_28) * *(__int128*)(&local_0)) * *(float*)((char*)(arg0) + 0x10)));
        *(float*)(&local_34) = (s9 + ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14)));
        sub_9dcc44(arg1, &local_20, (s8 + ((*(float*)(&local_28) * *(__int128*)(&local_0)) * *(float*)((char*)(arg0) + 0x10))), (s9 + ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14))), simd_pack_f32x2(vl5_6_x, vl5_7_y), ((*(float*)(&local_34) * *(__int128*)(&local_10)) * *(float*)((char*)(arg0) + 0x14)));
        sub_9dcc7c(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        auto call_5_10 = sub_9dcc44(arg1, &local_50);
        x0 = (int64_t)(call_5_10);
        loc_107550c:
        return x0;
        // 0x1075360..0x1075538: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1141e3c (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 176);
        // 0x1141e3c..0x1141e44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1141eac (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_18 = 0, local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = fmodf@plt(((TimeMgr*)(x24))->m_curTime, 1.0f);
        nzcv = arm64_fcmp_nzcv((call_2_1 * 0.5f), 0.0f); // 0x1141f3c
        s0 = (float)((call_2_1 * 0.5f));
        s8 = (float)(1.0f);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s8); // 0x1141f48
            if (s0 < s8) {
                sub_7ca638(12);
            }
        }
        sub_153bbe4(&local_18, 0xffee44);
        sub_153bb9c(&local_8, (arg1 + 56));
        *(int32_t*)((char*)(arg1) + 0x50) = 1;
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
        auto call_5_3 = sub_1074a60(arg2, arg3, 0, ((float)((int32_t)x23)), ((float)((int32_t)x22)), -1.0f, -1.0f);
        *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x54)));
        *(int32_t*)((char*)(arg1) + 0x50) = 0;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x1141eac..0x1142008: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1142560 (1664 bytes, 416 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1142560(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0;
        x8 = (int64_t)(*(uint8_t*)((this + 0x38)));
        x9 = (int64_t)((this + 0x38));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x22 = (int64_t)((x9 + 1));
        } else {
            x8 = (int64_t)(this->ptr_40);
            x22 = (int64_t)(this->ptr_48);
        }
        x23 = (int64_t)((x22 + x8));
        if (x8 >= 10) {
            x0 = (int64_t)(x22);
            x20 = (int64_t)("dangerroom");
            loc_11425c8: // loop header
            if ((x8 - 9) != 0) {
                auto call_6_1 = memchr@plt(x0, 100);
                x21 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    auto call_7_1 = memcmp@plt(x21, x20, 10);
                    if (((int32_t)(call_7_1)) == 0) goto loc_1142608;
                    x0 = (int64_t)((x21 + 1));
                    x8 = (int64_t)((x23 - (x21 + 1)));
                    if ((x23 - x0) > 9) goto loc_11425c8;
                }
            }
        }
        x21 = (int64_t)(x23);
        loc_1142608:
        auto call_10_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)(this->ptr_178);
        x20 = (int64_t)(((int32_t)(call_10_1)));
        x25 = 0x25a4618;
        x26 = (int64_t)(this->i32_18);
        x27 = (int64_t)((((int32_t)(((x21 - x22) != -1))) & ((int32_t)((x21 != x23)))));
        if (x8 != 0) {
            x9 = (int64_t)(this->u8_171);
            x28 = (int64_t)((((int32_t)x26) == 0));
            if (((int32_t)(x9)) == 0) goto loc_11428c0;
            goto loc_1142998;
        }
        x8 = (int64_t)(this->u8_171);
        x28 = (int64_t)((((int32_t)x26) == 0));
        if (((int32_t)(x8)) == 0) {
            if ((((int32_t)x28) & 1) == 0) {
                auto call_15_1 = sub_6d0dc0(*(int64_t*)(x25), 60);
                auto call_15_2 = operator_new@plt(208);
                auto call_15_3 = sub_78dc64(*(int64_t*)(0x2575a08));
                local_b0 = 0;
                local_c0 = 0;
                sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
                sub_153bc90(&local_a0, 1);
                auto call_15_6 = sub_16b8cc4(call_15_3, &local_b0, 1, 1, &local_a0, 0.0f, 0.0f, ((float)((int32_t)x20)), ((float)((int32_t)(((int32_t)(((int32_t)(call_15_1))))))));
                sub_1650ea0(call_15_2, call_15_6);
                this->ptr_178 = call_15_2;
                x21 = (int64_t)(call_15_2);
                if (((local_b0) & 1) == 0) goto loc_11428a4;
                x0 = (int64_t)(local_c0);
                goto loc_114289c;
            }
        }
        if ((((int32_t)x27) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_11428b0;
            sub_14cf18c((this->ptr_168 + 56), /* sret_x8= */ &local_48);
            sub_14d5764("[%s_DANGER_ROOM_NAME]", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58), /* sret_x8= */ &local_60);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            auto call_21_1 = operator_new@plt(208);
            auto call_21_2 = sub_78dc64(*(int64_t*)(0x2575a08));
            sub_14cfd1c(&local_60, /* sret_x8= */ &local_48);
            sub_14a2e4c(&local_48, /* sret_x8= */ &local_30);
            sub_153bc90(&local_20, 1);
            auto call_21_6 = sub_16b8ba8(call_21_2, &local_30, 1, &local_20, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)x20) << 1)))))));
            sub_1650ea0(call_21_1, call_21_6);
            this->ptr_178 = call_21_1;
            x20 = (int64_t)((((int32_t)x20) << 1));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            auto call_25_1 = sub_16510b8(this->ptr_178, 0);
            x0 = (int64_t)(call_25_1);
            if (((local_60) & 1) == 0) goto loc_11428b0;
            auto call_26_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_26_1);
            goto loc_11428b0;
        }
        auto call_27_1 = sub_142c0b0(this);
        x0 = (int64_t)(call_27_1);
        if (((x0) & 1) == 0) {
            auto call_28_1 = operator_new@plt(208);
            auto call_28_2 = sub_78dc64(*(int64_t*)(0x2575a08));
            sub_14cfd1c((this + 152), /* sret_x8= */ &local_88);
            sub_153bc90(&local_78, 1);
            auto call_28_5 = sub_16b8ba8(call_28_2, &local_88, 1, &local_78, 0.0f, 0.0f, ((float)((int32_t)x20)));
            sub_1650ea0(call_28_1, call_28_5);
            this->ptr_178 = call_28_1;
            x21 = (int64_t)(call_28_1);
            if (((local_88) & 1) != 0) {
                x0 = (int64_t)(local_98);
                loc_114289c:
                operator_delete@plt(x0);
                x21 = (int64_t)(this->ptr_178);
            }
            loc_11428a4:
            auto call_31_1 = sub_16510b8(x21, 0);
            x0 = (int64_t)(call_31_1);
        }
        loc_11428b0:
        x8 = (int64_t)(this->ptr_178);
        if (x8 != 0) {
            x9 = (int64_t)(this->u8_171);
            if (((int32_t)(x9)) == 0) {
                loc_11428c0:
                if ((((int32_t)x28) & 1) == 0) {
                    auto call_35_1 = sub_630568((((int32_t)(this->u16_11e)) - 1));
                    if (call_35_1 <= 0) {
                        ((RtObject*)(this->ptr_178))->vfunc_44(0);
                    }
                    sub_6305b8((((int32_t)(this->u16_11e)) - 1), /* sret_x8= */ &local_60);
                    sub_16515d0(this->ptr_178, &local_60);
                    auto call_37_3 = sub_6d0dd4(*(int64_t*)(x25), this->f32_8);
                    auto call_37_4 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffe);
                    auto v37_5 = (((int32_t)(((int32_t)(call_37_3)))) - ((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1));
                    *(int32_t*)((char*)(this->ptr_178) + 0x44) = ((int32_t)((((int32_t)(v37_5)) + ((int32_t)(call_37_4)))));
                    auto call_37_6 = sub_6d0dd4(*(int64_t*)(x25), this->f32_c);
                    auto call_37_7 = sub_6d0e74(*(int64_t*)(x25), -80);
                    *(int32_t*)((char*)(this->ptr_178) + 0x48) = ((int32_t)((((int32_t)(call_37_7)) + ((int32_t)(((int32_t)(call_37_6)))))));
                    auto call_37_8 = sub_6304e0((((int32_t)(this->u16_11e)) - 1));
                    x0 = (int64_t)(call_37_8);
                    if (((x0) & 1) != 0) {
                        this->u8_171 = 1;
                    }
                    if (((local_60) & 1) == 0) goto loc_1142acc;
                    auto call_40_1 = operator_delete@plt(local_70);
                    x0 = (int64_t)(call_40_1);
                    goto loc_1142acc;
                }
            }
            loc_1142998:
            if ((((int32_t)x27) & 1) != 0) {
                if (((int32_t)x9) == 0) goto loc_1142acc;
                auto call_43_1 = sub_6d0dd4(*(int64_t*)(x25), this->f32_8);
                auto call_43_2 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffe);
                *(int32_t*)((char*)(this->ptr_178) + 0x44) = ((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_43_1)))) - ((int32_t)x20)))) + ((int32_t)(call_43_2)))));
                auto call_43_3 = sub_6d0dd4(*(int64_t*)(x25), this->f32_c);
                x20 = (int64_t)(((int32_t)(call_43_3)));
                goto loc_1142abc;
            }
            if (((int32_t)x26) != 0) {
                x8->vfunc_44(1);
                sub_14cfd1c((this + 152), /* sret_x8= */ &local_60);
                sub_16515d0(this->ptr_178, &local_60);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                auto call_47_1 = sub_6d0dc0(*(int64_t*)(x25), 100);
                auto call_47_2 = sub_6d0dc0(*(int64_t*)(x25), 30);
                local_10 = 0;
                sub_1651700(this->ptr_178, &local_10);
            }
            auto call_48_1 = sub_142c0b0(this);
            x0 = (int64_t)(call_48_1);
            if (((x0) & 1) == 0) {
                auto call_49_1 = sub_6d0dd4(*(int64_t*)(x25), this->f32_8);
                auto call_49_2 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffe);
                auto v49_3 = (((int32_t)(((int32_t)(call_49_1)))) - ((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1));
                *(int32_t*)((char*)(this->ptr_178) + 0x44) = ((int32_t)((((int32_t)(v49_3)) + ((int32_t)(call_49_2)))));
                auto call_49_4 = sub_6d0dd4(*(int64_t*)(x25), this->f32_c);
                x20 = (int64_t)(((int32_t)(call_49_4)));
                loc_1142abc:
                auto call_50_1 = sub_6d0e74();
                *(int32_t*)((char*)(this->ptr_178) + 0x48) = ((int32_t)((((int32_t)(call_50_1)) + ((int32_t)x20))));
                x0 = (int64_t)(call_50_1);
            }
        }
        loc_1142acc:
        return x0;
        // 0x1142560..0x1142be0: 416 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 80 basic blocks (11 unwind)
    }

    // helper @ 0x11440a8 (1596 bytes, 399 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_11440a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d13 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = (int64_t)(arg2);
        sub_154e9ac(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(this->u8_171)) != 0) {
            x20 = 0x25a4618;
            x23 = 0;
            x24 = 0xffffffffffffffff;
            s12 = (float)(-0.5f);
            d13 = (double)(1.5);
            s14 = (float)(-12.0f);
            do {
                auto call_2_1 = sub_6d0dd4(*(int64_t*)(x20), (this->f32_8 + *(float*)((char*)(*(int64_t*)((char*)(x25) + 0x238)) + x23)), *(float*)((char*)(*(int64_t*)((char*)(x25) + 0x238)) + x23));
                auto call_2_2 = sub_6d0dd4(*(int64_t*)(x20), (this->f32_c + *(float*)((char*)((*(int64_t*)((char*)(x25) + 0x238) + x23)) + 0x4)), *(float*)((char*)((*(int64_t*)((char*)(x25) + 0x238) + x23)) + 0x4));
                auto call_2_3 = sub_6d0dc0(*(int64_t*)(x20), 40);
                auto call_2_4 = sub_6d0dc0(*(int64_t*)(x20), 40);
                auto call_2_5 = sub_631e80(this, ((int32_t)((x24 + 1))));
                x19 = (int64_t)(x26);
                x26 = (int64_t)((x24 + 1));
                x27 = (int64_t)(((int32_t)(call_2_5)));
                d8 = (double)(call_2_1);
                d9 = (double)(call_2_2);
                s10 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))));
                s11 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_2_4))))))));
                if (((x27) & 1) != 0) {
                    auto call_3_1 = sub_5e7aa4(g_data_0x258c1c0);
                    sub_1074a60(local_8, call_3_1, 0, (s8 + (s10 * s12)), d9, d10, d11);
                } else {
                    auto call_4_1 = sub_5e7aa4(g_data_0x258c1e8);
                    sub_1074a60(local_8, call_4_1, 0, (s8 + (s10 * s12)), d9, d10, d11);
                }
                auto call_5_1 = sub_5e7aa4(g_data_0x258c210);
                sub_1074a60(local_8, call_5_1, 0, (s8 + (s10 * s12)), d9, d10, d11);
                if ((((int32_t)x27) & 1) != 0) {
                    sub_5d7904(g_data_0x258c0a8);
                    auto call_6_2 = sub_1523624();
                    sub_5d7904(g_data_0x258c0a8);
                    auto call_6_4 = sub_152362c();
                    auto call_6_5 = sub_5e7aa4(g_data_0x258c0a8);
                    sub_1074a60(local_8, call_6_5, 0, (s8 + (((float)((((double)((int32_t)(((int32_t)(((int32_t)(call_6_2))))))) * d13))) * s12)), (s9 + s14), ((float)((((double)((int32_t)(((int32_t)(((int32_t)(call_6_2))))))) * d13))), ((float)((((double)((int32_t)(((int32_t)(((int32_t)(call_6_4))))))) * d13))));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                if (((int32_t)x26) != 1) {
                    if (((int32_t)x26) != 0) goto loc_1144350;
                    RtObjectIdMgr_GetInstance_0x5b5c70((((((int32_t)x27) & 1) != 0) ? g_data_0x258c0d0 : g_data_0x258c0f8), /* sret_x8= */ &local_20);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    sub_14d91c8(&local_18, &local_10);
                    goto loc_1144398;
                }
                RtObjectIdMgr_GetInstance_0x5b5c70((((((int32_t)x27) & 1) != 0) ? g_data_0x258c120 : g_data_0x258c148), /* sret_x8= */ &local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_14d91c8(&local_18, &local_10);
                loc_1144398:
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x26 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_1523624(x22);
                x27 = (int64_t)(call_16_3);
                x26 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_152362c(x22);
                x28 = (int64_t)(call_20_3);
                x27 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_1074a60(local_8, x28, 0, (s8 + (((float)((int32_t)x26)) * s12)), d9, ((float)((int32_t)x26)), ((float)((int32_t)x27)));
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
                x26 = (int64_t)(x19);
            } while ((uint64_t)(x24) < (uint64_t)(2));
            goto loc_11445c4;
        }
        x8 = (int64_t)(this->ptr_178);
        if (x8 != 0) {
            int64_t prev_x8_27 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc0));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(prev_x8_27) + 0xc0)) + 0x10));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_1144538;
                loc_1144524: // loop header
                s9 = (float)(-110.0f);
                goto loc_1144540;
            }
            if (*(int64_t*)((char*)(x8) + 0x18) != 0) goto loc_1144524;
        }
        loc_1144538:
        s9 = (float)(-60.0f);
        loc_1144540:
        auto call_32_1 = sub_5e7aa4(g_data_0x258c058);
        auto call_32_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_8 + 0.0f), 0.0f);
        sub_5d7904(g_data_0x258c058);
        auto call_32_4 = sub_1523624();
        auto call_32_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s9 + this->f32_c));
        auto v32_6 = ((((int32_t)(((int32_t)(call_32_4)))) >= 0) ? ((int32_t)(((int32_t)(call_32_4)))) : (((int32_t)(((int32_t)(call_32_4)))) + 1));
        sub_1074a60(local_8, call_32_1, 0, (call_32_2 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v32_6))) >> 1))))))), call_32_5, -1.0f, -1.0f);
        loc_11445c4:
        auto call_33_1 = sub_154eb48(local_0);
        x0 = (int64_t)(call_33_1);
        return x0;
        loc_1144350:
        RtObjectIdMgr_GetInstance_0x5b5c70((((((int32_t)x27) & 1) != 0) ? g_data_0x258c170 : g_data_0x258c198), /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_14d91c8(&local_18, &local_10);
        goto loc_1144398;
        // 0x11440a8..0x11446e4: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 68 basic blocks (22 unwind)
    }

    // helper @ 0x123f7cc (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg0) + 0x3f8) | *(int64_t*)((char*)(arg0) + 0x3f0)) | *(int64_t*)((char*)(arg0) + 0x400));
        return ((v0_1 & ((int32_t)((1 << (((int32_t)(arg1)) & 31))))) != 0);
        // 0x123f7cc..0x123f7f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f7f8 (80 bytes, 20 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 2) {
            if (((int32_t)x2) == 1) goto loc_123f81c;
            if (((int32_t)x2) != 0) {
                return 0;
            }
            x8 = (int64_t)((x0 + 1008));
            goto loc_123f820;
        }
        x8 = (int64_t)((x0 + 1024));
        loc_123f820:
        return ((*(int64_t*)(x8) & ((int32_t)((1 << (((int32_t)((((int32_t)x1) - 1))) & 31))))) != 0);
        loc_123f81c:
        x8 = (int64_t)((x0 + 1016));
        goto loc_123f820;
        // 0x123f7f8..0x123f848: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1244324 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x20 = 0;
            x21 = (int64_t)((((int64_t)(x9) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((x8 + 16));
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x23) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x23 - 15));
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x23));
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                }
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x19);
                    if (((int32_t)(call_6_1)) != 0) goto loc_12443b8;
                }
                if (x24 == x22) {
                    loc_12443cc:
                    return (((int32_t)(((uint32_t)(((int32_t)x20)) >> 31))) ^ 1);
                }
                loc_12443b8:
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)((x23 + 104));
            } while ((uint64_t)(x21) > (uint64_t)(x20));
        }
        x20 = -1;
        goto loc_12443cc;
        // 0x1244324..0x12443e8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x12443f4 (724 bytes, 181 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12443f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_60 = 0, local_68 = 0;
        local_0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x22 = 0x100000000;
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((local_0 + 16));
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x28 = (int64_t)(v1_1);
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x26) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x26 - 15));
                    x23 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                }
                if ((((uint64_t)(x28) < (uint64_t)(x23)) ? x28 : x23) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x21);
                    if (((int32_t)(call_6_1)) != 0) goto loc_12444bc;
                }
                if (x23 == x28) goto loc_12445fc;
                loc_12444bc:
                x24 = (int64_t)((x24 + x22));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 104));
            } while ((uint64_t)(x27) > (uint64_t)(x25));
        }
        do {
            sub_7a1868(&local_10);
            if (&local_10 != arg1) {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
            }
            sub_d6ba94(&local_10);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_13_1 = sub_111b214(x20);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x0 != *(int64_t*)((char*)(arg0) + 0x248)) {
                sub_8200bc(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x240) = (*(int64_t*)((char*)(arg0) + 0x240) + 104);
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) + 104));
                if (arg0 != 0) goto loc_124459c;
                goto loc_12445d4;
            }
            sub_1254870((arg0 + 568), &local_10);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (arg0 != 0) {
                loc_124459c:
                x8 = (int64_t)(local_68);
                if (x8 != arg0) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_60);
                    goto loc_12445cc;
                }
                x0 = (int64_t)(arg0);
                loc_12445cc:
                operator_delete@plt(x0);
            }
            loc_12445d4:
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)((x20 - 104));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            loc_1244610:
            return x19;
            loc_12445fc:
        } while ((((int32_t)x25) & (1ULL << 31)) != 0);
        x19 = (int64_t)((local_0 + (((int64_t)(x24) >> 32) * 104)));
        goto loc_1244610;
        // 0x12443f4..0x12446c8: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0x124fdec (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124fdec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_124fe14: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 104);
            x22 = (int64_t)((x21 - 104));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x8 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_124fe60;
                }
                x0 = (int64_t)(x23);
                loc_124fe60:
                *(int64_t*)((char*)(x21) - 0x10) = x23;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
            if (x0 != 0) {
                *(int64_t*)((char*)(x21) - 0x38) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_124fe14;
            goto loc_124fe0c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_124fe0c: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
        goto loc_124fe14;
        // 0x124fdec..0x124feb4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1254870 (432 bytes, 108 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x24 = 0x276276276276276;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x13b13b13b13b13b));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_1254934;
                x0 = 0;
                goto loc_1254940;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_1254934:
            auto call_5_1 = operator_new@plt((x24 * 104));
            x0 = (int64_t)(call_5_1);
            loc_1254940:
            local_10 = (int64_t)((x0 + (x23 * 104)));
            local_18 = (int64_t)((x0 + (x24 * 104)));
            local_8 = (int64_t)((x0 + (x23 * 104)));
            sub_8200bc((x0 + (x23 * 104)), arg1);
            local_10 = (int64_t)((local_10 + 104));
            x9 = (int64_t)((local_10 + 104));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != x23) {
                x8 = (int64_t)(local_8);
                do {
                    sub_8200bc((x8 - 104), (x20 - 104));
                    local_8 = (int64_t)((local_8 - 104));
                    x8 = (int64_t)((local_8 - 104));
                    x20 = (int64_t)((x20 - 104));
                } while (x23 != x20);
                x9 = (int64_t)(local_10);
                goto loc_12549b0;
            }
            x8 = (int64_t)(local_8);
            loc_12549b0:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            auto call_11_1 = sub_124fdec(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x1254870..0x1254a20: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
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

    // helper @ 0x13a2170 (656 bytes, 164 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a2170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b26c(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (((call_2_1) & 1) == 0) {
            if (x20 == 0) goto loc_13a22f8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_13a2350;
        }
        do {
            if (x20 == 0) {
                auto call_6_1 = operator_new@plt(104);
                memset@plt(call_6_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_6_1;
                *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_6_1);
            }
            auto call_7_1 = sub_111b408(x20);
            auto call_7_2 = sub_13a0504((arg0 + 112));
            x0 = 0;
            x8 = (int64_t)(((call_7_2 == 0) ? g_data_0x2592db8 : (call_7_2 + 64)));
            x20 = (int64_t)(call_7_1);
            if ((((int32_t)x21) & (1ULL << 31)) == 0) {
                x22 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(((int32_t)(x21)));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x22)) >> 2)) > (uint64_t)(x23)) {
                    auto call_9_1 = sub_13a19f0();
                    x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x28));
                    x10 = (int64_t)((*(int64_t*)((char*)(call_9_1) + 0x30) - *(int64_t*)((char*)(call_9_1) + 0x28)));
                    x11 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x30));
                    if ((x11 - x9) != 0) {
                        x8 = (int64_t)(*(int16_t*)((char*)(x22) + (x23 << 2)));
                        x12 = (int64_t)(*(int64_t*)(arg0));
                        x13 = (int64_t)(x11);
                        do {
                            if ((uint64_t)(*(int64_t*)((char*)(x13) - 0x100)) <= (uint64_t)(x12)) {
                                if ((uint64_t)(*(int64_t*)((char*)(x13) - 0xf8)) > (uint64_t)(x12)) goto loc_13a2368;
                            }
                            x13 = (int64_t)((x13 - 256));
                        } while (x9 != x13);
                    }
                    loc_13a22a0: // loop header
                    x21 = 0xffffffffffffffff;
                    loc_13a22a4: // loop header
                    auto call_15_1 = sub_13a19f0();
                    x8 = (int64_t)(*(int16_t*)((char*)((x22 + (x23 << 2))) + 0x2));
                    x9 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x28));
                    x10 = (int64_t)((*(int64_t*)((char*)(call_15_1) + 0x30) - *(int64_t*)((char*)(call_15_1) + 0x28)));
                    x11 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x30));
                    if ((x11 - x9) != 0) {
                        x12 = (int64_t)(*(int64_t*)(arg0));
                        x13 = (int64_t)(x11);
                        do {
                            if ((uint64_t)(*(int64_t*)((char*)(x13) - 0x100)) <= (uint64_t)(x12)) {
                                if ((uint64_t)(*(int64_t*)((char*)(x13) - 0xf8)) > (uint64_t)(x12)) goto loc_13a23b0;
                            }
                            x13 = (int64_t)((x13 - 256));
                        } while (x9 != x13);
                        loc_13a22e8: // loop header
                        x10 = 0xffffffffffffffff;
                        if (x21 <= x20) goto loc_13a233c;
                        goto loc_13a2350;
                    }
                    x10 = 0xffffffffffffffff;
                    loc_13a2334: // loop header
                    if (x21 <= x20) {
                        loc_13a233c: // loop header
                        x0 = 1;
                        if (((int32_t)x8) < 1) {
                            loc_13a2354:
                            return x0;
                        }
                        if (x10 > x20) goto loc_13a2354;
                    }
                    loc_13a2350: // loop header
                    x0 = 0;
                }
            }
            goto loc_13a2354;
            loc_13a22f8:
            auto call_22_1 = operator_new@plt(104);
            memset@plt(call_22_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_22_1;
            *(int64_t*)(call_22_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_22_1);
        } while (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0);
        goto loc_13a2350;
        loc_13a2368:
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x13)) >> 8)))))) - 1));
        if (x11 < 0) goto loc_13a22a0;
        bool cond_31 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
        x10 = (int64_t)(((int32_t)(x11)));
        x21 = 0xffffffffffffffff;
        if (cond_31) goto loc_13a22a4;
        x9 = (int64_t)((x9 + (x10 << 8)));
        if (x9 == 0) goto loc_13a22a4;
        x21 = (int64_t)((*(int64_t*)(x9) + (x8 * 86400)));
        goto loc_13a22a4;
        loc_13a23b0:
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x13)) >> 8)))))) - 1));
        if (x11 < 0) goto loc_13a22e8;
        bool cond_35 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
        x10 = 0xffffffffffffffff;
        x11 = (int64_t)(((int32_t)(x11)));
        if (cond_35) goto loc_13a2334;
        x9 = (int64_t)((x9 + (x11 << 8)));
        if (x9 == 0) goto loc_13a2334;
        x10 = (int64_t)((*(int64_t*)(x9) + (x8 * 86400)));
        if (x21 <= x20) goto loc_13a233c;
        goto loc_13a2350;
        // 0x13a2170..0x13a2400: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x13a291c (360 bytes, 90 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a291c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b408(x19);
        auto call_2_2 = sub_13a0504((arg0 + 112));
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(((call_2_2 == 0) ? g_data_0x2592db8 : (call_2_2 + 64)));
        x19 = (int64_t)(call_2_1);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            x21 = (int64_t)(((int32_t)(x21)));
            x22 = (int64_t)(*(int64_t*)(x8));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x22)) >> 2)) > (uint64_t)(x21)) {
                auto call_4_1 = sub_13a19f0();
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int16_t*)((char*)(x22) + (x21 << 2)));
                x9 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_4_1) + 0x30) - *(int64_t*)((char*)(call_4_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x30));
                if ((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28)) != 0) {
                    x12 = (int64_t)(*(int64_t*)(arg0));
                    x13 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x13) - 0x100)) <= (uint64_t)(x12)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x13) - 0xf8)) > (uint64_t)(x12)) goto loc_13a2a34;
                        }
                        x13 = (int64_t)((x13 - 256));
                    } while (x9 != x13);
                    loc_13a29f4: // loop header
                    x10 = 0xffffffffffffffff;
                    if (((int32_t)x8) < 1) goto loc_13a2a20;
                    loc_13a2a00: // loop header
                    if (x10 <= x19) goto loc_13a2a20;
                    goto loc_13a2a24;
                }
                x10 = 0xffffffffffffffff;
                loc_13a2a18: // loop header
                if (((int32_t)x8) >= 1) goto loc_13a2a00;
            }
        }
        loc_13a2a20: // loop header
        loc_13a2a24:
        return x0;
        loc_13a2a34:
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x13)) >> 8)))))) - 1));
        if (x11 < 0) goto loc_13a29f4;
        bool cond_17 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
        x10 = 0xffffffffffffffff;
        x11 = (int64_t)(((int32_t)(x11)));
        if (cond_17) goto loc_13a2a18;
        x9 = (int64_t)((x9 + (x11 << 8)));
        if (x9 == 0) goto loc_13a2a18;
        x10 = (int64_t)((*(int64_t*)(x9) + (x8 * 86400)));
        if (((int32_t)x8) >= 1) goto loc_13a2a00;
        goto loc_13a2a20;
        // 0x13a291c..0x13a2a84: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x13e2260 (688 bytes, 172 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cf3cc(/* sret_x8= */ &local_50);
        auto call_0_2 = toupper@plt(*(uint8_t*)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60)));
        *(uint8_t*)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60)) = ((int32_t)(call_0_2));
        sub_14d5764("%sDangerRoomProps", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), /* sret_x8= */ &local_38);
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
        sub_14cfd1c(&local_38, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x23));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_11bedc4(x20, 10, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_3);
        if (((local_38) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13e2260..0x13e2510: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0x142bd60 (364 bytes, 91 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142bd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_142becc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            sub_d95b88(*(int64_t*)(&g_data_0x25947e8), x20, &local_8);
            x8 = (int64_t)(local_10);
            if (local_8 != x8) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (*(int64_t*)((char*)(x8) + 0x168) == *(int64_t*)((char*)(x20) + 0x168)) {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) != 6) {
                        local_20 = (int64_t)(x8);
                        x20 = (int64_t)(x8);
                    }
                }
            }
            *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg1);
            loc_142bdec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != 6) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    sub_142e968(arg1, &local_20);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x130));
                if (x20 != 0) goto loc_142bdec;
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x8) {
                if ((uint64_t)((x9 - 8)) > (uint64_t)(x8)) {
                    x9 = (int64_t)((x9 - 16));
                    do {
                        *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + 0x8);
                        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
                        bool cond_14 = ((uint64_t)(x9) > (uint64_t)((x8 + 0x8)));
                        x8 = (int64_t)((x8 + 0x8));
                        x9 = (int64_t)((x9 - 8));
                    } while (cond_14);
                }
            }
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = 1;
        }
        return x0;
        // 0x142bd60..0x142becc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x142becc (200 bytes, 50 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142becc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7e0));
        }
        auto call_2_1 = sub_d95080(x8, arg0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), (*(int64_t*)((char*)(x0) + 0x80) - 24));
            x19 = (int64_t)(call_3_1);
            if (x19 == 0) {
                loc_142bf84:
                return x19;
            }
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) == 1) {
                    auto call_5_1 = sub_1141e3c(x19);
                    auto v5_2 = (((((int32_t)(*(uint8_t*)(call_5_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_5_1)) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x8));
                    if (v5_2 == 0) goto loc_142bf84;
                    auto call_6_1 = sub_75c2b8();
                    auto call_6_2 = sub_1141e3c(x19);
                    auto call_6_3 = sub_75c7c0(call_6_1, call_6_2);
                    if (((call_6_3) & 1) != 0) goto loc_142bf84;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x130));
            } while (x19 != 0);
            goto loc_142bf84;
        }
        x19 = 0;
        goto loc_142bf84;
        // 0x142becc..0x142bf94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x142c0b0 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1141e3c(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(call_0_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_0_1)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x8));
        if (v0_2 != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = sub_1141e3c(arg0);
            auto call_1_3 = sub_75c7c0(call_1_1, call_1_2);
            if (((call_1_3) & 1) == 0) goto loc_142c104;
        }
        x0 = 0;
        loc_142c108:
        return x0;
        loc_142c104:
        x0 = 1;
        goto loc_142c108;
        // 0x142c0b0..0x142c114: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x142c200 (204 bytes, 51 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_142bd60(arg0, sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 == x8) {
        } else {
            loc_142c248:
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) != 1) goto loc_142c23c;
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x108))) != 3) goto loc_142c23c;
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x171))) == 0) goto loc_142c23c;
            if (x0 != 0) {
                loc_142c270: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_142c278: // loop header
            return x19;
        }
        do {
            x19 = 0;
            if (x0 != 0) goto loc_142c270;
            goto loc_142c278;
            loc_142c23c: // loop header
            x8 = (int64_t)((x8 - 8));
        } while (x0 == x8);
        goto loc_142c248;
        // 0x142c200..0x142c2cc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x142e968 (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142e968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_142ea88;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_142ea14;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_142ea14:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_142ea20: // loop header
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
        loc_142ea88:
        x23 = 0;
        goto loc_142ea20;
        // 0x142e968..0x142eaac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x142ffac (1916 bytes, 479 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ffac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_14 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_ec = 0, local_f0 = 0, local_f4 = 0, local_f8 = 0;
        *(double*)(&local_0) = farg1;
        *(double*)(&local_10) = farg0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        x21 = (int64_t)(arg2);
        if (x20 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_6_2 = sub_137e3c4(x20, (x21 + 8));
        auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, *(int64_t*)(call_6_2), /* sret_x8= */ &local_108);
        auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_108);
        x20 = (int64_t)(call_6_2);
        x21 = (int64_t)(call_6_3);
        s8 = (float)(*(float*)((char*)(*(int64_t*)(call_6_2)) + 0x44));
        s9 = (float)(*(float*)((char*)(*(int64_t*)(call_6_2)) + 0x40));
        if (((call_6_5) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_108);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_108);
                x21 = (int64_t)(call_8_1);
                goto loc_14300cc;
            }
        }
        x21 = 0;
        loc_14300cc:
        s0 = (float)(simd_scvtf(s9)); // 0x14300d0
        s2 = (float)(simd_scvtf(s8)); // 0x14300d8
        double fv10_1 = simd_pack_f32x2((*(float*)(&local_10) - ((s0 * 0.5f) * 0.75f)), (*(float*)(&local_0) - (s2 * 0.75f)));
        *(__int128*)(&local_10) = fv10_1;
        RtWeakPtr_Reset_0x14d9154(&local_108, fv10_1, 0.5f, s2, simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_0)));
        local_f8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x58))); // 0x1430124
        *(double*)(&local_100) = *(double*)((char*)(x20) + 0x50);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x50))); // 0x143012c
        double fv10_3 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * 0.75f)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * 0.75f)));
        *(float*)(&local_e8) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * 0.75f));
        *(float*)(&local_ec) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * 0.75f));
        *(float*)(&local_f0) = (simd_lane_f32(d0, 0) * 0.75f);
        *(float*)(&local_f4) = (simd_lane_f32(d0, 1) * 0.75f);
        sub_1074b40(arg1, x21, &local_f8, &local_e8, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * 0.75f), (simd_lane_f32(d0, 1) * 0.75f)), fv10_3, *(__int128*)(&local_10));
        d8 = (double)(simd_pack_f32x2(0.75f, 0.75f));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_d8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x40))); // 0x14301c0
        *(double*)(&local_e0) = *(double*)((char*)(x20) + 0x38);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x38))); // 0x14301c8
        double fv14_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_c8) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_cc) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_d0) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_d4) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x21, &local_d8, &local_c8, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv14_2, *(__int128*)(&local_10));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_b8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x80));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0x90))); // 0x1430260
        *(double*)(&local_c0) = *(double*)((char*)(*(int64_t*)(x20)) + 0x88);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0x88))); // 0x1430268
        double fv18_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_a8) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_ac) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_b0) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_b4) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x21, &local_b8, &local_a8, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv18_2, *(__int128*)(&local_10));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_98 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xb0));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xc0))); // 0x1430300
        *(double*)(&local_a0) = *(double*)((char*)(*(int64_t*)(x20)) + 0xb8);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xb8))); // 0x1430308
        double fv22_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_88) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_8c) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_90) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_94) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x21, &local_98, &local_88, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv22_2, *(__int128*)(&local_10));
        x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(x20));
        local_78 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x98));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xa8))); // 0x14303a4
        *(double*)(&local_80) = *(double*)((char*)(*(int64_t*)(x20)) + 0xa0);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(x20)) + 0xa0))); // 0x14303ac
        double fv26_2 = simd_pack_f32x2((*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8)), (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1))));
        *(float*)(&local_68) = (*(float*)(&local_10) + (simd_lane_f32(d1, 0) * s8));
        *(float*)(&local_6c) = (*(float*)(&local_14) + (simd_lane_f32(d1, 1) * simd_lane_f32(d8, 1)));
        *(float*)(&local_70) = (simd_lane_f32(d0, 0) * s8);
        *(float*)(&local_74) = (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1));
        sub_1074b40(arg1, x22, &local_78, &local_68, 0, simd_pack_f32x2((simd_lane_f32(d0, 0) * s8), (simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1))), fv26_2, *(__int128*)(&local_10));
        auto call_26_4 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 0x10));
        x0 = (int64_t)(call_26_4);
        x21 = (int64_t)((x20 + 0x10));
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_31_1);
            if (x22 != 0) {
                sub_6d0e74(*(int64_t*)(0x25a4618), -6);
                auto call_32_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffd);
                *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x38) = *(__int128*)((char*)(x20) + 0x18);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x54) = 1;
                x23 = (int64_t)(((int32_t)(call_32_2)));
                x24 = (int64_t)(call_32_3);
                x22 = (int64_t)RtWeakPtr_Resolve((x20 + 40));
                x24 = (int64_t)RtWeakPtr_Resolve((x24 + 88));
                local_58 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa8));
                *(double*)(&local_60) = *(double*)((char*)(x20) + 0xb0);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0xb0))); // 0x143054c
                float vl40_2_y = ((simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1)) * ((int32_t)(0x3f4ccccd /* 0.8f */)));
                s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xb8))); // 0x1430558
                s2 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xbc))); // 0x143055c
                float vl40_3_x = (((simd_lane_f32(d0, 0) * s8) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * s8);
                *(float*)(&local_48) = (*(__int128*)(&local_10) + ((((float)((int32_t)x22)) + s1) * 0.75f));
                *(float*)(&local_4c) = (*(float*)(&local_14) + ((((float)((int32_t)x23)) + s2) * 0.75f));
                *(float*)(&local_50) = vl40_3_x;
                *(float*)(&local_54) = (vl40_2_y * simd_lane_f32(d8, 1));
                sub_1074b40(arg1, x24, &local_58, &local_48, 0, simd_pack_f32x2(vl40_3_x, (vl40_2_y * simd_lane_f32(d8, 1))), (*(__int128*)(&local_10) + ((((float)((int32_t)x22)) + s1) * 0.75f)), (*(float*)(&local_14) + ((((float)((int32_t)x23)) + s2) * 0.75f)), *(float*)((char*)(x20) + 0xbc));
                sub_153bc90(&local_108, 1);
                *(__int128*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x38) = *(__int128*)(&local_108);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x54) = 0;
                auto call_40_6 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_6, x21, /* sret_x8= */ &local_108);
                auto call_40_8 = RtWeakPtr_IsNull_0x14d926c(&local_108);
                int64_t prev_x22_40 = x22;
                x22 = (int64_t)(call_40_6);
                s9 = (float)(((float)((int32_t)prev_x22_40)));
                s10 = (float)(((float)((int32_t)x23)));
                s11 = (float)(0.75f);
                s12 = (float)(*(float*)(&local_14));
                if (((call_40_8) & 1) == 0) {
                    auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_108);
                    auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_41_1)));
                    x0 = (int64_t)(call_41_2);
                    if (x0 != 0) {
                        auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_108);
                        x21 = (int64_t)(call_42_1);
                        goto loc_1430608;
                    }
                }
                x21 = 0;
                loc_1430608:
                RtWeakPtr_Reset_0x14d9154(&local_108);
                local_38 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
                *(double*)(&local_40) = *(double*)((char*)(x20) + 0x98);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x20) + 0x98))); // 0x143063c
                double fv44_2 = simd_pack_f32x2(((simd_lane_f32(d0, 0) * s8) * s8), ((simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1)) * simd_lane_f32(d8, 1)));
                s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xa0))); // 0x1430648
                s2 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0xa4))); // 0x143064c
                *(float*)(&local_28) = (*(__int128*)(&local_10) + ((s9 + s1) * s11));
                *(float*)(&local_2c) = (s12 + ((s10 + s2) * s11));
                *(float*)(&local_30) = ((simd_lane_f32(d0, 0) * s8) * s8);
                *(float*)(&local_34) = ((simd_lane_f32(d0, 1) * simd_lane_f32(d8, 1)) * simd_lane_f32(d8, 1));
                auto call_44_3 = sub_1074b40(arg1, x21, &local_38, &local_28, 0, fv44_2, (*(__int128*)(&local_10) + ((s9 + s1) * s11)), (s12 + ((s10 + s2) * s11)), *(__int128*)(&local_10));
                x0 = (int64_t)(call_44_3);
            }
        }
        return x0;
        // 0x142ffac..0x1430728: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 67 basic blocks (18 unwind)
    }

    // helper @ 0x153bbe4 (44 bytes, 11 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153bbf8
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg1))), d0)); // 0x153bbfc
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bc00
        *(double*)(arg0) = d0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(arg1)) & 255)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg2));
        return;
        // 0x153bbe4..0x153bc10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155103c (156 bytes, 39 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155103c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        // 0x155103c..0x15510d8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1641dc4 (192 bytes, 48 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641c4c();
        auto call_0_2 = sub_154076c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641c4c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "P");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1641dc4..0x1641e84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16510b8 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16510b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x16510b8..0x16510c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b3a3c (352 bytes, 88 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b3b9c(arg0, sp, ((int32_t)x22), arg4, farg0, farg1, farg2);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg5 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), 1.0f); // 0x16b3afc
            s0 = (float)(*(float*)(arg5));
            s1 = (float)(*(float*)((char*)(arg5) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b3b04
                if (s1 == s2) goto loc_16b3b24;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b3b24:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3a3c..0x16b3b9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b3b9c (600 bytes, 150 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_378 = 0, local_3c = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_153c064(arg3);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_40, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_40, arg3);
        }
        sub_16df248(&local_378, 0);
        sub_16db750(&local_50, 0);
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_6_1 = sub_16b4688(arg0, &local_20, ((int32_t)(farg2)), &local_3c);
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x21);
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x290));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_11_1 = sub_16b76cc(sp);
        x1 = (int64_t)(call_11_1);
        x3 = (int64_t)((x20 + 8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16e3494(&local_378, x1, x2, x3, &local_50, 127, farg0, farg1, (farg0 + farg2), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x22);
        sub_16b706c();
        auto call_16_2 = sub_16b7c84();
        auto call_16_3 = sub_153be9c(&local_40);
        sub_16b6160(call_16_2, ((int32_t)(call_16_3)));
        sub_16b60f8(call_16_2, &local_50);
        sub_16b6154(call_16_2, 0);
        sub_16b619c(call_16_2, 1.0f);
        sub_16b4550(&local_50);
        sub_16df530(&local_378);
        x19 = (int64_t)(call_16_2);
        return x19;
        // 0x16b3b9c..0x16b3df4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x16b8ba8 (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(((int32_t)(farg2))));
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(farg0))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(farg1))));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((call_0_1 + 0x10));
        x24 = (int64_t)((call_0_1 + 64));
        if ((x19 + 0x10) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x23, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg3);
        *(int32_t*)((char*)(x19) + 0x5c) = 2;
        return x19;
        // 0x16b8ba8..0x16b8cc4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x249b678) ---
    //   [0] 0x1141bb8  own implementation (rendered above); introduced by MapEventItem; deleting destructor (calls operator delete)
    //   [1] 0x1141cec  own implementation (rendered above); introduced by MapEventItem; deleting destructor (calls operator delete)
    //   [2] 0x1142008  own implementation (rendered above); introduced by MapEventItem
    //   [3] 0x1142be4  own implementation (rendered above); introduced by MapEventItem; deleting destructor (calls operator delete)
    //   [4] 0x114471c  own implementation (rendered above); introduced by MapEventItem
};
