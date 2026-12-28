// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ZombieGate | VTable: 0x24d9170 (22 virtual slots) | type_info 0x24d9220 | sizeof: 0xc0 (192 bytes)
// C++ name: Effect_ZombieGate
// Inheritance (RTTI primary bases): Effect_ZombieGate -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ZombieGate : public StandaloneEffect {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    uint64_t m_gateRig; // +0xb0 (Effect_ZombieGate :: RtWeakPtr<PopAnimRig>)
    int32_t m_row; // +0xb8 (Effect_ZombieGate :: long)
    bool m_gateVisible; // +0xbc (Effect_ZombieGate :: bool)

    // vtable[0] @ 0x146328c (104 bytes, 26 instructions)
    // strings: ["Effect_ZombieGate"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595aa8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595aa8) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ZombieGate", call_1_2, &Effect_ZombieGate_construct_0x14632f4);
            Effect_ZombieGate_registerClass_0x146338c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595aa8));
        }
        return x0;
        // 0x146328c..0x14632f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1463450 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1463450..0x1463458: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1464580 (452 bytes, 113 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Effect_ZombieGate;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 0xb0));
        x20 = (int64_t)((this + 0xb0));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(this);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(this);
                sub_8aeb28(x21);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(this, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(this);
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        auto call_13_3 = GameObject_vfunc_2_0x8ae3f4(this);
        x0 = (int64_t)(call_13_3);
        return x0;
        // 0x1464580..0x1464744: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x1464744 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Effect_ZombieGate_vfunc_2_0x1464580(this);
        return operator_delete@plt(this);
        // 0x1464744..0x1464768: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1463970 (496 bytes, 124 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_GATE_ELECTRICITY"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        this->m_row = -1;
        this->m_gateVisible = 1;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1f) = *(int64_t*)((char*)("POPANIM_EFFECTS_ZOMBIE_GATE_ELECTRICITY") + 0x1f);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_GATE_ELECTRICITY");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_GATE_ELECTRICITY") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x27) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_4_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_4_3 = sub_9da144(x20, call_4_2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)(call_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 8));
        sub_14d90fc(sp, &local_20);
        sub_14d91c8(&this->m_gateRig, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_1463b60(this);
        auto call_6_8 = sub_ac4cb8(this, 0);
        x0 = (int64_t)(call_6_8);
        return x0;
        // 0x1463970..0x1463b60: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x1464ae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1464ae4..0x1464ae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1463f0c (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_gateRig, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1463f80;
            }
        }
        x20 = 0;
        loc_1463f80:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        auto vcall_4_3 = this->vfunc_21() /* StandaloneEffect::vfunc_21 */;
        auto call_4_4 = sub_9dcc10(x20, vcall_4_2, vcall_4_3);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0x1463f0c..0x1464000: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x1464164 (1052 bytes, 263 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x440))));
        sub_ce4d8c();
        x8 = (int64_t)(this->m_row);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x444));
        x23 = (int64_t)(v0_2);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 5) goto loc_14642a4;
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595ae0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14644bc;
            loc_14641d0: // loop header
            auto call_3_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b38) + ((float)((int32_t)x23))), ((float)((int32_t)x23)));
            auto call_3_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b3c) + ((float)((int32_t)x21))), ((float)((int32_t)x21)));
            auto call_3_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 76);
            float fv3_4 = ((float)((int32_t)(((int32_t)((((int32_t)(call_3_3)) * ((int32_t)((((int32_t)(this->m_row)) + 1)))))))));
            auto call_3_5 = sub_1464004(g_data_0x2595a80, arg1, call_3_1, (call_3_2 + fv3_4));
            x0 = (int64_t)(call_3_5);
            goto loc_1464454;
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595ae8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1464258: // loop header
            auto call_5_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b40) + ((float)((int32_t)x23))), ((float)((int32_t)x23)));
            sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b44) + ((float)((int32_t)x21))), ((float)((int32_t)x21)));
            x0 = (int64_t)(g_data_0x2595a30);
            d8 = (double)(call_5_1);
            loc_1464318:
            sub_1464004(x0, arg1, d8);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595af8), __ATOMIC_ACQUIRE))) & 1) != 0) {
                loc_1464334: // loop header
                auto call_9_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b50) + ((float)((int32_t)x23))), ((float)((int32_t)x23)));
                *(double*)(&local_0) = call_9_1;
                auto call_9_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b54) + ((float)((int32_t)x21))), ((float)((int32_t)x21)));
                auto call_9_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 76);
                float vl9_4_y = (call_9_2 + ((float)((int32_t)(((int32_t)((((int32_t)(call_9_3)) * ((int32_t)(this->m_row)))))))));
                double fv9_5 = simd_pack_f32x2((*(float*)(&local_0) - *(float*)((char*)(arg1) + 0x20)), (vl9_4_y - *(float*)((char*)(arg1) + 0x24)));
                float vl9_6_x = ((*(float*)(&local_0) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
                float vl9_7_y = ((vl9_4_y - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
                d1 = (double)(simd_frintm_2s(simd_pack_f32x2(vl9_6_x, vl9_7_y))); // 0x14643a8
                double fv9_8 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d1, 1)));
                float vl9_9_x = (*(float*)((char*)(arg1) + 0x10) + (*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d1, 0)));
                float vl9_10_y = (*(float*)((char*)(arg1) + 0x14) + (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d1, 1)));
                *(float*)((char*)(arg1) + 0x10) = vl9_9_x;
                *(float*)((char*)(arg1) + 0x14) = vl9_10_y;
                sub_14cd32c(&local_20, simd_pack_f32x2(vl9_9_x, vl9_10_y), d1, *(double*)((char*)(arg1) + 0x10), *(double*)((char*)(arg1) + 0x18));
                sub_14cd340(&local_20);
                double fv9_13 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x18)));
                *(float*)(&local_20) = (*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x18));
                *(float*)(&local_24) = (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x18));
                double fv9_14 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_28)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_2c)));
                *(float*)(&local_28) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_28));
                *(float*)(&local_2c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_2c));
                double fv9_15 = simd_pack_f32x2((*(float*)(&local_30) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_34) * *(float*)((char*)(arg1) + 0x1c)));
                *(float*)(&local_30) = (*(float*)(&local_30) * *(float*)((char*)(arg1) + 0x1c));
                *(float*)(&local_34) = (*(float*)(&local_34) * *(float*)((char*)(arg1) + 0x1c));
                auto call_9_16 = RtObjectIdMgr_GetInstance_0x14ead90(fv9_15, *(double*)(&local_30));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_16, &this->m_gateRig, /* sret_x8= */ &local_18);
                auto call_9_18 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x21 = (int64_t)(call_9_16);
                if (((call_9_18) & 1) == 0) {
                    auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_10_1)));
                    x0 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                        x20 = (int64_t)(call_11_1);
                        goto loc_146443c;
                    }
                }
                x20 = 0;
                loc_146443c:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_13_2 = sub_9dd6b0(x20, arg1, &local_20);
                x0 = (int64_t)(call_13_2);
                loc_1464454:
                return x0;
            }
            auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2595af8);
            if (((int32_t)(call_16_1)) == 0) goto loc_1464334;
            *(int32_t*)(&g_data_0x2595b50) = 0xc3120000;
            *(int32_t*)(&g_data_0x2595b54) = 0xc3000000;
            __cxa_guard_release@plt(g_data_0x2595af8);
            goto loc_1464334;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2595ae8);
        if (((int32_t)(call_20_1)) == 0) goto loc_1464258;
        *(int32_t*)(&g_data_0x2595b40) = 0xc1a00000;
        *(int32_t*)(&g_data_0x2595b44) = 0xc2380000;
        __cxa_guard_release@plt(g_data_0x2595ae8);
        goto loc_1464258;
        loc_14642a4:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595af0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14642b4: // loop header
            auto call_7_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b48) + ((float)((int32_t)x23))), ((float)((int32_t)x23)));
            sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2595b4c) + ((float)((int32_t)x21))), ((float)((int32_t)x21)));
            sub_6d0dc0(*(int64_t*)(0x25a4618), 76);
            x0 = (int64_t)(g_data_0x2595a58);
            d8 = (double)(call_7_1);
            goto loc_1464318;
        }
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2595af0);
        if (((int32_t)(call_22_1)) == 0) goto loc_14642b4;
        *(int32_t*)(&g_data_0x2595b48) = 0xc1a00000;
        *(int32_t*)(&g_data_0x2595b4c) = 0xc25c0000;
        __cxa_guard_release@plt(g_data_0x2595af0);
        goto loc_14642b4;
        loc_14644bc:
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2595ae0);
        if (((int32_t)(call_18_1)) == 0) goto loc_14641d0;
        *(int32_t*)(&g_data_0x2595b38) = 0xc0800000;
        *(int32_t*)(&g_data_0x2595b3c) = 0xc2fc0000;
        __cxa_guard_release@plt(g_data_0x2595ae0);
        goto loc_14641d0;
        // 0x1464164..0x1464580: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1463224 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto Effect_ZombieGate_getRtClass_0x1463224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595aa8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595aa8) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ZombieGate", call_1_2, &Effect_ZombieGate_construct_0x14632f4);
            Effect_ZombieGate_registerClass_0x146338c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595aa8));
        }
        return x0;
        // 0x1463224..0x146328c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14632f4 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto Effect_ZombieGate_construct_0x14632f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_ac4578();
        *(int64_t*)(call_0_1) = &vtable_Effect_ZombieGate;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0xb0));
        return call_0_1;
        // 0x14632f4..0x146338c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x146338c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto Effect_ZombieGate_registerClass_0x146338c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_ZombieGate";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_ZombieGate_buildSymbols_0x1463458, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x146338c..0x1463450: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1463458 (1304 bytes, 326 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto Effect_ZombieGate_buildSymbols_0x1463458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595aa8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xaa8) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ZombieGate", call_1_2, &Effect_ZombieGate_construct_0x14632f4);
            Effect_ZombieGate_registerClass_0x146338c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xaa8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xaa8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xaa8) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_ZombieGate", call_3_2, &Effect_ZombieGate_construct_0x14632f4);
            Effect_ZombieGate_registerClass_0x146338c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xaa8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 18;
        local_0 = 0;
        local_0 = 42;
        std::string sso_18 = "m_gateRig";
        std::string sso_0 = "RtWeakPtr<PopAnimRig>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 176, x21);
        local_30 = 0;
        local_40 = 0;
        local_30 = 10;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 184, vcall_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_gateVisible";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 188, vcall_14_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595b30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1463754: // loop header
            sso_30 = "OnAnimDone";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            sso_18 = "const std::string&";
            auto call_17_2 = sub_709e68(arg0, &sso_18);
            auto call_17_3 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 1, call_17_2);
            auto vcall_17_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2595b00, call_17_3, 0);
            x0 = (int64_t)(vcall_17_4);
            return x0;
        }
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x2595b30);
        if (((int32_t)(call_23_1)) == 0) goto loc_1463754;
        *(int32_t*)((char*)(g_data_0x2595b00) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2595b00) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2595b00) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1464000);
        *(int64_t*)(g_data_0x2595b00) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2595b00) + 0x28) = g_data_0x1464ae8;
        __cxa_guard_release@plt(g_data_0x2595b30);
        goto loc_1463754;
        // 0x1463458..0x1463970: 326 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // helper @ 0x1463b60 (940 bytes, 235 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_1463b60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        x19 = (int64_t)(this);
        if (*(int64_t*)((char*)(g_data_0x2595ab0) + 0x8) == *(int64_t*)(g_data_0x2595ab0)) {
            std::string sso_78 = "animation";
            sub_5c8888(g_data_0x2595ab0, &sso_78, 92);
            std::string sso_60 = "animation2";
            sub_5c8888(g_data_0x2595ab0, &sso_60, 4);
            std::string sso_48 = "animation3";
            sub_5c8888(g_data_0x2595ab0, &sso_48, 4);
        }
        sub_5c8bd0(g_data_0x2595ab0, /* sret_x8= */ &local_30);
        x21 = (int64_t)(call_7_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_gateRig);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "OnAnimDone";
        sub_6fdddc(&local_90, &local_28, &sso_8);
        sub_9dbdb8(x21, &local_30, 0, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_19_2 = sub_9de0d4(x19);
        x0 = (int64_t)(call_19_2);
        if (((local_30) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x1463b60..0x1463f0c: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (10 unwind)
    }

    // helper @ 0x1464000 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1463b60(arg0);
        // 0x1464000..0x1464004: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1464004 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        double fv0_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90(fv0_2, *(double*)((char*)(arg1) + 0x18));
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_3, &local_8, /* sret_x8= */ &local_10);
        auto call_0_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_3);
        if (((call_0_6) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_14640a8;
            }
        }
        x20 = 0;
        loc_14640a8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_154fec4(arg1, x20, ((int32_t)(farg0)), ((int32_t)(farg1)));
        auto call_6_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x1464004..0x1464164: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x1464ae8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1464ae8..0x1464b04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x24d9170) ---
    //   [0] 0x146328c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1463450  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1464580  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1464744  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1463970  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x1464ae4  own implementation (rendered above); introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x1463f0c  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x1464164  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
};
