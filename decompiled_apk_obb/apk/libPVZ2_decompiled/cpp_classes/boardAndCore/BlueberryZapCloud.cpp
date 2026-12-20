// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BlueberryZapCloud | VTable: 0x243f790 (58 virtual slots) | type_info 0x2468090
// C++ name: BlueberryZapCloud
// Inheritance (RTTI primary bases): BlueberryZapCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x243f970 (offset_to_top -16, 4 slots): 0x101d824, 0x101d82c, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class BlueberryZapCloud : public CloudBase {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int32_t i32_d8; // +0xd8
    uint8_t u8_dc; // +0xdc
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0xf0bcb8 (104 bytes, 26 instructions)
    // strings: ["BlueberryZapCloud"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25872f8) = call_1_1;
            auto call_1_2 = sub_a46b84();
            call_1_1->vfunc_8("BlueberryZapCloud", call_1_2, g_data_0xf0bd20);
            sub_f0bd8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25872f8));
        }
        return x0;
        // 0xf0bcb8..0xf0bd20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf0be50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf0be50..0xf0be58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101d730 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BlueberryZapCloud;
        this->ptr_10 = (&vtable_BlueberryZapCloud + 496);
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            this->ptr_e8 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_CloudBase;
        this->ptr_10 = (&vtable_CloudBase + 496);
        x20 = (int64_t)(this->ptr_c0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_c8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_101d7c4;
            }
            x0 = (int64_t)(x20);
            loc_101d7c4:
            this->ptr_c8 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x101d730..0x101d7f8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d7f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BlueberryZapCloud_vfunc_2_0x101d730(this);
        return operator_delete@plt(this);
        // 0x101d7f8..0x101d81c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xf0c488 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5ec290(g_data_0x25872d0);
        auto call_0_2 = sub_9d8dac();
        auto call_0_3 = sub_9da144(call_0_1, call_0_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 128), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_10 = sub_a48008(this, 4);
        this->u8_dc = 0;
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xf0c488..0xf0c56c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[27] @ 0xf0ce7c (452 bytes, 113 instructions)
    // floats: [95,170]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 95.0f);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_1c - this->f32_20), this->f32_20);
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), 170.0f);
        double fv0_6 = simd_pack_f32x2(((call_0_2 - call_0_3) - *(float*)((char*)(arg1) + 0x20)), ((call_0_4 - call_0_5) - *(float*)((char*)(arg1) + 0x24)));
        float vl0_7_x = (((call_0_2 - call_0_3) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        float vl0_8_y = (((call_0_4 - call_0_5) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        d0 = (double)(simd_frintm_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y))); // 0xf0cf20
        double fv0_9 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        float vl0_10_x = (*(float*)((char*)(arg1) + 0x10) + (*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)));
        float vl0_11_y = (*(float*)((char*)(arg1) + 0x14) + (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = vl0_10_x;
        *(float*)((char*)(arg1) + 0x14) = vl0_11_y;
        sub_14cd32c(&local_10, simd_pack_f32x2(vl0_10_x, vl0_11_y), simd_pack_f32x2((call_0_2 - call_0_3), (call_0_4 - call_0_5)), *(double*)((char*)(arg1) + 0x20), *(double*)((char*)(arg1) + 0x10));
        sub_14cd340(&local_10);
        double fv0_14 = simd_pack_f32x2((*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18)));
        *(float*)(&local_10) = (*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_14) = (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18));
        double fv0_15 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_18)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_1c)));
        *(float*)(&local_18) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_18));
        *(float*)(&local_1c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_1c));
        double fv0_16 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x1c)));
        *(float*)(&local_20) = (*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_24) = (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x1c));
        auto call_0_17 = RtObjectIdMgr_GetInstance_0x14ead90(fv0_16, *(double*)(&local_20));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_17, (this + 128), /* sret_x8= */ &local_8);
        auto call_0_19 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)(call_0_17);
        if (((call_0_19) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_f0cfb8;
            }
        }
        x20 = 0;
        loc_f0cfb8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_9dd6b0(x20, arg1, &local_10);
        auto call_4_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xf0ce7c..0xf0d040: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[50] @ 0xf0d040 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e44c(arg1, 31);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 34);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 60);
                if (((call_2_1) & 1) == 0) goto loc_f0d09c;
            }
        }
        auto call_3_1 = sub_c4ce38(arg1);
        return (((int32_t)((~((int32_t)(call_3_1))))) & 1);
        loc_f0d09c:
        return sub_c4cdf4(arg1);
        // 0xf0d040..0xf0d0ac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[51] @ 0xf0d0ac (2924 bytes, 731 instructions)
    // strings: ["zombietarget_iceblock","zombietarget_birthday_present","zombietarget_stoneblock"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            x25 = (int64_t)(((int64_t)(x22) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_f0da34;
            auto call_2_1 = operator_new@plt(x22);
            local_78 = (int64_t)((call_2_1 + (x25 << 3)));
            x21 = (int64_t)(call_2_1);
            if (x22 < 1) goto loc_f0d148;
            memcpy@plt(x21, x23, x22);
            local_70 = (int64_t)((x21 + x22));
            x8 = (int64_t)((x21 + x22));
            goto loc_f0d14c;
        }
        x8 = 0;
        x21 = 0;
        loc_f0d14c:
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x20 = (int64_t)("zombietarget_iceblock");
            x21 = (int64_t)("zombietarget_birthday_present");
            x22 = (int64_t)("zombietarget_stoneblock");
            do {
                x23 = (int64_t)(*(int64_t*)(x25));
                if (x23 != 0) {
                    auto call_9_1 = sub_1160a10();
                    auto vcall_9_2 = x23->vfunc_4(call_9_1);
                    if (((vcall_9_2) & 1) != 0) {
                        auto vcall_10_1 = x23->vfunc_48();
                        auto v10_2 = (((((int32_t)(*(uint8_t*)(vcall_10_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_10_1)) >> 1) : *(int64_t*)((char*)(vcall_10_1) + 0x8));
                        x0 = (int64_t)(vcall_10_1);
                        x8 = (int64_t)(*(uint8_t*)(vcall_10_1));
                        if (v10_2 == 21) {
                            auto call_11_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x20, 21);
                            if (((int32_t)(call_11_1)) == 0) goto loc_f0d26c;
                        }
                        auto vcall_12_1 = x23->vfunc_48();
                        auto v12_2 = (((((int32_t)(*(uint8_t*)(vcall_12_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_12_1)) >> 1) : *(int64_t*)((char*)(vcall_12_1) + 0x8));
                        x0 = (int64_t)(vcall_12_1);
                        x8 = (int64_t)(*(uint8_t*)(vcall_12_1));
                        if (v12_2 == 29) {
                            auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x21, 29);
                            if (((int32_t)(call_13_1)) == 0) goto loc_f0d26c;
                        }
                        auto vcall_14_1 = x23->vfunc_48();
                        auto v14_2 = (((((int32_t)(*(uint8_t*)(vcall_14_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_14_1)) >> 1) : *(int64_t*)((char*)(vcall_14_1) + 0x8));
                        x0 = (int64_t)(vcall_14_1);
                        x8 = (int64_t)(*(uint8_t*)(vcall_14_1));
                        if (v14_2 == 23) {
                            auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x22, 23);
                            if (((int32_t)(call_15_1)) == 0) {
                                loc_f0d26c:
                                x23 = (int64_t)RtWeakPtr_Resolve((x23 + 352));
                                x8 = (int64_t)(local_70);
                                if ((uint64_t)(x8) < (uint64_t)(local_78)) {
                                    *(int64_t*)(x8) = x23;
                                    local_70 = (int64_t)((local_70 + 8));
                                } else {
                                    sub_8724e8(&local_68, &local_48);
                                }
                            }
                        }
                    }
                }
                x25 = (int64_t)((x25 + 8));
            } while (x26 != x25);
        }
        if (x8 != x21) {
            if ((uint64_t)(((int64_t)((this->ptr_e8 - this->ptr_e0)) >> 2)) > (uint64_t)(2)) {
                local_48 = 0;
                local_50 = 0;
                local_58 = 0;
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                sub_1039ecc(&local_48, &local_80);
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    local_88 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_50);
                if ((uint64_t)(x8) < (uint64_t)(local_58)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_50 = (int64_t)((local_50 + 24));
                } else {
                    sub_1039ecc(&local_48, &local_80);
                    x0 = (int64_t)(local_80);
                    if (x0 != 0) {
                        local_88 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_50);
                if ((uint64_t)(x8) < (uint64_t)(local_58)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_50 = (int64_t)((local_50 + 24));
                } else {
                    sub_1039ecc(&local_48, &local_80);
                    x0 = (int64_t)(local_80);
                    if (x0 != 0) {
                        local_88 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                if (x22 != x23) {
                    x25 = 1;
                    x26 = 24;
                    do {
                        x20 = (int64_t)(*(int64_t*)(x22));
                        if (x20 != 0) {
                            auto call_41_1 = sub_c36fe4();
                            auto vcall_41_2 = x20->vfunc_4(call_41_1);
                            if (((vcall_41_2) & 1) != 0) {
                                auto call_42_1 = sub_adcdfc();
                                auto vcall_42_2 = x20->vfunc_4(call_42_1);
                                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                                if (((vcall_42_2) & 1) != 0) goto loc_f0d5a4;
                                auto call_43_1 = sub_b6eac8();
                                auto vcall_43_2 = x20->vfunc_4(call_43_1);
                                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                                if (((vcall_43_2) & 1) != 0) goto loc_f0d5a4;
                                x27 = 0;
                                goto loc_f0d4ac;
                            }
                            x20 = 0;
                        }
                        x27 = 1;
                        loc_f0d4ac:
                        x21 = (int64_t)RtWeakPtr_Resolve((x20 + 160));
                        x21 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xea));
                        if (((int32_t)(x21)) != 0) {
                            x8 = 0;
                        } else {
                            if ((((int32_t)x27) & 1) != 0) {
                                x8 = 0;
                            } else {
                                auto call_55_1 = sub_b304a8();
                                auto vcall_55_2 = x20->vfunc_4(call_55_1);
                                x8 = (int64_t)(((((vcall_55_2) & 1) != 0) ? x20 : 0));
                                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                            }
                            x8 = (int64_t)(((x8 != 0) ? x25 : (x25 + 1)));
                        }
                        x9 = (int64_t)(((local_48 + (x8 * x26)) + 0x8));
                        x10 = (int64_t)(local_48);
                        x11 = (int64_t)(*(int64_t*)(((local_48 + (x8 * x26)) + 0x8)));
                        if (*(int64_t*)(x9) != *(int64_t*)((char*)(x9) + 0x8)) {
                            *(int64_t*)(x11) = local_28;
                            *(int64_t*)(x9) = (*(int64_t*)(x9) + 8);
                        } else {
                            sub_87262c((x10 + (x8 * x26)), &local_28);
                        }
                        loc_f0d5a4:
                        x22 = (int64_t)((x22 + 8));
                    } while (x23 != x22);
                }
                local_a0 = 0;
                local_a8 = 0;
                local_98 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                if (*(int64_t*)((char*)(local_48) + 0x8) == *(int64_t*)(local_48)) {
                    x1 = 0;
                    x8 = 0;
                } else {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)(this->ptr_e0));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 0) goto loc_f0d65c;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_28 = 0;
                    local_2c = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_28;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_28);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f0d66c:
                    x8 = 1;
                }
                if (*(int64_t*)((char*)(local_48) + 0x20) != *(int64_t*)((char*)(local_48) + 0x18)) {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)((char*)(this->ptr_e0) + 0x4));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 1) goto loc_f0d704;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_28 = 1;
                    local_2c = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_28;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_28);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f0d718:
                    x8 = 1;
                }
                if (*(int64_t*)((char*)(local_48) + 0x38) != *(int64_t*)((char*)(local_48) + 0x30)) {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)((char*)(this->ptr_e0) + 0x8));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 2) goto loc_f0d7b0;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_28 = 2;
                    local_2c = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_28;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_28);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f0d7c4:
                    x8 = 1;
                }
                if ((((int32_t)x8) & 1) != 0) {
                    if (local_a0 == 0) goto loc_f0d7ec;
                    auto call_97_1 = sub_1557fc0();
                    x0 = (int64_t)(call_97_1);
                    goto loc_f0d80c;
                }
                x19 = 1;
                if (((int32_t)(local_a8)) == 0) {
                } else {
                    loc_f0d980:
                    x0 = (int64_t)(local_a0);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                loc_f0d98c:
                local_a0 = 0;
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    local_88 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if (x21 != 0) {
                    x8 = (int64_t)(local_50);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x0 = (int64_t)(*(int64_t*)((x22 - 0x18)));
                            x22 = (int64_t)((x22 - 0x18));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x8) - 0x10) = x0;
                                operator_delete@plt(x0);
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_48);
                        goto loc_f0d9e0;
                    }
                    x0 = (int64_t)(x21);
                    loc_f0d9e0:
                    operator_delete@plt(x0);
                }
                if ((((int32_t)x19) & 1) == 0) goto loc_f0d9f0;
            }
        }
        x20 = 0;
        loc_f0d9f0:
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return x20;
        loc_f0d148:
        x8 = (int64_t)(x21);
        goto loc_f0d14c;
        loc_f0d65c:
        local_98 = (int64_t)(((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))));
        goto loc_f0d66c;
        loc_f0d704:
        local_98 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)));
        goto loc_f0d718;
        loc_f0d7b0:
        local_98 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)));
        goto loc_f0d7c4;
        loc_f0d7ec:
        local_28 = 0;
        local_30 = (int64_t)((((int32_t)(x1)) - 1));
        auto call_100_1 = sub_14ceebc();
        auto call_100_2 = sub_5ccfd0(&local_28, call_100_1, &local_28);
        x0 = (int64_t)(call_100_2);
        loc_f0d80c:
        x10 = (int64_t)(local_80);
        x11 = (int64_t)((local_88 - local_80));
        if ((local_88 - x10) != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((x10 + 4));
            x11 = (int64_t)(((int64_t)(x11) >> 3));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_f0d850;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 8));
            } while ((uint64_t)(x8) < (uint64_t)(x11));
        }
        x8 = 0;
        loc_f0d854:
        auto v107_1 = (*(int64_t*)((char*)((local_48 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))) + 0x8) - *(int64_t*)((local_48 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))));
        local_28 = 0;
        local_30 = (int64_t)(((((int64_t)((uint64_t)(v107_1) << 29)) >> 32) - 1));
        auto call_107_2 = sub_14ceebc();
        auto call_107_3 = sub_5ccfd0(&local_28, call_107_2, &local_28);
        auto v107_4 = *(int64_t*)((char*)(*(int64_t*)((local_48 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24))))) + (call_107_3 << 3));
        x20 = (int64_t)(v107_4);
        if (x20 != 0) {
            auto call_108_1 = sub_c36fe4();
            auto vcall_108_2 = x20->vfunc_4(call_108_1);
            int64_t prev_x20_108 = x20;
            x20 = (int64_t)(((((vcall_108_2) & 1) != 0) ? x20 : 0));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x20_108)) + 0x20));
        }
        sub_603560(&local_28, (this + 192));
        this->vfunc_47() /* CloudBase::vfunc_47 */;
        local_10 = 0;
        local_20 = 0;
        auto call_109_3 = sub_c46588(x20, &local_28, &local_10);
        x19 = (int64_t)(((int32_t)(call_109_3)));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_28);
                goto loc_f0d93c;
            }
            x0 = (int64_t)(x21);
            loc_f0d93c:
            operator_delete@plt(x0);
        }
        if ((((int32_t)x19) & 1) == 0) {
            auto call_121_1 = sub_c36fe4();
            auto vcall_121_2 = x20->vfunc_4(call_121_1);
            auto v121_3 = (((int32_t)(*(int32_t*)((char*)(((((vcall_121_2) & 1) != 0) ? x20 : 0)) + 0x170))) | 0x2000000);
            *(int32_t*)((char*)(((((vcall_121_2) & 1) != 0) ? x20 : 0)) + 0x170) = ((int32_t)(v121_3));
        }
        x19 = 0;
        if (((int32_t)(local_a8)) == 0) goto loc_f0d98c;
        goto loc_f0d980;
        loc_f0d850:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_f0d854;
        loc_f0da34:
        throw_length_error_0x5ac8b8(&local_68);
        // 0xf0d0ac..0xf0dc18: 731 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 32 stack-frame save/restore/adjust; 202 basic blocks (14 unwind)
    }

    // vtable[53] @ 0xf0c81c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_dc)) != 0) {
            return CloudBase_vfunc_53_0xa48308();
        }
        return x0;
        // 0xf0c81c..0xf0c82c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xf0c56c (644 bytes, 161 instructions)
    // strings: ["Play_Plant_LightningReed_Nitro_Storm"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_5 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 128));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 128));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if (((int32_t)x21) != 2) {
                if (((int32_t)x21) != 3) {
                    if (((int32_t)x21) != 4) goto loc_f0c784;
                    auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, x20, /* sret_x8= */ sp);
                    auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x21 = (int64_t)(call_4_1);
                    if (((call_4_3) & 1) != 0) goto loc_f0c698;
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 == 0) goto loc_f0c698;
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_6_1);
                    goto loc_f0c69c;
                }
                auto call_7_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_7_1);
                *(int32_t*)((char*)(call_7_1) + 0x20) = 0x6d726f74;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_7_1) = *(__int128*)("Play_Plant_LightningReed_Nitro_Storm");
                *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("Play_Plant_LightningReed_Nitro_Storm") + 0x10);
                *(uint8_t*)((char*)(call_7_1) + 0x24) = 0;
                auto call_7_2 = sub_10b0608(this, sp, 0.0f);
                x0 = (int64_t)(call_7_2);
                goto loc_f0c774;
            }
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            local_5 = 0;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_14_2 = sub_9dbedc(x19, sp, 0, &local_18);
            x0 = (int64_t)(call_14_2);
            loc_f0c774:
            if (((local_0) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_f0c784:
        return x0;
        loc_f0c698:
        x20 = 0;
        loc_f0c69c:
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x72617473;
        local_5 = 116;
        local_10 = 0;
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0xf0c7f0);
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_12_2 = sub_9dbce4(x20, sp, 0, &local_48);
        x0 = (int64_t)(call_12_2);
        goto loc_f0c774;
        // 0xf0c56c..0xf0c7f0: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[55] @ 0xf0c82c (528 bytes, 132 instructions)
    // strings: ["onAttackFinished"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        this->u8_dc = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 128), /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x20 = (int64_t)(call_2_1);
                goto loc_f0c8a0;
            }
        }
        x20 = 0;
        loc_f0c8a0:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_38 = 0;
        local_28 = 12;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAttackFinished";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(x20, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_8_2);
        if (((local_28) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xf0c82c..0xf0ca3c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // vtable[56] @ 0x101d81c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4160;
        // 0x101d81c..0x101d824: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xf0cc5c (544 bytes, 136 instructions)
    // strings: ["onDieFinished"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        this->u8_dc = 0;
        this->i32_d8 = 0x7f7fffff;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 128), /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x20 = (int64_t)(call_2_1);
                goto loc_f0ccd8;
            }
        }
        x20 = 0;
        loc_f0ccd8:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDieFinished";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(x20, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_8_2);
        if (((local_28) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xf0cc5c..0xf0ce7c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ec290 (264 bytes, 66 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x5ec96c(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_5ec310;
            }
        }
        x19 = 0;
        loc_5ec310:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x5ec290..0x5ec398: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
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
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa46b84 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a46b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25777c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25777c0) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("CloudBase", call_1_2, g_data_0xa46c54);
            sub_a46c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25777c0));
        }
        return x0;
        // 0xa46b84..0xa46bec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa46c94 (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a46c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CloudBase";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa46d60, 216, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa46c94..0xa46d58: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa48008 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a48008(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->i32_b8)) == ((int32_t)(x1))) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xb8) = ((int32_t)x1);
        return x0->vfunc_54();
        // 0xa48008..0xa48028: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb304a8 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b304a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bdc0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieGargantuar", call_1_2, g_data_0xb538a8);
            sub_b53900();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        }
        return x0;
        // 0xb304a8..0xb30510: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc46588 (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c46588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        sub_c46834(/* sret_x8= */ sp);
        s0 = (float)(1.0f);
        d1 = (double)(1.0f);
        d2 = (double)(1.0f);
        d8 = (double)(farg0);
        if (x20 != x8) {
            x9 = (int64_t)(x20);
            s1 = (float)(1.0f);
            d2 = (double)(1.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 32));
                s1 = (float)((s1 * *(float*)((char*)(prev_x9_2) + 0x18)));
                s2 = (float)((s2 * *(float*)((char*)(prev_x9_2) + 0x1c)));
            } while (x8 != x9);
        }
        nzcv = arm64_fcmp_nzcv((s2 + s8), 0.0f); // 0xc46600
        float prev_s8_3_1 = s8;
        s8 = (float)((((s2 + s8) > 0.0f) ? fminf((s2 + s8), s0) : 0.0f)); // 0xc46608
        s9 = (float)((s1 + prev_s8_3_1));
        if (x20 != 0) {
            if (x20 != x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c46644;
            }
            x0 = (int64_t)(x20);
            loc_c46644:
            operator_delete@plt(x0);
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc46658
        nzcv = arm64_fcmp_nzcv(s9, 1.0f); // 0xc46660
        x8 = (int64_t)((s8 < 1.0f));
        x9 = (int64_t)((s9 < 1.0f));
        return (((int32_t)x9) | ((int32_t)x8));
        // 0xc46588..0xc46690: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc4ce38 (12 bytes, 3 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 2) & 0x1);
        // 0xc4ce38..0xc4ce44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc59f54 (612 bytes, 153 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_c5a174;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_c5a004;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_c5a004:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_c5a010: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c5a184;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_c5a088;
                    goto loc_c5a098;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_c5a088:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_c5a098:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x24) - 0x8);
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c5a174:
        x21 = 0;
        goto loc_c5a010;
        loc_c5a184:
        throw_length_error_0x5ac64c(x23);
        // 0xc59f54..0xc5a1b8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xf0bd8c (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f0bd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BlueberryZapCloud";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf0be58, 248, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf0bd8c..0xf0be50: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1039ecc (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_103a030;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_1039f50: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1039fd8;
            }
            x20 = (int64_t)(x11);
            loc_1039fd8:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103a030:
        x0 = 0;
        goto loc_1039f50;
        // 0x1039ecc..0x103a040: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, g_data_0x1160ae0);
            sub_1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1160b38 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GridItemZombieConditionTarget") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemZombieConditionTarget");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1160c20, 416, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1160b38..0x1160c18: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x133de20 (104 bytes, 26 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133de20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25914a0) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTarget", call_1_2, g_data_0x133def0);
            sub_133df90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        }
        return x0;
        // 0x133de20..0x133de88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133df90 (224 bytes, 56 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133df90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29797;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBoardEntityConditionTarget");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemBoardEntityConditionTarget") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x133e078, 408, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x133df90..0x133e070: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (58 slots of 0x243f790) ---
    //   [0] 0xf0bcb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf0be50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101d730  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101d7f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xf0c488  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0xa47edc  inherited, implemented by CloudBase; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xa49f04  inherited, implemented by CloudBase; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xf0ce7c  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xa481ec  inherited, implemented by CloudBase; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xa49f0c  inherited, implemented by CloudBase; introduced by BoardEntity
    //   [47] 0xa49f14  inherited, implemented by CloudBase; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0xf0d040  own implementation (rendered above); introduced by CloudBase
    //   [51] 0xf0d0ac  own implementation (rendered above); introduced by CloudBase
    //   [52] 0xa488c4  inherited, implemented by CloudBase; introduced by CloudBase
    //   [53] 0xf0c81c  own implementation (rendered above); introduced by CloudBase
    //   [54] 0xf0c56c  own implementation (rendered above); introduced by CloudBase
    //   [55] 0xf0c82c  own implementation (rendered above); introduced by CloudBase
    //   [56] 0x101d81c  own implementation (rendered above); introduced by CloudBase
    //   [57] 0xf0cc5c  own implementation (rendered above); introduced by CloudBase
};
