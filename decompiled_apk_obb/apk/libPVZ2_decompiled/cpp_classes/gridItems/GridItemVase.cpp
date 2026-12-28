// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemVase | VTable: 0x23c3620 (64 virtual slots) | type_info 0x23c3a40 | sizeof: 0x170 (368 bytes)
// C++ name: GridItemVase
// Inheritance (RTTI primary bases): GridItemVase -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23c3830 (offset_to_top -16, 4 slots): 0xa30560, 0xa3062c, 0x628260, 0xa330b8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemVase : public GridItem {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (GridItem :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_conditionTracker; // +0x80 (GridItem :: GridItemConditionTracker)
    uint64_t m_type; // +0x110 (GridItem :: RtWeakPtr<RtObject>)
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    uint64_t m_animRig; // +0x130 (GridItemVase :: RtWeakPtr<RtObject>)
    uint64_t m_contentsType; // +0x138 (GridItemVase :: RtWeakPtr<RtObject>)
    int32_t m_flags; // +0x140 (GridItemVase :: long, default=0)
    float m_dropStartTime; // +0x144 (GridItemVase :: float, default=3.4028235e+38)
    float m_dropEndTime; // +0x148 (GridItemVase :: float, default=3.4028235e+38)
    uint8_t u8_149; // +0x149
    bool m_allowPreGameplayInteraction; // +0x14c (GridItemVase :: bool, default=false)
    int64_t ptr_158; // +0x158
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25772f0) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemVase", call_1_2, &GridItemVase_construct_0xa2fc70);
            GridItemVase_registerClass_0xa2fcb0();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_contentsType);
        RtWeakPtr_Reset_0x14d9154(&this->m_animRig);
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
        RtWeakPtr_Reset_0x14d9154(&this->m_contentsType);
        RtWeakPtr_Reset_0x14d9154(&this->m_animRig);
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
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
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
        if ((((int32_t)(this->m_realObjectFlags)) & (1ULL << 2)) == 0) {
            if ((((int32_t)(this->m_flags)) & (1ULL << 2)) == 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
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
        if ((((int32_t)(this->m_flags)) & (1ULL << 2)) == 0) {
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
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, &this->m_animRig, /* sret_x8= */ &local_8);
                    auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                    x21 = (int64_t)(&this->m_animRig);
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
                if ((((int32_t)(this->m_flags)) & (1ULL << 1)) == 0) {
                    auto vcall_9_1 = x21->vfunc_16();
                    if (((vcall_9_1) & 1) != 0) goto loc_a33200;
                }
            }
        }
        loc_a33368:
        auto call_17_1 = sub_a33518(this, arg1, 1.0f);
        x0 = (int64_t)(call_17_1);
        if (((int32_t)((((int32_t)(this->m_flags)) & 6))) == 2) {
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
        s9 = (float)(this->m_dropStartTime);
        s10 = (float)(this->m_dropEndTime);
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
        s9 = (float)(this->m_dropStartTime);
        s10 = (float)(this->m_dropEndTime);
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
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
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
        if ((((int32_t)(this->m_flags)) & (1ULL << 2)) == 0) {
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
    // helper @ 0x6503d8 (100 bytes, 25 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6503d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x6503d8..0x65043c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6a1a94 (324 bytes, 81 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_6a1b04;
            }
        }
        x20 = 0;
        loc_6a1b04:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_6a1b94;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_6a1b94;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_6a1b94:
        return x0;
        // 0x6a1a94..0x6a1bd8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x6b15f0 (80 bytes, 20 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b15f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(((farg3 / farg0) * 6.2831855f), 6.2831855f);
        return call_0_1;
        // 0x6b15f0..0x6b1640: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e5c6c (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0xa2f66c (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2f66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa2f66c..0xa2f670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2f670 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2f670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa2f670..0xa2f674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2fba0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto GridItemVase_getRtClass_0xa2fba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25772f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25772f0) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemVase", call_1_2, &GridItemVase_construct_0xa2fc70);
            GridItemVase_registerClass_0xa2fcb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25772f0));
        }
        return x0;
        // 0xa2fba0..0xa2fc08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2fc70 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto GridItemVase_construct_0xa2fc70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_a30464();
        return call_0_1;
        // 0xa2fc70..0xa2fcb0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2fcb0 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto GridItemVase_registerClass_0xa2fcb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemVase";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemVase_buildSymbols_0xa2fd84, 368, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa2fcb0..0xa2fd7c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa2fd84 (1760 bytes, 440 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto GridItemVase_buildSymbols_0xa2fd84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25772f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2f0) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemVase", call_1_2, &GridItemVase_construct_0xa2fc70);
            GridItemVase_registerClass_0xa2fcb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2f0) = call_3_1;
            auto call_3_2 = GridItem_getRtClass_0x8051ec();
            call_3_1->vfunc_8("GridItemVase", call_3_2, &GridItemVase_construct_0xa2fc70);
            GridItemVase_registerClass_0xa2fcb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_40 = 0;
        local_48 = 0;
        local_40 = 16;
        local_50 = 0;
        local_41 = 0x6d65744964697247;
        auto vcall_4_1 = arg0->vfunc_11(&local_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        std::string sso_28 = "m_contentsType";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 312, x21);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_41 = 0x7367616c665f6d;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 320, vcall_12_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_28 = 0;
        local_28 = 18;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_animRig";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_14_2 = sub_161b22c(arg0, &local_40);
        auto vcall_14_3 = arg0->vfunc_10(3, call_14_2, 0);
        x21 = (int64_t)(vcall_14_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 304, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        std::string sso_40 = "m_dropStartTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 324, vcall_20_1);
        sso_40 = "m_dropEndTime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 328, vcall_22_1);
        auto call_24_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_24_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("m_allowPreGameplayInteraction") + 0xd);
        *(__int128*)(call_24_1) = *(__int128*)("m_allowPreGameplayInteraction");
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        auto vcall_24_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_40, 332, vcall_24_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577330), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_a3023c: // loop header
            sso_40 = "onBreakAnimStopped";
            auto vcall_27_1 = arg0->vfunc_7(2, 0);
            sso_28 = "const std::string&";
            auto call_27_2 = sub_709e68(arg0, &sso_28);
            auto call_27_3 = sub_161be6c(arg0, 6, arg1, vcall_27_1, 1, call_27_2);
            auto vcall_27_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2577300, call_27_3, 0);
            x0 = (int64_t)(vcall_27_4);
            return x0;
        }
        auto call_33_1 = __cxa_guard_acquire@plt(g_data_0x2577330);
        if (((int32_t)(call_33_1)) == 0) goto loc_a3023c;
        *(int32_t*)((char*)(g_data_0x2577300) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577300) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577300) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa32f48);
        *(int64_t*)(g_data_0x2577300) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2577300) + 0x28) = g_data_0xa34b48;
        __cxa_guard_release@plt(g_data_0x2577330);
        goto loc_a3023c;
        // 0xa2fd84..0xa30464: 440 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0xa30464 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_805c04(arg0);
        *(int64_t*)(arg0) = &vtable_GridItemVase;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemVase + 544);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 304));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 312));
        *(int32_t*)((char*)(arg0) + 0x140) = 0;
        *(double*)((arg0 + 324)) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)((char*)(arg0) + 0x14c) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(uint16_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        return call_0_3;
        // 0xa30464..0xa30500: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xa30560 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto GridItemVase_0x10_vfunc_0_0xa30560(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemVase;
        this->vtable = (&vtable_GridItemVase + 544);
        x0 = (int64_t)(this->ptr_158);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_168 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 312));
        RtWeakPtr_Reset_0x14d9154((this + 304));
        return GridItem_vfunc_2_0x805da0(this);
        // 0xa30560..0xa305c4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3062c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto GridItemVase_0x10_vfunc_1_0xa3062c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemVase;
        this->vtable = (&vtable_GridItemVase + 544);
        x0 = (int64_t)(this->ptr_158);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_168 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 312));
        RtWeakPtr_Reset_0x14d9154((this + 304));
        GridItem_vfunc_2_0x805da0(this);
        return operator_delete@plt(this);
        // 0xa3062c..0xa30698: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3083c (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3083c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            x8 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & (1ULL << 2)) == 0) goto loc_a308a8;
            goto loc_a309a8;
        }
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x14c))) == 0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & (1ULL << 2)) == 0) {
            loc_a308a8:
            if ((((int32_t)((((int32_t)x8) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x159))) != 0)))))) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
                if (x8 == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_a309e4;
                }
                if (x8 == *(int64_t*)(arg1)) {
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xa308e4
                    auto call_8_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xa308fc
                    auto call_8_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    d8 = (double)(call_8_1);
                    d9 = (double)(call_8_2);
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
                        arg0->vfunc_20(/* sret_x8= */ &local_8);
                        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
                        *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
                        *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
                        *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
                        *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
                        x8 = (int64_t)(local_c);
                        x9 = (int64_t)(local_8);
                        x10 = (int64_t)(local_10);
                        x11 = (int64_t)(local_14);
                    } else {
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
                        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
                    }
                    x12 = 0;
                    x13 = (int64_t)(((int32_t)(s9)));
                    if (((int32_t)x8) <= ((int32_t)(x13))) {
                        x14 = (int64_t)(((int32_t)(s8)));
                        if (((int32_t)x9) <= ((int32_t)(x14))) {
                            if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) > ((int32_t)x14)) {
                                x12 = (int64_t)((((int32_t)((((int32_t)x8) + ((int32_t)x11)))) > ((int32_t)x13)));
                            }
                        }
                    }
                    *(uint8_t*)((char*)(arg0) + 0x158) = ((int32_t)x12);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                    if (((int32_t)(x8)) == 4) goto loc_a309d4;
                    if (((int32_t)x8) == 3) {
                        if (((int32_t)x12) == 0) goto loc_a309d4;
                        sub_a322b8(arg0);
                        goto loc_a309dc;
                    }
                }
            }
        }
        loc_a309a8:
        x0 = 0;
        loc_a309ac: // loop header
        return x0;
        loc_a309d4:
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(uint8_t*)((char*)(arg0) + 0x158) = 0;
        loc_a309dc:
        x0 = 1;
        goto loc_a309ac;
        loc_a309e4:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xa309f0
        auto call_24_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xa30a08
        auto call_24_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        d8 = (double)(call_24_1);
        d9 = (double)(call_24_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_c);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        x0 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)((((int32_t)x10) + ((int32_t)x11)))) <= ((int32_t)(x12))) goto loc_a309ac;
        if (((int32_t)x10) > ((int32_t)x12)) goto loc_a309ac;
        x10 = (int64_t)(((int32_t)(s8)));
        if (((int32_t)x8) > ((int32_t)(x10))) goto loc_a309ac;
        if (((int32_t)((((int32_t)x8) + ((int32_t)x9)))) <= ((int32_t)x10)) goto loc_a309ac;
        *(uint8_t*)((char*)(arg0) + 0x158) = 1;
        *(int64_t*)((char*)(arg0) + 0x150) = *(int64_t*)(arg1);
        x0 = 1;
        goto loc_a309ac;
        // 0xa3083c..0xa30aa4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0xa30aa4 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(uint8_t*)((char*)(arg0) + 0x158) = 0;
        return;
        // 0xa30aa4..0xa30ab0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa30ab0 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x168) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xa30ab0..0xa30ae4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa315a4 (236 bytes, 59 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a315a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = ZombieType_getRtClass_0x1067c54();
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

    // helper @ 0xa31690 (236 bytes, 59 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = PlantType_getRtClass_0xc6bb70();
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
                auto call_6_1 = CollectableType_getRtClass_0x107385c();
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
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &this->m_contentsType, /* sret_x8= */ &local_30);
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
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_1, &this->m_contentsType, /* sret_x8= */ &local_30);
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
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_contentsType);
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

    // helper @ 0xa322b8 (680 bytes, 170 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a322b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) | 4)));
        sub_a32560(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("Play_UI_MiniGames_VaseBreak") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("Play_UI_MiniGames_VaseBreak");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        sub_10b0608(arg0, &local_10, 0.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 304));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        sub_14d90fc(&local_8, sp);
        std::string sso_10 = "onBreakAnimStopped";
        sub_6fdddc(&local_30, &local_8, &sso_10);
        sub_a32d70(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_10_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa2f670);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_10_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_10_3));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_10_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_11_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_11_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_14_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xa322b8..0xa32560: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0xa32560 (1884 bytes, 471 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a32560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0;
        local_68 = 0;
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) << 6))) + 232))))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) * 76))) + 222))))));
        *(float*)(&local_60) = fv0_1;
        *(float*)(&local_64) = fv0_2;
        auto call_0_3 = sub_a315a4(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (arg0 + 312));
            auto call_1_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_58, 0xfffffffb, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_1_3 + 160));
            x19 = (int64_t)(call_1_3);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            x24 = 0x2593760;
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x20 = (int64_t)(call_2_1);
            }
            std::string sso_30 = "west_bull";
            auto call_3_1 = sub_5e5924((x20 + 8), &sso_30);
            x21 = (int64_t)(call_3_1);
            if ((x20 + 16) == x21) goto loc_a327d4;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
            goto loc_a327dc;
        }
        auto call_5_1 = sub_a31690(arg0);
        if (((call_5_1) & 1) != 0) {
            sso_30 = "vasebreaker_packet";
            auto call_6_1 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_30, &local_60);
            x19 = (int64_t)(call_6_1);
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, (arg0 + 312), /* sret_x8= */ &local_30);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_a328b8;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_a328b8;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_10_1);
            goto loc_a328bc;
        }
        auto call_11_1 = sub_a3188c(arg0);
        x0 = (int64_t)(call_11_1);
        if (((x0) & 1) != 0) {
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, (arg0 + 312), /* sret_x8= */ &local_30);
            auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x21 = (int64_t)(call_12_1);
            if (((call_12_3) & 1) != 0) goto loc_a32afc;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_a32afc;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_14_1);
            goto loc_a32b00;
        }
        loc_a32ad0: // loop header
        return x0;
        loc_a327d4:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        loc_a327dc:
        auto call_16_1 = sub_5ab660(&local_50, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)(((int32_t)(call_16_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if ((((int32_t)x20) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x620));
            if (x21 == 0) {
                auto call_20_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)((call_20_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_20_1;
                *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
                *(int64_t*)(call_20_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
                *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
                x21 = (int64_t)(call_20_1);
            }
            sso_30 = "west_bullrider";
            auto call_21_1 = sub_5e5924((x21 + 8), &sso_30);
            x22 = (int64_t)(call_21_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            auto call_26_1 = sub_aae9f0(x20, &local_28, 0xfffffffb, 2, -1);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)(call_26_1);
            sub_628058(x20, &local_60);
            local_20 = 0;
            local_18 = 0x44890000;
            auto call_28_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_28_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_28_2);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            sub_14d90fc(&local_10, &local_8);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_28_7 = operator_new@plt(32);
            local_40 = (int64_t)(call_28_7);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_28_7) + 0x10) = *(int64_t*)((char*)("vasebreakerKillBullrider") + 0x10);
            *(__int128*)(call_28_7) = *(__int128*)("vasebreakerKillBullrider");
            *(uint8_t*)((char*)(call_28_7) + 0x18) = 0;
            sub_a32f4c(&local_70, &local_10, &local_30);
            sub_69f640(call_28_3, x20, &local_18, &local_70, 0, 0, 150.0f, 2.0f);
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_33_1 = sub_628058(x19, &local_60);
        x0 = (int64_t)(call_33_1);
        goto loc_a32ad0;
        loc_a328b8:
        x20 = 0;
        loc_a328bc:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_a61248(x19, (x20 + 8));
        double fv24_3 = simd_pack_f32x2(((*(float*)(&local_60) + 0.0f) - *(float*)(&local_60)), ((*(float*)(&local_64) + 0.0f) - *(float*)(&local_64)));
        nzcv = arm64_fcmp_nzcv((40.0f - (*(float*)(&local_68) + 0.0f)), (40.0f - *(float*)(&local_68))); // 0xa32924
        s2 = (float)((((40.0f - (*(float*)(&local_68) + 0.0f)) < (40.0f - *(float*)(&local_68))) ? (40.0f - (*(float*)(&local_68) + 0.0f)) : (40.0f - *(float*)(&local_68)))); // 0xa32928
        float vl24_4_x = (((*(float*)(&local_60) + 0.0f) - *(float*)(&local_60)) * ((int32_t)(0x3fd55555 /* 1.6666666f */)));
        float vl24_5_y = (((*(float*)(&local_64) + 0.0f) - *(float*)(&local_64)) * ((int32_t)(0x3fd55555 /* 1.6666666f */)));
        *(float*)(&local_30) = vl24_4_x;
        *(float*)(&local_34) = vl24_5_y;
        float fv24_6 = ((((*(float*)(&local_68) + 0.0f) - *(float*)(&local_68)) * 1.6666666f) + (((s2 / -0.255f) * -0.6f) * 0.5f));
        local_18 = 0;
        *(float*)(&local_38) = fv24_6;
        *(float*)(&local_20) = (s2 / -0.255f);
        sub_65097c(x19, &local_30, &local_18, 1, fv24_6, (((*(float*)(&local_68) + 0.0f) - *(float*)(&local_68)) * 1.6666666f), (s2 / -0.255f), ((s2 / -0.255f) * -0.6f));
        sub_650034(x19, 1);
        auto call_24_9 = sub_6503d8(x19);
        x0 = (int64_t)(call_24_9);
        goto loc_a32ad0;
        loc_a32afc:
        x20 = 0;
        loc_a32b00:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_37_2 = sub_aa4180(x19, (x20 + 8), &local_60);
        sub_650034(call_37_2, 1);
        auto vcall_37_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa2f66c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_37_4);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(call_37_2);
        x21 = (int64_t)(*(int64_t*)(vcall_37_4));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_37_4) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_38_1 = x21->vfunc_5(x20);
                x0 = (int64_t)(vcall_38_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_a32ad0;
        auto call_41_1 = sub_96c98c(x19);
        x0 = (int64_t)(call_41_1);
        goto loc_a32ad0;
        // 0xa32560..0xa32cbc: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 75 basic blocks (13 unwind)
    }

    // helper @ 0xa32d70 (472 bytes, 118 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a32d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a32ef8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_a32e48;
                goto loc_a32e58;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_a32e48:
            memcpy@plt(x23, x22, x21);
            loc_a32e58:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 2, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_a32ef8:
        throw_length_error_0x5ac64c();
        // 0xa32d70..0xa32f48: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xa32f48 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a32f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(arg0);
        // 0xa32f48..0xa32f4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa32f4c (196 bytes, 49 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a32f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_Zombie;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_6a1a94(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa32f4c..0xa33010: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xa330b8 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto GridItemVase_0x10_vfunc_3_0xa330b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)((this - 16));
        if (((int32_t)(this->u8_149)) != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x164));
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x160));
            if (((int32_t)((((int32_t)(x1)) & ((int32_t)(x8))))) != -1) {
                local_4 = (int64_t)(((int32_t)x1));
                goto loc_a33108;
            }
        }
        sub_10b035c(/* sret_x8= */ sp);
        x1 = (int64_t)(local_4);
        loc_a33108:
        auto call_4_1 = sub_abb938(401000, x1, 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa330b8..0xa3313c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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

    // helper @ 0xa34b48 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a34b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa34b48..0xa34b64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa34b80 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a34b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa34b80..0xa34b9c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa34b9c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a34b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa34b9c..0xa34bb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa61248 (272 bytes, 68 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a61248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg1);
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
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(sp);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_14d91c8((arg0 + 456), x20);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0xa61248..0xa61358: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d2, classCallers=17)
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

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        *(uint8_t*)(arg1) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x0) + 0x18) + -400.0f), (*(float*)((char*)(x0) + 0x1c) + -395.0f));
            d0 = (double)(simd_fcvtzs_2s(fv2_1)); // 0x10b02c4
            *(__int128*)(&local_0) = d0;
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = 8.487983167814e-312;
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, simd_pack_f32x2(-400.0f, -395.0f) /* rodata 0x1c11500 */);
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv2_4 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) * ((double)(call_2_2)));
            double fv2_5 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) * ((double)(call_2_3)));
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv2_4))));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv2_5))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((double)(call_2_2)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((double)(call_2_3)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */)))));
            *(uint8_t*)(arg1) = 1;
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x10b026c..0x10b035c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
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
