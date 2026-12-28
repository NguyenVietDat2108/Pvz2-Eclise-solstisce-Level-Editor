// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionReadySetBreak | VTable: 0x24c8618 (17 virtual slots) | type_info 0x24c86e0 | sizeof: 0x30 (48 bytes)
// C++ name: VaseBreakerFlowActionReadySetBreak
// Inheritance (RTTI primary bases): VaseBreakerFlowActionReadySetBreak -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c86b0 (offset_to_top -16, 5 slots): 0x137249c, 0x13724e4, 0x136b9d8, 0xd4a71c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionReadySetBreak : public VaseBreakerFlowAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x136ad3c (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionReadySetBreak"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ad8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionReadySetBreak", call_1_2, &VaseBreakerFlowActionReadySetBreak_construct_0x136ada4);
            VaseBreakerFlowActionReadySetBreak_registerClass_0x136ae50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        }
        return x0;
        // 0x136ad3c..0x136ada4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136af30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136af30..0x136af38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137244c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x137244c..0x137249c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136b4e0 (1272 bytes, 318 instructions)
    // strings: ["onShowReady","onShowSet","onShowBreak","onFinishReadySetBreak"]
    // floats: [0.5,0.82]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800), /* sret_x8= */ &local_38);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x19 = (int64_t)(call_2_1);
                goto loc_136b564;
            }
        }
        x19 = 0;
        loc_136b564:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &this->m_thisPtr);
        sub_14d90fc(&local_58, &local_50);
        std::string sso_38 = "onShowReady";
        auto call_4_5 = TimeEvent_getRtClass_0x1444abc();
        auto call_4_6 = sub_8ae4cc(call_4_5, 65, 1);
        sub_14d90fc(&local_60, &local_58);
        sub_68c2dc(call_4_6, &local_60, &sso_38);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14456ec(x19, call_4_6, &local_60, *(float*)((char*)(x19) + 0x10));
        x20 = (int64_t)(&this->m_thisPtr);
        s8 = (float)(*(float*)((char*)(x19) + 0x10));
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x20);
        sub_14d90fc(&local_30, &local_28);
        sso_38 = "onShowSet";
        auto call_6_6 = TimeEvent_getRtClass_0x1444abc();
        auto call_6_7 = sub_8ae4cc(call_6_6, 65, 1);
        sub_14d90fc(&local_60, &local_30);
        sub_68c2dc(call_6_7, &local_60, &sso_38);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14456ec(x19, call_6_7, &local_60, (s8 + 0.5f));
        s8 = (float)((s8 + 0.5f));
        s9 = (float)(0.5f);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
        sub_14d90fc(&local_20, &local_18);
        sso_38 = "onShowBreak";
        auto call_8_6 = TimeEvent_getRtClass_0x1444abc();
        auto call_8_7 = sub_8ae4cc(call_8_6, 65, 1);
        sub_14d90fc(&local_60, &local_20);
        sub_68c2dc(call_8_7, &local_60, &sso_38);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14456ec(x19, call_8_7, &local_60, (s8 + s9));
        s8 = (float)((s8 + s9));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        sub_14d90fc(&local_10, &local_8);
        sso_38 = "onFinishReadySetBreak";
        auto call_10_6 = TimeEvent_getRtClass_0x1444abc();
        auto call_10_7 = sub_8ae4cc(call_10_6, 65, 1);
        sub_14d90fc(&local_60, &local_10);
        sub_68c2dc(call_10_7, &local_60, &sso_38);
        RtWeakPtr_Reset_0x14d9154(&local_60, 0.82f);
        sub_14456ec(x19, call_10_7, &local_60, (s8 + 0.82f));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x136b4e0..0x136b9d8: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (14 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_14d90fc(&local_8);
        sub_68c408(&local_10, &local_8, arg2);
        sub_14d91c8((arg0 + 56), &local_10);
        x20 = (int64_t)((arg0 + 0x40));
        x22 = (int64_t)(&local_10);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((x22 + 8));
        *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
        *(int64_t*)((x22 + 8)) = 0;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_44);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0x80) = local_58;
        *(uint8_t*)((char*)(arg0) + 0x88) = ((int32_t)(local_60));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x68c2dc..0x68c408: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd4a71c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_3_0xd4a71c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a71c..0xd4a720: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a720 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_4_0xd4a720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a720..0xd4a724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136acd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionReadySetBreak_getRtClass_0x136acd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ad8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionReadySetBreak", call_1_2, &VaseBreakerFlowActionReadySetBreak_construct_0x136ada4);
            VaseBreakerFlowActionReadySetBreak_registerClass_0x136ae50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        }
        return x0;
        // 0x136acd4..0x136ad3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x136ada4 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionReadySetBreak_construct_0x136ada4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowActionReadySetBreak;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowActionReadySetBreak + 168);
        return call_0_1;
        // 0x136ada4..0x136ae50: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x136ae50 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionReadySetBreak_registerClass_0x136ae50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 27489;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionReadySetBreak");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionReadySetBreak") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionReadySetBreak_buildSymbols_0x136af38, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x136ae50..0x136af30: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x136af38 (1448 bytes, 362 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionReadySetBreak_buildSymbols_0x136af38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ad8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionReadySetBreak", call_1_2, &VaseBreakerFlowActionReadySetBreak_construct_0x136ada4);
            VaseBreakerFlowActionReadySetBreak_registerClass_0x136ae50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ad8) = call_3_1;
            auto call_3_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_3_1->vfunc_8("VaseBreakerFlowActionReadySetBreak", call_3_2, &VaseBreakerFlowActionReadySetBreak_construct_0x136ada4);
            VaseBreakerFlowActionReadySetBreak_registerClass_0x136ae50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591ad8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "VaseBreakerFlowAction";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591c58), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_136b08c: // loop header
            sso_0 = "onShowReady";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2591c28, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591c90), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_136b384;
            loc_136b12c: // loop header
            sso_0 = "onShowSet";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2591c60, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591cc8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_136b3e8;
            loc_136b1c8: // loop header
            sso_0 = "onShowBreak";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            auto call_13_2 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2591c98, call_13_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591d00), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_136b44c;
            loc_136b268: // loop header
            sso_0 = "onFinishReadySetBreak";
            auto vcall_16_1 = arg0->vfunc_7(2, 0);
            auto call_16_2 = sub_161be6c(arg0, 6, arg1, vcall_16_1, 0);
            auto vcall_16_3 = arg0->vfunc_15(arg1, sp, g_data_0x2591cd0, call_16_2, 0);
            x0 = (int64_t)(vcall_16_3);
            return x0;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2591c58);
        if (((int32_t)(call_20_1)) == 0) goto loc_136b08c;
        *(int32_t*)((char*)(g_data_0x2591c28) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591c28) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591c28) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x136b9e0);
        *(int64_t*)(g_data_0x2591c28) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2591c28) + 0x28) = g_data_0x1373134;
        __cxa_guard_release@plt(g_data_0x2591c58);
        goto loc_136b08c;
        loc_136b384:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2591c90);
        if (((int32_t)(call_22_1)) == 0) goto loc_136b12c;
        *(int32_t*)((char*)(g_data_0x2591c60) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591c60) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591c60) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x136bb2c);
        *(int64_t*)(g_data_0x2591c60) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2591c60) + 0x28) = g_data_0x1373134;
        __cxa_guard_release@plt(g_data_0x2591c90);
        goto loc_136b12c;
        loc_136b3e8:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2591cc8);
        if (((int32_t)(call_24_1)) == 0) goto loc_136b1c8;
        *(int32_t*)((char*)(g_data_0x2591c98) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591c98) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591c98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x136bc78);
        *(int64_t*)(g_data_0x2591c98) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2591c98) + 0x28) = g_data_0x1373134;
        __cxa_guard_release@plt(g_data_0x2591cc8);
        goto loc_136b1c8;
        loc_136b44c:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2591d00);
        if (((int32_t)(call_26_1)) == 0) goto loc_136b268;
        *(int32_t*)((char*)(g_data_0x2591cd0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591cd0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591cd0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x136bdd0);
        *(int64_t*)(g_data_0x2591cd0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2591cd0) + 0x28) = g_data_0x1373134;
        __cxa_guard_release@plt(g_data_0x2591d00);
        goto loc_136b268;
        // 0x136af38..0x136b4e0: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x136b9d8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionReadySetBreak_0x10_vfunc_2_0x136b9d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionReadySetBreak_vfunc_13_0x136b4e0((this - 16));
        // 0x136b9d8..0x136b9e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136b9e0 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136b9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 20);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 25, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Ready_x1", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x136b9e0..0x136bb2c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x136bb2c (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136bb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 20);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 25, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Set", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x136bb2c..0x136bc78: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x136bc78 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136bc78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 15);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 26, 0);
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
        auto call_2_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Plant", 0);
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x136bc78..0x136bdd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x136bdd0 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136bdd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_16b706c();
        sub_16b7e0c();
        auto vcall_0_4 = ((RtObject*)((arg0 + 0x10)))->vfunc_4();
        *(int32_t*)((char*)((arg0 + 0x10)) + 0x8) = 2;
        return vcall_0_4;
        // 0x136bdd0..0x136be24: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137249c (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionReadySetBreak_0x10_vfunc_0_0x137249c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        // 0x137249c..0x13724e4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13724e4 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionReadySetBreak_0x10_vfunc_1_0x13724e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x13724e4..0x1372534: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1373134 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1373134..0x1373150: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d1, classCallers=22)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14456ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_14454e0(arg0, &local_10, arg2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x14456ec..0x14457c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c8618) ---
    //   [0] 0x136ad3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136af30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4a5d8  inherited, implemented by VaseBreakerFlowAction; introduced by Sexy::RtObject
    //   [3] 0x137244c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136b4e0  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0xd4a674  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
