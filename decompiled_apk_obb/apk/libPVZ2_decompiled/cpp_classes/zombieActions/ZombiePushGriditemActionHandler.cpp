// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePushGriditemActionHandler | VTable: 0x2424bd8 (19 virtual slots) | type_info 0x2424c70 | sizeof: 0x28 (40 bytes)
// C++ name: ZombiePushGriditemActionHandler
// Inheritance (RTTI primary bases): ZombiePushGriditemActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePushGriditemActionHandler : public ZombieActionHandler {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    bool m_hasPushed; // +0x21 (ZombiePushGriditemActionHandler :: bool, default=false)

    // vtable[0] @ 0xceb610 (104 bytes, 26 instructions)
    // strings: ["ZombiePushGriditemActionHandler"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25830c0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombiePushGriditemActionHandler", call_1_2, &ZombiePushGriditemActionHandler_construct_0xceb678);
            ZombiePushGriditemActionHandler_registerClass_0xceb714();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c0));
        }
        return x0;
        // 0xceb610..0xceb678: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xceb860 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xceb860..0xceb868: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcee010 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xcee010..0xcee05c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xcec02c (368 bytes, 92 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_cec0b8;
        }
        loc_cec090: // loop header
        return x0;
        loc_cec0b8:
        sub_1485d4c(this);
        sub_1485d04(this, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_4_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_3 = sub_ceadcc(x21, x20);
        x0 = (int64_t)(call_8_3);
        x22 = (int64_t)(call_8_3);
        if (x0 == 0) goto loc_cec090;
        auto call_9_1 = sub_ceb11c(x21, x20, x22);
        x0 = (int64_t)(call_9_1);
        if (((x0) & 1) == 0) goto loc_cec090;
        auto call_10_1 = sub_cec19c(this, x22);
        x0 = (int64_t)(call_10_1);
        goto loc_cec090;
        // 0xcec02c..0xcec19c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[16] @ 0xcebed0 (348 bytes, 87 instructions)
    // strings: ["onAnimationDone"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_1485d4c(this);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimationDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        props_0_2->vfunc_67(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xcebed0..0xcec02c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[17] @ 0xcecc30 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_hasPushed)) == 0) {
            auto call_1_1 = sub_cecc88(this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) goto loc_cecc60;
        }
        return x0;
        loc_cecc60:
        sub_1485d4c(this);
        ZombieAnimRig* props_3_2 = Zombie_GetAnimRig_0x6de754();
        props_3_2->vfunc_68();
        return sub_1485fec(this);
        // 0xcecc30..0xcecc88: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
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
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xceadcc (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceadcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        arg1->vfunc_24(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(arg1) + 0x1c), 76.0f, /* sret_x8= */ &local_30);
        *(double*)(&local_28) = *(double*)((char*)(arg0) + 0xdc);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0xdc))); // 0xceae44
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0xd4))); // 0xceae48
        auto v0_2 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))) + ((int32_t)(local_34)));
        double fv0_3 = simd_pack_f32x2(*(float*)((char*)(arg1) + 0x18), (*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
        float vl0_4_y = ((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)) - simd_lane_f32(d0, 1));
        float vl0_5_x = ((*(float*)((char*)(arg1) + 0x18) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_5_x, (vl0_4_y + simd_lane_f32(d1, 1))))); // 0xceae60
        local_8 = 0;
        *(double*)(&local_20) = d0;
        sub_86f340(&local_8, 4, &local_20, ((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))), (((int32_t)(v0_2)) - 1), d0, d1, fv0_3, (*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != x23) {
            x21 = (int64_t)((x19 + 88));
            loc_ceae98: // loop header
            auto call_2_1 = sub_1366428(x21, *(int64_t*)(x20));
            x19 = (int64_t)(*(int64_t*)(x20));
            if (((call_2_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x23 != x20) goto loc_ceae98;
                x19 = 0;
            }
            if (x20 != 0) {
                loc_ceaec4: // loop header
                operator_delete@plt(x20);
            }
            loc_ceaed0: // loop header
            return x19;
        }
        x19 = 0;
        if (x20 != 0) goto loc_ceaec4;
        goto loc_ceaed0;
        // 0xceadcc..0xceaf2c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xceb11c (548 bytes, 137 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceb11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e44c(arg1, 43);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 44);
            if (((call_1_1) & 1) == 0) goto loc_ceb1ac;
        }
        x19 = 0;
        loc_ceb178: // loop header
        return (((int32_t)x19) & 1);
        loc_ceb1ac:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x20 = (int64_t)((arg0 + 88));
        s8 = (float)(0.015625f);
        s9 = (float)(76.0f);
        s10 = (float)(-160.0f);
        s11 = (float)(-200.0f);
        loc_ceb1dc: // loop header
        if (x21 != 0) {
            auto call_7_1 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            auto vcall_7_2 = x21->vfunc_4(call_7_1);
            if (((vcall_7_2) & 1) != 0) {
                auto vcall_8_1 = x21->vfunc_69();
                if (((vcall_8_1) & 1) != 0) goto loc_ceb308;
            }
        }
        x8 = (int64_t)(local_18);
        if (x8 != local_20) {
            *(int64_t*)(x8) = local_8;
            local_18 = (int64_t)((local_18 + 8));
            x8 = (int64_t)((local_18 + 8));
        } else {
            sub_abe904(&local_10, &local_8);
            x8 = (int64_t)(local_18);
        }
        auto v12_1 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8))))) - 1);
        local_0 = (int64_t)(((int32_t)(v12_1)));
        local_4 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9))))));
        auto call_12_2 = sub_ceb340(sp, x20, ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8), ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9));
        x21 = (int64_t)(call_12_2);
        if (x21 != 0) {
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_10);
            if (x8 == x9) {
            } else {
                loc_ceb2a0:
                if (*(int64_t*)(x9) != x21) goto loc_ceb294;
            }
            loc_ceb2ac:
            if (x8 == x9) goto loc_ceb1dc;
            goto loc_ceb2bc;
        }
        x8 = (int64_t)(local_18);
        loc_ceb2bc:
        auto v20_1 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8))))) - 1);
        local_0 = (int64_t)(((int32_t)(v20_1)));
        local_4 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9))))));
        auto call_20_2 = sub_ceb4d0(x19, sp, ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) + s11) * s8), ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) + s10) / s9));
        x0 = (int64_t)(local_10);
        x19 = (int64_t)((((int32_t)(call_20_2)) ^ 1));
        if (x0 == 0) goto loc_ceb178;
        do {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_ceb178;
            loc_ceb294: // loop header
            x9 = (int64_t)((x9 + 8));
            if (x8 == x9) goto loc_ceb2ac;
            goto loc_ceb2a0;
            loc_ceb308:
            x0 = (int64_t)(local_10);
            x19 = 0;
        } while (x0 != 0);
        goto loc_ceb178;
        // 0xceb11c..0xceb340: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xceb340 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceb340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x23 = 0;
        sub_86f2ec(sp, 4, *(int32_t*)(arg0), *(int32_t*)((char*)(arg0) + 0x4));
        if (x19 != x23) {
            loc_ceb38c: // loop header
            auto call_1_1 = sub_1366428(arg1, *(int64_t*)(x19));
            x20 = (int64_t)(*(int64_t*)(x19));
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 8));
                if (x23 != x19) goto loc_ceb38c;
                x20 = 0;
            }
            if (x19 != 0) {
                loc_ceb3b8: // loop header
                operator_delete@plt(x19);
            }
            loc_ceb3c4: // loop header
            return x20;
        }
        x20 = 0;
        if (x19 != 0) goto loc_ceb3b8;
        goto loc_ceb3c4;
        // 0xceb340..0xceb420: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xceb4d0 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceb4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(int32_t*)(arg1))) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_ceb340(arg1, (x0 + 128));
            if (call_1_1 == 0) goto loc_ceb510;
        }
        loc_ceb4fc: // loop header
        x0 = 1;
        loc_ceb500: // loop header
        return x0;
        loc_ceb510:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_6_1 = sub_9b9c18(x0, arg1);
        if (call_6_1 != 0) {
            auto call_7_1 = sub_13386e8();
            if (((call_7_1) & 1) != 0) goto loc_ceb4fc;
        }
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg1)))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) <= (uint64_t)(4)) {
                auto call_10_1 = sub_ce4d8c();
                auto v10_2 = *(int32_t*)((char*)(((call_10_1 + (*(int32_t*)(arg1) * 20)) + (*(int32_t*)((char*)(arg1) + 0x4) << 2))) + 0x200);
                if (((int32_t)(v10_2)) == 5) goto loc_ceb4fc;
            }
        }
        x0 = 0;
        goto loc_ceb500;
        // 0xceb4d0..0xceb598: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xceb5a8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombiePushGriditemActionHandler_getRtClass_0xceb5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25830c0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombiePushGriditemActionHandler", call_1_2, &ZombiePushGriditemActionHandler_construct_0xceb678);
            ZombiePushGriditemActionHandler_registerClass_0xceb714();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c0));
        }
        return x0;
        // 0xceb5a8..0xceb610: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xceb678 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto ZombiePushGriditemActionHandler_construct_0xceb678(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombiePushGriditemActionHandler;
        return call_0_1;
        // 0xceb678..0xceb714: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xceb714 (332 bytes, 83 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombiePushGriditemActionHandler_registerClass_0xceb714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PushInProgress";
                x0->vfunc_5(sp, &PushInProgress_buildSymbols_0xceb868, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("ZombiePushGriditemActionHandler") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("ZombiePushGriditemActionHandler");
                *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &ZombiePushGriditemActionHandler_buildSymbols_0xcebb58, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xceb714..0xceb860: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xceb868 (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto PushInProgress_buildSymbols_0xceb868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        local_21 = 0;
        std::string sso_0 = "RtWeakPtr<GridItem>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_30 = "StartPosition";
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_28 = 0;
        local_21 = 0x33726f;
        auto call_6_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 8, call_6_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "EndPosition";
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 22;
        local_21 = 0x33726f;
        auto call_10_1 = sub_161b22c(arg0, &local_18);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &sso_30, 20, call_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_18) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xceb868..0xcebb58: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xcebb58 (888 bytes, 222 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombiePushGriditemActionHandler_buildSymbols_0xcebb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25830c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombiePushGriditemActionHandler", call_1_2, &ZombiePushGriditemActionHandler_construct_0xceb678);
            ZombiePushGriditemActionHandler_registerClass_0xceb714();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc0) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombiePushGriditemActionHandler", call_3_2, &ZombiePushGriditemActionHandler_construct_0xceb678);
            ZombiePushGriditemActionHandler_registerClass_0xceb714();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583100), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_cebcac: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_8);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x25830d0, call_7_3, 0);
            sso_20 = "m_hasPushed";
            auto vcall_11_1 = arg0->vfunc_7(3, 1);
            auto vcall_11_2 = arg0->vfunc_13(arg1, &sso_20, 33, vcall_11_1);
            x0 = (int64_t)(vcall_11_2);
            return x0;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2583100);
        if (((int32_t)(call_15_1)) == 0) goto loc_cebcac;
        *(int32_t*)((char*)(g_data_0x25830d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25830d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25830d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xceca4c);
        *(int64_t*)(g_data_0x25830d0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25830d0) + 0x28) = g_data_0xcee0b0;
        __cxa_guard_release@plt(g_data_0x2583100);
        goto loc_cebcac;
        // 0xcebb58..0xcebed0: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xcec19c (2224 bytes, 556 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cec19c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_e0 = 0;
        sub_1485d04(this, /* sret_x8= */ &local_70);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto call_4_3 = sub_1485d4c(this);
        auto call_4_4 = sub_ceb11c(x21, call_4_3, arg1);
        x0 = (int64_t)(call_4_4);
        x23 = (int64_t)(&local_78);
        if (((x0) & 1) != 0) {
            this->m_hasPushed = 1;
            local_58 = 0;
            local_60 = 0;
            x22 = (int64_t)((x21 + 88));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)(arg1);
            x24 = (int64_t)((prev_x23_5 + 8));
            s8 = (float)(-200.0f);
            s9 = (float)(0.015625f);
            s10 = (float)(-160.0f);
            s11 = (float)(76.0f);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x23 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_30);
                sub_cecab8(&local_78, &local_50);
                if ((uint64_t)(x23) < (uint64_t)(x8)) {
                    sub_14d90ec(x23, &local_78);
                    *(int64_t*)((char*)(x23) + 0x18) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x23) + 0x8) = *(__int128*)(x24);
                    local_60 = (int64_t)((local_60 + 32));
                } else {
                    sub_cee0e8(&local_58, &local_78);
                }
                RtWeakPtr_Reset_0x14d9154(&local_78);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                local_78 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(local_60) - 0xc) + s8) * s9))))));
                auto call_9_4 = sub_ceb340(&local_78, x22, ((*(float*)((char*)(local_60) - 0xc) + s8) * s9), ((*(float*)((char*)(local_60) - 0x8) + s10) / s11));
                x0 = (int64_t)(call_9_4);
                x23 = (int64_t)(call_9_4);
            } while (x0 != 0);
            x22 = (int64_t)(local_60);
            if (x22 != local_58) {
                local_18 = (int64_t)((x21 + 168));
                local_10 = (int64_t)(((char*)(&local_78) + 24));
                do {
                    local_48 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x22) - 0xc) + s8) * s9))))));
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                    if (x0 == 0) {
                        auto call_13_1 = operator_new@plt(8);
                        sub_9b9a50(call_13_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                        x26 = (int64_t)(call_13_1);
                    }
                    auto call_14_1 = sub_9b9c18(x0, &local_48);
                    x0 = (int64_t)(call_14_1);
                    if (x0 != 0) {
                        sub_9e9b28(&local_30, (x0 + 136));
                        if (x26 != x25) {
                            do {
                                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_28, x26);
                                auto call_16_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
                                if (((call_16_3) & 1) != 0) {
                                    x27 = (int64_t)RtWeakPtr_Resolve(&local_28);
                                    if (x27 != 0) {
                                        x27 = (int64_t)RtWeakPtr_Resolve(&local_28);
                                        auto call_26_2 = sub_1364888(local_18, x27);
                                        if (((call_26_2) & 1) == 0) {
                                            x27 = (int64_t)RtWeakPtr_Resolve(&local_28);
                                            memset@plt(local_10, 0, 100);
                                            x27->vfunc_36(&local_78);
                                            if (x27 != 0) {
                                                x8 = (int64_t)(local_e0);
                                                if (x8 != x27) {
                                                    x23 = (int64_t)(x8);
                                                    do {
                                                        x23 = (int64_t)((x23 - 0x18));
                                                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                        }
                                                        x8 = (int64_t)(x23);
                                                    } while (x27 != x8);
                                                    x0 = (int64_t)(local_d8);
                                                    goto loc_cec59c;
                                                }
                                                x0 = (int64_t)(x27);
                                                loc_cec59c:
                                                operator_delete@plt(x0);
                                            }
                                            x0 = (int64_t)(local_c0);
                                            if (x0 != 0) {
                                                operator_delete@plt(x0);
                                            }
                                            x0 = (int64_t)(local_a8);
                                            if (x0 != 0) {
                                                operator_delete@plt(x0);
                                            }
                                            x0 = (int64_t)(local_90);
                                            if (x0 != 0) {
                                                operator_delete@plt(x0);
                                            }
                                        }
                                    }
                                }
                                RtWeakPtr_Reset_0x14d9154(&local_28);
                                x26 = (int64_t)((x26 + 8));
                            } while (x26 != x25);
                        }
                        if (x26 != 0) {
                            if (x27 != x26) {
                                do {
                                    RtWeakPtr_Reset_0x14d9154((x27 - 8));
                                    x27 = (int64_t)((x27 - 8));
                                } while (x26 != x27);
                                x0 = (int64_t)(local_30);
                                goto loc_cec61c;
                            }
                            x0 = (int64_t)(x26);
                            loc_cec61c:
                            operator_delete@plt(x0);
                        }
                    }
                    x26 = (int64_t)(call_54_1);
                    x22 = (int64_t)RtWeakPtr_Resolve((x22 - 32));
                    if (x26 != 0) {
                        auto call_59_1 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
                        auto vcall_59_2 = x26->vfunc_4(call_59_1);
                        if (((vcall_59_2) & 1) != 0) {
                            x26->vfunc_71(&local_48, *(float*)((char*)(x21) + 0xd0));
                        }
                    }
                    auto call_61_1 = sub_1485d4c(this);
                    x26 = (int64_t)RtWeakPtr_Resolve((call_61_1 + 160));
                    auto v65_2 = (((((int32_t)(*(uint8_t*)((x26 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x8))) >> 1) : *(int64_t*)((char*)((x26 + 0x8)) + 0x8));
                    x8 = (int64_t)((x26 + 0x8));
                    x9 = (int64_t)(*(uint8_t*)((x26 + 0x8)));
                    if (v65_2 == 17) {
                        auto call_66_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x18) : (x8 + 1)), "iceage_troglobite", 17);
                        x26 = (int64_t)(((int32_t)(call_66_1)));
                        if (((int32_t)(x26)) != 0) goto loc_cec7a8;
                        auto call_67_1 = sub_ce4d8c();
                        *(uint8_t*)((char*)(call_67_1) + 0x528) = 1;
                        x0 = (int64_t)(call_67_1);
                        x8 = (int64_t)(local_48);
                        if (((int32_t)(x8)) >= ((int32_t)(*(int32_t*)((char*)(x0) + 0x524)))) goto loc_cec7a8;
                        *(int32_t*)((char*)(x0) + 0x524) = ((int32_t)x8);
                        goto loc_cec7a8;
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    loc_cec7a8:
                } while (x22 != local_58);
                goto loc_cec7bc;
            }
            if (x22 != 0) {
                loc_cec7bc:
                if (arg1 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 32));
                        x19 = (int64_t)((x19 - 32));
                    } while (x22 != x19);
                    x0 = (int64_t)(local_58);
                    goto loc_cec7e8;
                }
                x0 = (int64_t)(x22);
                loc_cec7e8:
                auto call_77_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_77_1);
            }
        }
        return x0;
        // 0xcec19c..0xceca4c: 556 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 41 stack-frame save/restore/adjust; 146 basic blocks (20 unwind)
    }

    // helper @ 0xceca4c (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceca4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x21) = 0;
        sub_1485d4c(arg0);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754();
        props_0_2->vfunc_68();
        return sub_1485fec(arg0);
        // 0xceca4c..0xceca84: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcecab8 (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cecab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(x21) + 0x18);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x20)));
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(x20) + 0x20) + 0.0f);
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(x20) + 0x18) + -64.0f);
        *(float*)((char*)(arg0) + 0x18) = (*(float*)((char*)(x20) + 0x1c) + 0.0f);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xcecab8..0xcecc30: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xcecc88 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cecc88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1485d04(this, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_3 = sub_1485d4c(this);
        auto call_4_4 = sub_ceadcc(x20, call_4_3);
        x0 = (int64_t)(call_4_4);
        x8 = (int64_t)(call_4_4);
        x19 = (int64_t)(call_4_3);
        if (x0 != 0) {
            auto call_5_1 = sub_ceb11c(x20, x19, x8);
            x0 = (int64_t)(call_5_1);
        }
        return (((int32_t)x0) & 1);
        // 0xcecc88..0xcecda0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xcee0b0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cee0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xcee0b0..0xcee0cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcee0e8 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cee0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x26 == 0) goto loc_cee284;
                if (((uint64_t)(x26) >> 59) == 0) goto loc_cee198;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x7ffffffffffffff;
            loc_cee198:
            auto call_6_1 = operator_new@plt((x26 << 5));
            x19 = (int64_t)(call_6_1);
            loc_cee1a4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 5)), arg1);
            *(int64_t*)((char*)((x19 + (x21 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x19 + (x21 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 5)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 5)) + 32));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 32));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 32), (x27 - 32));
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x27) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x27) - 0x18);
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 32));
                    x27 = (int64_t)((x27 - 32));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_cee21c;
            }
            x24 = (int64_t)(x23);
            loc_cee21c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 5));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 32));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 32));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_cee284:
        x19 = 0;
        goto loc_cee1a4;
        // 0xcee0e8..0xcee308: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x13386e8 (236 bytes, 59 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13386e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x80)))->vfunc_89();
                if (((vcall_5_2) & 1) == 0) goto loc_1338790;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_1338794:
        return x0;
        loc_1338790:
        x0 = 1;
        goto loc_1338794;
        // 0x13386e8..0x13387d4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2424bd8) ---
    //   [0] 0xceb610  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xceb860  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xcee010  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xcec02c  own implementation (rendered above); introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xcebed0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xcecc30  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xa72710  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
};
