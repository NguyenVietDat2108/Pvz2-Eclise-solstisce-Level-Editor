// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemEntityTargeting | VTable: 0x23c0b10 (78 virtual slots) | type_info 0x23c0f00
// C++ name: GridItemEntityTargeting
// Inheritance (RTTI primary bases): GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23c0d90 (offset_to_top -16, 4 slots): 0xa1c598, 0xa1c5e4, 0x628260, 0x1329550
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemEntityTargeting : public GridItemBreakableTarget {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_124; // +0x124
    uint8_t u8_155; // +0x155
    uint8_t u8_15c; // +0x15c
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int32_t i32_178; // +0x178

    // vtable[0] @ 0xa19a64 (104 bytes, 26 instructions)
    // strings: ["GridItemEntityTargeting"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2576d90) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemEntityTargeting", call_1_2, g_data_0xa19acc);
            sub_a19b34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d90));
        }
        return x0;
        // 0xa19a64..0xa19acc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa19c14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa19c14..0xa19c1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa1c4ec (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemEntityTargeting;
        this->ptr_10 = (&vtable_GridItemEntityTargeting + 656);
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) {
            this->ptr_168 = x0;
            operator_delete@plt(x0);
        }
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0xa1c4ec..0xa1c534: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa1c534 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemEntityTargeting;
        this->ptr_10 = (&vtable_GridItemEntityTargeting + 656);
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) {
            this->ptr_168 = x0;
            operator_delete@plt(x0);
        }
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xa1c534..0xa1c584: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa1a588 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        GridItem_vfunc_7_0x80623c(this);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bc5c80) /* rodata 0x1bc5c80: i32x4={584, 0, 1, 0} */;
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bc5c90) /* rodata 0x1bc5c90: i32x4={568, 0, 1, 0} */;
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xa1a588..0xa1a668: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xa1a82c (2044 bytes, 511 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_14c = 0, local_198 = 0, local_1b0 = 0, local_1c8 = 0, local_1e0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_88 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0, local_m70 = 0, local_m88 = 0;
        GridItemBreakableTarget_vfunc_29_0x132a5b4(this);
        auto call_0_2 = sub_a1a1dc(this);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_2);
        if (((int32_t)(x19->u8_155)) == 0) {
            if (((int32_t)(this->u8_15c)) == 0) goto loc_a1a8b4;
        }
        loc_a1a880: // loop header
        return x0;
        loc_a1a8b4:
        auto v4_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x1f8) - *(int64_t*)((char*)(x20) + 0x1f0))) >> 6) * 0xcccccccccccccccd);
        x23 = (int64_t)(((this->i32_178 + 1) - (((uint64_t)((this->i32_178 + 1)) / (uint64_t)(v4_1)) * v4_1)));
        x25 = 0xcccccccccccccccd;
        x26 = 0x100000000;
        x27 = (int64_t)(&vtable_TimeMgr);
        x28 = (int64_t)(this->i32_178);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            s8 = (float)(*(float*)((char*)(this->ptr_160) + (((int64_t)((uint64_t)(x23) << 32)) >> 30)));
            if (x21 == 0) {
                auto call_6_1 = operator_new@plt(104);
                auto call_6_2 = memset@plt(call_6_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_6_1;
                *(int64_t*)(call_6_1) = x27;
                x0 = (int64_t)(call_6_2);
                x21 = (int64_t)(call_6_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x21) + 0x24)); // 0xa1a928
            if (s8 <= *(float*)((char*)(x21) + 0x24)) {
                sub_a1b028(&local_58, (*(int64_t*)((char*)(x20) + 0x1f0) + (((int32_t)(x23)) * 320)));
                local_40 = 0;
                local_48 = 0;
                sub_a18548(&local_58, this, /* sret_x8= */ &local_m88);
                x8 = (int64_t)(local_110);
                x9 = (int64_t)((local_118 - local_110));
                x21 = (int64_t)(((int32_t)(x23)));
                if ((local_118 - x8) == 0) {
                    x2 = 0;
                } else {
                    int64_t prev_x9_10 = x9;
                    x9 = (int64_t)(((int64_t)(x9) >> 2));
                    x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_10) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_10) >> 2) : (0 + 1)));
                    if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(8)) {
                        x2 = 0;
                        x10 = 0;
                    } else {
                        x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                        x12 = (int64_t)((x8 + 16));
                        x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                        d0 = (double)(0.0);
                        d1 = (double)(0.0);
                        do {
                            d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0xa1a9b4
                            d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0xa1a9b8
                            x12 = (int64_t)((x12 + 32));
                            x13 = (int64_t)((x13 - 8));
                        } while (x13 != 0);
                        d0 = (double)(simd_orr_16b(d1, d0)); // 0xa1a9c0
                        d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0xa1a9c4
                        d0 = (double)(simd_orr_16b(d0, d1)); // 0xa1a9c8
                        double prev_d0_14_1 = d0;
                        d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0xa1a9d0
                        x2 = (int64_t)(std::bit_cast<uint32_t>(d0));
                        if (x11 == x10) goto loc_a1a9f4;
                    }
                    do {
                        x2 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x2)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x10));
                }
                loc_a1a9f4:
                x8 = (int64_t)(local_128);
                x9 = (int64_t)((local_130 - local_128));
                if ((local_130 - x8) == 0) {
                    x3 = 0;
                } else {
                    int64_t prev_x9_18 = x9;
                    x9 = (int64_t)(((int64_t)(x9) >> 2));
                    x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_18) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_18) >> 2) : (0 + 1)));
                    if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(8)) {
                        x3 = 0;
                        x10 = 0;
                    } else {
                        x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                        x12 = (int64_t)((x8 + 16));
                        x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                        d0 = (double)(0.0);
                        d1 = (double)(0.0);
                        do {
                            d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0xa1aa48
                            d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0xa1aa4c
                            x12 = (int64_t)((x12 + 32));
                            x13 = (int64_t)((x13 - 8));
                        } while (x13 != 0);
                        d0 = (double)(simd_orr_16b(d1, d0)); // 0xa1aa54
                        d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0xa1aa58
                        d0 = (double)(simd_orr_16b(d0, d1)); // 0xa1aa5c
                        double prev_d0_22_1 = d0;
                        d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0xa1aa64
                        x3 = (int64_t)(std::bit_cast<uint32_t>(d0));
                        if (x11 == x10) goto loc_a1aa88;
                    }
                    do {
                        x3 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x3)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x10));
                }
                loc_a1aa88:
                auto vcall_24_1 = this->vfunc_74(&local_40, x2, x3, local_140, *(float*)(&local_14c)) /* GridItemEntityTargeting::vfunc_74 */;
                if (((vcall_24_1) & 1) != 0) goto loc_a1ab80;
                x21 = (int64_t)(local_m28);
                if (x21 != 0) {
                    x8 = (int64_t)(local_m20);
                    if (x8 != x21) {
                        x28 = (int64_t)(x8);
                        do {
                            x28 = (int64_t)((x28 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x28);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_m28);
                        goto loc_a1aae8;
                    }
                    x0 = (int64_t)(x21);
                    loc_a1aae8:
                    local_m20 = (int64_t)(x21);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_m40);
                if (x0 != 0) {
                    local_m38 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_m58);
                if (x0 != 0) {
                    local_m50 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_m70);
                if (x0 != 0) {
                    local_m68 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_40);
                if (x0 != 0) {
                    local_48 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                auto call_42_1 = GridItemAction_vfunc_2_0xa1b81c(&local_58);
                x0 = (int64_t)(call_42_1);
                x28 = (int64_t)(this->i32_178);
            }
            auto v43_1 = ((uint64_t)(((int64_t)(((x23 << 32) + x26)) >> 32)) / (uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x1f8) - *(int64_t*)((char*)(x20) + 0x1f0))) >> 6) * x25)));
            auto v43_2 = ((uint64_t)(((int32_t)((((int32_t)x28) + 1)))) / (uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x1f8) - *(int64_t*)((char*)(x20) + 0x1f0))) >> 6) * x25)));
            auto v43_3 = (((int64_t)(((x23 << 32) + x26)) >> 32) - (v43_1 * (((int64_t)((*(int64_t*)((char*)(x20) + 0x1f8) - *(int64_t*)((char*)(x20) + 0x1f0))) >> 6) * x25)));
            auto v43_4 = (((int32_t)((((int32_t)x28) + 1))) - (v43_2 * (((int64_t)((*(int64_t*)((char*)(x20) + 0x1f8) - *(int64_t*)((char*)(x20) + 0x1f0))) >> 6) * x25)));
            x23 = (int64_t)(v43_3);
        } while (((int32_t)(x23)) != v43_4);
        goto loc_a1a880;
        loc_a1ab80:
        this->u8_15c = 1;
        this->i32_178 = ((int32_t)x23);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x20 == 0) {
            auto call_46_1 = operator_new@plt(104);
            memset@plt(call_46_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_46_1;
            *(int64_t*)(call_46_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_46_1);
        }
        ((float*)(this->ptr_160))[x21 ] = (*(float*)((char*)(x20) + 0x24) + *(float*)(&local_148));
        x8 = (int64_t)(local_88);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x20) != 0) {
            local_10 = 0;
            local_20 = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x260));
            if ((((int32_t)x8) & 1) != 0) goto loc_a1acd0;
            local_20 = (int64_t)(*(int64_t*)((char*)(((char*)(&local_58) + 48)) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(((char*)(&local_58) + 48));
            goto loc_a1ad30;
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_a1ae6c;
            auto call_52_1 = operator_new@plt(x20);
            local_38 = (int64_t)((call_52_1 + (x23 << 3)));
            x22 = (int64_t)(call_52_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_30 = (int64_t)((x22 + x20));
            }
        }
        sub_7ca164(&local_198, &local_m88);
        GridItemAction_vfunc_14_0xa180e0(&local_58, &local_28, &local_198);
        if (x20 != 0) {
            x8 = (int64_t)(local_200);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_1f8);
                goto loc_a1ad88;
            }
            x0 = (int64_t)(x20);
            loc_a1ad88:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_1e0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_1c8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_1b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        this->u8_15c = 0;
        x19 = (int64_t)(local_m28);
        if (x19 != 0) {
            x8 = (int64_t)(local_m20);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                loc_a1ae08:
                x0 = (int64_t)(local_m28);
                goto loc_a1ae14;
            }
            loc_a1ae10:
            x0 = (int64_t)(x19);
            loc_a1ae14:
            local_m20 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        loc_a1ae1c:
        x0 = (int64_t)(local_m40);
        if (x0 != 0) {
            local_m38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m58);
        if (x0 != 0) {
            local_m50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m70);
        if (x0 != 0) {
            local_m68 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_104_1 = GridItemAction_vfunc_2_0xa1b81c(&local_58);
        x0 = (int64_t)(call_104_1);
        goto loc_a1a880;
        loc_a1acd0:
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_a1ad1c;
                goto loc_a1ad2c;
            }
            auto call_65_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_65_1);
            loc_a1ad1c:
            memcpy@plt(x22, x21, x20);
            loc_a1ad2c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_a1ad30:
            ((auto(*)(...))(x25))(this, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x19 = (int64_t)(local_m28);
            if (x19 != 0) {
                x8 = (int64_t)(local_m20);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    loc_a1ad64: // loop header
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                    if (x19 != x8) goto loc_a1ad64;
                    goto loc_a1ae08;
                }
                goto loc_a1ae10;
            }
            goto loc_a1ae1c;
        }
        throw_length_error_0x5ac64c(&local_10);
        loc_a1ae6c:
        throw_length_error_0x5ac8b8(&local_28);
        // 0xa1a82c..0xa1b028: 511 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 156 basic blocks (8 unwind)
    }

    // vtable[61] @ 0xa1a338 (592 bytes, 148 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        GridItemBreakableTarget_vfunc_61_0x1329568(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bc5c70) /* rodata 0x1bc5c70: i32x4={600, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(x20, &local_18);
        auto call_4_4 = sub_a1a1dc(this);
        x8 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x1d8));
        x9 = (int64_t)((*(int64_t*)((char*)(call_4_4) + 0x1e0) - *(int64_t*)((char*)(call_4_4) + 0x1d8)));
        x20 = (int64_t)(call_4_4);
        if ((*(int64_t*)((char*)(x20) + 0x1e0) - x8) == 0) {
        } else {
            int64_t prev_x9_6 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 2));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_6) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_6) >> 2) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) <= (uint64_t)(7)) {
                x1 = 0;
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                x12 = (int64_t)((x8 + 16));
                x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                d0 = (double)(0.0);
                d1 = (double)(0.0);
                do {
                    d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0xa1a47c
                    d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0xa1a480
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 8));
                } while (x13 != 0);
                d0 = (double)(simd_orr_16b(d1, d0)); // 0xa1a488
                d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0xa1a48c
                d0 = (double)(simd_orr_16b(d0, d1)); // 0xa1a490
                double prev_d0_10_1 = d0;
                d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0xa1a498
                x1 = (int64_t)(std::bit_cast<uint32_t>(d0));
                if (x11 == x10) goto loc_a1a4bc;
            }
            do {
                x1 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x1)));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x9) > (uint64_t)(x10));
        }
        loc_a1a4bc:
        auto call_12_1 = sub_10b013c(this);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f8));
        if (x9 != x8) {
            x21 = (int64_t)((this + 352));
            x23 = 0;
            x24 = 0x7f7fffff;
            x25 = 0xcccccccccccccccd;
            do {
                local_10 = (int64_t)(((int32_t)x24));
                x10 = (int64_t)(this->ptr_168);
                if ((uint64_t)(x10) < (uint64_t)(this->ptr_170)) {
                    *(int32_t*)(x10) = ((int32_t)x24);
                    this->ptr_168 = (x10 + 0x4);
                } else {
                    auto call_16_1 = sub_64bcf8(x21, &local_10);
                    x0 = (int64_t)(call_16_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f8));
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 6) * x25)) > (uint64_t)(x23));
        }
        return x0;
        // 0xa1a338..0xa1a588: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[71] @ 0xa1a72c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14062c4(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return this->vfunc_72() /* GridItemEntityTargeting::vfunc_72 */;
        // 0xa1a72c..0xa1a768: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xa1a768 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_a1a1dc(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1f0));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1f8));
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x1f8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = 0;
            x24 = 240;
            x25 = (int64_t)(&vtable_TimeMgr);
            x26 = 0xcccccccccccccccd;
            do {
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x25;
                    x0 = (int64_t)(call_3_2);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f8));
                    x21 = (int64_t)(call_3_1);
                }
                ((float*)(this->ptr_160))[x22 ] = (*(float*)((char*)(x21) + 0x24) + *(float*)((char*)(x8) + x24));
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 320));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 6) * x26)) > (uint64_t)(x22));
        }
        return x0;
        // 0xa1a768..0xa1a82c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xa1a668 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_a1a1dc(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1f0));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1f8));
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x1f8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = 0;
            x24 = 240;
            x25 = (int64_t)(&vtable_TimeMgr);
            x26 = 0xcccccccccccccccd;
            do {
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x25;
                    x0 = (int64_t)(call_3_2);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f8));
                    x21 = (int64_t)(call_3_1);
                }
                ((float*)(this->ptr_160))[x22 ] = (*(float*)((char*)(x21) + 0x24) + *(float*)((char*)(x8) + x24));
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 320));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 6) * x26)) > (uint64_t)(x22));
        }
        return x0;
        // 0xa1a668..0xa1a72c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[74] @ 0xa1b970 (828 bytes, 207 instructions)
    // floats: [64,-38,1.612716805086e-312,6597070856192,64]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        local_10 = 0;
        x1 = (int64_t)(((((int32_t)(arg3)) == 0) ? 63 : ((int32_t)(arg3))));
        x4 = (int64_t)(arg4);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        s0 = (float)(farg0);
        if ((uint64_t)(((int32_t)(x4))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x4)))) { // jump table @ 0x1bc5cb0
                case 0: {
                    *(float*)(&local_4) = (this->f32_1c - this->f32_20);
                    local_0 = (int64_t)(((int32_t)(this->i32_18)));
                    sub_86fae0(&local_10, x1, sp, -1, -1, (s0 * 64.0f), (this->f32_1c - this->f32_20), this->f32_20, 64.0f);
                    break;
                }
                case 1: {
                    d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((64.0f * (s0 + s0)), (76.0f * (s0 + s0))))); // 0xa1ba88
                    d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((this->f32_18 - (64.0f * s0)), ((this->f32_1c - this->f32_20) - (76.0f * s0))))); // 0xa1ba8c
                    *(double*)(&local_0) = d0;
                    *(double*)(&local_8) = d1;
                    sub_86efa4(&local_10, x1, sp, d0, d1, this->f32_20, simd_pack_f32x2(64.0f, 76.0f) /* rodata 0x1bc5ca8 */);
                    break;
                }
                case 2: {
                    local_0 = 200;
                    local_4 = (int64_t)(((int32_t)(((int32_t)(((this->f32_1c - this->f32_20) + -38.0f))))));
                    *(double*)(&local_8) = 1.612716805086e-312;
                    sub_86f340(&local_10, x1, sp, this->i32_124, ((int32_t)(this->i32_124)), ((this->f32_1c - this->f32_20) + -38.0f), this->f32_20, -38.0f);
                    break;
                }
                case 3: {
                    sub_86ea20(&local_10);
                    break;
                }
                default: goto loc_a1baa4;
            }
            loc_a1bad8:
            if (x22 == x25) goto loc_a1bc24;
            loc_a1bae4: // loop header
            x23 = (int64_t)(*(int64_t*)(x22));
            if (((int32_t)x20) == 0) goto loc_a1bafc;
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x24))) & ((int32_t)x20)))) == 0) goto loc_a1bc14;
            loc_a1bafc:
            if (x23 == 0) goto loc_a1bbe4;
            auto call_11_1 = sub_c36fe4();
            auto vcall_11_2 = x23->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) == 0) goto loc_a1bb68;
            auto call_12_1 = sub_c56a54(x23, 66089);
            if (((call_12_1) & 1) != 0) goto loc_a1bc14;
            auto call_13_1 = sub_c3e44c(x23, 31);
            if (((call_13_1) & 1) != 0) goto loc_a1bc14;
            auto call_14_1 = sub_c3e44c(x23, 34);
            if (((call_14_1) & 1) != 0) goto loc_a1bc14;
            auto call_15_1 = sub_c3e44c(x23, 60);
            if (((call_15_1) & 1) == 0) goto loc_a1bbe4;
            goto loc_a1bc14;
        }
        loc_a1baa4:
        *(float*)(&local_4) = (this->f32_1c - this->f32_20);
        local_0 = (int64_t)(((int32_t)(this->i32_18)));
        sub_86fae0(&local_10, x1, sp, -1, -1, (s0 * 64.0f), (this->f32_1c - this->f32_20), this->f32_20, 64.0f);
        goto loc_a1bad8;
        loc_a1bb68:
        if (x23 != 0) {
            auto call_18_1 = sub_133566c();
            auto vcall_18_2 = x23->vfunc_4(call_18_1);
            if (((vcall_18_2) & 1) != 0) {
                auto call_19_1 = sub_1338bcc(x23, this);
                if (((call_19_1) & 1) != 0) goto loc_a1bbe4;
                goto loc_a1bc14;
            }
        }
        if (x23 != 0) {
            auto call_22_1 = sub_8051ec();
            auto vcall_22_2 = x23->vfunc_4(call_22_1);
            if (((vcall_22_2) & 1) != 0) {
                auto vcall_23_1 = x23->vfunc_51();
                if ((((int32_t)((((int32_t)((x23 != this))) & ((int32_t)(vcall_23_1))))) & 1) == 0) goto loc_a1bc14;
            }
        }
        loc_a1bbe4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
        } else {
            sub_87262c(arg1, sp);
        }
        loc_a1bc14:
        x22 = (int64_t)((x22 + 8));
        if (x25 != x22) goto loc_a1bae4;
        loc_a1bc24:
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        x0 = (int64_t)((x20 != x19));
        return x0;
        // 0xa1b970..0xa1bcac: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 44 basic blocks (7 unwind)
    }

    // vtable[75] @ 0xa1bcac (1284 bytes, 321 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_118 = 0, local_120 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_d0 = 0, local_e8 = 0;
        auto call_0_1 = sub_a1a1dc(this);
        local_20 = 0;
        local_28 = 0;
        sub_a18548((*(int64_t*)((char*)(call_0_1) + 0x1f0) + (this->i32_178 * 320)), this, /* sret_x8= */ &local_b8);
        auto v0_3 = (*(int64_t*)((char*)((*(int64_t*)((char*)(call_0_1) + 0x1f0) + (this->i32_178 * 320))) + 0xc0) - *(int64_t*)((char*)((*(int64_t*)((char*)(call_0_1) + 0x1f0) + (this->i32_178 * 320))) + 0xb8));
        x8 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(call_0_1) + 0x1f0) + (this->i32_178 * 320))) + 0xb8));
        x9 = (int64_t)(v0_3);
        x19 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x1f0) + (this->i32_178 * 320)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(this->i32_178);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1f0));
        if ((*(int64_t*)((char*)(x19) + 0xc0) - x8) == 0) {
            x2 = 0;
        } else {
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 2));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_2) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_2) >> 2) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(8)) {
                x2 = 0;
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                x12 = (int64_t)((x8 + 16));
                x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                d0 = (double)(0.0);
                d1 = (double)(0.0);
                do {
                    d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0xa1bd64
                    d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0xa1bd68
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 8));
                } while (x13 != 0);
                d0 = (double)(simd_orr_16b(d1, d0)); // 0xa1bd70
                d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0xa1bd74
                d0 = (double)(simd_orr_16b(d0, d1)); // 0xa1bd78
                double prev_d0_6_1 = d0;
                d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0xa1bd80
                x2 = (int64_t)(std::bit_cast<uint32_t>(d0));
                if (x11 == x10) goto loc_a1bda4;
            }
            do {
                x2 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x2)));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x9) > (uint64_t)(x10));
        }
        loc_a1bda4:
        x8 = (int64_t)(*(int64_t*)((char*)((x22 + (x21 * 320))) + 0xd0));
        x9 = (int64_t)((*(int64_t*)((char*)((x22 + (x21 * 320))) + 0xd8) - *(int64_t*)((char*)((x22 + (x21 * 320))) + 0xd0)));
        if ((*(int64_t*)((char*)((x22 + (x21 * 320))) + 0xd8) - x8) == 0) {
            x3 = 0;
        } else {
            int64_t prev_x9_10 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 2));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_10) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_10) >> 2) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(8)) {
                x3 = 0;
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                x12 = (int64_t)((x8 + 16));
                x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                d0 = (double)(0.0);
                d1 = (double)(0.0);
                do {
                    d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0xa1be00
                    d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0xa1be04
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 8));
                } while (x13 != 0);
                d0 = (double)(simd_orr_16b(d1, d0)); // 0xa1be0c
                d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0xa1be10
                d0 = (double)(simd_orr_16b(d0, d1)); // 0xa1be14
                double prev_d0_14_1 = d0;
                d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0xa1be1c
                x3 = (int64_t)(std::bit_cast<uint32_t>(d0));
                if (x11 == x10) goto loc_a1be40;
            }
            do {
                x3 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x3)));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x9) > (uint64_t)(x10));
        }
        loc_a1be40:
        auto vcall_16_1 = this->vfunc_74(&local_20, x2, x3, *(int32_t*)((char*)((x22 + (x21 * 320))) + 0xe8), *(float*)((char*)((x22 + (x21 * 320))) + 0xf4)) /* GridItemEntityTargeting::vfunc_74 */;
        if (((vcall_16_1) & 1) != 0) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x20 = (int64_t)((x9 - x21));
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x70));
            if (x20 != 0) {
                x25 = (int64_t)(((int64_t)(x20) >> 3));
                if (((uint64_t)(x25) >> 61) != 0) goto loc_a1c024;
                auto call_19_1 = operator_new@plt(x20);
                local_18 = (int64_t)((call_19_1 + (x25 << 3)));
                x22 = (int64_t)(call_19_1);
                if (x20 >= 1) {
                    memcpy@plt(x22, x21, x20);
                    local_10 = (int64_t)((x22 + x20));
                }
            }
            sub_7ca164(&local_38, &local_b8);
            ((auto(*)(...))(x24))(x19, &local_8, &local_38);
            if (x19 != 0) {
                x8 = (int64_t)(local_a0);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_98);
                    goto loc_a1bf24;
                }
                x0 = (int64_t)(x19);
                loc_a1bf24:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_80);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_120);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_118);
                goto loc_a1bfac;
            }
            x0 = (int64_t)(x19);
            loc_a1bfac:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_e8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_d0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        loc_a1c024:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xa1bcac..0xa1c1b0: 321 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 24 stack-frame save/restore/adjust; 102 basic blocks (6 unwind)
    }

    // vtable[76] @ 0xa1c1b8 (496 bytes, 124 instructions)
    // strings: ["onAnimationComplete"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 312));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimationComplete";
        sub_6fdddc(&local_30, &local_20, sp);
        sub_9dbdb8(x21, arg1, 0, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa1c1b8..0xa1c3a8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // vtable[77] @ 0xa1c1b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_15c = 0;
        return;
        // 0xa1c1b0..0xa1c1b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64bcf8 (324 bytes, 81 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64bcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_64be18;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_64bda4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_64bda4:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_64bdb0: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_64be18:
        x23 = 0;
        goto loc_64bdb0;
        // 0x64bcf8..0x64be3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x8abaa0 (424 bytes, 106 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8abaa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x22) >= (uint64_t)(0x666666666666667)) goto loc_8abbe8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8abbe0;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_8abb8c;
                            goto loc_8abb9c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_8abb8c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_8abb9c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x20)));
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x25 = (int64_t)((x25 + 40));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_8abbe0:
        throw_length_error_0x5ac64c(x20);
        loc_8abbe8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8abaa0..0x8abc48: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9dbc20 (32 bytes, 8 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 284)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x110) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x9dbc20..0x9dbc40: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa18548 (1040 bytes, 260 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a18548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = memset@plt((sret_x8 + 16), 0, 108);
        *(int64_t*)(sret_x8) = arg1;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xec)));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x22 = 0xefc60000;
        x23 = 0x9d2c5680;
        x24 = 0x9908b0df;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x20) + 0xf8) != *(int64_t*)((char*)(x20) + 0x100)) {
            x27 = 0xd20d20d20d20d21;
            x28 = 624;
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto call_2_1 = sub_14ceebc();
                auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x27)) >> 64));
                auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x27)) >> 64));
                auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x28)) << 3));
                auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * x28)) << 3));
                auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & x24) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
                *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x28));
                auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v2_8 = ((x23 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7)) ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))));
                float fv2_9 = ((float)((uint64_t)((((x22 & (v2_8 << 15)) ^ v2_8) ^ ((uint64_t)(((x22 & (v2_8 << 15)) ^ v2_8)) >> 18)))));
                float fv2_10 = (*(float*)((char*)(x25) + 0x4) + ((*(float*)((char*)(x25) + 0x8) - *(float*)((char*)(x25) + 0x4)) * ((fv2_9 * s8) + s9)));
                auto call_2_11 = sub_764498(sret_x8, ((int32_t)(*(int32_t*)(x25))), fv2_10, 0.0f);
                x0 = (int64_t)(call_2_11);
                x25 = (int64_t)((x25 + 12));
            } while (x25 != x26);
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x25 != x26) {
            x27 = 0xd20d20d20d20d21;
            x28 = 624;
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto call_5_1 = sub_14ceebc();
                auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x27)) >> 64));
                auto v5_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x27)) >> 64));
                auto v5_4 = *(int64_t*)((char*)(call_5_1) + (((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1) - (((uint64_t)(v5_2) >> 1) * x28)) << 3));
                auto v5_5 = *(int64_t*)((char*)(call_5_1) + (((*(int64_t*)((char*)(call_5_1) + 0x1380) + 397) - (((uint64_t)(v5_3) >> 1) * x28)) << 3));
                auto v5_6 = ((v5_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_4)) & 1)))) & x24) ^ v5_5) ^ ((uint64_t)(v5_6) >> 1));
                *(int64_t*)((char*)(call_5_1) + 0x1380) = ((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1) - (((uint64_t)(v5_2) >> 1) * x28));
                auto v5_7 = (((uint64_t)(*(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v5_8 = ((x23 & ((v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3))) << 7)) ^ (v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3))));
                float fv5_9 = ((float)((uint64_t)((((x22 & (v5_8 << 15)) ^ v5_8) ^ ((uint64_t)(((x22 & (v5_8 << 15)) ^ v5_8)) >> 18)))));
                float fv5_10 = (*(float*)((char*)(x25) + 0x4) + ((*(float*)((char*)(x25) + 0x8) - *(float*)((char*)(x25) + 0x4)) * ((fv5_9 * s8) + s9)));
                auto call_5_11 = sub_a18958(sret_x8, ((int32_t)(*(int32_t*)(x25))), fv5_10, 0.0f);
                x0 = (int64_t)(call_5_11);
                x25 = (int64_t)((x25 + 12));
            } while (x25 != x26);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x21 != x25) {
            x26 = 0xd20d20d20d20d21;
            x27 = 624;
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto call_8_1 = sub_14ceebc();
                auto v8_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
                auto v8_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
                auto v8_4 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * x27)) << 3));
                auto v8_5 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397) - (((uint64_t)(v8_3) >> 1) * x27)) << 3));
                auto v8_6 = ((v8_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_4)) & 1)))) & x24) ^ v8_5) ^ ((uint64_t)(v8_6) >> 1));
                *(int64_t*)((char*)(call_8_1) + 0x1380) = ((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * x27));
                auto v8_7 = (((uint64_t)(*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v8_8 = ((x23 & ((v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) << 7)) ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))));
                float fv8_9 = ((float)((uint64_t)((((x22 & (v8_8 << 15)) ^ v8_8) ^ ((uint64_t)(((x22 & (v8_8 << 15)) ^ v8_8)) >> 18)))));
                float fv8_10 = (*(float*)((char*)(x21) + 0x4) + ((*(float*)((char*)(x21) + 0x8) - *(float*)((char*)(x21) + 0x4)) * ((fv8_9 * s8) + s9)));
                auto call_8_11 = sub_a18aa4(sret_x8, ((int32_t)(*(int32_t*)(x21))), fv8_10, 0.0f);
                x0 = (int64_t)(call_8_11);
                x21 = (int64_t)((x21 + 12));
            } while (x21 != x25);
        }
        return x0;
        // 0xa18548..0xa18958: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xa18958 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a18958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x22 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x38)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x40))) {
            *(int32_t*)(x9) = ((int32_t)x22);
            *(float*)((char*)(x9) + 0x4) = farg0;
            *(float*)((char*)(x9) + 0x8) = farg1;
            *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 12);
        } else {
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)((arg0 + 48)))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)(*(int64_t*)((arg0 + 48)));
            x21 = (int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 48))));
            x23 = (int64_t)((((int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 48)))) >> 2) * 0xaaaaaaaaaaaaaaab));
            x24 = 0x1555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_a18aa0;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * x10));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_a18a98;
            }
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_5_1);
            loc_a18a10: // loop header
            auto v6_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v6_2 = (v6_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x22);
            *(float*)((char*)((x0 + (x23 * 12))) + 0x4) = farg0;
            *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = farg1;
            x22 = (int64_t)(((x0 + (x23 * 12)) + (v6_2 * 12)));
            int64_t prev_x23_6 = x23;
            x23 = (int64_t)((x0 + (x24 * 12)));
            x24 = (int64_t)(((x0 + (prev_x23_6 * 12)) + 12));
            if (x21 >= 1) {
                auto call_7_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_7_1);
            }
            *(int64_t*)((char*)(arg0) + 0x30) = x22;
            *(int64_t*)((char*)(arg0) + 0x38) = x24;
            *(int64_t*)((char*)(arg0) + 0x40) = x23;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
        }
        return x0;
        loc_a18a98:
        x0 = 0;
        goto loc_a18a10;
        loc_a18aa0:
        throw_length_error_0x5ac8b8();
        // 0xa18958..0xa18aa4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xa18aa4 (332 bytes, 83 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a18aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x22 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x50)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x58))) {
            *(int32_t*)(x9) = ((int32_t)x22);
            *(float*)((char*)(x9) + 0x4) = farg0;
            *(float*)((char*)(x9) + 0x8) = farg1;
            *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + 12);
        } else {
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)((arg0 + 72)))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)(*(int64_t*)((arg0 + 72)));
            x21 = (int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 72))));
            x23 = (int64_t)((((int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 72)))) >> 2) * 0xaaaaaaaaaaaaaaab));
            x24 = 0x1555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_a18bec;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * x10));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_a18be4;
            }
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_5_1);
            loc_a18b5c: // loop header
            auto v6_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v6_2 = (v6_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x22);
            *(float*)((char*)((x0 + (x23 * 12))) + 0x4) = farg0;
            *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = farg1;
            x22 = (int64_t)(((x0 + (x23 * 12)) + (v6_2 * 12)));
            int64_t prev_x23_6 = x23;
            x23 = (int64_t)((x0 + (x24 * 12)));
            x24 = (int64_t)(((x0 + (prev_x23_6 * 12)) + 12));
            if (x21 >= 1) {
                auto call_7_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_7_1);
            }
            *(int64_t*)((char*)(arg0) + 0x48) = x22;
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = x23;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
        }
        return x0;
        loc_a18be4:
        x0 = 0;
        goto loc_a18b5c;
        loc_a18bec:
        throw_length_error_0x5ac8b8();
        // 0xa18aa4..0xa18bf0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xa18e4c (2208 bytes, 552 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a18e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 8;
        local_8 = 0;
        local_10 = 0;
        local_28 = 0;
        local_30 = 0;
        local_21 = (int64_t)(((int32_t)((0x656e616c + 3586))));
        local_25 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        x19 = 0x656e616c;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 29556;
        local_21 = 0x6e616c70;
        local_27 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x736569626d6f7a;
        local_30 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        std::string sso_20 = "everything";
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_20 = "TeamFlags";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a190e8;
            }
            x0 = (int64_t)(x21);
            loc_a190e8:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 25959;
        local_21 = 0x616d6164;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x676e696c616568;
        local_30 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x0 = (int64_t)(call_34_1);
            if (x0 != 0) {
                sso_20 = "GridItemEffectType";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a19264;
            }
            x0 = (int64_t)(x21);
            loc_a19264:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 25964;
        local_21 = 0x63726963;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x74636572;
        local_25 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = (int64_t)(((int32_t)x19));
        local_25 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 100;
        local_30 = 0;
        local_21 = 0x72616f62;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_60_1 = sub_1624024();
        if (call_60_1 != 0) {
            auto call_61_1 = sub_162413c();
            x0 = (int64_t)(call_61_1);
            if (x0 != 0) {
                sso_20 = "GridItemTargetingArea";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a194d8;
            }
            x0 = (int64_t)(x19);
            loc_a194d8:
            operator_delete@plt(x0);
        }
        auto call_73_1 = sub_1624024();
        x0 = (int64_t)(call_73_1);
        if (x0 != 0) {
            auto call_74_1 = sub_162413c();
            x0 = (int64_t)(call_74_1);
            x19 = (int64_t)(call_74_1);
            if (x0 != 0) {
                auto call_75_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_75_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_75_1) + 0xc) = *(__int128*)((char*)("GridItemEntityTargetingProps") + 0xc);
                *(__int128*)(call_75_1) = *(__int128*)("GridItemEntityTargetingProps");
                *(uint8_t*)((char*)(call_75_1) + 0x1c) = 0;
                auto vcall_75_2 = x19->vfunc_5(&local_20, g_data_0xa196f4, 520, 0);
                x0 = (int64_t)(vcall_75_2);
                if (((local_20) & 1) != 0) {
                    auto call_76_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_76_1);
                }
            }
        }
        return x0;
        // 0xa18e4c..0xa196ec: 552 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 128 basic blocks (14 unwind)
    }

    // helper @ 0xa19b34 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a19b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("GridItemEntityTargeting") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemEntityTargeting");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xa19c1c, 0x180, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa19b34..0xa19c14: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa1a1dc (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1a1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemEntityTargetingProps>((void*)(x19));
        }
        return x19;
        // 0xa1a1dc..0xa1a338: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa1b028 (2036 bytes, 509 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1b028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_GridItemAction;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
        x8 = (int64_t)((arg1 + 0x30));
        x28 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a1b614;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_a1b124;
                goto loc_a1b134;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x21;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_a1b124:
            memcpy@plt(x24, x22, x21);
            loc_a1b134:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x26 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a1b61c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x26 + 0x1));
                if (x22 != 0) goto loc_a1b1b4;
                goto loc_a1b1c4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x22;
            *(int64_t*)((char*)(arg0) + 0x58) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_a1b1b4:
            memcpy@plt(x21, x24, x22);
            loc_a1b1c4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_a1b624;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x21 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_a1b244;
                goto loc_a1b254;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x24;
            *(int64_t*)((char*)(arg0) + 0x70) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_24_1);
            loc_a1b244:
            memcpy@plt(x21, x25, x24);
            loc_a1b254:
            *(uint8_t*)((char*)(x21) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x24 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_a1b62c;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x21 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_a1b2d4;
                goto loc_a1b2e4;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x25;
            *(int64_t*)((char*)(arg0) + 0x88) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_33_1);
            loc_a1b2d4:
            memcpy@plt(x21, x26, x25);
            loc_a1b2e4:
            *(uint8_t*)((char*)(x21) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x98)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x90)));
        x8 = (int64_t)((arg1 + 0x98));
        x25 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_a1b634;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x21 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_a1b368;
                goto loc_a1b378;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa0) = x26;
            *(int64_t*)((char*)(arg0) + 0xa8) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x98) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_42_1);
            loc_a1b368:
            memcpy@plt(x21, x27, x26);
            loc_a1b378:
            *(uint8_t*)((char*)(x21) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xb0);
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xc0) - *(int64_t*)((char*)(arg1) + 0xb8)));
        x26 = (int64_t)((arg0 + 0xb8));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_a1b5ec;
            auto call_47_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xb8) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = (call_47_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            x20 = (int64_t)(call_47_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xc0) - *(int64_t*)((char*)(arg1) + 0xb8)));
            if ((*(int64_t*)((char*)(arg1) + 0xc0) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0xc0) = (x20 + x21);
            }
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xd8) - *(int64_t*)((char*)(arg1) + 0xd0)));
        x27 = (int64_t)((arg0 + 0xd0));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_a1b5f4;
            auto call_51_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xd0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xd8) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xe0) = (call_51_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd0));
            x20 = (int64_t)(call_51_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xd8) - *(int64_t*)((char*)(arg1) + 0xd0)));
            if ((*(int64_t*)((char*)(arg1) + 0xd8) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x20 + x21);
            }
        }
        *(int64_t*)((arg0 + 0xf8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x10) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) - 0x10) = *(__int128*)((char*)(arg1) + 0xe8);
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x100) - *(int64_t*)((char*)(arg1) + 0xf8)));
        x22 = 0xaaaaaaaaaaaaaaab;
        x28 = (int64_t)((arg0 + 0xf8));
        if (x0 != 0) {
            x20 = (int64_t)((((int64_t)(x0) >> 2) * x22));
            if ((uint64_t)(x20) > (uint64_t)(0x1555555555555555)) goto loc_a1b5fc;
            auto call_55_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xf8) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x100) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x108) = (call_55_1 + (x20 * 12));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x100) - *(int64_t*)((char*)(arg1) + 0xf8)));
            x21 = (int64_t)(call_55_1);
            if (x2 >= 1) {
                auto v56_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x21);
                *(int64_t*)((char*)(arg0) + 0x100) = (x21 + (((uint64_t)(v56_1) >> 3) * 12));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        local_0 = (int64_t)((arg0 + 272));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x118) - *(int64_t*)((char*)(arg1) + 0x110)));
        if (x0 != 0) {
            x20 = (int64_t)((((int64_t)(x0) >> 2) * x22));
            if ((uint64_t)(x20) > (uint64_t)(0x1555555555555555)) goto loc_a1b604;
            auto call_59_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x110) = call_59_1;
            *(int64_t*)((char*)(arg0) + 0x118) = call_59_1;
            *(int64_t*)((char*)(arg0) + 0x120) = (call_59_1 + (x20 * 12));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x118) - *(int64_t*)((char*)(arg1) + 0x110)));
            x21 = (int64_t)(call_59_1);
            if (x2 >= 1) {
                auto v60_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x21);
                *(int64_t*)((char*)(arg0) + 0x118) = (x21 + (((uint64_t)(v60_1) >> 3) * 12));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x130) - *(int64_t*)((char*)(arg1) + 0x128)));
        if (x0 != 0) {
            x20 = (int64_t)((arg0 + 296));
            x22 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x22) > (uint64_t)(0x1555555555555555)) goto loc_a1b60c;
            auto call_63_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x128) = call_63_1;
            *(int64_t*)((char*)(arg0) + 0x130) = call_63_1;
            *(int64_t*)((char*)(arg0) + 0x138) = (call_63_1 + (x22 * 12));
            x0 = (int64_t)(call_63_1);
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x130) - *(int64_t*)((char*)(arg1) + 0x128)));
            x21 = (int64_t)(call_63_1);
            if (x2 >= 1) {
                auto v64_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                auto call_64_2 = memcpy@plt(x21);
                *(int64_t*)((char*)(arg0) + 0x130) = (x21 + (((uint64_t)(v64_1) >> 3) * 12));
                x0 = (int64_t)(call_64_2);
            }
        }
        return x0;
        loc_a1b5ec:
        throw_length_error_0x5ac8b8(x26);
        loc_a1b5f4:
        throw_length_error_0x5ac8b8(x27);
        loc_a1b5fc:
        throw_length_error_0x5ac8b8(x28);
        loc_a1b604:
        throw_length_error_0x5ac8b8(local_0);
        loc_a1b60c:
        throw_length_error_0x5ac8b8(x20);
        loc_a1b614:
        throw_length_error_0x5ac64c(arg0);
        loc_a1b61c:
        throw_length_error_0x5ac64c(x26);
        loc_a1b624:
        throw_length_error_0x5ac64c(x22);
        loc_a1b62c:
        throw_length_error_0x5ac64c(x24);
        loc_a1b634:
        throw_length_error_0x5ac64c(x25);
        // 0xa1b028..0xa1b81c: 509 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 127 basic blocks (13 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13282ac (224 bytes, 56 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13282ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GridItemBreakableTargetProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBreakableTargetProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1328394, 472, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13282ac..0x132838c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1338bcc (460 bytes, 115 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x23) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x140))) <= 2) goto loc_1338ca8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        do {
            x0 = 0;
            loc_1338c7c: // loop header
            return (((int32_t)x0) & 1);
            loc_1338ca8:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_15_2 = sub_1274888(x21);
        } while (((call_15_2) & 1) == 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_20_2 = sub_1274900(x20, arg1);
        x0 = (int64_t)(call_20_2);
        goto loc_1338c7c;
        // 0x1338bcc..0x1338d98: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x14062c4 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_14062c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14062c8(this);
        // 0x14062c4..0x14062c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14062c8 (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14062c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_1406eec(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_140637c;
        }
        x19 = 0;
        loc_140637c:
        return (((int32_t)x19) & 1);
        // 0x14062c8..0x14063d0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1406eec (348 bytes, 87 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1406eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_1406f20: // loop header
            x0 = 0;
            loc_1406f24: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        loc_1406f54: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve((x8 + x22));
        if (x20 != 0) {
            auto call_10_1 = sub_96572c();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            x20 = (int64_t)((((int32_t)(vcall_10_2)) & 1));
        }
        if (((int32_t)x20) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x23)) goto loc_1406f54;
            goto loc_1406f20;
        }
        x0 = 1;
        goto loc_1406f24;
        // 0x1406eec..0x1407048: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (78 slots of 0x23c0b10) ---
    //   [0] 0xa19a64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa19c14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa1c4ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa1c534  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa1a588  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x132ab24  inherited, implemented by GridItemBreakableTarget; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xa1a82c  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x132a720  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1329538  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x9d0ccc  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xa1a338  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0xa1c584  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [70] 0xa1c58c  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [71] 0xa1a72c  own implementation (rendered above); introduced by GridItemEntityTargeting
    //   [72] 0xa1a768  own implementation (rendered above); introduced by GridItemEntityTargeting
    //   [73] 0xa1a668  own implementation (rendered above); introduced by GridItemEntityTargeting
    //   [74] 0xa1b970  own implementation (rendered above); introduced by GridItemEntityTargeting
    //   [75] 0xa1bcac  own implementation (rendered above); introduced by GridItemEntityTargeting
    //   [76] 0xa1c1b8  own implementation (rendered above); introduced by GridItemEntityTargeting
    //   [77] 0xa1c1b0  own implementation (rendered above); introduced by GridItemEntityTargeting
};
