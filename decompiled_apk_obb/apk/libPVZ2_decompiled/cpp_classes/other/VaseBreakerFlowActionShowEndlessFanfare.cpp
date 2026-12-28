// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionShowEndlessFanfare | VTable: 0x24c89d8 (17 virtual slots) | type_info 0x24c8aa0 | sizeof: 0x50 (80 bytes)
// C++ name: VaseBreakerFlowActionShowEndlessFanfare
// Inheritance (RTTI primary bases): VaseBreakerFlowActionShowEndlessFanfare -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8a70 (offset_to_top -16, 5 slots): 0x1372ca4, 0x1372d18, 0x136e34c, 0x136e810, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionShowEndlessFanfare : public VaseBreakerFlowAction {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    int32_t m_completedWave; // +0x30 (VaseBreakerFlowActionShowEndlessFanfare :: long)
    bool m_newRecord; // +0x34 (VaseBreakerFlowActionShowEndlessFanfare :: bool)
    int64_t m_sequences; // +0x38 (VaseBreakerFlowActionShowEndlessFanfare :: std::vector<VaseBreakerFanfareSequence>, default=[])
    int64_t m_sequences_end; // +0x40 (VaseBreakerFlowActionShowEndlessFanfare::m_sequences.__end_ :: int64_t)
    int64_t m_sequences_cap; // +0x48 (VaseBreakerFlowActionShowEndlessFanfare::m_sequences.__end_cap_ :: int64_t)

    // vtable[0] @ 0x136d46c (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionShowEndlessFanfare"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591af8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowEndlessFanfare", call_1_2, &VaseBreakerFlowActionShowEndlessFanfare_construct_0x136d4d4);
            VaseBreakerFlowActionShowEndlessFanfare_registerClass_0x136d588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        }
        return x0;
        // 0x136d46c..0x136d4d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136d6e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136d6e8..0x136d6f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1372bbc (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionShowEndlessFanfare;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionShowEndlessFanfare + 168);
        x0 = (int64_t)(this->m_sequences);
        if (x0 != 0) {
            this->m_sequences_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372bbc..0x1372c2c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1372c2c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionShowEndlessFanfare;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionShowEndlessFanfare + 168);
        x0 = (int64_t)(this->m_sequences);
        if (x0 != 0) {
            this->m_sequences_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372c2c..0x1372ca4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136dcdc (1436 bytes, 359 instructions)
    // floats: [-60,60,-30,30,0.17,1.3,2,1.3,2]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d12 = 0.0, d13 = 0.0;
        int64_t local_c = 0;
        sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = 0x2593760;
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        s0 = (float)(((((int32_t)(this->m_newRecord)) == 0) ? -30.0f : -60.0f)); // 0x136dd90
        s8 = (float)(((((int32_t)(this->m_newRecord)) == 0) ? 30.0f : 60.0f)); // 0x136dd9c
        auto call_2_1 = sub_6d0e88(*(int64_t*)(0x25a4618), s0, 30.0f, 60.0f);
        auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), s8);
        x0 = (int64_t)(call_2_2);
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x720));
        x28 = (int64_t)((-((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x720)))));
        d8 = (double)(call_2_2);
        d9 = (double)(call_2_1);
        s13 = (float)(*(float*)((char*)(x20) + 0x24));
        if (((int32_t)(this->m_newRecord)) != 0) {
            x8 = (int64_t)(*(int64_t*)((this + 0x48)));
            x9 = (int64_t)(*(int64_t*)(((this + 0x48) - 0x8)));
            x20 = (int64_t)(((this + 0x48) - 16));
            x26 = (int64_t)(((this + 0x48) - 0x8));
            x27 = (int64_t)((this + 0x48));
            s10 = (float)(((((s13 + 0.17f) + 0.17f) + 1.3f) + 2.0f));
            s11 = (float)((((s13 + 0.17f) + 0.17f) + 1.3f));
            s12 = (float)(((s13 + 0.17f) + 0.17f));
            s14 = (float)((s13 + 0.17f));
            if (x9 == x8) goto loc_136de44;
            *(float*)((char*)(x9) + 0x4) = s13;
            *(float*)((char*)(x9) + 0x8) = s10;
            *(int32_t*)(x9) = 2;
            *(int32_t*)((char*)(x9) + 0xc) = 0;
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)x28);
            *(int64_t*)(x26) = (*(int64_t*)(x26) + 20);
            x24 = (int64_t)((*(int64_t*)(x26) + 20));
            goto loc_136df20;
        }
        x20 = (int64_t)(&this->m_sequences);
        x26 = (int64_t)(&this->m_sequences_end);
        x27 = (int64_t)(&this->m_sequences_cap);
        s10 = (float)(((s13 + 1.3f) + 2.0f));
        s11 = (float)((s13 + 1.3f));
        loc_136e020:
        x8 = (int64_t)(*(int64_t*)(x27));
        x9 = (int64_t)(*(int64_t*)(x26));
        x23 = (int64_t)(((int32_t)(s9)));
        if (x9 != x8) {
            *(int32_t*)(x9) = 0;
            *(float*)((char*)(x9) + 0x4) = s13;
            *(float*)((char*)(x9) + 0x8) = s10;
            *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)x28);
            *(int64_t*)(x26) = (*(int64_t*)(x26) + 20);
            x24 = (int64_t)((*(int64_t*)(x26) + 20));
        } else {
            local_c = (int64_t)(((int32_t)x25));
            int64_t prev_x9_27 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd) + 1));
            x10 = 0xcccccccccccccccd;
            x21 = (int64_t)(*(int64_t*)(x20));
            x22 = (int64_t)((prev_x9_27 - *(int64_t*)(x20)));
            x24 = (int64_t)((((int64_t)((prev_x9_27 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd));
            if ((uint64_t)(x9) > (uint64_t)(0xccccccccccccccc)) goto loc_136e270;
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 2) * x10));
            x25 = 0xccccccccccccccc;
            if ((uint64_t)(x8) < (uint64_t)(0x666666666666666)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 == 0) goto loc_136e24c;
            }
            auto call_30_1 = operator_new@plt(((x25 + (x25 << 2)) << 2));
            x0 = (int64_t)(call_30_1);
            loc_136e0c0: // loop header
            auto v31_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v31_2 = (v31_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int32_t*)((char*)((x0 + (x24 * 20))) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x24 * 20))) + 0x10) = ((int32_t)x28);
            *(int32_t*)((x0 + (x24 * 20))) = 0;
            *(float*)((char*)((x0 + (x24 * 20))) + 0x4) = s13;
            *(float*)((char*)((x0 + (x24 * 20))) + 0x8) = s10;
            x23 = (int64_t)(((x0 + (x24 * 20)) + (v31_2 * 20)));
            x24 = (int64_t)(((x0 + (x24 * 20)) + 20));
            x25 = (int64_t)((x0 + (x25 * 20)));
            if (x22 >= 1) {
                auto call_32_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_32_1);
            }
            *(int64_t*)(x20) = x23;
            *(int64_t*)(x26) = x24;
            *(int64_t*)(x27) = x25;
            x25 = (int64_t)(local_c);
            if (x21 != 0) {
                auto call_34_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_34_1);
                x24 = (int64_t)(*(int64_t*)(x26));
            }
        }
        x8 = (int64_t)(*(int64_t*)(x27));
        x23 = (int64_t)(((int32_t)(s8)));
        if (x24 != x8) {
            *(float*)((char*)(x24) + 0x4) = s11;
            *(float*)((char*)(x24) + 0x8) = s10;
            *(int32_t*)(x24) = 3;
            *(int32_t*)((char*)(x24) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x24) + 0x10) = ((int32_t)x25);
            *(int64_t*)(x26) = (*(int64_t*)(x26) + 20);
        } else {
            int64_t prev_x8_37 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd) + 1));
            x9 = 0xccccccccccccccc;
            x21 = (int64_t)(*(int64_t*)(x20));
            x22 = (int64_t)((prev_x8_37 - *(int64_t*)(x20)));
            x24 = (int64_t)((((int64_t)((prev_x8_37 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_136e270;
            if ((uint64_t)(x24) < (uint64_t)(0x666666666666666)) {
                x9 = (int64_t)((((uint64_t)((x24 << 1)) < (uint64_t)(x8)) ? x8 : (x24 << 1)));
                if (x9 == 0) goto loc_136e254;
            }
            auto call_40_1 = operator_new@plt(((x9 + (x9 << 2)) << 2));
            x0 = (int64_t)(call_40_1);
            x10 = (int64_t)(x9);
            loc_136e1b8: // loop header
            *(int32_t*)((x0 + (x24 * 20))) = 3;
            auto v41_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v41_2 = (v41_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int32_t*)((char*)((x0 + (x24 * 20))) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x24 * 20))) + 0x10) = ((int32_t)x25);
            *(float*)((char*)((x0 + (x24 * 20))) + 0x4) = s11;
            *(float*)((char*)((x0 + (x24 * 20))) + 0x8) = s10;
            x23 = (int64_t)(((x0 + (x24 * 20)) + (v41_2 * 20)));
            int64_t prev_x24_41 = x24;
            x24 = (int64_t)((x0 + (x10 * 20)));
            x25 = (int64_t)(((x0 + (prev_x24_41 * 20)) + 20));
            if (x22 >= 1) {
                auto call_42_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_42_1);
            }
            *(int64_t*)(x20) = x23;
            *(int64_t*)(x26) = x25;
            *(int64_t*)(x27) = x24;
            if (x21 != 0) {
                auto call_44_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_44_1);
            }
        }
        return sub_136e278(x0, this->m_newRecord);
        loc_136de44:
        int64_t prev_x9_6 = x9;
        x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd) + 1));
        x10 = 0xcccccccccccccccd;
        x21 = (int64_t)(*(int64_t*)(x20));
        x22 = (int64_t)((prev_x9_6 - *(int64_t*)(x20)));
        x23 = (int64_t)((((int64_t)((prev_x9_6 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd));
        if ((uint64_t)(x9) <= (uint64_t)(0xccccccccccccccc)) {
            local_c = (int64_t)(((int32_t)x25));
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 2) * x10));
            x24 = 0xccccccccccccccc;
            if ((uint64_t)(x8) < (uint64_t)(0x666666666666666)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_136e260;
            }
            auto call_9_1 = operator_new@plt(((x24 + (x24 << 2)) << 2));
            x0 = (int64_t)(call_9_1);
            loc_136deb4: // loop header
            *(int32_t*)((x0 + (x23 * 20))) = 2;
            auto v10_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v10_2 = (v10_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(float*)((char*)((x0 + (x23 * 20))) + 0x4) = s13;
            *(float*)((char*)((x0 + (x23 * 20))) + 0x8) = s10;
            *(int32_t*)((char*)((x0 + (x23 * 20))) + 0xc) = 0;
            *(int32_t*)((char*)((x0 + (x23 * 20))) + 0x10) = ((int32_t)x28);
            int64_t prev_x23_10 = x23;
            x23 = (int64_t)(((x0 + (x23 * 20)) + (v10_2 * 20)));
            int64_t prev_x24_10 = x24;
            x24 = (int64_t)(((x0 + (prev_x23_10 * 20)) + 20));
            x25 = (int64_t)((x0 + (prev_x24_10 * 20)));
            if (x22 >= 1) {
                auto call_11_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_11_1);
            }
            *(int64_t*)(x20) = x23;
            *(int64_t*)(x26) = x24;
            *(int64_t*)(x27) = x25;
            x25 = (int64_t)(local_c);
            if (x21 != 0) {
                auto call_13_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_13_1);
                x24 = (int64_t)(*(int64_t*)(x26));
            }
            loc_136df20:
            x8 = (int64_t)(*(int64_t*)(x27));
            if (x24 != x8) {
                *(float*)((char*)(x24) + 0x4) = s14;
                *(float*)((char*)(x24) + 0x8) = s10;
                *(int32_t*)(x24) = 1;
                *(int32_t*)((char*)(x24) + 0xc) = 0;
                *(int32_t*)((char*)(x24) + 0x10) = ((int32_t)x28);
                *(int64_t*)(x26) = (*(int64_t*)(x26) + 20);
                d13 = (double)(d12);
            } else {
                int64_t prev_x8_16 = x8;
                x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd) + 1));
                x21 = (int64_t)(*(int64_t*)(x20));
                x22 = (int64_t)((prev_x8_16 - *(int64_t*)(x20)));
                x23 = (int64_t)((((int64_t)((prev_x8_16 - *(int64_t*)(x20))) >> 2) * 0xcccccccccccccccd));
                if ((uint64_t)(x8) > (uint64_t)(0xccccccccccccccc)) goto loc_136e270;
                local_c = (int64_t)(((int32_t)x25));
                x24 = 0xccccccccccccccc;
                if ((uint64_t)(x23) < (uint64_t)(0x666666666666666)) {
                    x24 = (int64_t)((((uint64_t)((x23 << 1)) < (uint64_t)(x8)) ? x8 : (x23 << 1)));
                    if (x24 == 0) goto loc_136e268;
                }
                auto call_19_1 = operator_new@plt(((x24 + (x24 << 2)) << 2));
                x0 = (int64_t)(call_19_1);
                loc_136dfb4: // loop header
                *(int32_t*)((x0 + (x23 * 20))) = 1;
                auto v20_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
                auto v20_2 = (v20_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
                *(float*)((char*)((x0 + (x23 * 20))) + 0x4) = s14;
                *(float*)((char*)((x0 + (x23 * 20))) + 0x8) = s10;
                *(int32_t*)((char*)((x0 + (x23 * 20))) + 0xc) = 0;
                *(int32_t*)((char*)((x0 + (x23 * 20))) + 0x10) = ((int32_t)x28);
                int64_t prev_x23_20 = x23;
                x23 = (int64_t)(((x0 + (x23 * 20)) + (v20_2 * 20)));
                x24 = (int64_t)((x0 + (x24 * 20)));
                x25 = (int64_t)(((x0 + (prev_x23_20 * 20)) + 20));
                if (x22 >= 1) {
                    auto call_21_1 = memcpy@plt(x23, x21, x22);
                    x0 = (int64_t)(call_21_1);
                }
                *(int64_t*)(x20) = x23;
                *(int64_t*)(x26) = x25;
                *(int64_t*)(x27) = x24;
                if (x21 != 0) {
                    auto call_23_1 = operator_delete@plt(x21);
                    x0 = (int64_t)(call_23_1);
                }
                x25 = (int64_t)(local_c);
                d13 = (double)(d12);
            }
            goto loc_136e020;
        }
        loc_136e270:
        throw_length_error_0x5ac8b8(x20);
        loc_136e24c:
        x0 = 0;
        goto loc_136e0c0;
        loc_136e254:
        x0 = 0;
        x10 = 0;
        goto loc_136e1b8;
        loc_136e260:
        x0 = 0;
        goto loc_136deb4;
        loc_136e268:
        x0 = 0;
        goto loc_136dfb4;
        // 0x136dcdc..0x136e278: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x136e354 (812 bytes, 203 instructions)
    // floats: [0.5,1,0]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x23 = (int64_t)(this->m_sequences);
        x24 = (int64_t)(this->m_sequences_end);
        if (x0->m_sequences != x0->m_sequences_end) {
            x22 = (int64_t)(&vtable_TimeMgr);
            x25 = 0x2593760;
            x26 = (int64_t)(&vtable_TimeMgr);
            s8 = (float)(0.5f);
            s9 = (float)(1.0f);
            s10 = (float)(0.0f);
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                s11 = (float)(*(float*)((char*)(x23) + 0x4));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x26;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(s11, *(float*)((char*)(x20) + 0x24)); // 0x136e3dc
                if (s11 <= *(float*)((char*)(x20) + 0x24)) {
                    if (x20 == 0) {
                        auto call_6_1 = operator_new@plt(104);
                        auto call_6_2 = memset@plt(call_6_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
                        *(int64_t*)(call_6_1) = (x22 + 16);
                        x0 = (int64_t)(call_6_2);
                        x20 = (int64_t)(call_6_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)(x23) + 0x8)); // 0x136e414
                    if (*(float*)((char*)(x20) + 0x24) < *(float*)((char*)(x23) + 0x8)) {
                        if (x20 == 0) {
                            auto call_9_1 = operator_new@plt(104);
                            auto call_9_2 = memset@plt(call_9_1, 0, 104);
                            *(int64_t*)((char*)(x21) + 0x10) = call_9_1;
                            *(int64_t*)(call_9_1) = (x22 + 16);
                            x0 = (int64_t)(call_9_2);
                            x20 = (int64_t)(call_9_1);
                        }
                        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x24) - *(float*)((char*)(x23) + 0x4)), s8); // 0x136e450
                        s0 = (float)(*(float*)((char*)(x23) + 0x4));
                        if ((*(float*)((char*)(x20) + 0x24) - s0) < s8) {
                            auto v11_1 = ((((int32_t)(*(int32_t*)(x23))) == 3) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x720))) : (-((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x720)))));
                            x27 = (int64_t)(v11_1);
                            if (x20 == 0) {
                                auto call_12_1 = operator_new@plt(104);
                                auto call_12_2 = memset@plt(call_12_1, 0, 104);
                                *(int64_t*)((char*)(x21) + 0x10) = call_12_1;
                                *(int64_t*)(call_12_1) = (x22 + 16);
                                x0 = (int64_t)(call_12_2);
                                x20 = (int64_t)(call_12_1);
                                s0 = (float)(*(float*)((char*)(x23) + 0x4));
                            }
                            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s0) + (*(float*)((char*)(x20) + 0x24) - s0)), 0.0f); // 0x136e4a4
                            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s0) + (*(float*)((char*)(x20) + 0x24) - s0)));
                            if (s0 > 0.0f) {
                                nzcv = arm64_fcmp_nzcv(s0, s9); // 0x136e4ac
                                if (s0 >= s9) goto loc_136e590;
                                auto call_15_1 = sub_7ca638(3);
                                float fv15_2 = ((call_15_1 * ((float)((int32_t)(((int32_t)((-((int32_t)x27)))))))) + ((float)((int32_t)x27)));
                                x0 = (int64_t)(call_15_1);
                                x27 = (int64_t)(((int32_t)(fv15_2)));
                            }
                            *(int32_t*)((char*)(x23) + 0x10) = ((int32_t)x27);
                            goto loc_136e5ac;
                        }
                        s11 = (float)(*(float*)((char*)(x23) + 0x8));
                        if (x20 == 0) {
                            auto call_18_1 = operator_new@plt(104);
                            auto call_18_2 = memset@plt(call_18_1, 0, 104);
                            *(int64_t*)((char*)(x21) + 0x10) = call_18_1;
                            *(int64_t*)(call_18_1) = (x22 + 16);
                            x0 = (int64_t)(call_18_2);
                            x20 = (int64_t)(call_18_1);
                        }
                        nzcv = arm64_fcmp_nzcv((s11 - *(float*)((char*)(x20) + 0x24)), s8); // 0x136e510
                        if ((s11 - *(float*)((char*)(x20) + 0x24)) < s8) {
                            s11 = (float)(*(float*)((char*)(x23) + 0x8));
                            if (x20 == 0) {
                                auto call_21_1 = operator_new@plt(104);
                                auto call_21_2 = memset@plt(call_21_1, 0, 104);
                                *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                                *(int64_t*)(call_21_1) = (x22 + 16);
                                x0 = (int64_t)(call_21_2);
                                x20 = (int64_t)(call_21_1);
                            }
                            nzcv = arm64_fcmp_nzcv((s9 - ((s11 - *(float*)((char*)(x20) + 0x24)) + (s11 - *(float*)((char*)(x20) + 0x24)))), 0.0f); // 0x136e554
                            s0 = (float)((s9 - ((s11 - *(float*)((char*)(x20) + 0x24)) + (s11 - *(float*)((char*)(x20) + 0x24)))));
                            if (s0 <= 0.0f) goto loc_136e59c;
                            nzcv = arm64_fcmp_nzcv(s0, s9); // 0x136e560
                            x20 = (int64_t)(*(int64_t*)(x25));
                            if (s0 >= s9) goto loc_136e5a4;
                            auto call_24_1 = sub_7ca638(2);
                            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x720))); // 0x136e574
                            x0 = (int64_t)(call_24_1);
                            x8 = (int64_t)(((int32_t)(((call_24_1 * s1) + s10))));
                            goto loc_136e5a8;
                        }
                        *(int32_t*)((char*)(x23) + 0x10) = 0;
                    }
                }
                loc_136e5ac:
                x23 = (int64_t)((x23 + 20));
            } while (x24 != x23);
            x23 = (int64_t)(this->m_sequences);
            x24 = (int64_t)(this->m_sequences_end);
            if (x23 != x23_end) {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                x25 = (int64_t)((x22 + 16));
                do {
                    s8 = (float)(*(float*)((char*)(x23) + 0x4));
                    if (x20 == 0) {
                        auto call_34_1 = operator_new@plt(104);
                        auto call_34_2 = memset@plt(call_34_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_34_1;
                        *(int64_t*)(call_34_1) = x25;
                        x0 = (int64_t)(call_34_2);
                        x20 = (int64_t)(call_34_1);
                    }
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0x136e5f8
                    if (s8 <= *(float*)((char*)(x20) + 0x24)) {
                        if (x20 == 0) {
                            auto call_37_1 = operator_new@plt(104);
                            auto call_37_2 = memset@plt(call_37_1, 0, 104);
                            *(int64_t*)((char*)(x21) + 0x10) = call_37_1;
                            *(int64_t*)(call_37_1) = (x22 + 16);
                            x0 = (int64_t)(call_37_2);
                            x20 = (int64_t)(call_37_1);
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)(x23) + 0x8)); // 0x136e630
                        if (*(float*)((char*)(x20) + 0x24) < *(float*)((char*)(x23) + 0x8)) {
                            loc_136e65c:
                            return x0;
                        }
                    }
                    x23 = (int64_t)((x23 + 20));
                } while (x24 != x23);
            }
        }
        auto vcall_40_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
        *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
        x0 = (int64_t)(vcall_40_1);
        goto loc_136e65c;
        loc_136e590:
        *(int32_t*)((char*)(x23) + 0x10) = 0;
        goto loc_136e5ac;
        loc_136e59c:
        x8 = 0;
        loc_136e5a8:
        *(int32_t*)((char*)(x23) + 0x10) = ((int32_t)x8);
        goto loc_136e5ac;
        loc_136e5a4:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x720));
        goto loc_136e5a8;
        // 0x136e354..0x136e680: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x136e818 (348 bytes, 87 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x23 = (int64_t)(this->m_sequences);
        x24 = (int64_t)(this->m_sequences_end);
        if (x0->m_sequences != x0->m_sequences_end) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)(&vtable_TimeMgr);
            x27 = (int64_t)(&vtable_TimeMgr);
            do {
                s8 = (float)(*(float*)((char*)(x23) + 0x4));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x27;
                    x0 = (int64_t)(call_3_2);
                    x21 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x21) + 0x24)); // 0x136e89c
                if (s8 <= *(float*)((char*)(x21) + 0x24)) {
                    if (x21 == 0) {
                        auto call_6_1 = operator_new@plt(104);
                        auto call_6_2 = memset@plt(call_6_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_6_1;
                        *(int64_t*)(call_6_1) = (x26 + 16);
                        x0 = (int64_t)(call_6_2);
                        x21 = (int64_t)(call_6_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), *(float*)((char*)(x23) + 0x8)); // 0x136e8d4
                    if (*(float*)((char*)(x21) + 0x24) < *(float*)((char*)(x23) + 0x8)) goto loc_136e8ec;
                }
                x23 = (int64_t)((x23 + 20));
            } while (x24 != x23);
        }
        loc_136e93c:
        return x0;
        loc_136e8ec:
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x136e974);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_10_1 = sub_135a5cc(arg1, 900000, &local_8);
        x0 = (int64_t)(call_10_1);
        goto loc_136e93c;
        // 0x136e818..0x136e974: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 4) {
            return x0;
        }
        return sub_a9b244(x0, 4);
        // 0xaab614..0xaab62c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd4a720 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_4_0xd4a720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a720..0xd4a724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136d404 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionShowEndlessFanfare_getRtClass_0x136d404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591af8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowEndlessFanfare", call_1_2, &VaseBreakerFlowActionShowEndlessFanfare_construct_0x136d4d4);
            VaseBreakerFlowActionShowEndlessFanfare_registerClass_0x136d588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        }
        return x0;
        // 0x136d404..0x136d46c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x136d4d4 (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowEndlessFanfare_construct_0x136d4d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowActionShowEndlessFanfare;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowActionShowEndlessFanfare + 168);
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x136d4d4..0x136d588: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x136d588 (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionShowEndlessFanfare_registerClass_0x136d588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("VaseBreakerFanfareSequence") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFanfareSequence");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &VaseBreakerFanfareSequence_buildSymbols_0x136d6f0, 20, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x1f) = *(int64_t*)((char*)("VaseBreakerFlowActionShowEndlessFanfare") + 0x1f);
                *(__int128*)(call_6_1) = *(__int128*)("VaseBreakerFlowActionShowEndlessFanfare");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionShowEndlessFanfare") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x27) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionShowEndlessFanfare_buildSymbols_0x136d978, 80, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x136d588..0x136d6e8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x136d6f0 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFanfareSequence_buildSymbols_0x136d6f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x65707954;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "StartTime";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x656d6954646e45;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x74657366664f59;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "YMotionOffset";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x136d6f0..0x136d978: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x136d978 (852 bytes, 213 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionShowEndlessFanfare_buildSymbols_0x136d978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591af8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowEndlessFanfare", call_1_2, &VaseBreakerFlowActionShowEndlessFanfare_construct_0x136d4d4);
            VaseBreakerFlowActionShowEndlessFanfare_registerClass_0x136d588();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591af8) = call_3_1;
            auto call_3_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_3_1->vfunc_8("VaseBreakerFlowActionShowEndlessFanfare", call_3_2, &VaseBreakerFlowActionShowEndlessFanfare_construct_0x136d4d4);
            VaseBreakerFlowActionShowEndlessFanfare_registerClass_0x136d588();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "VaseBreakerFlowAction";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_completedWave";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_6_2);
        sso_20 = "m_newRecord";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 52, vcall_8_1);
        sso_20 = "m_sequences";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x1f) = *(int64_t*)((char*)("std::vector<VaseBreakerFanfareSequence>") + 0x1f);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<VaseBreakerFanfareSequence>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<VaseBreakerFanfareSequence>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x27) = 0;
        auto call_10_2 = sub_1373150(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 56, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x136d978..0x136dccc: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x136e278 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136e278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x19) & 1) == 0) goto loc_136e318;
            loc_136e29c: // loop header
            x1 = (int64_t)("PLAY_UI_MINIGAME_VASEBREAK_WAVECLEARED_NEWRECORD");
            goto loc_136e320;
        }
        auto call_3_1 = operator_new@plt(72);
        memset@plt(call_3_1, 0, 72);
        *(int64_t*)(call_3_1) = &vtable_AudioMgr;
        *(int64_t*)((call_3_1 + 0x18)) = 0;
        *(int64_t*)(&g_data_0x256a180) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
        auto call_3_3 = operator_new@plt(16);
        *(int32_t*)(call_3_3) = 0;
        *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
        *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if ((((int32_t)x19) & 1) != 0) goto loc_136e29c;
        loc_136e318:
        x1 = (int64_t)("PLAY_UI_MINIGAME_VASEBREAK_WAVECLEARED");
        loc_136e320:
        return sub_a38d18(x0, x1, 0);
        // 0x136e278..0x136e34c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x136e34c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowEndlessFanfare_0x10_vfunc_2_0x136e34c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionShowEndlessFanfare_vfunc_13_0x136dcdc((this - 16));
        // 0x136e34c..0x136e354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136e810 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowEndlessFanfare_0x10_vfunc_3_0x136e810(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionShowEndlessFanfare_vfunc_14_0x136e354((this - 16));
        // 0x136e810..0x136e818: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136e974 (1732 bytes, 433 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136e974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        sub_14cd32c(&local_e0);
        sub_14cd340(&local_e0);
        sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), &local_e0, 0);
        sub_153bc10(&local_d0, 45, 255, 10);
        sub_153bc10(&local_c0, 235, 0, 20);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x28 != x22) {
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            x23 = (int64_t)(&vtable_TimeMgr);
            loc_136ea2c: // loop header
            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            s8 = (float)(*(float*)((char*)(x28) + 0x4));
            if (x25 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
                *(int64_t*)(call_3_1) = x23;
                x25 = (int64_t)(call_3_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x25) + 0x24)); // 0x136ea60
            if (s8 <= *(float*)((char*)(x25) + 0x24)) {
                if (x25 == 0) {
                    auto call_6_1 = operator_new@plt(104);
                    memset@plt(call_6_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
                    *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                    x25 = (int64_t)(call_6_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x25) + 0x24), *(float*)((char*)(x28) + 0x8)); // 0x136eaa4
                if (*(float*)((char*)(x25) + 0x24) < *(float*)((char*)(x28) + 0x8)) {
                    x8 = (int64_t)(*(int32_t*)(x28));
                    if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
                        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c38b38) + (x8 << 2)) + g_data_0x1c38b38)))))) { // jump table @ 0x1c38b38
                            case 0: goto loc_136eacc;
                            case 1: goto loc_136ec60;
                            case 2: goto loc_136eb44;
                            case 3: goto loc_136ec00;
                            default: goto loc_136eed0;
                        }
                        loc_136eacc:
                        sub_14a2f54("[", /* sret_x8= */ &local_e0);
                        sub_14a4dc8(&local_e0, "{", *(int32_t*)((char*)(arg0) + 0x30), /* sret_x8= */ &local_a8);
                        auto call_10_3 = sub_78dc64(*(int64_t*)(0x2575960));
                        local_a0 = 0;
                        local_90 = 0;
                        x24 = (int64_t)(*(int32_t*)((char*)(x28) + 0x10));
                        x25 = (int64_t)(call_10_3);
                        x26 = (int64_t)(*(int32_t*)((char*)(x28) + 0xc));
                        s8 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
                        s9 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
                        if (((local_a8) & 1) == 0) {
                            local_a0 = (int64_t)(local_b8);
                            *(__int128*)(&local_90) = *(__int128*)(&local_a8);
                        } else {
                            sub_5b5b84(&local_90, local_b8, local_b0);
                        }
                        sub_153bb9c(&local_80, &local_d0);
                        s2 = (float)(simd_scvtf(s9)); // 0x136ee70
                        s3 = (float)(simd_scvtf(s8)); // 0x136ee78
                        sub_16b3df4(x25, arg1, &local_90, 1, 1, &local_80, 0, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x26))))))), s2, s3);
                        if (((local_90) & 1) != 0) {
                            operator_delete@plt(local_a0);
                        }
                        if (((local_a8) & 1) != 0) {
                            x0 = (int64_t)(local_b8);
                            loc_136eebc:
                            operator_delete@plt(x0);
                        }
                        loc_136eec0:
                        if (((local_e0) & 1) != 0) {
                            operator_delete@plt(local_f0);
                        }
                    }
                }
            }
            loc_136eed0:
            x28 = (int64_t)((x28 + 20));
            if (x22 != x28) goto loc_136ea2c;
        }
        sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
        auto call_38_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_38_2);
        return x0;
        loc_136eb44:
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_f0 = (int64_t)(call_12_1);
        *(__int128*)(&local_e0) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(call_12_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_VASEBREAKER_NEW_RECORD_SPLASH") + 0x1e);
        *(__int128*)(call_12_1) = *(__int128*)("IMAGE_UI_VASEBREAKER_NEW_RECORD_SPLASH");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_VASEBREAKER_NEW_RECORD_SPLASH") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x26) = 0;
        sub_5b5dd8(&local_e0, *(int32_t*)(0x2574508), /* sret_x8= */ &local_a8);
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        RtWeakPtr_CopyAssign_0x14d920c(&local_78, &local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        x25 = (int64_t)RtWeakPtr_Resolve(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        auto call_22_1 = sub_1523624(x25);
        auto v22_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(call_22_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(call_22_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(call_22_1))))) + 1));
        auto call_22_3 = sub_152362c(x25);
        auto v22_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(call_22_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(call_22_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(call_22_3))))) + 1));
        auto call_22_5 = sub_1523624(x25);
        auto call_22_6 = sub_152362c(x25);
        local_e0 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v22_2))) >> 1))));
        local_e8 = (int64_t)(((int32_t)(((int32_t)(call_22_5)))));
        auto v22_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0xc))) + ((int32_t)(((int32_t)(((int32_t)(v22_4))) >> 1)))))) + ((int32_t)(*(int32_t*)((char*)(x28) + 0x10))));
        auto call_22_8 = sub_1523624(x25);
        auto call_22_9 = sub_152362c(x25);
        local_a8 = 0;
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_22_8)))));
        sub_1550598(arg1, x25, &local_e0, &local_a8);
        x27 = (int64_t)(v22_4);
        goto loc_136eed0;
        loc_136ec00:
        sub_14a2f54("[", /* sret_x8= */ &local_e0);
        auto call_15_2 = sub_78dc64(*(int64_t*)(0x25759a0));
        local_40 = 0;
        local_30 = 0;
        x24 = (int64_t)(*(int32_t*)((char*)(x28) + 0x10));
        x25 = (int64_t)(call_15_2);
        x26 = (int64_t)(*(int32_t*)((char*)(x28) + 0xc));
        s8 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
        s9 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
        if (((local_e0) & 1) == 0) {
            local_40 = (int64_t)(local_f0);
            *(__int128*)(&local_30) = *(__int128*)(&local_e0);
        } else {
            sub_5b5b84(&local_30, local_f0, local_e8);
        }
        sub_153bb9c(&local_20, &local_c0);
        s2 = (float)(simd_scvtf(s9)); // 0x136edb8
        s3 = (float)(simd_scvtf(s8)); // 0x136edc0
        sub_16b3df4(x25, arg1, &local_30, 1, 1, &local_20, 0, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x26))))))), s2, s3);
        if (((local_30) & 1) != 0) {
            x0 = (int64_t)(local_40);
            goto loc_136eebc;
        }
        goto loc_136eec0;
        loc_136ec60:
        sub_14a2f54("[", /* sret_x8= */ &local_e0);
        auto call_17_2 = sub_78dc64(*(int64_t*)(0x2575960));
        local_70 = 0;
        local_60 = 0;
        x24 = (int64_t)(*(int32_t*)((char*)(x28) + 0x10));
        x25 = (int64_t)(call_17_2);
        x26 = (int64_t)(*(int32_t*)((char*)(x28) + 0xc));
        s8 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
        s9 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
        if (((local_e0) & 1) == 0) {
            local_70 = (int64_t)(local_f0);
            *(__int128*)(&local_60) = *(__int128*)(&local_e0);
        } else {
            sub_5b5b84(&local_60, local_f0, local_e8);
        }
        sub_153bb9c(&local_50, &local_d0);
        s2 = (float)(simd_scvtf(s9)); // 0x136ee14
        s3 = (float)(simd_scvtf(s8)); // 0x136ee1c
        sub_16b3df4(x25, arg1, &local_60, 1, 1, &local_50, 0, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x26))))))), s2, s3);
        if (((local_60) & 1) != 0) {
            x0 = (int64_t)(local_70);
            goto loc_136eebc;
        }
        goto loc_136eec0;
        // 0x136e974..0x136f038: 433 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 78 basic blocks (19 unwind)
    }

    // helper @ 0x1372ca4 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowEndlessFanfare_0x10_vfunc_0_0x1372ca4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionShowEndlessFanfare;
        this->vtable = (&vtable_VaseBreakerFlowActionShowEndlessFanfare + 168);
        x0 = (int64_t)(this->ptr_28);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372ca4..0x1372d18: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1372d18 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowEndlessFanfare_0x10_vfunc_1_0x1372d18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionShowEndlessFanfare;
        this->vtable = (&vtable_VaseBreakerFlowActionShowEndlessFanfare + 168);
        x0 = (int64_t)(this->ptr_28);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372d18..0x1372d94: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1373150 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_VaseBreakerFanfareSequence;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1373150..0x1373224: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1373860 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1373860..0x137387c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c89d8) ---
    //   [0] 0x136d46c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136d6e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1372bbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1372c2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136dcdc  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0x136e354  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0x136e818  own implementation (rendered above); introduced by VaseBreakerFlowAction
};
