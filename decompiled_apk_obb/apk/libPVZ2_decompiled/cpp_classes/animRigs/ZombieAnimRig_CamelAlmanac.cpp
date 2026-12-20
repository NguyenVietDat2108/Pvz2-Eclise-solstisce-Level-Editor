// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_CamelAlmanac | VTable: 0x23b7290 (67 virtual slots) | type_info 0x23b74f0
// C++ name: ZombieAnimRig_CamelAlmanac
// Inheritance (RTTI primary bases): ZombieAnimRig_CamelAlmanac -> ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23b74b8 (offset_to_top -16, 6 slots): 0x96ba20, 0x96bb6c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_CamelAlmanac : public ZombieAnimRig_Camel {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0

    // vtable[0] @ 0x96b844 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_CamelAlmanac"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574a78));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574a78) = call_1_1;
            auto call_1_2 = sub_c2f718();
            call_1_1->vfunc_8("ZombieAnimRig_CamelAlmanac", call_1_2, g_data_0x96b8a8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574a78));
        }
        return x0;
        // 0x96b844..0x96b8a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x96b920 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x96b920..0x96b928: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x96b980 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombieAnimRig_CamelAlmanac;
        this->ptr_10 = (&vtable_ZombieAnimRig_CamelAlmanac + 568);
        x0 = (int64_t)(this->ptr_298);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_298 = 0;
        }
        x0 = (int64_t)(this->ptr_2a0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_2a0 = 0;
        }
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x96b980..0x96ba20: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x96bac4 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombieAnimRig_CamelAlmanac;
        this->ptr_10 = (&vtable_ZombieAnimRig_CamelAlmanac + 568);
        x0 = (int64_t)(this->ptr_298);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_298 = 0;
        }
        x0 = (int64_t)(this->ptr_2a0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_2a0 = 0;
        }
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x96bac4..0x96bb6c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x96bd48 (380 bytes, 95 instructions)
    // floats: [46,92]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0, local_c = 0;
        PopAnimRig_vfunc_16_0x9e03b0(this);
        local_18 = 0;
        local_20 = 0;
        ((RtObject*)(this->ptr_298))->vfunc_16(&local_18);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 46.0f);
        s1 = (float)(simd_scvtf(*(float*)(&local_18))); // 0x96bdb0
        local_18 = (int64_t)(((int32_t)(((int32_t)((call_0_3 + s1))))));
        auto v0_4 = ((((int32_t)(*(int32_t*)(arg1))) > ((int32_t)(((int32_t)((call_0_3 + s1)))))) ? ((int32_t)(((int32_t)((call_0_3 + s1))))) : ((int32_t)(*(int32_t*)(arg1))));
        auto v0_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) < ((int32_t)((((int32_t)(local_20)) + ((int32_t)(((int32_t)((call_0_3 + s1))))))))) ? ((int32_t)((((int32_t)(local_20)) + ((int32_t)(((int32_t)((call_0_3 + s1)))))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))));
        auto v0_6 = ((((int32_t)(local_1c)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) ? ((int32_t)(local_1c)) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))));
        auto v0_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) < ((int32_t)((((int32_t)(local_24)) + ((int32_t)(local_1c)))))) ? ((int32_t)((((int32_t)(local_24)) + ((int32_t)(local_1c))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))));
        *(int32_t*)(arg1) = ((int32_t)(v0_4));
        *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)(v0_6));
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)((((int32_t)(v0_5)) - ((int32_t)(v0_4)))));
        *(int32_t*)((char*)(arg1) + 0xc) = ((int32_t)((((int32_t)(v0_7)) - ((int32_t)(v0_6)))));
        local_8 = 0;
        local_10 = 0;
        ((RtObject*)(this->ptr_2a0))->vfunc_16(&local_8, (call_0_3 + s1), s1);
        auto call_0_9 = sub_6d0dd4(*(int64_t*)(0x25a4618), 92.0f);
        s1 = (float)(simd_scvtf(*(float*)(&local_8))); // 0x96be3c
        local_8 = (int64_t)(((int32_t)(((int32_t)((call_0_9 + s1))))));
        auto v0_10 = ((((int32_t)(*(int32_t*)(arg1))) > ((int32_t)(((int32_t)((call_0_9 + s1)))))) ? ((int32_t)(((int32_t)((call_0_9 + s1))))) : ((int32_t)(*(int32_t*)(arg1))));
        auto v0_11 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) < ((int32_t)((((int32_t)(local_10)) + ((int32_t)(((int32_t)((call_0_9 + s1))))))))) ? ((int32_t)((((int32_t)(local_10)) + ((int32_t)(((int32_t)((call_0_9 + s1)))))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))));
        auto v0_12 = ((((int32_t)(local_c)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) ? ((int32_t)(local_c)) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))));
        auto v0_13 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) < ((int32_t)((((int32_t)(local_14)) + ((int32_t)(local_c)))))) ? ((int32_t)((((int32_t)(local_14)) + ((int32_t)(local_c))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))));
        *(int32_t*)(arg1) = ((int32_t)(v0_10));
        *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)(v0_12));
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)((((int32_t)(v0_11)) - ((int32_t)(v0_10)))));
        *(int32_t*)((char*)(arg1) + 0xc) = ((int32_t)((((int32_t)(v0_13)) - ((int32_t)(v0_12)))));
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x96bd48..0x96bec4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x96bec4 (304 bytes, 76 instructions)
    // strings: ["ground_swatch"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_e = 0;
        ZombieAnimRig_vfunc_21_0x8de104(this);
        auto call_0_2 = sub_c2f718();
        auto call_0_3 = sub_9da30c(this->ptr_20, call_0_2);
        this->ptr_298 = call_0_3;
        auto call_0_4 = sub_c2f718();
        auto call_0_5 = sub_9da30c(this->ptr_20, call_0_4);
        this->ptr_2a0 = call_0_5;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26;
        local_e = 0;
        sub_8dd940(this->ptr_298, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8dd980(this->ptr_298);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26;
        local_e = 0;
        sub_8dd940(this->ptr_2a0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_8dd980(this->ptr_2a0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x96bec4..0x96bff4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x96c0a0 (764 bytes, 191 instructions)
    // floats: [92,0,46]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_104 = 0, local_108 = 0, local_10c = 0, local_110 = 0, local_120 = 0, local_124 = 0, local_128 = 0, local_12c = 0, local_130 = 0, local_134 = 0, local_138 = 0, local_13c = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_dc = 0, local_e0 = 0, local_f0 = 0, local_f4 = 0, local_f8 = 0, local_fc = 0;
        *(__int128*)(&local_80) = *(float*)((char*)(this->ptr_20) + 0x7c);
        *(__int128*)(&local_70) = *(float*)((char*)(this->ptr_20) + 0x80);
        *(__int128*)(&local_60) = *(float*)((char*)(this->ptr_20) + 0x84);
        *(__int128*)(&local_50) = *(float*)((char*)(this->ptr_20) + 0x88);
        *(__int128*)(&local_40) = *(float*)((char*)(this->ptr_20) + 0x8c);
        *(__int128*)(&local_30) = *(float*)((char*)(this->ptr_20) + 0x90);
        *(__int128*)(&local_20) = *(float*)((char*)(this->ptr_20) + 0x94);
        *(__int128*)(&local_10) = *(float*)((char*)(this->ptr_20) + 0x98);
        *(__int128*)(&local_0) = *(float*)((char*)(this->ptr_20) + 0x9c);
        sub_14cd32c(&local_120);
        sub_14cd340(&local_120);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 92.0f);
        *(float*)(&local_128) = (call_0_3 + *(float*)(&local_128));
        *(float*)(&local_134) = (*(float*)(&local_134) + 0.0f);
        sub_14cd32c(&local_c0, (*(float*)(&local_134) + 0.0f), *(float*)(&local_128));
        double fv0_5 = simd_pack_f32x2((*(float*)(&local_120) * *(float*)(&local_80)), (*(float*)(&local_124) * *(float*)(&local_80)));
        double fv0_6 = simd_pack_f32x2((*(float*)(&local_12c) * *(float*)(&local_70)), (*(float*)(&local_130) * *(float*)(&local_70)));
        double fv0_7 = simd_pack_f32x2((*(float*)(&local_120) * *(float*)(&local_50)), (*(float*)(&local_124) * *(float*)(&local_50)));
        double fv0_8 = simd_pack_f32x2((*(float*)(&local_12c) * *(float*)(&local_40)), (*(float*)(&local_130) * *(float*)(&local_40)));
        double fv0_9 = simd_pack_f32x2((*(float*)(&local_120) * *(float*)(&local_20)), (*(float*)(&local_124) * *(float*)(&local_20)));
        double fv0_10 = simd_pack_f32x2((*(float*)(&local_12c) * *(float*)(&local_10)), (*(float*)(&local_130) * *(float*)(&local_10)));
        double fv0_11 = simd_pack_f32x2((*(float*)(&local_138) * *(float*)(&local_60)), (*(float*)(&local_13c) * *(float*)(&local_60)));
        double fv0_12 = simd_pack_f32x2((*(float*)(&local_138) * *(float*)(&local_30)), (*(float*)(&local_13c) * *(float*)(&local_30)));
        double fv0_13 = simd_pack_f32x2((*(float*)(&local_138) * *(float*)(&local_0)), (*(float*)(&local_13c) * *(float*)(&local_0)));
        float vl0_14_x = ((*(float*)(&local_120) * *(float*)(&local_80)) + (*(float*)(&local_12c) * *(float*)(&local_70)));
        float vl0_15_y = ((*(float*)(&local_124) * *(float*)(&local_80)) + (*(float*)(&local_130) * *(float*)(&local_70)));
        float fv0_16 = ((*(__int128*)(&local_80) * *(float*)(&local_128)) + (*(__int128*)(&local_70) * *(float*)(&local_134)));
        float vl0_17_x = ((*(float*)(&local_120) * *(float*)(&local_50)) + (*(float*)(&local_12c) * *(float*)(&local_40)));
        float vl0_18_y = ((*(float*)(&local_124) * *(float*)(&local_50)) + (*(float*)(&local_130) * *(float*)(&local_40)));
        float fv0_19 = ((*(__int128*)(&local_50) * *(float*)(&local_128)) + (*(__int128*)(&local_40) * *(float*)(&local_134)));
        float vl0_20_x = ((*(float*)(&local_120) * *(float*)(&local_20)) + (*(float*)(&local_12c) * *(float*)(&local_10)));
        float vl0_21_y = ((*(float*)(&local_124) * *(float*)(&local_20)) + (*(float*)(&local_130) * *(float*)(&local_10)));
        float fv0_22 = ((*(__int128*)(&local_20) * *(float*)(&local_128)) + (*(__int128*)(&local_10) * *(float*)(&local_134)));
        double fv0_23 = simd_pack_f32x2((vl0_14_x + (*(float*)(&local_138) * *(float*)(&local_60))), (vl0_15_y + (*(float*)(&local_13c) * *(float*)(&local_60))));
        double fv0_24 = simd_pack_f32x2((vl0_17_x + (*(float*)(&local_138) * *(float*)(&local_30))), (vl0_18_y + (*(float*)(&local_13c) * *(float*)(&local_30))));
        double fv0_25 = simd_pack_f32x2((vl0_20_x + (*(float*)(&local_138) * *(float*)(&local_0))), (vl0_21_y + (*(float*)(&local_13c) * *(float*)(&local_0))));
        *(float*)(&local_c0) = (vl0_14_x + (*(float*)(&local_138) * *(float*)(&local_60)));
        *(float*)(&local_c4) = (vl0_15_y + (*(float*)(&local_13c) * *(float*)(&local_60)));
        *(float*)(&local_c8) = (fv0_16 + (*(__int128*)(&local_60) * *(float*)(&local_140)));
        *(float*)(&local_cc) = (vl0_17_x + (*(float*)(&local_138) * *(float*)(&local_30)));
        *(float*)(&local_d0) = (vl0_18_y + (*(float*)(&local_13c) * *(float*)(&local_30)));
        *(float*)(&local_d4) = (fv0_19 + (*(__int128*)(&local_30) * *(float*)(&local_140)));
        *(float*)(&local_d8) = (vl0_20_x + (*(float*)(&local_138) * *(float*)(&local_0)));
        *(float*)(&local_dc) = (vl0_21_y + (*(float*)(&local_13c) * *(float*)(&local_0)));
        *(float*)(&local_e0) = (fv0_22 + (*(__int128*)(&local_0) * *(float*)(&local_140)));
        *(__int128*)(&local_f0) = *(__int128*)(&local_c0);
        *(__int128*)(&local_100) = *(__int128*)(&local_d0);
        local_110 = (int64_t)(((int32_t)(local_e0)));
        sub_9dd6b0(this->ptr_2a0, arg1, &local_f0, *(__int128*)(&local_c0), *(__int128*)(&local_d0), fv0_13, fv0_23);
        sub_14cd32c(&local_f0);
        sub_14cd340(&local_f0);
        auto call_0_29 = sub_6d0dd4(*(int64_t*)(0x25a4618), 46.0f);
        *(float*)(&local_f8) = (call_0_29 + *(float*)(&local_f8));
        *(float*)(&local_104) = (*(float*)(&local_104) + 0.0f);
        sub_14cd32c(&local_98, (*(float*)(&local_104) + 0.0f), *(float*)(&local_f8));
        double fv0_31 = simd_pack_f32x2((*(float*)(&local_f0) * *(float*)(&local_80)), (*(float*)(&local_f4) * *(float*)(&local_80)));
        double fv0_32 = simd_pack_f32x2((*(float*)(&local_fc) * *(float*)(&local_70)), (*(float*)(&local_100) * *(float*)(&local_70)));
        double fv0_33 = simd_pack_f32x2((*(float*)(&local_f0) * *(float*)(&local_50)), (*(float*)(&local_f4) * *(float*)(&local_50)));
        double fv0_34 = simd_pack_f32x2((*(float*)(&local_fc) * *(float*)(&local_40)), (*(float*)(&local_100) * *(float*)(&local_40)));
        double fv0_35 = simd_pack_f32x2((*(float*)(&local_f0) * *(float*)(&local_20)), (*(float*)(&local_f4) * *(float*)(&local_20)));
        double fv0_36 = simd_pack_f32x2((*(float*)(&local_fc) * *(float*)(&local_10)), (*(float*)(&local_100) * *(float*)(&local_10)));
        double fv0_37 = simd_pack_f32x2((*(float*)(&local_108) * *(float*)(&local_60)), (*(float*)(&local_10c) * *(float*)(&local_60)));
        double fv0_38 = simd_pack_f32x2((*(float*)(&local_108) * *(float*)(&local_30)), (*(float*)(&local_10c) * *(float*)(&local_30)));
        double fv0_39 = simd_pack_f32x2((*(float*)(&local_108) * *(float*)(&local_0)), (*(float*)(&local_10c) * *(float*)(&local_0)));
        float vl0_40_x = ((*(float*)(&local_f0) * *(float*)(&local_80)) + (*(float*)(&local_fc) * *(float*)(&local_70)));
        float vl0_41_y = ((*(float*)(&local_f4) * *(float*)(&local_80)) + (*(float*)(&local_100) * *(float*)(&local_70)));
        float fv0_42 = ((*(__int128*)(&local_80) * *(float*)(&local_f8)) + (*(__int128*)(&local_70) * *(float*)(&local_104)));
        float vl0_43_x = ((*(float*)(&local_f0) * *(float*)(&local_50)) + (*(float*)(&local_fc) * *(float*)(&local_40)));
        float vl0_44_y = ((*(float*)(&local_f4) * *(float*)(&local_50)) + (*(float*)(&local_100) * *(float*)(&local_40)));
        float fv0_45 = ((*(__int128*)(&local_50) * *(float*)(&local_f8)) + (*(__int128*)(&local_40) * *(float*)(&local_104)));
        float vl0_46_x = ((*(float*)(&local_f0) * *(float*)(&local_20)) + (*(float*)(&local_fc) * *(float*)(&local_10)));
        float vl0_47_y = ((*(float*)(&local_f4) * *(float*)(&local_20)) + (*(float*)(&local_100) * *(float*)(&local_10)));
        float fv0_48 = ((*(__int128*)(&local_20) * *(float*)(&local_f8)) + (*(__int128*)(&local_10) * *(float*)(&local_104)));
        double fv0_49 = simd_pack_f32x2((vl0_40_x + (*(float*)(&local_108) * *(float*)(&local_60))), (vl0_41_y + (*(float*)(&local_10c) * *(float*)(&local_60))));
        double fv0_50 = simd_pack_f32x2((vl0_43_x + (*(float*)(&local_108) * *(float*)(&local_30))), (vl0_44_y + (*(float*)(&local_10c) * *(float*)(&local_30))));
        double fv0_51 = simd_pack_f32x2((vl0_46_x + (*(float*)(&local_108) * *(float*)(&local_0))), (vl0_47_y + (*(float*)(&local_10c) * *(float*)(&local_0))));
        *(float*)(&local_98) = (vl0_40_x + (*(float*)(&local_108) * *(float*)(&local_60)));
        *(float*)(&local_9c) = (vl0_41_y + (*(float*)(&local_10c) * *(float*)(&local_60)));
        *(float*)(&local_a0) = (fv0_42 + (*(__int128*)(&local_60) * *(float*)(&local_110)));
        *(float*)(&local_a4) = (vl0_43_x + (*(float*)(&local_108) * *(float*)(&local_30)));
        *(float*)(&local_a8) = (vl0_44_y + (*(float*)(&local_10c) * *(float*)(&local_30)));
        *(float*)(&local_ac) = (fv0_45 + (*(__int128*)(&local_30) * *(float*)(&local_110)));
        *(float*)(&local_b0) = (vl0_46_x + (*(float*)(&local_108) * *(float*)(&local_0)));
        *(float*)(&local_b4) = (vl0_47_y + (*(float*)(&local_10c) * *(float*)(&local_0)));
        *(float*)(&local_b8) = (fv0_48 + (*(__int128*)(&local_0) * *(float*)(&local_110)));
        *(__int128*)(&local_c0) = *(__int128*)(&local_98);
        *(__int128*)(&local_d0) = *(__int128*)(&local_a8);
        local_e0 = (int64_t)(((int32_t)(local_b8)));
        auto call_0_52 = sub_9dd6b0(this->ptr_298, arg1, &local_c0, *(__int128*)(&local_98), *(__int128*)(&local_a8), fv0_39, fv0_49);
        x0 = (int64_t)(call_0_52);
        return x0;
        // 0x96c0a0..0x96c39c: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x96bff4 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_298);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x19 = (int64_t)(this->ptr_2a0);
        x20 = (int64_t)TimeMgr::GetInstance();
        return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        // 0x96bff4..0x96c0a0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x96bb74 (468 bytes, 117 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_18 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        sub_14d90e4(&local_b0, 0);
        local_b8 = 0;
        local_c8 = 0;
        ((RtObject*)(this->ptr_298))->vfunc_32(&local_b0);
        x19 = (int64_t)(this);
        x22 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        sub_c30100(this->ptr_298, -10);
        sub_14d90e4(&local_58, 0);
        local_60 = 0;
        local_70 = 0;
        ((RtObject*)(this->ptr_2a0))->vfunc_32(&local_58);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        sub_c30100(this->ptr_2a0, -20);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        auto call_4_4 = ZombieAnimRig_vfunc_32_0x8dc27c(this, sp);
        x19 = (int64_t)(((int32_t)(call_4_4)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x96bb74..0x96bd48: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8dd940 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dd940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 592));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x8dd940..0x8dd978: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8dd980 (292 bytes, 73 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dd980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        std::string sso_0 = "ground_swatch";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "ground_swatch_plane";
        auto call_2_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8dda50;
            goto loc_8dda60;
        }
        if (*(int64_t*)((char*)(arg0) + 0x258) != 0) {
            loc_8dda50:
            auto call_8_1 = sub_9db8d0(arg0, (arg0 + 592), 0);
            x0 = (int64_t)(call_8_1);
        }
        loc_8dda60:
        return x0;
        // 0x8dd980..0x8ddaa4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9dddf4 (116 bytes, 29 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dddf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = -1;
        local_4 = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), arg1, &local_4, sp);
        auto v0_2 = ((((int32_t)((((int32_t)(local_0)) | ((int32_t)(local_4))))) >= 0) ? ((int32_t)((((int32_t)(local_0)) - ((int32_t)(local_4))))) : (~0));
        x0 = (int64_t)(v0_2);
        return x0;
        // 0x9dddf4..0x9dde68: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2f718 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581fa0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2581fa0) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Camel", call_1_2, g_data_0xc2f7e8);
            sub_c2f858();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581fa0));
        }
        return x0;
        // 0xc2f718..0xc2f780: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2f858 (968 bytes, 242 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_19 = 0x6e616c62;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_1d = 107;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x64616568;
        local_1d = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x79646f62;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6c696174;
        local_1d = 0;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieCamelBoardType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c2faec;
            }
            x0 = (int64_t)(x20);
            loc_c2faec:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "ZombieAnimRig_Camel";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, g_data_0xc2fc28, 664, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0xc2f858..0xc2fc20: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0xc30100 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c30100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 1) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            local_5 = 0;
            auto call_1_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20), sp);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            x21 = 0x656c6469;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = (int64_t)(((int32_t)x21));
            local_5 = 0;
            auto call_3_1 = sub_9dddf4(arg0, sp);
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(((int32_t)(call_3_1)));
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            x8 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x20)))) + ((int32_t)x22)));
            x10 = (int64_t)((~((int32_t)((((int32_t)x20) + ((int32_t)x22))))));
            x11 = (int64_t)((((int32_t)x21) + ((int32_t)x20)));
            x12 = (int64_t)((((int32_t)x20) + ((int32_t)x22)));
            do {
                x8 = (int64_t)((((int32_t)x8) - ((int32_t)x21)));
                x9 = (int64_t)(((int32_t)x12));
                x10 = (int64_t)((((int32_t)x10) + ((int32_t)x21)));
                x12 = (int64_t)((((int32_t)x12) - ((int32_t)x21)));
            } while (((int32_t)(x8)) >= ((int32_t)x11));
            auto v7_1 = ((uint32_t)(((int32_t)((((int32_t)(((((int32_t)x20) > ((int32_t)x8)) ? ((int32_t)x20) : ((int32_t)x8)))) + ((int32_t)x10))))) / (uint32_t)(((int32_t)x21)));
            x10 = (int64_t)((((int32_t)(v7_1)) + 1));
            if ((uint64_t)(((int32_t)(x10))) >= (uint64_t)(2)) {
                x8 = (int64_t)((((int32_t)x9) + (((int32_t)x21) * ((int32_t)((((int32_t)x10) & 0xfffffffe))))));
                x11 = (int64_t)((((int32_t)x10) & 0xfffffffe));
                x12 = 0;
                do {
                    x12 = (int64_t)((((int32_t)x12) + 2));
                } while (((int32_t)(x12)) != ((int32_t)x11));
                if (((int32_t)x10) == ((int32_t)x11)) {
                    x8 = (int64_t)((((int32_t)x9) + (((int32_t)x21) * ((int32_t)((((int32_t)x11) - 1))))));
                    goto loc_c30230;
                }
            }
            x8 = (int64_t)((((int32_t)x8) - ((int32_t)x21)));
            do {
                x8 = (int64_t)((((int32_t)x8) + ((int32_t)x21)));
            } while (((int32_t)(x8)) < ((int32_t)x20));
            loc_c30230:
            *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((float)((int32_t)x8));
        }
        return x0;
        // 0xc30100..0xc3028c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x154772c (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154772c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_1547780: // loop header
                operator_delete@plt(local_10);
            }
            loc_1547788: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_1547780;
        goto loc_1547788;
        // 0x154772c..0x15477dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23b7290) ---
    //   [0] 0x96b844  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x96b920  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x96b980  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x96bac4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x96bd48  own implementation (rendered above); introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x96bec4  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x96c0a0  own implementation (rendered above); introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x96bff4  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x96bb74  own implementation (rendered above); introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0xc3082c  inherited, implemented by ZombieAnimRig_Camel; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0xc3028c  inherited, implemented by ZombieAnimRig_Camel; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0xc30364  inherited, implemented by ZombieAnimRig_Camel; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x8ddd64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
