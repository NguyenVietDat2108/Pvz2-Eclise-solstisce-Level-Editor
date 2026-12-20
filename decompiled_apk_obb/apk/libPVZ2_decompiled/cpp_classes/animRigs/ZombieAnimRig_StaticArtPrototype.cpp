// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_StaticArtPrototype | VTable: 0x24a57c0 (67 virtual slots) | type_info 0x24a5a20
// C++ name: ZombieAnimRig_StaticArtPrototype
// Inheritance (RTTI primary bases): ZombieAnimRig_StaticArtPrototype -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24a59e8 (offset_to_top -16, 6 slots): 0x11da12c, 0x11da1a8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_StaticArtPrototype : public ZombieAnimRig {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    float f32_2a0; // +0x2a0
    float f32_2a4; // +0x2a4
    float f32_2a8; // +0x2a8
    float f32_2ac; // +0x2ac
    __int128 u8_2b0; // +0x2b0
    float f32_2b4; // +0x2b4
    float f32_2b8; // +0x2b8
    float f32_2bc; // +0x2bc

    // vtable[0] @ 0x11d9ad4 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_StaticArtPrototype"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d558));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d558) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_StaticArtPrototype", call_1_2, g_data_0x11d9b38);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d558));
        }
        return x0;
        // 0x11d9ad4..0x11d9b38: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d9c54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11d9c54..0x11d9c5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11da034 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig_StaticArtPrototype;
        this->ptr_10 = (&vtable_ZombieAnimRig_StaticArtPrototype + 568);
        RtWeakPtr_Reset_0x14d9154((this + 664));
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x11da034..0x11da0ac: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11da0ac (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig_StaticArtPrototype;
        this->ptr_10 = (&vtable_ZombieAnimRig_StaticArtPrototype + 568);
        RtWeakPtr_Reset_0x14d9154((this + 664));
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
        // 0x11da0ac..0x11da12c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x11d9c88 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        ZombieAnimRig_vfunc_21_0x8de104(this);
        this->f32_2a0 = 1.0f;
        this->f32_2a4 = 1.0f;
        sub_9db8d0(this, g_data_0x258d560, 0);
        auto call_0_3 = sub_153bc90(&local_8, 1);
        this->u8_2b0 = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x11d9c88..0x11d9d00: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x11d9d00 (820 bytes, 205 instructions)
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_4 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c = 0, local_c0 = 0;
        PopAnimRig_vfunc_27_0x9debb8(this);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 664));
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            sub_14cd32c(&local_a0);
            auto call_5_2 = sub_9df594(this, g_data_0x258d560, &local_a0);
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) != 0) {
                sub_14cd32c(&local_70);
                double fv6_2 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)((char*)(this->ptr_20) + 0x7c)), (*(float*)(&local_a4) * *(float*)((char*)(this->ptr_20) + 0x7c)));
                double fv6_3 = simd_pack_f32x2((*(float*)(&local_ac) * *(float*)((char*)(this->ptr_20) + 0x80)), (*(float*)(&local_b0) * *(float*)((char*)(this->ptr_20) + 0x80)));
                double fv6_4 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)((char*)(this->ptr_20) + 0x88)), (*(float*)(&local_a4) * *(float*)((char*)(this->ptr_20) + 0x88)));
                double fv6_5 = simd_pack_f32x2((*(float*)(&local_ac) * *(float*)((char*)(this->ptr_20) + 0x8c)), (*(float*)(&local_b0) * *(float*)((char*)(this->ptr_20) + 0x8c)));
                double fv6_6 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)((char*)(this->ptr_20) + 0x94)), (*(float*)(&local_a4) * *(float*)((char*)(this->ptr_20) + 0x94)));
                double fv6_7 = simd_pack_f32x2((*(float*)(&local_ac) * *(float*)((char*)(this->ptr_20) + 0x98)), (*(float*)(&local_b0) * *(float*)((char*)(this->ptr_20) + 0x98)));
                double fv6_8 = simd_pack_f32x2((*(float*)(&local_b8) * *(float*)((char*)(this->ptr_20) + 0x84)), (*(float*)(&local_bc) * *(float*)((char*)(this->ptr_20) + 0x84)));
                double fv6_9 = simd_pack_f32x2((*(float*)(&local_b8) * *(float*)((char*)(this->ptr_20) + 0x90)), (*(float*)(&local_bc) * *(float*)((char*)(this->ptr_20) + 0x90)));
                double fv6_10 = simd_pack_f32x2((*(float*)(&local_b8) * *(float*)((char*)(this->ptr_20) + 0x9c)), (*(float*)(&local_bc) * *(float*)((char*)(this->ptr_20) + 0x9c)));
                float vl6_11_x = ((*(float*)(&local_a0) * *(float*)((char*)(this->ptr_20) + 0x7c)) + (*(float*)(&local_ac) * *(float*)((char*)(this->ptr_20) + 0x80)));
                float vl6_12_y = ((*(float*)(&local_a4) * *(float*)((char*)(this->ptr_20) + 0x7c)) + (*(float*)(&local_b0) * *(float*)((char*)(this->ptr_20) + 0x80)));
                float fv6_13 = ((*(float*)((char*)(this->ptr_20) + 0x7c) * *(float*)(&local_a8)) + (*(float*)((char*)(this->ptr_20) + 0x80) * *(float*)(&local_b4)));
                float vl6_14_x = ((*(float*)(&local_a0) * *(float*)((char*)(this->ptr_20) + 0x88)) + (*(float*)(&local_ac) * *(float*)((char*)(this->ptr_20) + 0x8c)));
                float vl6_15_y = ((*(float*)(&local_a4) * *(float*)((char*)(this->ptr_20) + 0x88)) + (*(float*)(&local_b0) * *(float*)((char*)(this->ptr_20) + 0x8c)));
                float fv6_16 = ((*(float*)((char*)(this->ptr_20) + 0x88) * *(float*)(&local_a8)) + (*(float*)((char*)(this->ptr_20) + 0x8c) * *(float*)(&local_b4)));
                float vl6_17_x = ((*(float*)(&local_a0) * *(float*)((char*)(this->ptr_20) + 0x94)) + (*(float*)(&local_ac) * *(float*)((char*)(this->ptr_20) + 0x98)));
                float vl6_18_y = ((*(float*)(&local_a4) * *(float*)((char*)(this->ptr_20) + 0x94)) + (*(float*)(&local_b0) * *(float*)((char*)(this->ptr_20) + 0x98)));
                float fv6_19 = ((*(float*)((char*)(this->ptr_20) + 0x94) * *(float*)(&local_a8)) + (*(float*)((char*)(this->ptr_20) + 0x98) * *(float*)(&local_b4)));
                float vl6_20_x = (vl6_11_x + (*(float*)(&local_b8) * *(float*)((char*)(this->ptr_20) + 0x84)));
                float vl6_21_y = (vl6_12_y + (*(float*)(&local_bc) * *(float*)((char*)(this->ptr_20) + 0x84)));
                float vl6_22_x = (vl6_14_x + (*(float*)(&local_b8) * *(float*)((char*)(this->ptr_20) + 0x90)));
                float vl6_23_y = (vl6_15_y + (*(float*)(&local_bc) * *(float*)((char*)(this->ptr_20) + 0x90)));
                float vl6_24_x = (vl6_17_x + (*(float*)(&local_b8) * *(float*)((char*)(this->ptr_20) + 0x9c)));
                float vl6_25_y = (vl6_18_y + (*(float*)(&local_bc) * *(float*)((char*)(this->ptr_20) + 0x9c)));
                *(float*)(&local_70) = vl6_20_x;
                *(float*)(&local_74) = vl6_21_y;
                *(float*)(&local_78) = (fv6_13 + (*(float*)((char*)(this->ptr_20) + 0x84) * *(float*)(&local_c0)));
                *(float*)(&local_7c) = vl6_22_x;
                *(float*)(&local_80) = vl6_23_y;
                *(float*)(&local_84) = (fv6_16 + (*(float*)((char*)(this->ptr_20) + 0x90) * *(float*)(&local_c0)));
                *(float*)(&local_88) = vl6_24_x;
                *(float*)(&local_8c) = vl6_25_y;
                *(float*)(&local_90) = (fv6_19 + (*(float*)((char*)(this->ptr_20) + 0x9c) * *(float*)(&local_c0)));
                sub_14ce8dc(&local_28, (fv6_13 + (*(float*)((char*)(this->ptr_20) + 0x84) * *(float*)(&local_c0))), simd_pack_f32x2(vl6_22_x, vl6_23_y), (fv6_16 + (*(float*)((char*)(this->ptr_20) + 0x90) * *(float*)(&local_c0))), simd_pack_f32x2(vl6_24_x, vl6_25_y));
                auto v6_27 = ((((int32_t)(*(int32_t*)((char*)(x21) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x21) + 0x4c))) + 1));
                sub_14ce914(&local_28, 0.0f, ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(v6_27))) >> 1))))))));
                sub_14ce914(&local_28, this->f32_2a8, this->f32_2ac);
                sub_14ceae8(&local_28, this->f32_2a0, this->f32_2a4);
                auto call_6_31 = sub_14cedb8(&local_28);
                sub_14cd32c(sp);
                double fv6_33 = simd_pack_f32x2((*(float*)(call_6_31) * *(float*)(&local_70)), (*(float*)((char*)(call_6_31) + 0x4) * *(float*)(&local_70)));
                double fv6_34 = simd_pack_f32x2((*(float*)((char*)(call_6_31) + 0xc) * *(float*)(&local_74)), (*(float*)((char*)(call_6_31) + 0x10) * *(float*)(&local_74)));
                double fv6_35 = simd_pack_f32x2((*(float*)(call_6_31) * *(float*)(&local_7c)), (*(float*)((char*)(call_6_31) + 0x4) * *(float*)(&local_7c)));
                double fv6_36 = simd_pack_f32x2((*(float*)((char*)(call_6_31) + 0xc) * *(float*)(&local_80)), (*(float*)((char*)(call_6_31) + 0x10) * *(float*)(&local_80)));
                double fv6_37 = simd_pack_f32x2((*(float*)(call_6_31) * *(float*)(&local_88)), (*(float*)((char*)(call_6_31) + 0x4) * *(float*)(&local_88)));
                double fv6_38 = simd_pack_f32x2((*(float*)((char*)(call_6_31) + 0xc) * *(float*)(&local_8c)), (*(float*)((char*)(call_6_31) + 0x10) * *(float*)(&local_8c)));
                double fv6_39 = simd_pack_f32x2((*(float*)((char*)(call_6_31) + 0x18) * *(float*)(&local_78)), (*(float*)((char*)(call_6_31) + 0x1c) * *(float*)(&local_78)));
                double fv6_40 = simd_pack_f32x2((*(float*)((char*)(call_6_31) + 0x18) * *(float*)(&local_84)), (*(float*)((char*)(call_6_31) + 0x1c) * *(float*)(&local_84)));
                double fv6_41 = simd_pack_f32x2((*(float*)((char*)(call_6_31) + 0x18) * *(float*)(&local_90)), (*(float*)((char*)(call_6_31) + 0x1c) * *(float*)(&local_90)));
                float vl6_42_x = ((*(float*)(call_6_31) * *(float*)(&local_70)) + (*(float*)((char*)(call_6_31) + 0xc) * *(float*)(&local_74)));
                float vl6_43_y = ((*(float*)((char*)(call_6_31) + 0x4) * *(float*)(&local_70)) + (*(float*)((char*)(call_6_31) + 0x10) * *(float*)(&local_74)));
                float fv6_44 = ((*(float*)((char*)(call_6_31) + 0x8) * *(float*)(&local_70)) + (*(float*)((char*)(call_6_31) + 0x14) * *(float*)(&local_74)));
                float vl6_45_x = ((*(float*)(call_6_31) * *(float*)(&local_7c)) + (*(float*)((char*)(call_6_31) + 0xc) * *(float*)(&local_80)));
                float vl6_46_y = ((*(float*)((char*)(call_6_31) + 0x4) * *(float*)(&local_7c)) + (*(float*)((char*)(call_6_31) + 0x10) * *(float*)(&local_80)));
                float fv6_47 = ((*(float*)((char*)(call_6_31) + 0x8) * *(float*)(&local_7c)) + (*(float*)((char*)(call_6_31) + 0x14) * *(float*)(&local_80)));
                float vl6_48_x = ((*(float*)(call_6_31) * *(float*)(&local_88)) + (*(float*)((char*)(call_6_31) + 0xc) * *(float*)(&local_8c)));
                float vl6_49_y = ((*(float*)((char*)(call_6_31) + 0x4) * *(float*)(&local_88)) + (*(float*)((char*)(call_6_31) + 0x10) * *(float*)(&local_8c)));
                float fv6_50 = ((*(float*)((char*)(call_6_31) + 0x8) * *(float*)(&local_88)) + (*(float*)((char*)(call_6_31) + 0x14) * *(float*)(&local_8c)));
                float vl6_51_x = (vl6_42_x + (*(float*)((char*)(call_6_31) + 0x18) * *(float*)(&local_78)));
                float vl6_52_y = (vl6_43_y + (*(float*)((char*)(call_6_31) + 0x1c) * *(float*)(&local_78)));
                float vl6_53_x = (vl6_45_x + (*(float*)((char*)(call_6_31) + 0x18) * *(float*)(&local_84)));
                float vl6_54_y = (vl6_46_y + (*(float*)((char*)(call_6_31) + 0x1c) * *(float*)(&local_84)));
                float vl6_55_x = (vl6_48_x + (*(float*)((char*)(call_6_31) + 0x18) * *(float*)(&local_90)));
                float vl6_56_y = (vl6_49_y + (*(float*)((char*)(call_6_31) + 0x1c) * *(float*)(&local_90)));
                *(float*)(&local_0) = vl6_51_x;
                *(float*)(&local_4) = vl6_52_y;
                *(float*)(&local_8) = (fv6_44 + (*(float*)((char*)(call_6_31) + 0x20) * *(float*)(&local_78)));
                *(float*)(&local_c) = vl6_53_x;
                *(float*)(&local_10) = vl6_54_y;
                *(float*)(&local_14) = (fv6_47 + (*(float*)((char*)(call_6_31) + 0x20) * *(float*)(&local_84)));
                *(float*)(&local_18) = vl6_55_x;
                *(float*)(&local_1c) = vl6_56_y;
                *(float*)(&local_20) = (fv6_50 + (*(float*)((char*)(call_6_31) + 0x20) * *(float*)(&local_90)));
                local_90 = (int64_t)(((int32_t)(local_20)));
                *(__int128*)(&local_70) = *(__int128*)(&local_0);
                *(__int128*)(&local_80) = *(__int128*)(&local_10);
                sub_153bb9c(sp, (arg1 + 56), *(__int128*)(&local_0), *(__int128*)(&local_10), (fv6_47 + (*(float*)((char*)(call_6_31) + 0x20) * *(float*)(&local_84))), simd_pack_f32x2(vl6_55_x, vl6_56_y));
                *(__int128*)((char*)(arg1) + 0x38) = this->u8_2b0;
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                auto call_6_58 = sub_1550f70(arg1, x21, &local_70, 0.0f, 0.0f);
                *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x54)));
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_0);
                x0 = (int64_t)(call_6_58);
            }
        }
        return x0;
        // 0x11d9d00..0x11da034: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9df594 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto call_0_1 = sub_9df668(arg0, arg1, &local_30, 0);
        x0 = (int64_t)(call_0_1);
        x22 = 0x3f800000;
        if (x0 != 0) {
            sub_14cd32c(sp);
            *(__int128*)(&local_0) = *(__int128*)(&local_30);
            *(int32_t*)((char*)(arg2) + 0x20) = ((int32_t)x22);
            *(__int128*)(arg2) = *(__int128*)(&local_0);
            *(__int128*)((char*)(arg2) + 0x10) = ((int32_t)(local_40));
            *(float*)((char*)(arg2) + 0x8) = (*(float*)((char*)(arg2) + 0x8) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2c));
            *(float*)((char*)(arg2) + 0x14) = (*(float*)((char*)(arg2) + 0x14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2c));
            x0 = 1;
        }
        return x0;
        // 0x9df594..0x9df668: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9df668 (596 bytes, 149 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg3);
        if (x3 == 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        }
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0xc)))))) * (int64_t)(int32_t)(56)));
        x8 = (int64_t)(*(int64_t*)((v2_1 + 0x8)));
        x9 = (int64_t)(*(int64_t*)(v2_1));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        x25 = (int64_t)(v2_1);
        x26 = (int64_t)((v2_1 + 0x8));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 2))) >= 1) {
            local_8 = (int64_t)((arg1 + 1));
            x24 = 36;
            x27 = 0;
            x28 = (int64_t)((x3 != 0));
            loc_9df708:
            auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(x10) + 0x70) + (*(int32_t*)((char*)(x9) + (x27 << 2)) * x24))) + 0x6);
            int64_t prev_x10_5 = x10;
            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x70));
            x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x27 << 2)));
            x23 = (int64_t)((*(int64_t*)((char*)(prev_x10_5) + 0x70) + (*(int32_t*)((char*)(x9) + (x27 << 2)) * x24)));
            if (((int32_t)(v5_1)) != 0) {
                auto v6_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x68)) + 0x8) + (*(int16_t*)((char*)((x10 + (x11 * x24))) + 0x4) * 144));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((v6_1 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((v6_1 + 0x8))) >> 1) : *(int64_t*)((char*)((v6_1 + 0x8)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((v6_1 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((v6_1 + 0x8)));
                int64_t prev_x10_6 = x10;
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((v6_1 + 0x8))) >> 1));
                x11 = (int64_t)(*(int16_t*)((char*)((prev_x10_6 + (x11 * x24))) + 0x4));
                x12 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x68)) + 0x8));
                x13 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x13) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9df82c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9df7d4;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9df82c;
                    }
                    if (x2 == 0) goto loc_9df82c;
                    auto call_14_1 = memcmp@plt();
                    if (((int32_t)(call_14_1)) == 0) goto loc_9df82c;
                }
                loc_9df7d4:
                auto call_15_1 = sub_9df668(arg0, arg1, arg2, *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                x0 = (int64_t)(call_15_1);
                if ((((int32_t)((((int32_t)((x0 == 0))) | ((int32_t)x28)))) & 1) == 0) goto loc_9df82c;
                if (x0 != 0) goto loc_9df884;
                x8 = (int64_t)(*(int64_t*)(x26));
                x9 = (int64_t)(*(int64_t*)(x25));
            }
            x27 = (int64_t)((x27 + 1));
            if (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 2)))))) goto loc_9df704;
        }
        x0 = 0;
        loc_9df884:
        return x0;
        loc_9df704: // loop header
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        goto loc_9df708;
        loc_9df82c:
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        sub_153bb8c(&local_18);
        sub_1545b70(*(int64_t*)((char*)(arg0) + 0x20), x20, x23, &local_40, &local_18);
        sub_153fe88(&local_40, arg2, /* sret_x8= */ &local_28);
        *(int64_t*)((char*)(arg2) + 0x10) = local_38;
        *(__int128*)(arg2) = *(__int128*)(&local_28);
        x0 = (int64_t)(x20);
        goto loc_9df884;
        // 0x9df668..0x9df8bc: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x14ce8dc (28 bytes, 7 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        *(float*)((char*)(arg0) + 0x38) = 1.0f;
        *(float*)((char*)(arg0) + 0x3c) = 1.0f;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return;
        // 0x14ce8dc..0x14ce8f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ce914 (104 bytes, 26 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            *(float*)((char*)(x0) + 0x8) = (*(float*)((char*)(x0) + 0x8) + s0);
            x8 = (int64_t)((x0 + 20));
        } else {
            *(uint8_t*)((char*)(x0) + 0x24) = 1;
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x26))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x27))) == 0) goto loc_14ce968;
            }
            *(float*)((char*)(x0) + 0x30) = (*(float*)((char*)(x0) + 0x30) + s0);
            x8 = (int64_t)((x0 + 52));
        }
        loc_14ce958: // loop header
        *(float*)(x8) = (*(float*)(x8) + s1);
        return (*(float*)(x8) + s1);
        loc_14ce968:
        *(float*)((char*)(x0) + 0x28) = (*(float*)((char*)(x0) + 0x28) + s0);
        x8 = (int64_t)((x0 + 44));
        goto loc_14ce958;
        // 0x14ce914..0x14ce97c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ceae8 (332 bytes, 83 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ceae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            double fv1_1 = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(simd_lane_f32(d0, 0), simd_lane_f32(d0, 0)), 2, s0), 3, s1);
            double fv1_2 = simd_f32x4((simd_lane_f32(d0, 0) * *(float*)(arg0)), (simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x4)), (s0 * *(float*)((char*)(arg0) + 0x8)), (s1 * *(float*)((char*)(arg0) + 0xc)));
            d0 = (double)(fv1_2);
            s2 = (float)(*(float*)((char*)(arg0) + 0x10));
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x26))) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x28), 0.0f); // 0x14ceb30
                if (*(float*)((char*)(arg0) + 0x28) == 0.0f) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2c), 0.0f); // 0x14ceb3c
                    if (*(float*)((char*)(arg0) + 0x2c) == 0.0f) goto loc_14ceba4;
                }
            }
            loc_14ceb44: // loop header
            *(uint8_t*)((char*)(arg0) + 0x25) = 1;
            *(__int128*)(&local_0) = d0;
            *(__int128*)(&local_10) = d1;
            auto call_5_1 = sub_14cec34(arg0);
            double fv5_2 = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(*(float*)(&local_0), *(float*)(&local_0)), 2, *(float*)(&local_0)), 3, *(float*)(&local_10));
            double fv5_3 = simd_f32x4((*(float*)(&local_0) * *(float*)(arg0)), (*(float*)(&local_0) * *(float*)((char*)(arg0) + 0x4)), (*(float*)(&local_0) * *(float*)((char*)(arg0) + 0x8)), (*(float*)(&local_10) * *(float*)((char*)(arg0) + 0xc)));
            x0 = (int64_t)(call_5_1);
            d0 = (double)(fv5_3);
            d1 = (double)(*(__int128*)(&local_10));
            s2 = (float)(*(float*)((char*)(arg0) + 0x10));
        }
        *(__int128*)(arg0) = d0;
        *(float*)((char*)(arg0) + 0x10) = (s2 * s1);
        x8 = (int64_t)((arg0 + 20));
        loc_14ceb88: // loop header
        *(float*)(x8) = (*(float*)(x8) * s1);
        return (*(float*)(x8) * s1);
        loc_14ceba4:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x14ceba4
        if (s0 < 0.0f) {
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14cebac
            if (s1 < 0.0f) goto loc_14ceb44;
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x38) * s0), -1.0f); // 0x14cebc0
            if ((*(float*)((char*)(arg0) + 0x38) * s0) == -1.0f) goto loc_14cebd4;
            goto loc_14ceb44;
        }
        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14cebcc
        if (s1 < 0.0f) goto loc_14ceb44;
        loc_14cebd4:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), 0.0f); // 0x14cebd8
        s4 = (float)(*(float*)((char*)(arg0) + 0x30));
        if (s4 != 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14cebe0
            if (s0 != s1) goto loc_14ceb44;
            x8 = (int64_t)((arg0 + 52));
            goto loc_14cec08;
        }
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14cebf8
        x8 = (int64_t)((arg0 + 0x34));
        s2 = (float)(*(float*)((arg0 + 0x34)));
        if (s0 != s1) {
            nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0x14cec00
            if (s2 != 0.0f) goto loc_14ceb44;
        }
        loc_14cec08:
        double fv18_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x38)), (s1 * *(float*)((char*)(arg0) + 0x3c)));
        *(uint8_t*)((char*)(arg0) + 0x24) = 1;
        *(uint8_t*)((char*)(arg0) + 0x27) = 1;
        *(float*)((char*)(arg0) + 0x38) = (simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x38));
        *(float*)((char*)(arg0) + 0x3c) = (s1 * *(float*)((char*)(arg0) + 0x3c));
        *(float*)((char*)(arg0) + 0x30) = (s4 * s0);
        goto loc_14ceb88;
        // 0x14ceae8..0x14cec34: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14cec34 (388 bytes, 97 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x20) = 0x3f800000;
            *(double*)((char*)(arg0) + 0xc) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
            *(float*)(arg0) = 1.0f;
            *(float*)((char*)(arg0) + 0x4) = 0.0f;
            *(uint8_t*)((char*)(arg0) + 0x24) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)));
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))));
            s1 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x27))) != 0) {
                *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
                *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c)));
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x26))) != 0) {
                    auto call_4_1 = sinf@plt(*(float*)((char*)(arg0) + 0x40));
                    auto call_4_2 = cosf@plt(*(float*)((char*)(arg0) + 0x40));
                    float vl4_3_y = ((*(float*)((char*)(arg0) + 0x4) * 0.0f) + (*(float*)((char*)(arg0) + 0x10) * 0.0f));
                    float fv4_4 = (((call_4_2 * *(float*)(arg0)) + (call_4_1 * *(float*)((char*)(arg0) + 0xc))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
                    float fv4_5 = (((call_4_2 * *(float*)((char*)(arg0) + 0x4)) + (call_4_1 * *(float*)((char*)(arg0) + 0x10))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
                    float fv4_6 = (((call_4_2 * *(float*)((char*)(arg0) + 0x8)) + (call_4_1 * *(float*)((char*)(arg0) + 0x14))) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
                    float fv4_7 = (((call_4_2 * *(float*)((char*)(arg0) + 0xc)) - (call_4_1 * *(float*)(arg0))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
                    float fv4_8 = (((call_4_2 * *(float*)((char*)(arg0) + 0x10)) - (call_4_1 * *(float*)((char*)(arg0) + 0x4))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
                    float fv4_9 = (((call_4_2 * *(float*)((char*)(arg0) + 0x14)) - (*(float*)((char*)(arg0) + 0x8) * call_4_1)) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
                    float vl4_10_x = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg0) * 0.0f) + (*(float*)((char*)(arg0) + 0xc) * 0.0f)));
                    float fv4_11 = (*(float*)((char*)(arg0) + 0x20) + ((*(float*)((char*)(arg0) + 0x8) * 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
                    *(float*)(arg0) = fv4_4;
                    *(float*)((char*)(arg0) + 0x4) = fv4_5;
                    *(float*)((char*)(arg0) + 0x8) = fv4_6;
                    *(float*)((char*)(arg0) + 0xc) = fv4_7;
                    *(float*)((char*)(arg0) + 0x10) = fv4_8;
                    *(float*)((char*)(arg0) + 0x14) = fv4_9;
                    *(float*)((char*)(arg0) + 0x18) = vl4_10_x;
                    *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(arg0) + 0x1c) + vl4_3_y);
                    *(float*)((char*)(arg0) + 0x20) = fv4_11;
                    x0 = (int64_t)(call_4_2);
                    s0 = (float)(fv4_6);
                    s1 = (float)(fv4_9);
                }
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), 0.0f); // 0x14ced88
            s2 = (float)(*(float*)((char*)(arg0) + 0x34));
            s3 = (float)(*(float*)((char*)(arg0) + 0x30));
            if (s3 == 0.0f) {
                nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0x14ced90
                if (s2 == 0.0f) {
                    loc_14ceda8:
                    return x0;
                }
            }
            *(float*)((char*)(arg0) + 0x8) = (s3 + s0);
            *(float*)((char*)(arg0) + 0x14) = (s2 + s1);
        }
        goto loc_14ceda8;
        // 0x14cec34..0x14cedb8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14cedb8 (36 bytes, 9 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cedb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cec34(arg0);
        return arg0;
        // 0x14cedb8..0x14ceddc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (67 slots of 0x24a57c0) ---
    //   [0] 0x11d9ad4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11d9c54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11da034  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11da0ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x11d9c88  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x11d9d00  own implementation (rendered above); introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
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
