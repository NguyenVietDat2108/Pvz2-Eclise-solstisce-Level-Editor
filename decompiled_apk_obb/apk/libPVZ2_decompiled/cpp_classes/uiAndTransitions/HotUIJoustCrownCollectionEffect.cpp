// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIJoustCrownCollectionEffect | VTable: 0x2395fb8 (103 virtual slots) | type_info 0x23962f0
// C++ name: HotUIJoustCrownCollectionEffect
// Inheritance (RTTI primary bases): HotUIJoustCrownCollectionEffect -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIJoustCrownCollectionEffect : public HotUIWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250

    // vtable[0] @ 0x76b258 (104 bytes, 26 instructions)
    // strings: ["HotUIJoustCrownCollectionEffect"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fcc8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIJoustCrownCollectionEffect", call_1_2, g_data_0x76b2c0);
            sub_76b338();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc8));
        }
        return x0;
        // 0x76b258..0x76b2c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x76b418 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x76b418..0x76b420: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x76beac (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIJoustCrownCollectionEffect;
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            this->ptr_250 = x0;
            operator_delete@plt(x0);
        }
        sub_76bfe4((this + 536));
        RtWeakPtr_Reset_0x14d9154((this + 528));
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x76beac..0x76befc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x76befc (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIJoustCrownCollectionEffect;
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            this->ptr_250 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_230);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_238);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_230);
                goto loc_76bf70;
            }
            x0 = (int64_t)(x20);
            loc_76bf70:
            this->ptr_238 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_218);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_220);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_218);
                goto loc_76bfb8;
            }
            x0 = (int64_t)(x20);
            loc_76bfb8:
            this->ptr_220 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 528));
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x76befc..0x76bfe4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x76baa4 (792 bytes, 198 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        x24 = (int64_t)(this->ptr_250);
        x28 = (int64_t)(this->ptr_248);
        if (x28 != x24) {
            local_28 = (int64_t)((this + 528));
            local_8 = (int64_t)(&vtable_TimeMgr);
            x21 = (int64_t)((this + 536));
            x23 = (int64_t)((arg1 + 56));
            s10 = (float)(255.0f);
            d11 = (double)(simd_splat_imm(0xbf000000bf000000));
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x25 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = local_8;
                    x25 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x25) + 0x18) - *(float*)(x28)), 0.0f); // 0x76bb6c
                s8 = (float)((*(float*)((char*)(x25) + 0x18) - *(float*)(x28)));
                if (s8 >= 0.0f) {
                    sub_154e9ac(arg1);
                    sub_76b97c(x21, g_data_0x256fc90);
                    auto call_5_3 = sub_66dab0(d8);
                    sub_153bc20(&local_58, 255, 255, 255, ((int32_t)((call_5_3 * s10))), (call_5_3 * s10));
                    *(__int128*)(x23) = *(__int128*)(&local_58);
                    auto call_5_5 = sub_6b0520(this);
                    x26 = (int64_t)(call_5_5);
                    x25 = (int64_t)RtWeakPtr_Resolve(local_28);
                    auto call_9_2 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(x26) + 0x230));
                    *(double*)(&local_40) = call_9_2;
                    auto call_9_3 = sub_1523624(x25);
                    auto call_9_4 = sub_152362c(x25);
                    float fv9_5 = (((float)((int32_t)(((int32_t)(((int32_t)(call_9_3))))))) / ((float)((int32_t)(((int32_t)(call_9_4))))));
                    *(__int128*)(&local_30) = (*(__int128*)(&local_40) / fv9_5);
                    double fv9_6 = simd_pack_f32x2((*(float*)(&local_40) * s11), ((*(__int128*)(&local_40) / fv9_5) * simd_lane_f32(d11, 1)));
                    d1 = (double)(simd_fcvtzs_2s(fv9_6)); // 0x76bc70
                    d1 = (double)(simd_scvtf_2s(d1)); // 0x76bc74
                    double fv9_7 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
                    sub_76b97c(x21, g_data_0x256fca8, fv9_7, d1, simd_pack_f32x2(*(float*)(&local_40), (*(__int128*)(&local_40) / fv9_5)), *(__int128*)(&local_40));
                    auto call_9_9 = sub_66dab0(d8);
                    auto call_9_10 = cosf@plt(*(float*)((char*)(x28) + 0x4));
                    *(__int128*)(&local_10) = (call_9_9 * call_9_10);
                    auto call_9_11 = sinf@plt(*(float*)((char*)(x28) + 0x4));
                    d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(*(float*)(&local_10), (-(call_9_9 * call_9_11))))); // 0x76bcd0
                    d0 = (double)(simd_scvtf_2s(d0)); // 0x76bcd4
                    double fv9_12 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                    sub_15506a8(arg1, x25, 0, 0, ((int32_t)(*(__int128*)(&local_40))), ((int32_t)(*(__int128*)(&local_30))), *(__int128*)(&local_30), *(double*)((char*)(arg1) + 0x10), simd_pack_f32x2(*(float*)(&local_10), (-(call_9_9 * call_9_11))));
                    sub_154eb48(arg1);
                }
                x28 = (int64_t)((x28 + 8));
            } while (x24 != x28);
        }
        auto call_11_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x76baa4..0x76bdbc: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (8 unwind)
    }

    // vtable[95] @ 0x76b5ac (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6b0520(this);
        sub_5b3d24((call_0_1 + 536), /* sret_x8= */ sp);
        sub_14d91c8((this + 528), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_76b630(this);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x76b5ac..0x76b630: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66d654 (404 bytes, 101 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_66d6b8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_66d714;
        }
        sub_5ac6ac(arg0);
        loc_66d720:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_66d7e8((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_66d6b8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66d700;
                goto loc_66d710;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66d700:
            memcpy@plt(x20, x22, x21);
            loc_66d710:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66d714:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_66d720;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66d654..0x66d7e8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x66d7e8 (372 bytes, 93 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x21 == 0) goto loc_66d94c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_66d86c: // loop header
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
                goto loc_66d8f4;
            }
            x20 = (int64_t)(x11);
            loc_66d8f4:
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
        loc_66d94c:
        x0 = 0;
        goto loc_66d86c;
        // 0x66d7e8..0x66d95c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x66d95c (340 bytes, 85 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(float*)((char*)(x8) + 0x8) = s8;
            *(float*)((char*)(x8) + 0xc) = s9;
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
            loc_66d9b4: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd));
        x26 = 0xccccccccccccccc;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_66daa0;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_66da2c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 20))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x10) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 20))) + 0x8) = s8;
            *(float*)((char*)((x0 + (x25 * 20))) + 0xc) = s9;
            x20 = (int64_t)(((x0 + (x25 * 20)) + (v7_2 * 20)));
            x23 = (int64_t)(((x0 + (x25 * 20)) + 20));
            x25 = (int64_t)((x0 + (x26 * 20)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_66d9b4;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66daa0:
        x0 = 0;
        goto loc_66da2c;
        // 0x66d95c..0x66dab0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x76b338 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76b338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("HotUIJoustCrownCollectionEffect") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIJoustCrownCollectionEffect");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x76b420, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x76b338..0x76b418: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x76b630 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_76b630(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_6b0520(this);
        auto call_0_2 = sub_76b97c((this + 536), g_data_0x256fc90);
        *(int64_t*)((char*)(call_0_2) + 0x8) = *(int64_t*)(call_0_2);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 536));
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)(call_0_2));
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0xc) = 0;
            *(int64_t*)((char*)(x22) + 0x4) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_2_1 = operator_new@plt(20);
            *(int32_t*)((char*)(call_2_1) + 0x10) = 0;
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)(x21) = call_2_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_2_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_2_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        local_0 = 0x3f800000;
        local_4 = 0;
        sub_66d95c(x21, &local_4, sp, 4, *(float*)((char*)(x19) + 0x234));
        auto call_4_2 = sub_76b97c(x20, g_data_0x256fca8);
        auto call_4_3 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(x19) + 0x23c));
        *(int64_t*)((char*)(call_4_2) + 0x8) = *(int64_t*)(call_4_2);
        x20 = (int64_t)(call_4_2);
        x21 = (int64_t)(*(int64_t*)(call_4_2));
        x22 = 0x25a4618;
        d8 = (double)(call_4_3);
        if (*(int64_t*)((char*)(x20) + 0x10) != *(int64_t*)(x20)) {
            *(float*)(x21) = s8;
            *(float*)((char*)(x21) + 0x4) = s8;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int32_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 20);
        } else {
            auto call_6_1 = operator_new@plt(20);
            *(float*)(call_6_1) = s8;
            *(float*)((char*)(call_6_1) + 0x4) = s8;
            *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_6_1) + 0x10) = 0;
            *(int64_t*)(x20) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x8) = (call_6_1 + 20);
            *(int64_t*)((char*)(x20) + 0x10) = (call_6_1 + 20);
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
        }
        auto call_8_1 = sub_6d0e88(*(int64_t*)(x22), *(float*)((char*)(x19) + 0x23c));
        *(float*)(&local_4) = call_8_1;
        local_0 = 0;
        auto call_8_2 = sub_66d95c(x20, &local_4, sp, *(int32_t*)((char*)(x19) + 0x240), *(float*)((char*)(x19) + 0x238));
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x76b630..0x76b7e0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x76b97c (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76b97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_76ba64;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_76ba54;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_76ba64;
                    }
                    if (x22 == 0) goto loc_76ba64;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_76ba64;
                }
                loc_76ba54:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_76ba6c:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_76ba64:
        } while (((int32_t)x20) != -1);
        goto loc_76ba6c;
        // 0x76b97c..0x76baa4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x76bfe4 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76bfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_76c038;
            }
            x0 = (int64_t)(x20);
            loc_76c038:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_76c08c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_76c090;
        }
        return x0;
        loc_76c08c:
        x0 = (int64_t)(x20);
        loc_76c090:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x76bfe4..0x76c0a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x2395fb8) ---
    //   [0] 0x76b258  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x76b418  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76beac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x76befc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x76baa4  own implementation (rendered above); introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x76b5ac  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x69d374  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x69d37c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
};
