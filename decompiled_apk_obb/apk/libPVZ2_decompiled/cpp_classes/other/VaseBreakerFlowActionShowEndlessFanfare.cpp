// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionShowEndlessFanfare | VTable: 0x24c89d8 (17 virtual slots) | type_info 0x24c8aa0
// C++ name: VaseBreakerFlowActionShowEndlessFanfare
// Inheritance (RTTI primary bases): VaseBreakerFlowActionShowEndlessFanfare -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8a70 (offset_to_top -16, 5 slots): 0x1372ca4, 0x1372d18, 0x136e34c, 0x136e810, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionShowEndlessFanfare : public VaseBreakerFlowAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_34; // +0x34
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x136d46c (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionShowEndlessFanfare"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591af8) = call_1_1;
            auto call_1_2 = sub_d47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowEndlessFanfare", call_1_2, g_data_0x136d4d4);
            sub_136d588();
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
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372bbc..0x1372c2c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1372c2c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionShowEndlessFanfare;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionShowEndlessFanfare + 168);
        x0 = (int64_t)(this->ptr_38);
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
        s0 = (float)(((((int32_t)(this->u8_34)) == 0) ? -30.0f : -60.0f)); // 0x136dd90
        s8 = (float)(((((int32_t)(this->u8_34)) == 0) ? 30.0f : 60.0f)); // 0x136dd9c
        auto call_2_1 = sub_6d0e88(*(int64_t*)(0x25a4618), s0, 30.0f, 60.0f);
        auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), s8);
        x0 = (int64_t)(call_2_2);
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x720));
        x28 = (int64_t)((-((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x720)))));
        d8 = (double)(call_2_2);
        d9 = (double)(call_2_1);
        s13 = (float)(*(float*)((char*)(x20) + 0x24));
        if (((int32_t)(this->u8_34)) != 0) {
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
        x20 = (int64_t)((this + 56));
        x26 = (int64_t)((this + 64));
        x27 = (int64_t)((this + 72));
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
        return sub_136e278(x0, this->u8_34);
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
        x23 = (int64_t)(this->ptr_38);
        x24 = (int64_t)(this->ptr_40);
        if (x0->ptr_38 != x0->ptr_40) {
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
            x23 = (int64_t)(this->ptr_38);
            x24 = (int64_t)(this->ptr_40);
            if (x23 != x24) {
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
        x23 = (int64_t)(this->ptr_38);
        x24 = (int64_t)(this->ptr_40);
        if (x0->ptr_38 != x0->ptr_40) {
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
    // helper @ 0x8e5d28 (196 bytes, 49 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = sub_5bfbbc(x20, (*(int64_t*)((char*)(arg0) + 0x10) != *(int64_t*)((char*)(arg0) + 0x18)));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x8e5d28..0x8e5dec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa86920 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            sub_9f5078((arg0 + 88), *(int64_t*)((char*)(arg0) + 0x40), (arg0 + 72));
            sub_5c95e4((arg0 + 64), *(int64_t*)((char*)(arg0) + 0x48));
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = (arg0 + 72);
            sub_6b8c40(sp, *(int64_t*)((char*)(arg0) + 0x58), (arg0 + 96));
            auto call_1_4 = sub_956910(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_4);
            if (arg0 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_a869e0;
                }
                x0 = (int64_t)(arg0);
                loc_a869e0:
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xa86920..0xa86a64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa86b78 (328 bytes, 82 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)((arg0 + 0x58)), ((arg0 + 0x58) + 8));
        sub_956fec(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)(((arg0 + 0x58) + 8));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86c10;
            }
            x0 = (int64_t)(x22);
            loc_a86c10:
            operator_delete@plt(x0);
        }
        sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)((char*)(arg0) + 0x58), x20);
        auto call_9_2 = sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x60));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0xa86b78..0xa86cc0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa877d4 (120 bytes, 30 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a877d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - *(int64_t*)((char*)(arg0) + 0xe0))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x8 = (int64_t)(v0_1);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0xe0) + x21) - 0x28)))->vfunc_28();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0xa877d4..0xa8784c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaa09e0 (608 bytes, 152 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa09e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_0_2 = sub_5d8abc((call_0_1 + 112));
        x21 = (int64_t)((call_0_1 + 112));
        s8 = (float)(0.0f);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_1523624(x20);
            s8 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(call_5_2)))))))));
        }
        auto call_6_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_6_2 = sub_5d8abc((call_6_1 + 96));
        x21 = (int64_t)((call_6_1 + 96));
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x21, /* sret_x8= */ sp);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_aa0af4;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_aa0af4;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_9_1);
            goto loc_aa0af8;
        }
        x20 = 0;
        loc_aa0b0c:
        auto call_13_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_13_2 = sub_5d8abc((call_13_1 + 104));
        x22 = (int64_t)((call_13_1 + 104));
        if (((call_13_2) & 1) != 0) {
            auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, x22, /* sret_x8= */ sp);
            auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_14_1);
            if (((call_14_3) & 1) != 0) goto loc_aa0b74;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_aa0b74;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_16_1);
            goto loc_aa0b78;
        }
        x0 = 0;
        loc_aa0b88:
        *(int32_t*)((char*)(arg0) + 0x470) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)x0) + ((int32_t)x20))));
        *(int32_t*)((char*)(arg0) + 0x46c) = ((int32_t)(((int32_t)((s8 * *(float*)((char*)(arg0) + 0x460))))));
        auto v20_1 = (((int32_t)((((int32_t)x0) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x478) = ((int32_t)(v20_1));
        auto call_20_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 235, (s8 * *(float*)((char*)(arg0) + 0x460)));
        auto v20_3 = (((int32_t)((((int32_t)(call_20_2)) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x474) = ((int32_t)(v20_3));
        x0 = (int64_t)(call_20_2);
        return x0;
        loc_aa0af4:
        x20 = 0;
        loc_aa0af8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = sub_1523624(x20);
        x20 = (int64_t)(((int32_t)(call_12_2)));
        goto loc_aa0b0c;
        loc_aa0b74:
        x21 = 0;
        loc_aa0b78:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_19_2 = sub_1523624(x21);
        x0 = (int64_t)(call_19_2);
        goto loc_aa0b88;
        // 0xaa09e0..0xaa0c40: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xaa0c40 (436 bytes, 109 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x440)))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)))))))));
        *(float*)((char*)(arg0) + 0x464) = fv0_2;
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0cac
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60, *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(float*)((char*)(arg0) + 0x468) = (s8 - ((float)((int32_t)(((int32_t)(call_0_3))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44c))); // 0xaa0cd8
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0ce0
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 120.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8), 120.0f);
        *(float*)(&local_14) = (s8 / call_0_4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x448))); // 0xaa0d08
        s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0xaa0d10
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 140.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), 140.0f);
        nzcv = arm64_fcmp_nzcv((s9 / call_0_5), (s8 / call_0_4)); // 0xaa0d24
        *(float*)(&local_10) = (s9 / call_0_5);
        local_c = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)), 1.0f); // 0xaa0d40
        auto v0_6 = ((*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)) > 1.0f) ? (((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14) : &local_c);
        *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(v0_6)));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)(v0_6));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        x10 = (int64_t)(*(int64_t*)(0x2593760));
        if (((int32_t)(x9)) >= 1001) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x10) + 0xf4))); // 0xaa0d6c
            nzcv = arm64_fcmp_nzcv((s0 / ((float)((int32_t)x9))), 2.0f); // 0xaa0d78
            if ((s0 / ((float)((int32_t)x9))) > 2.0f) {
                local_c = (int64_t)(((int32_t)(0x3fa28f5c /* 1.27f */)));
                nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x8)), 1.27f); // 0xaa0da0
                *(float*)((char*)(arg0) + 0x464) = (*(float*)((char*)(arg0) + 0x464) + (*(float*)((char*)(arg0) + 0x464) * -0.23f));
                *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(((std::bit_cast<float>(((int32_t)x8)) > 1.27f) ? (arg0 + 1120) : &local_c))));
            }
        }
        return x0;
        // 0xaa0c40..0xaa0df4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaab0b8 (200 bytes, 50 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x704) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x454))) == 0) {
                sub_aab180();
                sub_aab3cc();
            }
            sub_a9b244(arg0, 5);
            auto call_5_2 = sub_147d6e4();
            if (((call_5_2) & 1) != 0) {
                auto call_6_1 = sub_12c1e7c();
                sub_aab864(arg0, call_6_1);
            }
            auto call_7_1 = sub_a79dec();
            return sub_aab864(arg0, call_7_1);
        }
        return x0;
        // 0xaab0b8..0xaab180: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0xab6858 (648 bytes, 162 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bcc064
                case 0: goto loc_ab6888;
                case 1: goto loc_ab68b0;
                case 2: goto loc_ab68c8;
                case 3: goto loc_ab6900;
                case 4: goto loc_ab6930;
                case 5: goto loc_ab6950;
                case 6: goto loc_ab6984;
                case 7: goto loc_ab69ac;
                case 8: goto loc_ab69bc;
                case 9: goto loc_ab69fc;
                case 10: goto loc_ab6a3c;
                case 11: goto loc_ab6a68;
                case 12: goto loc_ab6a94;
                case 13: goto loc_ab6aac;
                default: goto loc_ab6a94;
            }
            loc_ab6888:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6c616974696e49;
            goto loc_ab6ad4;
        }
        loc_ab6a94:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_ab68b0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("LoadingLevel");
        loc_ab6964:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6c657665;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        loc_ab6ad4:
        return x0;
        loc_ab68c8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 101;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 30305;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LoadingSave");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        goto loc_ab6ad4;
        loc_ab6900:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28530;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LevelIntro");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        goto loc_ab6ad4;
        loc_ab6930:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6169726f747554;
        loc_ab6ac8:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int64_t*)((char*)(sret_x8) + 0x1) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_ab6ad4;
        loc_ab6950:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("PlayingLevel");
        goto loc_ab6964;
        loc_ab6984:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 24941;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6943;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        goto loc_ab6ad4;
        loc_ab69ac:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("PlayerWonOutro");
        loc_ab6a74:
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)(x8) + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x8);
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        goto loc_ab6ad4;
        loc_ab69bc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xa) = *(__int128*)((char*)("PlayerLostAwaitingDecision") + 0xa);
        *(__int128*)(call_11_1) = *(__int128*)("PlayerLostAwaitingDecision");
        *(uint8_t*)((char*)(call_11_1) + 0x1a) = 0;
        x0 = (int64_t)(call_11_1);
        goto loc_ab6ad4;
        loc_ab69fc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("PlayerLossAversionPlaying") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("PlayerLossAversionPlaying");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        x0 = (int64_t)(call_12_1);
        goto loc_ab6ad4;
        loc_ab6a3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("PlayerLostOutro") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("PlayerLostOutro");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_ab6ad4;
        loc_ab6a68:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("SkipBasicOutro");
        goto loc_ab6a74;
        loc_ab6aac:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6576654c646e45;
        goto loc_ab6ac8;
        // 0xab6858..0xab6ae0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xab6f34 (2892 bytes, 723 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_5bf5f8(arg0);
        auto call_0_2 = sub_14d8788();
        auto call_0_3 = sub_14d8934(call_0_2, "U");
        local_148 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_4 = sub_14d8788();
        sub_14d89c4(call_0_4, ((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_6 = sub_14d8788();
        auto call_0_7 = sub_14d896c(call_0_6, ((int32_t)(((int32_t)(call_0_3)))));
        local_150 = (int64_t)(call_0_7);
        sub_5beed8(&local_148, 1);
        auto call_0_9 = sub_14d8788();
        sub_14d89ec(call_0_9, local_148);
        local_150 = (int64_t)(g_data_0x1c48058);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d8934(call_0_11, "U");
        local_138 = (int64_t)(((int32_t)(call_0_12)));
        auto call_0_13 = sub_14d8788();
        sub_14d89c4(call_0_13, local_138);
        auto call_0_15 = sub_14d8788();
        auto call_0_16 = sub_14d896c(call_0_15, local_138);
        local_140 = (int64_t)(call_0_16);
        sub_5beed8(&local_138, 1);
        auto call_0_18 = sub_14d8788();
        sub_14d89ec(call_0_18, local_138);
        local_140 = (int64_t)(g_data_0x1c48058);
        auto call_0_20 = sub_14d8788();
        auto call_0_21 = sub_14d8934(call_0_20, "U");
        local_128 = (int64_t)(((int32_t)(call_0_21)));
        auto call_0_22 = sub_14d8788();
        sub_14d89c4(call_0_22, local_128);
        auto call_0_24 = sub_14d8788();
        auto call_0_25 = sub_14d896c(call_0_24, local_128);
        local_130 = (int64_t)(call_0_25);
        auto call_0_26 = sub_5beed8(&local_128, 0);
        auto call_0_27 = sub_14d8788();
        sub_14d89ec(call_0_27, local_128);
        local_130 = (int64_t)(g_data_0x1c48058);
        *(uint16_t*)((char*)(call_0_26) + 0xa9) = 257;
        *(int32_t*)((char*)(call_0_26) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_26) + 0x90))) | 8)));
        auto call_0_29 = sub_14d8788();
        auto call_0_30 = sub_14d8934(call_0_29, "U");
        local_118 = (int64_t)(((int32_t)(call_0_30)));
        auto call_0_31 = sub_14d8788();
        sub_14d89c4(call_0_31, local_118);
        auto call_0_33 = sub_14d8788();
        auto call_0_34 = sub_14d896c(call_0_33, local_118);
        local_120 = (int64_t)(call_0_34);
        auto call_0_35 = sub_5beed8(&local_118, 0);
        auto call_0_36 = sub_14d8788();
        sub_14d89ec(call_0_36, local_118);
        local_120 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_35) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_35) + 0x90))) | 8)));
        auto call_0_38 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
        auto call_0_39 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        double fv0_40 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_38))))), 1, ((int32_t)(call_0_39)));
        d8 = (double)(simd_scvtf_2s(fv0_40)); // 0xab70f8
        auto call_0_41 = sub_5beae8(fv0_40);
        auto call_0_42 = sub_5bdc04(call_0_35);
        float vl0_43_y = ((simd_lane_f32(d8, 1) * call_0_41) + *(float*)((char*)(call_0_42) + 0x4));
        sub_5c1a08(call_0_35, simd_pack_f32x2(((simd_lane_f32(d8, 0) * call_0_41) + *(float*)(call_0_42)), vl0_43_y), vl0_43_y);
        auto call_0_45 = sub_14d8788();
        auto call_0_46 = sub_14d8934(call_0_45, "U");
        local_108 = (int64_t)(((int32_t)(call_0_46)));
        auto call_0_47 = sub_14d8788();
        sub_14d89c4(call_0_47, local_108);
        auto call_0_49 = sub_14d8788();
        auto call_0_50 = sub_14d896c(call_0_49, local_108);
        local_110 = (int64_t)(call_0_50);
        sub_5beed8(&local_108, 0);
        auto call_0_52 = sub_14d8788();
        sub_14d89ec(call_0_52, local_108);
        local_110 = (int64_t)(g_data_0x1c48058);
        auto call_0_54 = sub_14d8788();
        auto call_0_55 = sub_14d8934(call_0_54, "U");
        local_f8 = (int64_t)(((int32_t)(call_0_55)));
        auto call_0_56 = sub_14d8788();
        sub_14d89c4(call_0_56, local_f8);
        auto call_0_58 = sub_14d8788();
        auto call_0_59 = sub_14d896c(call_0_58, local_f8);
        local_100 = (int64_t)(call_0_59);
        auto call_0_60 = sub_5beed8(&local_f8, 0);
        auto call_0_61 = sub_14d8788();
        sub_14d89ec(call_0_61, local_f8);
        local_100 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_60) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_60) + 0x90))) | 8)));
        sub_5bfbbc(call_0_60, 0);
        auto call_0_64 = sub_14d8788();
        auto call_0_65 = sub_14d8934(call_0_64, "U");
        local_e8 = (int64_t)(((int32_t)(call_0_65)));
        auto call_0_66 = sub_14d8788();
        sub_14d89c4(call_0_66, local_e8);
        auto call_0_68 = sub_14d8788();
        auto call_0_69 = sub_14d896c(call_0_68, local_e8);
        local_f0 = (int64_t)(call_0_69);
        auto call_0_70 = sub_5beed8(&local_e8, 0);
        auto call_0_71 = sub_14d8788();
        sub_14d89ec(call_0_71, local_e8);
        local_f0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_70) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_70) + 0x90))) | 8)));
        auto call_0_73 = sub_14d8788();
        auto call_0_74 = sub_14d8934(call_0_73, "U");
        local_d8 = (int64_t)(((int32_t)(call_0_74)));
        auto call_0_75 = sub_14d8788();
        sub_14d89c4(call_0_75, local_d8);
        auto call_0_77 = sub_14d8788();
        auto call_0_78 = sub_14d896c(call_0_77, local_d8);
        local_e0 = (int64_t)(call_0_78);
        auto call_0_79 = sub_5beed8(&local_d8, 0);
        auto call_0_80 = sub_14d8788();
        sub_14d89ec(call_0_80, local_d8);
        local_e0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_79) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_79) + 0x90))) | 8)));
        auto call_0_82 = sub_14d8788();
        auto call_0_83 = sub_14d8934(call_0_82, "U");
        local_c8 = (int64_t)(((int32_t)(call_0_83)));
        auto call_0_84 = sub_14d8788();
        sub_14d89c4(call_0_84, local_c8);
        auto call_0_86 = sub_14d8788();
        auto call_0_87 = sub_14d896c(call_0_86, local_c8);
        auto call_0_88 = sub_5beed8(&local_c8, 0);
        auto call_0_89 = sub_14d8788();
        sub_14d89ec(call_0_89, local_c8);
        *(int32_t*)((char*)(call_0_88) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_88) + 0x90))) | 8)));
        auto call_0_91 = sub_62feb8();
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c48058);
        if (((call_0_91) & 1) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_b8 = (int64_t)(((int32_t)(call_1_2)));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, local_b8);
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, local_b8);
            auto call_1_7 = sub_5beed8(&local_b8, 0);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_b8);
            *(int32_t*)((char*)(call_1_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_7) + 0x90))) | 8)));
            auto call_1_10 = sub_14d8788();
            auto call_1_11 = sub_14d8934(call_1_10, "U");
            local_a8 = (int64_t)(((int32_t)(call_1_11)));
            auto call_1_12 = sub_14d8788();
            sub_14d89c4(call_1_12, local_a8);
            auto call_1_14 = sub_14d8788();
            auto call_1_15 = sub_14d896c(call_1_14, local_a8);
            auto call_1_16 = sub_5beed8(&local_a8, 0);
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_a8);
            x20 = (int64_t)(call_1_16);
            x21 = (int64_t)(&local_a8);
        } else {
            auto call_2_1 = sub_74e934();
            auto call_2_2 = sub_14d8788();
            x0 = (int64_t)(call_2_2);
            if ((((int32_t)(((int32_t)(call_2_1)))) & 1) != 0) {
                auto call_3_1 = sub_14d8934(x0, "U");
                local_98 = (int64_t)(((int32_t)(call_3_1)));
                auto call_3_2 = sub_14d8788();
                sub_14d89c4(call_3_2, local_98);
                auto call_3_4 = sub_14d8788();
                auto call_3_5 = sub_14d896c(call_3_4, local_98);
                auto call_3_6 = sub_5beed8(&local_98, 0);
                auto call_3_7 = sub_14d8788();
                sub_14d89ec(call_3_7, local_98);
                *(int32_t*)((char*)(call_3_6) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x90))) | 8)));
                auto call_3_9 = sub_14d8788();
                auto call_3_10 = sub_14d8934(call_3_9, "U");
                local_88 = (int64_t)(((int32_t)(call_3_10)));
                auto call_3_11 = sub_14d8788();
                sub_14d89c4(call_3_11, local_88);
                auto call_3_13 = sub_14d8788();
                auto call_3_14 = sub_14d896c(call_3_13, local_88);
                auto call_3_15 = sub_5beed8(&local_88, 0);
                auto call_3_16 = sub_14d8788();
                sub_14d89ec(call_3_16, local_88);
                x20 = (int64_t)(call_3_15);
                x21 = (int64_t)(&local_88);
            } else {
                auto call_4_1 = sub_14d8934(x0, "U");
                local_78 = (int64_t)(((int32_t)(call_4_1)));
                auto call_4_2 = sub_14d8788();
                sub_14d89c4(call_4_2, local_78);
                auto call_4_4 = sub_14d8788();
                auto call_4_5 = sub_14d896c(call_4_4, local_78);
                auto call_4_6 = sub_5beed8(&local_78, 0);
                auto call_4_7 = sub_14d8788();
                sub_14d89ec(call_4_7, local_78);
                x20 = (int64_t)(call_4_6);
                x21 = (int64_t)(&local_78);
            }
        }
        *(int64_t*)((x21 + 8)) = x22;
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
        auto call_5_1 = sub_14d8788();
        auto call_5_2 = sub_14d8934(call_5_1, "U");
        local_68 = (int64_t)(((int32_t)(call_5_2)));
        auto call_5_3 = sub_14d8788();
        sub_14d89c4(call_5_3, local_68);
        auto call_5_5 = sub_14d8788();
        auto call_5_6 = sub_14d896c(call_5_5, local_68);
        auto call_5_7 = sub_5beed8(&local_68, 0);
        auto call_5_8 = sub_14d8788();
        sub_14d89ec(call_5_8, local_68);
        *(int32_t*)((char*)(call_5_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x90))) | 8)));
        auto call_5_10 = sub_14d8788();
        auto call_5_11 = sub_14d8934(call_5_10, "U");
        local_58 = (int64_t)(((int32_t)(call_5_11)));
        auto call_5_12 = sub_14d8788();
        sub_14d89c4(call_5_12, local_58);
        auto call_5_14 = sub_14d8788();
        auto call_5_15 = sub_14d896c(call_5_14, local_58);
        sub_5beed8(&local_58, 0);
        auto call_5_17 = sub_14d8788();
        sub_14d89ec(call_5_17, local_58);
        auto call_5_19 = sub_14d8788();
        auto call_5_20 = sub_14d8934(call_5_19, "U");
        local_48 = (int64_t)(((int32_t)(call_5_20)));
        auto call_5_21 = sub_14d8788();
        sub_14d89c4(call_5_21, local_48);
        auto call_5_23 = sub_14d8788();
        auto call_5_24 = sub_14d896c(call_5_23, local_48);
        sub_5beed8(&local_48, 0);
        auto call_5_26 = sub_14d8788();
        sub_14d89ec(call_5_26, local_48);
        auto call_5_28 = sub_14d8788();
        auto call_5_29 = sub_14d8934(call_5_28, "U");
        local_38 = (int64_t)(((int32_t)(call_5_29)));
        auto call_5_30 = sub_14d8788();
        sub_14d89c4(call_5_30, local_38);
        auto call_5_32 = sub_14d8788();
        auto call_5_33 = sub_14d896c(call_5_32, local_38);
        auto call_5_34 = sub_5beed8(&local_38, 0);
        auto call_5_35 = sub_14d8788();
        sub_14d89ec(call_5_35, local_38);
        *(int32_t*)((char*)(call_5_34) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_34) + 0x90))) | 8)));
        auto call_5_37 = sub_14d8788();
        auto call_5_38 = sub_14d8934(call_5_37, "U");
        local_28 = (int64_t)(((int32_t)(call_5_38)));
        auto call_5_39 = sub_14d8788();
        sub_14d89c4(call_5_39, local_28);
        auto call_5_41 = sub_14d8788();
        auto call_5_42 = sub_14d896c(call_5_41, local_28);
        auto call_5_43 = sub_5beed8(&local_28, 0);
        auto call_5_44 = sub_14d8788();
        sub_14d89ec(call_5_44, local_28);
        *(int32_t*)((char*)(call_5_43) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_43) + 0x90))) | 8)));
        auto call_5_46 = sub_ab4bbc(arg0);
        if (((call_5_46) & 1) != 0) {
            auto call_6_1 = sub_14d8788();
            auto call_6_2 = sub_14d8934(call_6_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_3 = sub_14d8788();
            sub_14d89c4(call_6_3, ((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_5 = sub_14d8788();
            auto call_6_6 = sub_14d896c(call_6_5, ((int32_t)(((int32_t)(call_6_2)))));
            sub_5beed8(&local_18, 0);
            auto call_6_8 = sub_14d8788();
            sub_14d89ec(call_6_8, local_18);
        }
        auto call_7_1 = sub_74e934();
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        if (((call_7_1) & 1) != 0) {
            std::string sso_0 = "JoustGameHud";
            auto call_8_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_8_1);
        } else {
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_9_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xab6f34..0xab7a80: 723 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xab7a80 (904 bytes, 226 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x708));
        if (((int32_t)(x0)) != -1) {
            sub_13ff070(/* sret_x8= */ &local_28);
            auto call_1_2 = sub_d6f850();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_1_2);
            if (((local_28) & 1) == 0) {
                local_10 = (int64_t)(local_38);
                *(__int128*)(&local_0) = *(__int128*)(&local_28);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab7d70;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab7b44;
                    goto loc_ab7b54;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_ab7b44:
                memcpy@plt(x23, x22, x21);
                loc_ab7b54:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d7511c(x20, sp, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                auto call_15_1 = sub_68fd80();
                auto vcall_15_2 = x20->vfunc_4(call_15_1);
                x20 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x20 : 0));
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_16_1);
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            if (x20 != 0) {
                auto call_19_1 = sub_68d620(x20);
                auto call_19_2 = sub_13fd538(*(int32_t*)((char*)(arg0) + 0x708), ((int32_t)(call_19_1)));
                auto call_19_3 = sub_8bf6fc();
                auto call_19_4 = sub_123fdc0(call_19_3, *(int32_t*)((char*)(arg0) + 0x708));
                auto vcall_19_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe71c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_19_5);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(((int32_t)(call_19_2)));
                x21 = (int64_t)(call_19_3);
                x22 = (int64_t)(((int32_t)(call_19_4)));
                x23 = (int64_t)(*(int64_t*)(0x2513070));
                x24 = (int64_t)(*(int64_t*)(vcall_19_5));
                x26 = 0x2513070;
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_19_5) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    s8 = (float)(((float)((int32_t)x22)));
                    do {
                        auto vcall_21_1 = x24->vfunc_5(d8);
                        x0 = (int64_t)(vcall_21_1);
                        x24 = (int64_t)((x24 + 48));
                    } while (x27 != x24);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                }
                *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_24_1 = sub_96c98c(x23);
                    x0 = (int64_t)(call_24_1);
                }
                if (((int32_t)x22) >= ((int32_t)x20)) {
                    auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe724);
                    *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                    x22 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)(vcall_26_1));
                    x24 = (int64_t)(*(int64_t*)((char*)(vcall_26_1) + 0x8));
                    if (x23 != x24) {
                        s8 = (float)(((float)((int32_t)x20)));
                        do {
                            x23->vfunc_5(d8);
                            x23 = (int64_t)((x23 + 48));
                        } while (x24 != x23);
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                    }
                    *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x22);
                    }
                    auto call_32_1 = sub_123feec(x21, *(int32_t*)((char*)(arg0) + 0x708), ((int32_t)x20));
                    x0 = (int64_t)(call_32_1);
                }
            }
            if (((local_28) & 1) != 0) {
                auto call_34_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_34_1);
            }
        }
        return x0;
        loc_ab7d70:
        throw_length_error_0x5ac64c(sp);
        // 0xab7a80..0xab7e08: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0xab7e08 (2072 bytes, 518 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_1e = 0, local_20 = 0, local_28 = 0, local_2c = 0;
        *(double*)(&local_28) = 1.5e-323;
        x19 = (int64_t)(*(int64_t*)(g_data_0x2578130));
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2578130) + 0x8));
        if (x19 != x20) {
            do {
                sub_a3ca84(&local_28, x19);
                x19 = (int64_t)((x19 + 24));
            } while (x20 != x19);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 26;
        local_1e = 0;
        auto call_2_1 = sub_a3ca84(&local_28, &local_10);
        x0 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(local_2c)) >= 1) {
            auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 129);
            auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 242);
            std::string sso_10 = "UISunBank";
            auto call_5_3 = sub_5beb44(&sso_10);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            x20 = (int64_t)(((int32_t)(call_5_2)));
            x21 = (int64_t)(call_5_3);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
            x27 = 0x25a4618;
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x19 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(local_10))));
            }
            sso_10 = "UICoinBank";
            auto call_9_1 = sub_5beb44(&sso_10);
            x21 = (int64_t)(call_9_1);
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x8 = (int64_t)(local_10);
            } else {
                x8 = (int64_t)((((int32_t)x22) - ((int32_t)x20)));
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x27), (((int32_t)((((int32_t)(local_2c)) << 3))) + 8));
            x20 = (int64_t)((((int32_t)x8) - ((int32_t)x19)));
            x22 = (int64_t)((((int32_t)((((int32_t)x8) - ((int32_t)x19)))) - ((int32_t)(call_14_1))));
            x24 = 0;
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                do {
                    auto call_16_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_16_1) + 0x60))) + ((int32_t)x24)));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            x22 = (int64_t)((((int32_t)x22) - ((int32_t)x24)));
            if (x22 < 0) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 26;
                local_1e = 0;
                auto call_18_1 = sub_5beb44(&local_10);
                x21 = (int64_t)(call_18_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)((((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))))));
                sso_10 = "UIBossProgressBar";
                auto call_20_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_20_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_24_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_24_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIRiftBossProgressBar";
                auto call_28_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_28_1);
                if (x22 != 0) {
                    auto call_31_1 = sub_6d0e74(*(int64_t*)(x27), 30);
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x60))) - ((int32_t)(call_31_1)))));
                }
            }
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                x24 = 1;
                x28 = 16;
                do {
                    auto call_34_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = (int64_t)(((int32_t)x28));
                    local_19 = 0;
                    auto call_34_2 = sub_5beb44(&local_10);
                    sub_5be3c0(call_34_1, call_34_2);
                    x22 = (int64_t)(call_34_1);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    *(int32_t*)((char*)(x22) + 0x6c) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    x21 = (int64_t)((((int32_t)x21) + 1));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            auto call_37_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            sub_a3cacc(&local_28, 0, ((int32_t)x19), 0, ((int32_t)(call_37_1)), 0, ((int32_t)x20));
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 26;
            local_1e = 0;
            auto call_37_3 = sub_5beb44(&local_10);
            x0 = (int64_t)(call_37_3);
            x19 = (int64_t)(call_37_3);
            x27 = 0x25a4618;
            if (((local_10) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_38_1);
            }
            if (x19 != 0) {
                sso_10 = "UIBossProgressBar";
                auto call_40_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_40_1);
                if (x20 != 0) {
                    auto call_43_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_43_1), *(float*)((char*)(call_43_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_43_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_43_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 42;
                *(__int128*)(&local_0) = *(__int128*)("UIRiftBossProgressBar");
                sso_10 = "UIRiftBossProgressBar";
                auto call_46_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_46_1);
                if (x20 != 0) {
                    auto call_49_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_49_1), *(float*)((char*)(call_49_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_49_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_49_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                    auto call_51_3 = operator_new@plt(32);
                    local_20 = (int64_t)(call_51_3);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_51_3) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
                    *(__int128*)(call_51_3) = *(__int128*)("UIBattlezBossStageCounter");
                    *(uint8_t*)((char*)(call_51_3) + 0x19) = 0;
                    auto call_51_4 = sub_5beb44(&local_10);
                    x20 = (int64_t)(call_51_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto call_53_1 = sub_6d0e74(*(int64_t*)(x27), -50);
                    auto call_53_2 = sub_6d0e74(*(int64_t*)(x27), -6);
                    sub_5c1a08(x20, ((float)((int32_t)(((int32_t)(call_53_1))))), ((float)((int32_t)(((int32_t)(call_53_2))))));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 42;
                    *(__int128*)(&local_11) = *(__int128*)(&local_0);
                    auto call_53_4 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_53_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_56_1 = sub_5beb44(&sso_10);
                x0 = (int64_t)(call_56_1);
                x20 = (int64_t)(call_56_1);
                if (x20 != 0) {
                    auto call_59_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_59_1), *(float*)((char*)(call_59_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_59_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_59_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    auto call_61_2 = sub_5bd7b0(x20);
                    x0 = (int64_t)(call_61_2);
                }
            }
        }
        return x0;
        // 0xab7e08..0xab8620: 518 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 83 basic blocks (15 unwind)
    }

    // helper @ 0x1245760 (380 bytes, 95 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        sub_14cf3cc(arg1, /* sret_x8= */ &local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
        }
        auto call_2_1 = sub_9f0a80();
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d9560c(call_3_1, arg1, &local_8, &local_c);
            if (((call_3_2) & 1) == 0) goto loc_1245830;
            auto call_4_1 = sub_1455dac(arg0, local_c, local_8);
            x0 = (int64_t)(call_4_1);
            if (x0 == 0) goto loc_1245830;
            *(int32_t*)((char*)(x0) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + 1)));
            if (*(int64_t*)(&g_data_0x2569fa8) != 0) goto loc_1245850;
            goto loc_1245838;
        }
        auto call_7_1 = sub_1237e50(&local_10, (arg0 + 440));
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((arg0 + 440));
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v8_1 = *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10);
            *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10) = ((int32_t)((((int32_t)(v8_1)) + 1)));
        }
        loc_1245830:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            loc_1245838:
            auto call_10_1 = operator_new@plt(232);
            sub_9ea554(call_10_1);
        }
        loc_1245850:
        auto call_11_1 = sub_9ebcec();
        x0 = (int64_t)(call_11_1);
        if (((local_10) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1245760..0x12458dc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x136d588 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136d588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                x19->vfunc_5(sp, g_data_0x136d6f0, 20, 0);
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
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x136d978, 80, 0);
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
