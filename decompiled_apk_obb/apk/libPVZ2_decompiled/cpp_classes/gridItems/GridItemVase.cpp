// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemVase | VTable: 0x23c3620 (64 virtual slots) | type_info 0x23c3a40
// C++ name: GridItemVase
// Inheritance (RTTI primary bases): GridItemVase -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23c3830 (offset_to_top -16, 4 slots): 0xa30560, 0xa3062c, 0x628260, 0xa330b8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemVase : public GridItem {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_28; // +0x28
    uint8_t u8_140; // +0x140
    float f32_144; // +0x144
    float f32_148; // +0x148
    uint8_t u8_159; // +0x159
    int32_t i32_160; // +0x160
    int32_t i32_164; // +0x164
    int64_t ptr_168; // +0x168

    // vtable[0] @ 0xa2fc08 (104 bytes, 26 instructions)
    // strings: ["GridItemVase"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25772f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25772f0) = call_1_1;
            auto call_1_2 = sub_8051ec();
            call_1_1->vfunc_8("GridItemVase", call_1_2, g_data_0xa2fc70);
            sub_a2fcb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25772f0));
        }
        return x0;
        // 0xa2fc08..0xa2fc70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa2fd7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa2fd7c..0xa2fd84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa30500 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemVase;
        this->ptr_10 = (&vtable_GridItemVase + 544);
        x0 = (int64_t)(this->ptr_168);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_168 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 312));
        RtWeakPtr_Reset_0x14d9154((this + 304));
        return GridItem_vfunc_2_0x805da0(this);
        // 0xa30500..0xa30560: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa305c4 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemVase;
        this->ptr_10 = (&vtable_GridItemVase + 544);
        x0 = (int64_t)(this->ptr_168);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_168 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 312));
        RtWeakPtr_Reset_0x14d9154((this + 304));
        GridItem_vfunc_2_0x805da0(this);
        return operator_delete@plt(this);
        // 0xa305c4..0xa3062c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa30698 (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        GridItem_vfunc_7_0x80623c(this);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa3083c);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xa30aa4);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 1, sp, &local_38);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa30ab0);
        auto call_0_9 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0xa30698..0xa3083c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[8] @ 0xa30ae4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0xa30ae4..0xa30b04: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xa33c94 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        if ((((int32_t)(this->u8_28)) & (1ULL << 2)) == 0) {
            if ((((int32_t)(this->u8_140)) & (1ULL << 2)) == 0) {
                x19 = (int64_t)RtWeakPtr_Resolve((this + 304));
        auto call_7_2 = sub_9e08f8(x19);
        x8 = (int64_t)((((int32_t)(call_7_2)) ^ 1));
        goto loc_a33d30;
        // 0xa33c94..0xa33d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[27] @ 0xa33194 (900 bytes, 225 instructions)
    // floats: [0.8,100,156,1.1,1,-40]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        if ((((int32_t)(this->u8_140)) & (1ULL << 2)) == 0) {
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_1_2 = sub_8e5c6c();
            x21 = (int64_t)(call_1_2);
            if (x21 != 0) {
                auto vcall_2_1 = x21->vfunc_17();
                if (((vcall_2_1) & 1) != 0) {
                    loc_a33200: // loop header
                    x21 = (int64_t)TimeMgr::GetInstance();
                    auto call_5_1 = sub_6b15f0(0.8f, 100.0f, 156.0f, *(float*)((char*)(x21) + 0x18));
                    auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, (this + 304), /* sret_x8= */ &local_8);
                    auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                    x21 = (int64_t)((this + 304));
                    x22 = (int64_t)(call_5_2);
                    d8 = (double)(call_5_1);
                    if (((call_5_4) & 1) != 0) goto loc_a332c8;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_a332c8;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x22 = (int64_t)(call_7_1);
                    goto loc_a332cc;
                }
                if ((((int32_t)(this->u8_140)) & (1ULL << 1)) == 0) {
                    auto vcall_9_1 = x21->vfunc_16();
                    if (((vcall_9_1) & 1) != 0) goto loc_a33200;
                }
            }
        }
        loc_a33368:
        auto call_17_1 = sub_a33518(this, arg1, 1.0f);
        x0 = (int64_t)(call_17_1);
        if (((int32_t)((((int32_t)(this->i32_140)) & 6))) == 2) {
            if (this->ptr_168 == 0) {
                auto call_19_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 50);
                auto call_19_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60);
                auto call_19_3 = sub_a31978(this, ((int32_t)(((int32_t)(call_19_1)))), ((int32_t)(call_19_2)));
                this->ptr_168 = call_19_3;
                x0 = (int64_t)(call_19_3);
                if (x0 == 0) goto loc_a334a8;
            }
            sub_154e9ac(arg1);
            if (((int32_t)(this->u8_159)) != 0) {
                x8 = (int64_t)(this->i32_160);
                x22 = (int64_t)(this->i32_164);
                if (((int32_t)((((int32_t)(x22)) & ((int32_t)(x8))))) != -1) {
                    local_8 = (int64_t)(((int32_t)x8));
                    local_c = (int64_t)(((int32_t)x22));
                    goto loc_a3340c;
                }
            }
            sub_10b035c(this, /* sret_x8= */ &local_8);
            x8 = (int64_t)(local_8);
            x22 = (int64_t)(local_c);
            loc_a3340c:
            auto call_24_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))));
            auto call_24_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) * 76))) + 222)))))) + -40.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) * 76))) + 222)))))));
            auto v24_3 = ((((int32_t)(*(int32_t*)((char*)(this->ptr_168) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(this->ptr_168) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(this->ptr_168) + 0x48))) + 1));
            auto v24_4 = ((((int32_t)(*(int32_t*)((char*)(this->ptr_168) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(this->ptr_168) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(this->ptr_168) + 0x4c))) + 1));
            sub_154fec4(arg1, this->ptr_168, ((int32_t)((call_24_1 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v24_3))) >> 1))))))))), ((int32_t)((call_24_2 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v24_4))) >> 1))))))))), (call_24_2 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v24_4))) >> 1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v24_4))) >> 1)))))));
            auto call_24_6 = sub_154eb48(arg1);
            x0 = (int64_t)(call_24_6);
        }
        loc_a334a8:
        return x0;
        loc_a332c8:
        x22 = 0;
        loc_a332cc:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_153bc20(&local_8, 255, 255, 255, ((int32_t)(s8)));
        sub_9e06e4(x22, &local_8);
        sub_a33518(this, arg1, 1.1f);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_9e06f8(x21);
        goto loc_a33368;
        // 0xa33194..0xa33518: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // vtable[28] @ 0xa338bc (984 bytes, 246 instructions)
    // floats: [0.001,1,1,0.5,0.5,0.85,1,255,0,0,0]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        sub_154e9ac(arg1);
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_159)) != 0) {
            x8 = (int64_t)(this->i32_160);
            x21 = (int64_t)(this->i32_164);
            if (((int32_t)((((int32_t)(x21)) & ((int32_t)(x8))))) != -1) {
                local_10 = (int64_t)(((int32_t)x8));
                local_14 = (int64_t)(((int32_t)x21));
                goto loc_a3392c;
            }
        }
        sub_10b035c(this, /* sret_x8= */ &local_10);
        x8 = (int64_t)(local_10);
        x21 = (int64_t)(local_14);
        loc_a3392c:
        auto call_4_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))));
        float fv4_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_4_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv4_2);
        auto call_4_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) * 76))) + 222)))))), *(float*)((char*)(arg1) + 0x10), *(float*)((char*)(arg1) + 0x18));
        float fv4_4 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_4_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv4_4);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s9 = (float)(this->f32_144);
        s10 = (float)(this->f32_148);
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0xa33a00
        s0 = (float)((s10 - s9));
        s8 = (float)(0.001f);
        if (fabsf(s0) < s8) {
            s9 = (float)(1.0f);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s9) / s0), 0.0f); // 0xa33a1c
            s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s9) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa33a28
                s9 = (float)(1.0f);
                if (s0 >= s9) goto loc_a33a4c;
                auto call_10_1 = sub_7ca638(2);
                s9 = (float)(((call_10_1 * 0.5f) + 0.5f));
                goto loc_a33a4c;
            }
            s9 = (float)(0.5f);
        }
        loc_a33a4c:
        sub_14cd32c(&local_20);
        sub_14cd340(&local_20);
        float vl12_3_x = ((*(float*)(&local_20) * (s9 * 0.85f)) * *(float*)((char*)(arg1) + 0x18));
        float vl12_4_y = ((*(float*)(&local_24) * (s9 * 0.85f)) * *(float*)((char*)(arg1) + 0x18));
        float vl12_5_x = ((*(float*)(&local_28) * (s9 * 0.85f)) * *(float*)((char*)(arg1) + 0x18));
        float vl12_6_y = ((*(float*)(&local_2c) * (s9 * 0.85f)) * *(float*)((char*)(arg1) + 0x1c));
        float vl12_7_x = ((*(float*)(&local_30) * (s9 * 0.85f)) * *(float*)((char*)(arg1) + 0x1c));
        float vl12_8_y = ((*(float*)(&local_34) * (s9 * 0.85f)) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_20) = vl12_3_x;
        *(float*)(&local_24) = vl12_4_y;
        *(float*)(&local_28) = vl12_5_x;
        *(float*)(&local_2c) = vl12_6_y;
        *(float*)(&local_30) = vl12_7_x;
        *(float*)(&local_34) = vl12_8_y;
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        s9 = (float)(this->f32_144);
        s10 = (float)(this->f32_148);
        if (x21 == 0) {
            auto call_13_1 = operator_new@plt(104);
            memset@plt(call_13_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_13_1;
            *(int64_t*)(call_13_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_13_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), s8); // 0xa33adc
        s0 = (float)((s10 - s9));
        if (fabsf(s0) < s8) {
            loc_a33ae4: // loop header
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s9) / s0), 0.0f); // 0xa33af8
            s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s9) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa33b04
                if (s0 >= 1.0f) goto loc_a33ae4;
                sub_7ca638(2);
                goto loc_a33b34;
            }
        }
        loc_a33b34:
        sub_153bc20(sp, 255, 255, 255);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_0);
        auto call_20_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x25772c0, /* sret_x8= */ &local_18);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_2, &local_18, /* sret_x8= */ sp);
        auto call_20_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_20_2);
        if (((call_20_5) & 1) == 0) {
            auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_21_1)));
            x0 = (int64_t)(call_21_2);
            if (x0 != 0) {
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_22_1);
                goto loc_a33bb0;
            }
        }
        x20 = 0;
        loc_a33bb0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_25_1 = sub_152282c();
            auto vcall_25_2 = x20->vfunc_4(call_25_1);
            x20 = (int64_t)(((((vcall_25_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_1550f70(arg1, x20, &local_20, 0.0f, 0.0f);
        auto call_26_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_26_3);
        return x0;
        // 0xa338bc..0xa33c94: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (9 unwind)
    }

    // vtable[29] @ 0xa321b8 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        GridItem_vfunc_29_0x806314(this);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 304));
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_6_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xa321b8..0xa322b8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[44] @ 0xa33038 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_159)) != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x164));
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x160));
            if (((int32_t)((((int32_t)(x1)) & ((int32_t)(x8))))) != -1) {
                local_4 = (int64_t)(((int32_t)x1));
                goto loc_a33084;
            }
        }
        sub_10b035c(/* sret_x8= */ sp);
        x1 = (int64_t)(local_4);
        loc_a33084:
        auto call_4_1 = sub_abb938(401000, x1, 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa33038..0xa330b8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xa310ac (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = GridItem_vfunc_55_0x806e14(this);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(this->u8_140)) & (1ULL << 2)) == 0) {
            local_4 = 38;
            x8 = 38;
            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
            } else {
                auto call_3_1 = sub_80e174(arg2, &local_4);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0xa310ac..0xa31134: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c1440 (136 bytes, 34 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x64ee54 (680 bytes, 170 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ee54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x98)));
        x21 = (int64_t)((arg0 + 0x98));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_64ef14;
            loc_64ee90: // loop header
            auto call_2_1 = sub_1230edc();
            auto call_2_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_1);
            sub_105cef0(arg0, /* sret_x8= */ &local_8);
            auto call_2_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_4, &local_8, /* sret_x8= */ &local_10);
            auto call_2_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_2_2);
            x21 = (int64_t)(call_2_4);
            if (((call_2_6) & 1) != 0) goto loc_64efdc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_64efdc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_64efe0;
        }
        if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) goto loc_64ee90;
        loc_64ef14:
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xd0)));
        x21 = (int64_t)((arg0 + 0xd0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_64f08c;
            loc_64ef28: // loop header
            auto call_8_1 = sub_738860();
            auto call_8_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_8_1);
            sub_9578d8(*(int64_t*)(0x2593760), x21, 0, /* sret_x8= */ &local_10);
            auto call_8_4 = sub_5d8abc(&local_10);
            x20 = (int64_t)(call_8_2);
            x23 = 0x2593760;
            if (((call_8_4) & 1) == 0) {
                sub_9579c0(*(int64_t*)(x23), x21, /* sret_x8= */ &local_8);
                sub_14d91c8(&local_10, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            sub_738ca4(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x20->vfunc_22(1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            loc_64f038:
            *(int32_t*)((char*)(x20) + 0x1c) = 900001;
            x20->vfunc_14(*(float*)((char*)(arg0) + 0xb0));
            loc_64f058: // loop header
            return x20;
        }
        if (*(int64_t*)((char*)(arg0) + 0xd8) != 0) goto loc_64ef28;
        loc_64f08c:
        x20 = 0;
        goto loc_64f058;
        loc_64efdc:
        x21 = 0;
        loc_64efe0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_123251c(x20, x21, 0);
        sub_ac46dc(x20, (arg0 + 256), -1);
        sub_12325f8(x20, 1);
        sub_12328b8(x20, (arg0 + 184), 0, 3.4028235e+38f);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 == 0) goto loc_64f058;
        goto loc_64f038;
        // 0x64ee54..0x64f0fc: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x6b15f0 (80 bytes, 20 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b15f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(((farg3 / farg0) * 6.2831855f), 6.2831855f);
        return call_0_1;
        // 0x6b15f0..0x6b1640: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6eb344 (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x738860 (176 bytes, 44 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f2f8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256f2f0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x2f0) = call_2_1;
                auto call_2_2 = sub_ac3c64();
                call_2_1->vfunc_8("Effect_ImageCommon", call_2_2, g_data_0x738238);
                sub_738240();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
            }
            ((auto(*)(...))(x22))(x19, "Effect_StaticImage", x2, g_data_0x738914);
            sub_7389ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2f8));
        }
        return x0;
        // 0x738860..0x738910: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x738ca4 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_738ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200));
        // 0x738ca4..0x738cac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e1ae0 (196 bytes, 49 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e1ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupManager";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8e1bac, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8e1ae0..0x8e1ba4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8e5c6c (188 bytes, 47 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_8e5cdc;
            }
        }
        x19 = 0;
        loc_8e5cdc:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x8e5c6c..0x8e5d28: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e08f8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x82);
        // 0x9e08f8..0x9e0900: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2fcb0 (204 bytes, 51 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2fcb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemVase";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa2fd84, 368, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa2fcb0..0xa2fd7c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa315a4 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a315a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = sub_1067c54();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                goto loc_a3164c;
            }
        }
        x0 = 0;
        loc_a3164c:
        return (((int32_t)x0) & 1);
        // 0xa315a4..0xa31690: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa31690 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = sub_c6bb70();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                goto loc_a31738;
            }
        }
        x0 = 0;
        loc_a31738:
        return (((int32_t)x0) & 1);
        // 0xa31690..0xa3177c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa3188c (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3188c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = sub_107385c();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                goto loc_a31934;
            }
        }
        x0 = 0;
        loc_a31934:
        return (((int32_t)x0) & 1);
        // 0xa3188c..0xa31978: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa31978 (2112 bytes, 528 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a31978(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_a0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        auto call_0_1 = sub_a315a4(this);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(&local_e0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_5d7904(g_data_0x2577298);
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_1_1) + 0x48))); // 0xa319dc
            auto call_1_2 = sub_5d7904(g_data_0x2577298, s0);
            float prev_s0_1_3 = s0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_1_2) + 0x4c))); // 0xa319f0
            nzcv = arm64_fcmp_nzcv((((float)((int32_t)x19)) / s0), (((float)((int32_t)x21)) / prev_s0_1_3)); // 0xa319f8
            float prev_s0_1_4 = s0;
            s0 = (float)((((((float)((int32_t)x19)) / s0) < (((float)((int32_t)x21)) / prev_s0_1_3)) ? (((float)((int32_t)x19)) / s0) : (((float)((int32_t)x21)) / prev_s0_1_3))); // 0xa319fc
            *(__int128*)(&local_0) = s0;
            auto call_1_5 = sub_5d7904(g_data_0x2577298);
            auto call_1_6 = sub_5d7904(g_data_0x2577298);
            auto call_1_7 = operator_new@plt(344);
            sub_150a278(call_1_7, *(int64_t*)(0x2593760));
            double fv1_9 = simd_insert_u32(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(call_1_5) + 0x48)))), 1, ((int32_t)(*(int32_t*)((char*)(call_1_6) + 0x4c))));
            d0 = (double)(simd_scvtf_2s(fv1_9)); // 0xa31a48
            double fv1_10 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)(&local_0)), (simd_lane_f32(d0, 1) * *(float*)(&local_0)));
            d0 = (double)(simd_fcvtzs_2s(fv1_10)); // 0xa31a50
            *(int32_t*)((char*)(call_1_7) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_7) + 0x18))) | 16)));
            *(double*)((char*)(call_1_7) + 0x48) = d0;
            *(int64_t*)((char*)(call_1_7) + 0x78) = 0;
            call_1_7->vfunc_34(1, 1, d0, *(__int128*)(&local_0));
            sub_154e5cc(&local_30, call_1_7);
            sub_14cd32c(&local_e0);
            sub_14cd340(&local_e0);
            sub_1554064(*(int32_t*)((char*)(call_1_6) + 0x4c), &local_e0, 0);
            sub_153bc20(&local_e0, 0, 0, 0, 0);
            sub_1554138(*(int32_t*)((char*)(call_1_6) + 0x4c), &local_e0);
            sub_153bc90(&local_e0, 1);
            *(__int128*)(&local_68) = *(__int128*)(x22);
            sub_1551d24(&local_30, *(__int128*)(&local_0), *(__int128*)(&local_0), 0.0f, 0.0f);
            auto call_1_20 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2577298, /* sret_x8= */ &local_d8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_20, &local_d8, /* sret_x8= */ &local_e0);
            auto call_1_23 = RtWeakPtr_IsNull_0x14d926c(&local_e0);
            x19 = (int64_t)(call_1_7);
            x21 = (int64_t)(call_1_20);
            if (((call_1_23) & 1) != 0) goto loc_a31bcc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_e0);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_a31bcc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_e0);
            x21 = (int64_t)(call_3_1);
            goto loc_a31bd0;
        }
        auto call_4_1 = sub_a31690(this);
        if (((call_4_1) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x22 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, (this + 312), /* sret_x8= */ &local_30);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x23 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_a31d28;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_a31d28;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_9_1);
            goto loc_a31d2c;
        }
        auto call_21_1 = sub_a3188c(this);
        if (((call_21_1) & 1) != 0) {
            auto call_22_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_1, (this + 312), /* sret_x8= */ &local_30);
            auto call_22_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x19 = (int64_t)(call_22_1);
            if (((call_22_3) & 1) != 0) goto loc_a31efc;
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 == 0) goto loc_a31efc;
            auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x19 = (int64_t)(call_24_1);
            goto loc_a31f00;
        }
        x19 = 0;
        loc_a32038:
        return x19;
        loc_a31bcc:
        x21 = 0;
        loc_a31bd0:
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        if (x21 != 0) {
            auto call_12_1 = sub_152282c();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            x21 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        sub_154fec4(&local_30, x21, 0, 0);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 312));
        auto call_17_2 = sub_1068fbc(x20);
        if (((call_17_2) & 1) != 0) {
            sub_1068fe8(x20, /* sret_x8= */ &local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
        }
        local_e0 = 0;
        local_f0 = 0;
        auto call_30_1 = operator_new@plt(48);
        local_f0 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x22) = 115;
        *(uint16_t*)((char*)(call_30_1) + 0x20) = 9567;
        *(__int128*)(x22) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_%s");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_%s") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x23) = 0;
        auto call_30_2 = sub_10695f4(x20);
        sub_105d160(&local_e0, (call_30_2 + 8), /* sret_x8= */ &local_d8);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        local_20 = 0;
        sub_14d90fc(&local_18, &local_d8);
        sub_6eb344(&local_18, /* sret_x8= */ &local_e0);
        local_20 = (int64_t)(local_e0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_5c1440(&local_20, (&local_20 | 4), 1536.0f, /* sret_x8= */ &local_20);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_d8);
        sub_154fec4(&local_30, x20, local_20, local_24);
        sub_15540b8(local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        loc_a32030:
        Sexy_Graphics_vfunc_0_0x154e878(&local_30);
        goto loc_a32038;
        loc_a31d28:
        x20 = 0;
        loc_a31d2c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_26_2 = sub_137e3c4(x22, (x20 + 8));
        auto call_26_3 = sub_13805cc(x22, call_26_2, ((int32_t)x21), ((int32_t)x19));
        local_30 = 0x1000000;
        local_40 = 0xffffffffffffffff;
        local_58 = 0;
        local_48 = 0;
        *(double*)(&local_60) = simd_splat_imm(0xffffffffffffffff);
        local_68 = -1;
        sub_13806c0(x22, call_26_3, call_26_2, &local_30);
        x19 = (int64_t)(call_26_3);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        goto loc_a32038;
        loc_a31efc:
        x19 = 0;
        loc_a31f00:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_39_2 = sub_64ee54(x19);
        call_39_2->vfunc_14(0.7f);
        sub_ac4e80(call_39_2);
        auto vcall_39_5 = call_39_2->vfunc_16();
        auto call_39_6 = operator_new@plt(344);
        sub_150a278(call_39_6, *(int64_t*)(0x2593760));
        *(int32_t*)((char*)(call_39_6) + 0x48) = ((int32_t)(((int32_t)(vcall_39_5))));
        *(int32_t*)((char*)(call_39_6) + 0x4c) = ((int32_t)(((int32_t)(d1))));
        *(int32_t*)((char*)(call_39_6) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_39_6) + 0x18))) | 16)));
        *(int64_t*)((char*)(call_39_6) + 0x78) = 0;
        call_39_6->vfunc_34(1, 1);
        sub_154e5cc(&local_30, call_39_6);
        *(float*)(&local_40) = (vcall_39_5 * 0.5f);
        *(float*)(&local_44) = (d1 * 0.5f);
        sub_14cd32c(&local_e0);
        sub_14cd340(&local_e0);
        sub_1554064(x21, &local_e0, 0);
        sub_153bc20(&local_e0, 0, 0, 0, 0);
        sub_1554138(x21, &local_e0);
        sub_153bc90(&local_e0, 1);
        *(__int128*)(&local_68) = *(__int128*)(x22);
        sub_ac4d8c(call_39_2, &local_30);
        sub_15540b8(local_a0);
        sub_8aeb28(call_39_2);
        x19 = (int64_t)(call_39_6);
        goto loc_a32030;
        // 0xa31978..0xa321b8: 528 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 81 basic blocks (23 unwind)
    }

    // helper @ 0xa33518 (932 bytes, 233 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a33518(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s4 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_50 = 0, local_58 = 0, local_64 = 0;
        *(double*)(&local_0) = farg0;
        sub_14cd32c(&local_50);
        sub_14cd340(&local_50);
        sub_154e9ac(arg1);
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_159)) != 0) {
            x24 = (int64_t)(*(int32_t*)((char*)(x20) + 0x164));
            x25 = (int64_t)(*(int32_t*)((char*)(x20) + 0x160));
            if (((int32_t)((((int32_t)(x24)) & ((int32_t)(x25))))) != -1) {
                local_18 = (int64_t)(((int32_t)x25));
                local_1c = (int64_t)(((int32_t)x24));
                if (1 != 0) goto loc_a335b8;
                loc_a33594: // loop header
                s0 = (float)(0.0f);
                s10 = (float)(0.0f);
                goto loc_a3361c;
            }
        }
        sub_10b035c(x20, /* sret_x8= */ &local_18);
        x24 = (int64_t)(local_1c);
        x25 = (int64_t)(local_18);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x159))) == 0) goto loc_a33594;
        loc_a335b8:
        x21 = (int64_t)TimeMgr::GetInstance();
        float fv7_1 = ((((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(x20) + 0x15c)) + (((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(x20) + 0x15c)));
        s0 = (float)((((((int32_t)(((int32_t)(fv7_1)))) & 1) == 0) ? 15.0f : -15.0f)); // 0xa33618
        s10 = (float)(20.0f);
        loc_a3361c:
        sub_6b03c8(&local_50, ((s0 * 3.1415927f) / 180.0f), 3.1415927f, 180.0f);
        auto call_8_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) << 6))) + 232)))))));
        auto call_8_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x24) * 76))) + 222)))))) - s10));
        *(float*)(&local_58) = (call_8_2 + *(float*)(&local_58));
        *(float*)(&local_64) = (call_8_3 + *(float*)(&local_64));
        sub_14cd32c(&local_28, (call_8_3 + *(float*)(&local_64)), *(float*)(&local_64));
        sub_14cd340(&local_28);
        auto call_8_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_6, (x20 + 304), /* sret_x8= */ &local_20);
        auto call_8_8 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)((x20 + 304));
        x21 = (int64_t)(call_8_6);
        x23 = 0x25a4618;
        s8 = (float)(((s0 * 3.1415927f) / 180.0f));
        s9 = (float)(((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) << 6))) + 232)))))));
        s10 = (float)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x24) * 76))) + 222)))))) - s10));
        if (((call_8_8) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_10_1);
                goto loc_a33700;
            }
        }
        x21 = 0;
        loc_a33700:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        double fv12_2 = simd_pack_f32x2((*(float*)(&local_28) * *(float*)(&local_0)), (*(float*)(&local_2c) * *(float*)(&local_0)));
        s4 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x3c))); // 0xa3372c
        s5 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x40))); // 0xa33730
        *(float*)(&local_28) = (*(float*)(&local_28) * *(float*)(&local_0));
        *(float*)(&local_2c) = (*(float*)(&local_2c) * *(float*)(&local_0));
        float fv12_3 = ((*(float*)(&local_30) - ((*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x28) * s4) * 0.5f)) * *(__int128*)(&local_0));
        float fv12_4 = ((*(float*)(&local_3c) - ((*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x28) * s5) * 0.5f)) * *(__int128*)(&local_0));
        double fv12_5 = simd_pack_f32x2((*(float*)(&local_34) * *(float*)(&local_0)), (*(float*)(&local_38) * *(float*)(&local_0)));
        float fv12_6 = ((((*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x28) * s4) * 0.5f) + fv12_3) - ((*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x28) * s4) * 0.5f));
        float fv12_7 = ((((*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x28) * s5) * 0.5f) + fv12_4) + ((*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x28) * s5) * -0.7f));
        *(float*)(&local_34) = (*(float*)(&local_34) * *(float*)(&local_0));
        *(float*)(&local_38) = (*(float*)(&local_38) * *(float*)(&local_0));
        *(float*)(&local_30) = fv12_6;
        *(float*)(&local_3c) = fv12_7;
        sub_6b03c8(&local_28, d8, fv12_6, fv12_4, ((*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x28) * s5) * -0.7f));
        auto call_12_9 = sub_6d0dd4(*(int64_t*)(x23), d9);
        auto call_12_10 = sub_6d0dd4(*(int64_t*)(x23), d10);
        *(float*)(&local_30) = (call_12_9 + *(float*)(&local_30));
        *(float*)(&local_3c) = (call_12_10 + *(float*)(&local_3c));
        auto call_12_11 = RtObjectIdMgr_GetInstance_0x14ead90((call_12_10 + *(float*)(&local_3c)), *(float*)(&local_3c));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_11, x20, /* sret_x8= */ &local_20);
        auto call_12_13 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(call_12_11);
        if (((call_12_13) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_14_1);
                goto loc_a33818;
            }
        }
        x20 = 0;
        loc_a33818:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_9dd6b0(x20, arg1, &local_28);
        auto call_16_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_16_3);
        return x0;
        // 0xa33518..0xa338bc: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc6f758 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x71);
        // 0xc6f758..0xc6f760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x105d160 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x1067c54 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589920) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("ZombieType", call_1_2, g_data_0x1067d24);
            sub_1067d64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        }
        return x0;
        // 0x1067c54..0x1067cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10695f4 (396 bytes, 99 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10695f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
        x19 = (int64_t)((arg0 + 0x50));
        x20 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1069638;
            goto loc_1069718;
        }
        if (*(int64_t*)((char*)(arg0) + 0x58) != 0) {
            loc_1069638:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x20 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5e5924((x20 + 8), arg0);
            x19 = (int64_t)(call_6_1);
            if ((x20 + 16) != x19) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_1069718:
        return x20;
        // 0x10695f4..0x1069780: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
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

    // helper @ 0x13805cc (244 bytes, 61 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13805cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = operator_new@plt(344);
        sub_150a278(call_0_1, *(int64_t*)(0x2593760));
        *(int32_t*)((char*)(call_0_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x18))) | 16)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)))));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x54));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x5c));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x21)) >= 1) {
            s0 = (float)((((float)((int32_t)x21)) / ((float)((int32_t)x8))));
        } else {
            s0 = (float)(1.0f);
        }
        x9 = (int64_t)((((int32_t)x10) + ((int32_t)x9)));
        if (((int32_t)x20) > 0) {
            s1 = (float)(((float)((int32_t)x9)));
            s2 = (float)((((float)((int32_t)x20)) / ((float)((int32_t)x9))));
        } else {
            s1 = (float)(((float)((int32_t)x9)));
            s2 = (float)(1.0f);
        }
        nzcv = arm64_fcmp_nzcv(s2, s0); // 0x138065c
        float prev_s0_6_1 = s0;
        s0 = (float)(((s2 < s0) ? s2 : s0)); // 0x1380668
        *(int32_t*)((char*)(x19) + 0x48) = ((int32_t)(((int32_t)((s0 * ((float)((int32_t)x8)))))));
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)(((int32_t)((s0 * s1)))));
        *(int64_t*)((char*)(x19) + 0x78) = 0;
        x19->vfunc_34(1, 1, (s0 * s1), s1, (s0 * ((float)((int32_t)x8))), ((float)((int32_t)x8)));
        return x19;
        // 0x13805cc..0x13806c0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13806c0 (332 bytes, 83 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13806c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_40 = 0, local_78 = 0, local_8 = 0, local_b0 = 0;
        sub_154e5cc(&local_8);
        sub_14cd32c(&local_b0);
        sub_14cd340(&local_b0);
        sub_1554064(x22, &local_b0, 0);
        sub_153bc20(&local_b0, 0, 0, 0, 0);
        sub_1554138(x22, &local_b0);
        sub_153bc90(&local_b0, 1);
        *(__int128*)(&local_40) = *(__int128*)(&local_b0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x138076c
        float fv0_8 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x50)))))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0x1380774
        float fv0_9 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x5c))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x54)))))))));
        nzcv = arm64_fcmp_nzcv((s1 / fv0_9), (s0 / fv0_8)); // 0x1380784
        float prev_s0_0_10 = s0;
        s0 = (float)((((s1 / fv0_9) < (s0 / fv0_8)) ? (s1 / fv0_9) : (s0 / fv0_8))); // 0x1380788
        auto call_0_11 = sub_1551d24(&local_8, s0, s0, 0.0f, 0.0f);
        sub_138080c(call_0_11, &local_8, arg2, arg3);
        sub_15540b8(local_78);
        auto call_0_14 = Sexy_Graphics_vfunc_0_0x154e878(&local_8);
        x0 = (int64_t)(call_0_14);
        return x0;
        // 0x13806c0..0x138080c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x138080c (1864 bytes, 466 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138080c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_50 = 0;
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x4))) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x2591e38, /* sret_x8= */ &local_50);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_50, /* sret_x8= */ &local_30);
            auto call_1_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x23 = (int64_t)(call_1_1);
            if (((call_1_4) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_3_1);
                    goto loc_13808b0;
                }
            }
            x23 = 0;
            loc_13808b0:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (x23 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x23->vfunc_4(call_6_1);
                x23 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x23 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            auto call_7_2 = sub_1554b20(x22, x23);
            local_30 = 0;
            local_38 = 0;
            local_30 = 14;
            local_40 = 0;
            call_7_2->vfunc_7(&local_30, 1);
            x22 = (int64_t)(call_7_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(double*)(&local_40) = 5e-324;
            if (x22 != 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x22->vfunc_9(((char*)(&local_30) + 8), &local_50);
                local_40 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_44);
                x23 = (int64_t)(((char*)(&local_30) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_30->vfunc_10(x23);
                    x0 = (int64_t)(local_40);
                    x2 = (int64_t)(local_44);
                }
                if (((int32_t)x2) >= ((int32_t)x0)) goto loc_1380a48;
            }
            x22 = (int64_t)(((char*)(&local_30) + 8));
            do {
                sub_1380f54(arg1, arg2, arg3);
                x0 = (int64_t)(local_30);
                x2 = (int64_t)(local_44);
                if (x0 != 0) {
                    x8 = (int64_t)(local_40);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_1380a18;
                    x0->vfunc_11(x22);
                    local_44 = (int64_t)(((int32_t)((((int32_t)(local_44)) + 1))));
                    x0 = (int64_t)(local_30);
                    x2 = (int64_t)((((int32_t)(local_44)) + 1));
                    if (x0 == 0) goto loc_1380a3c;
                    if (((int32_t)x2) < ((int32_t)(local_40))) goto loc_1380a28;
                    goto loc_1380a3c;
                }
                local_44 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_1380a3c:
            } while (((int32_t)x2) < ((int32_t)(local_40)));
            loc_1380a48:
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                auto vcall_24_1 = x0->vfunc_12(((char*)(&local_30) + 8));
                x0 = (int64_t)(vcall_24_1);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x3))) != 0) goto loc_1380a88;
            goto loc_1380cd8;
        }
        auto call_27_1 = sub_1380f54(arg1, arg2, arg3);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x3))) != 0) {
            loc_1380a88:
            auto call_28_1 = sub_5d8abc((arg2 + 16));
            x0 = (int64_t)(call_28_1);
            if (((x0) & 1) != 0) {
                auto call_29_1 = sub_75c2b8();
                std::string sso_30 = "MintHideFamilyIcon";
                auto call_29_2 = sub_75c7c0(call_29_1, &sso_30);
                x0 = (int64_t)(call_29_2);
                x22 = (int64_t)(((int32_t)(call_29_2)));
                if ((((int32_t)x22) & 1) == 0) {
                    sub_6d0e74(*(int64_t*)(0x25a4618), 2);
                    auto call_32_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(arg2) + 0x18);
                    x23 = (int64_t)(((int32_t)(call_32_2)));
                    x24 = (int64_t)(call_32_3);
                    x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 40));
                    auto call_36_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_2, (x24 + 88), /* sret_x8= */ &local_30);
                    auto call_36_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                    x24 = (int64_t)(call_36_2);
                    if (((call_36_4) & 1) == 0) {
                        auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_37_1)));
                        x0 = (int64_t)(call_37_2);
                        if (x0 != 0) {
                            auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                            x24 = (int64_t)(call_38_1);
                            goto loc_1380bc4;
                        }
                    }
                    x24 = 0;
                    loc_1380bc4:
                    d8 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)x22)), 1, ((int32_t)x23)))); // 0x1380bd0
                    RtWeakPtr_Reset_0x14d9154(&local_30, simd_insert_u32(std::bit_cast<float>(((int32_t)x22)), 1, ((int32_t)x23)));
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xb0))); // 0x1380bf4
                    double fv40_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3f4ccccd /* 0.8f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3f4ccccd /* 0.8f */))));
                    d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xb8))); // 0x1380c00
                    double fv40_3 = simd_pack_f32x2((simd_lane_f32(d8, 0) + simd_lane_f32(d1, 0)), (simd_lane_f32(d8, 1) + simd_lane_f32(d1, 1)));
                    float vl40_4_x = ((simd_lane_f32(d0, 0) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * ((int32_t)(0x3ecccccd /* 0.4f */)));
                    float vl40_5_y = ((simd_lane_f32(d0, 1) * ((int32_t)(0x3f4ccccd /* 0.8f */))) * ((int32_t)(0x3ecccccd /* 0.4f */)));
                    d1 = (double)(simd_fcvtzs_2s(fv40_3)); // 0x1380c10
                    d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl40_4_x, vl40_5_y))); // 0x1380c14
                    *(double*)(&local_30) = d1;
                    *(double*)(&local_38) = d0;
                    sub_1550598(arg1, x24, &local_30, (arg2 + 168), d0, d1, simd_splat_gpr(((int32_t)(0x3ecccccd /* 0.4f */))));
                    sub_153bc90(&local_30, 1);
                    *(__int128*)((arg1 + 56)) = *(__int128*)(&local_30);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                    x22 = (int64_t)RtWeakPtr_Resolve((arg2 + 16));
                    d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0xa0))); // 0x1380ca8
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x98))); // 0x1380cac
                    double fv44_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3ecccccd /* 0.4f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3ecccccd /* 0.4f */))));
                    d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + simd_lane_f32(d1, 0)), (simd_lane_f32(d8, 1) + simd_lane_f32(d1, 1))))); // 0x1380cbc
                    d0 = (double)(simd_fcvtzs_2s(fv44_2)); // 0x1380cc0
                    *(double*)(&local_30) = d1;
                    *(double*)(&local_38) = d0;
                    auto call_44_3 = sub_1550598(arg1, x22, &local_30, (arg2 + 144), d0, d1, simd_splat_gpr(((int32_t)(0x3ecccccd /* 0.4f */))));
                    x0 = (int64_t)(call_44_3);
                }
            }
        }
        loc_1380cd8:
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((arg2 + 0xc0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
        } else {
            auto call_47_1 = sub_5b5b84(&local_30, *(int64_t*)((char*)(arg2) + 0xd0), *(int64_t*)((char*)(arg2) + 0xc8));
            x0 = (int64_t)(call_47_1);
        }
        auto v48_1 = (((((int32_t)(*(uint8_t*)((arg3 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg3 + 0x18))) >> 1) : *(int64_t*)((char*)((arg3 + 0x18)) + 0x8));
        x2 = (int64_t)(v48_1);
        x8 = (int64_t)((arg3 + 0x18));
        x9 = (int64_t)(*(uint8_t*)((arg3 + 0x18)));
        if (&local_30 != x8) {
            if (x2 != 0) {
                auto call_50_1 = sub_5ba964(&local_30, (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg3) + 0x28)));
                x0 = (int64_t)(call_50_1);
            }
        }
        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
            auto call_52_1 = sub_78dc64(*(int64_t*)(0x2575a08));
            auto call_52_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            auto call_52_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            local_10 = 0;
            local_20 = 0;
            x20 = (int64_t)(call_52_1);
            x21 = (int64_t)(((int32_t)(call_52_2)));
            x22 = (int64_t)(((int32_t)(call_52_3)));
            if (((local_30) & 1) == 0) {
                local_20 = (int64_t)(local_40);
                *(__int128*)(&local_10) = *(__int128*)(&local_30);
            } else {
                sub_5b5b84(&local_10, local_40, local_38);
            }
            sub_153bc20(sp, 255, 255, 255, 255);
            auto call_55_2 = sub_16b3724(x20, arg1, &local_10, sp, 0, ((float)((int32_t)x21)), ((float)((int32_t)x22)));
            x0 = (int64_t)(call_55_2);
            if (((local_10) & 1) != 0) {
                auto call_56_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_56_1);
            }
        }
        if (((local_30) & 1) != 0) {
            auto call_58_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_1380a18:
        local_44 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_1380a28:
            x0->vfunc_10(x22);
            x2 = (int64_t)(local_44);
        }
        goto loc_1380a3c;
        // 0x138080c..0x1380f54: 466 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 84 basic blocks (9 unwind)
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

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551d24 (24 bytes, 6 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        double fv0_1 = simd_pack_f32x2((farg2 + *(float*)((char*)(arg0) + 0x10)), (farg3 + *(float*)((char*)(arg0) + 0x14)));
        *(float*)((char*)(arg0) + 0x20) = (farg2 + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x24) = (farg3 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x1551d24..0x1551d3c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1554138 (68 bytes, 17 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1554138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6((arg0 + 16));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_46(arg1);
        // 0x1554138..0x155417c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (64 slots of 0x23c3620) ---
    //   [0] 0xa2fc08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa2fd7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa30500  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa305c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa30698  own implementation (rendered above); introduced by GameObject
    //   [8] 0xa30ae4  own implementation (rendered above); introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xa33c94  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x6bcf4c  inherited, implemented by GridItem; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xa33194  own implementation (rendered above); introduced by RealObject
    //   [28] 0xa338bc  own implementation (rendered above); introduced by RealObject
    //   [29] 0xa321b8  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xa33038  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x76e760  inherited, implemented by GridItem; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0xa310ac  own implementation (rendered above); introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x807ad4  inherited, implemented by GridItem; introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
};
