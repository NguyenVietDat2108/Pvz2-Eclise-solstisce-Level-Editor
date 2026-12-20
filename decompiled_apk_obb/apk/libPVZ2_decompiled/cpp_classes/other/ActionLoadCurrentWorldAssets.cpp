// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionLoadCurrentWorldAssets | VTable: 0x2378948 (11 virtual slots) | type_info 0x23789a0
// C++ name: ActionLoadCurrentWorldAssets
// Inheritance (RTTI primary bases): ActionLoadCurrentWorldAssets -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionLoadCurrentWorldAssets : public WorldMapAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_9; // +0x9

    // vtable[0] @ 0x5d36e4 (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionLoadCurrentWorldAssets"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a268));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a268) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = sub_12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, g_data_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionLoadCurrentWorldAssets", x2, g_data_0x5d378c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a268));
        }
        return x0;
        // 0x5d36e4..0x5d378c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d37e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d37e0..0x5d37e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d5250 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d5250..0x5d52b0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d37e8 (600 bytes, 150 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->u8_9 = 1;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x28 = 0x2593760;
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x24 = (int64_t)(vcall_2_1);
        if (x24 != 0) {
            auto call_3_1 = sub_caecfc(*(int64_t*)(0x2574520));
            x8 = (int64_t)(call_3_1);
            if (x8 != 0) {
                sub_7b18f8(x19, x8, 0);
            } else {
                auto call_5_1 = sub_1240fc4(x24);
                auto call_5_2 = sub_1242988(x24);
                x21 = (int64_t)(call_5_1);
                if (((call_5_2) & 1) == 0) {
                    local_10 = 0;
                    local_0 = 0;
                    x22 = (int64_t)((x24 + 0x88));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(x22);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x90));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5d3a0c;
                        x1 = (int64_t)(*(int64_t*)((char*)(x24) + 0x98));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x23 << 1))));
                            x25 = (int64_t)((sp | 1));
                            if (x23 != 0) goto loc_5d3928;
                            goto loc_5d3934;
                        }
                        auto call_12_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_12_1);
                        loc_5d3928:
                        memcpy@plt(x25, x1, x23);
                        loc_5d3934:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    auto call_15_1 = sub_142b8c4(sp);
                    x23 = (int64_t)(call_15_1);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    sub_5afa28(x22, g_data_0x1c7dc30, 0);
                    if (x23 != 0) {
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                        if (x0 == 0) {
                            operator_new@plt(232);
                            sub_9ea554();
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                        }
                        auto vcall_20_1 = x0->vfunc_3();
                        sub_1240e00(vcall_20_1, (x23 + 56));
                        goto loc_5d39a8;
                    }
                    x23 = (int64_t)(x21);
                    if (x23 != 0) {
                        loc_5d39a8:
                        sub_7b18f8(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0xac8), x23, 0);
                        auto call_22_2 = sub_7aa17c(x19, 4);
                        if (((call_22_2) & 1) == 0) {
                            this->u8_9 = 0;
                        }
                    }
                }
            }
        }
        auto call_24_1 = sub_7bab9c(x19);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_5d3a0c:
        throw_length_error_0x5ac64c(sp);
        // 0x5d37e8..0x5d3a40: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // vtable[10] @ 0x5d3a40 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 2) {
            *(uint8_t*)((char*)(x0) + 0x9) = 1;
        }
        return x0;
        // 0x5d3a40..0x5d3a54: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6eda00 (576 bytes, 144 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eda00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_b66718(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x48))) != 0) {
                sub_133f7c0();
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            auto call_5_2 = sub_1429ba8();
            auto call_5_3 = sub_124414c(vcall_5_1);
            auto call_5_4 = sub_d95710(call_5_2, call_5_3);
            auto call_5_5 = sub_1429ba8();
            auto call_5_6 = sub_d95894(call_5_5, call_5_4);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x0 = (int64_t)(call_5_6);
            x8 = (int64_t)((call_5_6 + 0x38));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6edc10;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_6edb1c;
                    goto loc_6edb2c;
                }
                auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_11_1);
                loc_6edb1c:
                auto call_12_1 = memcpy@plt(x23, x22, x21);
                x0 = (int64_t)(call_12_1);
                loc_6edb2c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto v14_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x38))) >> 1) : *(int64_t*)((char*)((arg1 + 0x38)) + 0x8));
            x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x9 = (int64_t)(((uint64_t)(local_0) >> 1));
            x10 = (int64_t)((arg1 + 0x38));
            x11 = (int64_t)(*(uint8_t*)((arg1 + 0x38)));
            x12 = (int64_t)((((int32_t)(local_0)) & 1));
            if (x2 == v14_1) {
                x0 = (int64_t)(((((int32_t)x12) == 0) ? (sp | 1) : local_10));
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x48) : (x10 + 1)));
                x8 = (int64_t)((sp | 1));
                if (((int32_t)x12) == 0) {
                    if (x2 == 0) goto loc_6edbc4;
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_6edbe0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_6edbc4;
                }
                if (x2 != 0) {
                    auto call_22_1 = memcmp@plt();
                    if (((int32_t)(call_22_1)) != 0) goto loc_6edbd8;
                }
                loc_6edbc4:
                auto call_23_1 = sub_133f738(*(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_23_1);
                x12 = (int64_t)((((int32_t)(local_0)) & 1));
            }
            if (((int32_t)x12) != 0) {
                loc_6edbd8:
                auto call_25_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_6edbe0:
        return x0;
        loc_6edc10:
        throw_length_error_0x5ac64c(sp);
        // 0x6eda00..0x6edc40: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x79a4ec (396 bytes, 99 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79a4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x240) != *(int64_t*)((char*)(x0) + 0x238)) {
            x21 = -1;
            x25 = 0;
            x26 = (int64_t)((sp | 1));
            do {
                auto call_2_1 = sub_14cf3cc(arg1, /* sret_x8= */ sp);
                auto v2_2 = ((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8)) >> 1);
                auto v2_3 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8))) & 1) == 0) ? v2_2 : *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x200));
                x0 = (int64_t)(call_2_1);
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3)));
                x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8));
                if (x2 == v2_3) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : x22));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x208) : ((x10 + 504) + 1)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_79a5f0;
                    if (x2 == 0) goto loc_79a614;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x26);
                    loc_79a5ac: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_79a5ac;
                        x22 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_79a5e0;
                        goto loc_79a5e8;
                    }
                }
                x22 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_79a5e0:
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
                loc_79a5e8:
                if ((((int32_t)x22) & 1) == 0) {
                } else {
                    loc_79a614:
                    x21 = (int64_t)(((int32_t)x25));
                }
                loc_79a618:
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238))) >> 3)) > (uint64_t)(x25));
            if ((((int32_t)x21) & (1ULL << 31)) == 0) {
                auto call_21_1 = sub_12b2b7c((arg0 + 608), ((int32_t)x21), *(int64_t*)((char*)(arg0) + 0x230));
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        loc_79a5f0:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            auto call_15_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_15_2);
            if (((int32_t)(((int32_t)(call_15_1)))) != 0) goto loc_79a618;
            goto loc_79a614;
        }
        auto call_17_1 = operator_delete@plt(x22);
        x0 = (int64_t)(call_17_1);
        goto loc_79a614;
        // 0x79a4ec..0x79a678: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x7aa17c (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aa17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) == ((int32_t)(arg1)));
        // 0x7aa17c..0x7aa18c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b11ac (468 bytes, 117 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b11ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_3 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_0_1, call_0_2, /* sret_x8= */ &local_10);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44))); // 0x7b1230
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        float fv0_5 = (*(float*)((char*)(arg0) + 0x1f8) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_4))) >> 1)))))));
        *(float*)((char*)(arg0) + 0x428) = (fv0_5 - s0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x7b125c
        auto v0_6 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        float fv0_7 = (*(float*)((char*)(arg0) + 0x1fc) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 1)))))));
        *(float*)((char*)(arg0) + 0x42c) = (fv0_7 - s1);
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(&local_10) - (fv0_5 - s0))), 15.0f); // 0x7b128c
        bool cond_0 = (fabsf((*(float*)(&local_10) - (fv0_5 - s0))) >= 15.0f);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg1);
        s0 = (float)(*(float*)(&local_10));
        s1 = (float)((fv0_7 - s1));
        s2 = (float)(15.0f);
        if (!cond_0) {
            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(&local_14) - s1)), s2); // 0x7b12a0
            if (fabsf((*(float*)(&local_14) - s1)) < s2) {
                local_8 = (int64_t)(*(int64_t*)(arg1));
                x1 = (int64_t)(&local_8);
                goto loc_7b12e0;
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x318), (*(float*)((char*)(arg0) + 0x314) + -0.02f)); // 0x7b12cc
        if (*(float*)((char*)(arg0) + 0x318) < (*(float*)((char*)(arg0) + 0x314) + -0.02f)) {
            x1 = (int64_t)(sp);
            loc_7b12e0:
            auto call_5_1 = sub_7b1380(arg0, x1, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_7b1350;
        }
        *(float*)((char*)(arg0) + 0x430) = s0;
        *(int32_t*)((char*)(arg0) + 0x434) = ((int32_t)(local_14));
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x438) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x43c) = (((TimeMgr*)(x20))->m_curTime + 0.618034f);
        loc_7b1350:
        return x0;
        // 0x7b11ac..0x7b1380: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7b1380 (368 bytes, 92 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_3 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_0_1, call_0_2, /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b1420
        double fv0_4 = simd_pack_f32x2((*(float*)(&local_0) - simd_lane_f32(d0, 0)), (*(float*)(&local_4) - simd_lane_f32(d0, 1)));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b1428
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_0) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(&local_14) + 0) = ((*(float*)(&local_0) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
        *(float*)((char*)(&local_10) + 0) = ((*(float*)(&local_4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(&local_10);
        x9 = (int64_t)(&local_14);
        d0 = (double)(fv0_5);
        if ((((int32_t)(((int32_t)(arg2)))) & 1) != 0) {
            *(double*)((char*)(arg0) + 0x1f8) = d0;
        } else {
            float fv2_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x208))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200)))))))));
            nzcv = arm64_fcmp_nzcv(s0, fv2_1); // 0x7b145c
            *(float*)(&local_8) = fv2_1;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))));
            nzcv = arm64_fcmp_nzcv(*(float*)(((s0 > fv2_1) ? &local_8 : x9)), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))))); // 0x7b1478
            auto v2_2 = ((*(float*)(((s0 > fv2_1) ? &local_8 : x9)) > ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))))) ? ((s0 > fv2_1) ? &local_8 : x9) : &local_c);
            *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(*(int32_t*)(v2_2)));
            float fv2_3 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20c))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x204)))))))));
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d0, 1), fv2_3); // 0x7b1498
            *(float*)(&local_8) = fv2_3;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))));
            nzcv = arm64_fcmp_nzcv(*(float*)(((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8)), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))))); // 0x7b14a8
            auto v2_4 = ((*(float*)(((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8)) > ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))))) ? ((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8) : &local_c);
            *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(*(int32_t*)(v2_4)));
        }
        *(double*)((char*)(arg0) + 0x210) = 0.0f;
        return x0;
        // 0x7b1380..0x7b14f0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7b18f8 (516 bytes, 129 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b18f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_7b1afc(arg0, *(int64_t*)((char*)(arg1) + 0x168));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x20) + 0x168) != *(int64_t*)((char*)(arg0) + 0x2b0)) {
            local_8 = (int64_t)(((int32_t)x9));
            sub_7b1380(arg0, &local_8, 0);
            sub_7b1bd4(arg0, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x168)) + 0x58));
            auto call_1_3 = sub_7b2078(arg0, *(int64_t*)((char*)(arg1) + 0x168));
            x0 = (int64_t)(call_1_3);
        } else {
            if ((((int32_t)x21) & 1) != 0) {
                local_18 = (int64_t)(((int32_t)x9));
                auto call_3_1 = sub_7b1380(arg0, &local_18, 0);
                x0 = (int64_t)(call_3_1);
            } else {
                local_10 = (int64_t)(((int32_t)x9));
                auto call_4_1 = sub_7b11ac(arg0, &local_10);
                x0 = (int64_t)(call_4_1);
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x318), (*(float*)((char*)(arg0) + 0x314) + -0.02f)); // 0x7b19b8
        if (*(float*)((char*)(arg0) + 0x318) < (*(float*)((char*)(arg0) + 0x314) + -0.02f)) {
            auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
            auto v6_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c))) + ((int32_t)(((int32_t)(v6_1))) >> 1));
            auto v6_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
            auto v6_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60))) + ((int32_t)(((int32_t)(v6_3))) >> 1));
            auto call_6_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_2))))));
            auto call_6_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_4))))));
            sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_6_5, call_6_6, /* sret_x8= */ &local_20);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b1a40
            *(double*)((char*)(arg0) + 0x210) = 0.0f;
            d1 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b1a5c
            double fv6_8 = simd_pack_f32x2((*(float*)(&local_20) - simd_lane_f32(d1, 0)), (*(float*)(&local_24) - simd_lane_f32(d1, 1)));
            double fv6_9 = simd_pack_f32x2(((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0)), ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg0) + 0x1f8) = ((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg0) + 0x1fc) = ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
            sub_7b25a0(arg0, fv6_9, fv6_8, *(double*)(&local_20));
            *(uint8_t*)((char*)(arg0) + 0x31c) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x320) = (((TimeMgr*)(x20))->m_curTime + -0.2f);
            auto call_8_1 = sub_7b26e8(arg0, (((TimeMgr*)(x20))->m_curTime + -0.2f), -0.2f);
            *(uint8_t*)((char*)(arg0) + 0x332) = 0;
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x7b18f8..0x7b1afc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7b1afc (216 bytes, 54 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x5c))); // 0x7b1b24
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x60))); // 0x7b1b3c
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b1b4c
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b1b60
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(((int32_t)(call_0_1))));
        *(int32_t*)((char*)(arg0) + 0x204) = 0;
        *(int32_t*)((char*)(arg0) + 0x20c) = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))); // 0x7b1b88
        *(int32_t*)((char*)(arg0) + 0x208) = ((int32_t)(((int32_t)((call_0_3 - s0)))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b1ba0
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b1bb0
        auto call_0_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(float*)((char*)(arg0) + 0x310) = 1.0f;
        *(float*)((char*)(arg0) + 0x314) = 1.0f;
        return call_0_6;
        // 0x7b1afc..0x7b1bd4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b1bd4 (1188 bytes, 297 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto call_0_3 = sub_6d0e18(*(int64_t*)(0x25a4618), (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))) + ((int32_t)(((int32_t)(v0_2))) >> 1)), *(float*)((char*)(arg0) + 0x1f8));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        auto call_0_5 = sub_6d0e18(*(int64_t*)(0x25a4618), (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc))))) + ((int32_t)(((int32_t)(v0_4))) >> 1)), *(float*)((char*)(arg0) + 0x1fc));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 19) != 0) {
                auto v2_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x40))))))) * (int64_t)(int32_t)(0x1b4e81b5));
                auto v2_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x0) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x44))))))) * (int64_t)(int32_t)(0x1b4e81b5));
                auto v2_3 = (((int32_t)((((int32_t)(((int64_t)(v2_1) >> 38))) + ((int32_t)(((uint64_t)(v2_1) >> 63)))))) + (((int32_t)((((int32_t)(((int64_t)(v2_2) >> 38))) + ((int32_t)(((uint64_t)(v2_2) >> 63)))))) * ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)))));
                x24 = (int64_t)(v2_3);
                if (((int32_t)(x24)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a8)))) {
                    if ((((int32_t)((~((int32_t)x20)))) & 0xffff) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b8))) == 0) goto loc_7b1ff4;
                    }
                }
                *(uint8_t*)((char*)(arg0) + 0x2b8) = 0;
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                if (x9 == x8) {
                    x10 = (int64_t)(x9);
                } else {
                    x10 = (int64_t)(x8);
                    x22 = 0;
                    x23 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)((x10 + x22)) + 0x4))) == 4) {
                            x11 = (int64_t)(local_30);
                            if (x11 != local_38) {
                                *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x10) + x22)));
                                local_30 = (int64_t)((x11 + 0x4));
                            } else {
                                sub_5ff174(&local_28);
                                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                            }
                        }
                        x22 = (int64_t)((x22 + 32));
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x10)) >> 5)));
                }
                auto v13_1 = *(int64_t*)((*(int64_t*)((char*)(x21) + 0x20) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(24))));
                auto v13_2 = *(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x20) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(24)))) + 0x8);
                x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                x12 = (int64_t)((v13_2 - v13_1));
                if (x12 != 0) {
                    x13 = 0;
                    x23 = 0xffff;
                    x26 = (int64_t)(((int32_t)(x24)));
                    x27 = 24;
                    x28 = (int64_t)((((int32_t)(x24)) * 24));
                    loc_7b1db4:
                    auto v16_1 = ((((int32_t)((((int32_t)x20) & 0xffff))) == ((int32_t)x23)) ? ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x11) + x28)) + x13))) : ((int32_t)x20));
                    bool cond_16 = ((x9 - x10) == 0);
                    int64_t prev_x9_16 = x9;
                    x9 = (int64_t)((((int32_t)(v16_1)) & 0xffff));
                    x11 = (int64_t)((prev_x9_16 - x10));
                    x24 = (int64_t)(((((int32_t)((((int32_t)x20) & 0xffff))) == ((int32_t)x23)) ? x13 : x12));
                    if (!cond_16) {
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 5));
                        do {
                            if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x9)) goto loc_7b1e28;
                            x8 = (int64_t)((x8 + 32));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_24 = (int64_t)(((int32_t)x9));
                    x8 = (int64_t)(local_48);
                    if ((uint64_t)(x8) < (uint64_t)(local_50)) {
                        *(int32_t*)(x8) = ((int32_t)x9);
                        local_48 = (int64_t)((x8 + 0x4));
                    } else {
                        sub_7be730(&local_40, &local_24);
                    }
                    loc_7b1e90:
                    auto v31_1 = (*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x20) + (x26 * x27))) + 0x8) - *(int64_t*)((*(int64_t*)((char*)(x21) + 0x20) + (x26 * x27))));
                    x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    x12 = (int64_t)(v31_1);
                    x13 = (int64_t)((x24 + 1));
                    if ((uint64_t)(x13) < (uint64_t)(x12)) goto loc_7b1dac;
                    goto loc_7b1ec0;
                }
                x26 = (int64_t)(((char*)(&local_40) + 8));
                loc_7b1ec0:
                x8 = (int64_t)(local_40);
                x9 = (int64_t)(*(int64_t*)(x26));
                x10 = (int64_t)((*(int64_t*)(x26) - local_40));
                if ((x9 - x8) != 0) {
                    auto v35_1 = ((int64_t)((0x100000000 - ((*(int64_t*)((char*)(arg0) + 0x190) - *(int64_t*)((char*)(arg0) + 0x188)) << 27))) >> 32);
                    x20 = (int64_t)(((int64_t)(x10) >> 2));
                    if ((uint64_t)(v35_1) < (uint64_t)(x20)) {
                        auto v36_1 = (((uint64_t)(((int64_t)((local_30 - local_28)) >> 2)) < (uint64_t)(x20)) ? ((int64_t)((local_30 - local_28)) >> 2) : x20);
                        x8 = (int64_t)(local_28);
                        x21 = (int64_t)(v36_1);
                        if (x21 != 0) {
                            x23 = 0;
                            loc_7b1f18:
                            sub_7b71ac(arg0, *(int32_t*)((char*)(x8) + (x23 << 2)));
                            x9 = (int64_t)((x23 + 1));
                            if ((uint64_t)(x21) > (uint64_t)(x9)) goto loc_7b1f10;
                            x21 = (int64_t)(((int32_t)((((int32_t)x23) + 1))));
                            x22 = 0;
                            do {
                                arg0->vfunc_105(*(int32_t*)((char*)(local_40) + (x22 << 2)));
                                x22 = (int64_t)((x22 + 1));
                            } while ((uint64_t)(x22) < (uint64_t)(x21));
                        }
                        if ((uint64_t)(x20) <= (uint64_t)(x21)) goto loc_7b1fb4;
                        *(uint8_t*)((char*)(arg0) + 0x2b8) = 1;
                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 0) goto loc_7b1fbc;
                        goto loc_7b1fd0;
                    }
                    if (x9 != x8) {
                        x20 = 0;
                        do {
                            arg0->vfunc_105(*(int32_t*)((char*)(x8) + (x20 << 2)));
                            x8 = (int64_t)(local_40);
                            x20 = (int64_t)((x20 + 1));
                        } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)(x26) - x8)) >> 2)));
                    }
                    loc_7b1fb4:
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 0) {
                        loc_7b1fbc:
                        arg0->vfunc_106(2);
                    }
                }
                loc_7b1fd0:
                *(int32_t*)((char*)(arg0) + 0x2a8) = ((int32_t)x24);
                x0 = (int64_t)(local_28);
                if (x0 != 0) {
                    local_30 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_40);
                if (x0 != 0) {
                    *(int64_t*)(x26) = x0;
                    auto call_53_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_53_1);
                }
            }
        }
        loc_7b1ff4:
        return x0;
        loc_7b1dac: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        goto loc_7b1db4;
        loc_7b1e28:
        x8 = (int64_t)(local_30);
        x10 = (int64_t)((local_30 - local_28));
        x11 = (int64_t)(local_28);
        if (((int32_t)(((uint64_t)((x8 - x11)) >> 2))) >= 1) {
            int64_t prev_x10_24 = x10;
            x10 = (int64_t)(((((int64_t)((uint64_t)(x10) << 30)) >> 32) + 1));
            x22 = (int64_t)(((x11 + ((int64_t)((prev_x10_24 << 30)) >> 30)) - 4));
            loc_7b1e50: // loop header
            if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x9)) {
                x10 = (int64_t)((x10 - 1));
                x22 = (int64_t)((x22 - 4));
                if (x10 >= 2) goto loc_7b1e50;
                goto loc_7b1e90;
            }
            x25 = (int64_t)(((int64_t)((x8 - (x22 + 4))) >> 2));
            if ((x8 - (x22 + 4)) != 0) {
                memmove@plt(x22);
            }
            local_30 = (int64_t)((x22 + (x25 << 2)));
        }
        goto loc_7b1e90;
        loc_7b1f10: // loop header
        x8 = (int64_t)(local_28);
        x23 = (int64_t)(x9);
        goto loc_7b1f18;
        // 0x7b1bd4..0x7b2078: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 66 basic blocks (4 unwind)
    }

    // helper @ 0x7b2078 (892 bytes, 223 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b2078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x2b0) != arg1) {
            sub_6eda00(*(int64_t*)((char*)(arg0) + 0x280), arg1);
            *(int64_t*)((char*)(arg0) + 0x2b0) = arg1;
            if (arg1 != 0) {
                std::string sso_30 = "WorldMap Current World";
                sub_1687918(&sso_30, (arg1 + 56));
                x21 = (int64_t)((arg1 + 56));
                if (((local_30) & 1) == 0) goto loc_7b2118;
                operator_delete@plt(local_40);
                goto loc_7b2118;
            }
            x21 = (int64_t)((arg1 + 56));
            loc_7b2118:
            local_20 = 0;
            local_10 = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x21);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7b2390;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_10 | 1));
                    if (x23 != 0) goto loc_7b2190;
                    goto loc_7b21a0;
                }
                auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_11_1);
                loc_7b2190:
                memcpy@plt(x25, x24, x23);
                loc_7b21a0:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            sub_79a4ec(x22, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc2cff4);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_16_1));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x23 != x24) {
                do {
                    x23->vfunc_5(arg1);
                    x23 = (int64_t)((x23 + 48));
                } while (x24 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            auto call_21_1 = sub_142c450(x21);
            *(uint8_t*)((char*)(arg0) + 0x334) = 0;
            *(uint8_t*)((char*)(arg0) + 0x332) = 0;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x448));
            if (((call_21_1) & 1) != 0) {
                if (((int32_t)x8) != 2) {
                    *(int32_t*)((char*)(arg0) + 0x448) = 2;
                    if (*(int64_t*)((char*)(arg0) + 0x450) == 0) {
                        auto call_24_1 = sub_1431b00(2);
                        *(int64_t*)((char*)(arg0) + 0x450) = call_24_1;
                    }
                }
                if (*(int64_t*)((char*)(arg0) + 0x1d8) != 0) {
                    arg0->vfunc_12();
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
                    if (x0 != 0) {
                        x0->vfunc_3();
                        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
                    }
                }
                auto call_28_1 = sub_14d8788();
                auto call_28_2 = sub_14d8934(call_28_1, "U");
                local_0 = (int64_t)(((int32_t)(((int32_t)(call_28_2)))));
                auto call_28_3 = sub_14d8788();
                sub_14d89c4(call_28_3, ((int32_t)(((int32_t)(call_28_2)))));
                auto call_28_5 = sub_14d8788();
                auto call_28_6 = sub_14d896c(call_28_5, ((int32_t)(((int32_t)(call_28_2)))));
                local_8 = (int64_t)(call_28_6);
                auto call_28_7 = sub_5beed8(sp, 1);
                auto call_28_8 = sub_14d8788();
                sub_14d89ec(call_28_8, local_0);
                local_8 = (int64_t)(g_data_0x1c48058);
                sub_5bfbbc(call_28_7, 1);
                goto loc_7b232c;
            }
            if (((int32_t)x8) != 1) {
                *(int32_t*)((char*)(arg0) + 0x448) = 1;
                if (*(int64_t*)((char*)(arg0) + 0x450) == 0) {
                    auto call_31_1 = sub_1431b00(1);
                    *(int64_t*)((char*)(arg0) + 0x450) = call_31_1;
                }
            }
        }
        loc_7b232c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b2338
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b234c
        auto call_32_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(float*)((char*)(arg0) + 0x310) = 1.0f;
        *(float*)((char*)(arg0) + 0x314) = 1.0f;
        x0 = (int64_t)(call_32_2);
        return x0;
        loc_7b2390:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7b2078..0x7b23f4: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x7b25a0 (328 bytes, 82 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b25a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(double*)((char*)(arg0) + 0x210) = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x320) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0x324) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x318)));
        auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto v2_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        auto v2_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44)))))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))));
        auto v2_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_2))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc))))));
        sub_1074a44(*(int64_t*)((char*)(arg0) + 0x308), ((float)((int32_t)(((int32_t)(v2_3))))), ((float)((int32_t)(((int32_t)(v2_4))))), /* sret_x8= */ sp);
        auto call_2_6 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)(&local_0));
        auto call_2_7 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)(&local_4), *(float*)(&local_4));
        *(float*)((char*)(arg0) + 0x328) = ((float)((int32_t)(((int32_t)(((int32_t)(call_2_6)))))));
        *(uint8_t*)((char*)(arg0) + 0x332) = 1;
        *(uint16_t*)((char*)(arg0) + 0x330) = 1;
        *(float*)((char*)(arg0) + 0x32c) = ((float)((int32_t)(((int32_t)(((int32_t)(call_2_7)))))));
        x0 = (int64_t)(call_2_7);
        return x0;
        // 0x7b25a0..0x7b26e8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7b26e8 (1340 bytes, 335 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b26e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x320), 3.4028235e+38f); // 0x7b2730
        x0 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x320));
        if (*(float*)((char*)(x0) + 0x320) != 3.4028235e+38f) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x331));
            s10 = (float)(*(float*)((char*)(arg0) + 0x310));
            if (((int32_t)(x8)) != 0) {
                x10 = 1;
            } else {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x324), (s10 + ((*(float*)((char*)(arg0) + 0x314) - s10) * 0.3f))); // 0x7b276c
                if (*(float*)((char*)(arg0) + 0x324) < (s10 + ((*(float*)((char*)(arg0) + 0x314) - s10) * 0.3f))) {
                    x10 = 0;
                } else {
                    x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x330))) == 0));
                }
            }
            s0 = (float)(*(float*)((char*)(x9) + 0x640));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x31c))) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x31c) = 0;
            }
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x32c));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x328));
            s9 = (float)((s8 + s0));
            if (((int32_t)x10) != 0) {
                x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x314));
                if (((int32_t)x8) == 0) goto loc_7b2a64;
                auto v10_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
                auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
                local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60))));
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x25 = (int64_t)(v10_1);
                x26 = (int64_t)(v10_2);
                x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c));
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_11_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2818
                s0 = (float)((s9 - s8));
                s10 = (float)(0.001f);
                if (fabsf(s0) >= s10) goto loc_7b28ec;
                loc_7b2820: // loop header
                s11 = (float)(std::bit_cast<float>(((int32_t)x23)));
                if (x20 != 0) goto loc_7b2964;
                goto loc_7b2938;
            }
            auto v15_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
            auto v15_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c))) + ((int32_t)(((int32_t)(v15_1))) >> 1));
            auto v15_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60));
            x26 = (int64_t)(v15_3);
            x27 = (int64_t)(v15_2);
            if (x20 == 0) {
                auto call_16_1 = operator_new@plt(104);
                memset@plt(call_16_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_16_1;
                *(int64_t*)(call_16_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_16_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2898
            s0 = (float)((s9 - s8));
            s11 = (float)(0.001f);
            s12 = (float)(((float)((int32_t)x27)));
            if (fabsf(s0) >= s11) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b28ac
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b28b8
                    if (s0 >= 1.0f) goto loc_7b29d0;
                    auto call_20_1 = sub_7ca638(3);
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x25 = (int64_t)((((int32_t)x25) + ((int32_t)(((int32_t)x26)) >> 1)));
                    s8 = (float)(*(float*)((char*)(arg0) + 0x320));
                    s12 = (float)((((s12 - std::bit_cast<float>(((int32_t)x23))) * call_20_1) + std::bit_cast<float>(((int32_t)x23))));
                    if (x20 != 0) goto loc_7b2a04;
                    goto loc_7b29d8;
                }
                s12 = (float)(std::bit_cast<float>(((int32_t)x23)));
            }
            loc_7b29d0:
            x25 = (int64_t)((((int32_t)x25) + ((int32_t)(((int32_t)x26)) >> 1)));
            if (x20 == 0) {
                loc_7b29d8:
                auto call_35_1 = operator_new@plt(104);
                memset@plt(call_35_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_35_1;
                *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_35_1);
            }
            loc_7b2a04:
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), s11); // 0x7b2a14
            x23 = (int64_t)(std::bit_cast<uint32_t>(s12));
            x24 = (int64_t)(std::bit_cast<uint32_t>(s10));
            s0 = (float)((s9 - s8));
            s10 = (float)(((float)((int32_t)x25)));
            if (fabsf(s0) >= s11) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2a2c
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b2a38
                    if (s0 >= 1.0f) goto loc_7b2a60;
                    auto call_39_1 = sub_7ca638(3);
                    s10 = (float)((((s10 - std::bit_cast<float>(((int32_t)x22))) * call_39_1) + std::bit_cast<float>(((int32_t)x22))));
                    goto loc_7b2a60;
                }
                s10 = (float)(std::bit_cast<float>(((int32_t)x22)));
            }
            loc_7b2a60:
            x22 = (int64_t)(std::bit_cast<uint32_t>(s10));
            loc_7b2a64:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(arg0) + 0x320));
            if (x20 == 0) {
                auto call_43_1 = operator_new@plt(104);
                memset@plt(call_43_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_43_1;
                *(int64_t*)(call_43_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_43_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2ab0
            s0 = (float)((s9 - s8));
            if (fabsf(s0) < 0.001f) {
                loc_7b2ab8: // loop header
                s0 = (float)(std::bit_cast<float>(((int32_t)x24)));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2acc
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b2ad8
                    if (s0 >= 1.0f) goto loc_7b2ab8;
                    auto call_48_1 = sub_7ca638(3);
                    float fv48_2 = (*(float*)((char*)(arg0) + 0x324) + (call_48_1 * (std::bit_cast<float>(((int32_t)x24)) - *(float*)((char*)(arg0) + 0x324))));
                    s0 = (float)(fv48_2);
                    goto loc_7b2b04;
                }
                s0 = (float)(*(float*)((char*)(arg0) + 0x324));
            }
            loc_7b2b04:
            *(float*)((char*)(arg0) + 0x318) = s0;
            sub_10749a0(*(int64_t*)((char*)(arg0) + 0x308), s0, d0);
            sub_7b2dc0(arg0);
            auto call_50_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), std::bit_cast<float>(((int32_t)x23)));
            auto call_50_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), std::bit_cast<float>(((int32_t)x22)));
            auto call_50_5 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_50_3, call_50_4, /* sret_x8= */ &local_10);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b2b7c
            double fv50_6 = simd_pack_f32x2((*(float*)(&local_10) - simd_lane_f32(d0, 0)), (*(float*)(&local_14) - simd_lane_f32(d0, 1)));
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b2b84
            double fv50_7 = simd_pack_f32x2(((*(float*)(&local_10) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_14) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
            *(float*)((char*)(arg0) + 0x1f8) = ((*(float*)(&local_10) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
            *(float*)((char*)(arg0) + 0x1fc) = ((*(float*)(&local_14) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
            *(double*)((char*)(arg0) + 0x210) = 0.0f;
            x0 = (int64_t)(call_50_5);
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x20 == 0) {
                auto call_51_1 = operator_new@plt(104);
                auto call_51_2 = memset@plt(call_51_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_51_1;
                *(int64_t*)(call_51_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_51_2);
                x20 = (int64_t)(call_51_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s9); // 0x7b2bd0
            if (*(float*)((char*)(x20) + 0x24) >= s9) {
                *(int32_t*)((char*)(arg0) + 0x320) = 0x7f7fffff;
                *(uint16_t*)((char*)(arg0) + 0x330) = 0;
            }
        }
        return x0;
        loc_7b28ec:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2900
        s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
        s11 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)(((int32_t)x25)) >> 1))))))));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b290c
            if (s0 >= 1.0f) goto loc_7b2820;
            auto call_24_1 = sub_7ca638(3);
            x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
            s8 = (float)(*(float*)((char*)(arg0) + 0x320));
            s11 = (float)((((std::bit_cast<float>(((int32_t)x23)) - s11) * call_24_1) + s11));
        }
        if (x20 == 0) {
            loc_7b2938:
            auto call_26_1 = operator_new@plt(104);
            memset@plt(call_26_1, 0, 104);
            *(int64_t*)((char*)(x27) + 0x10) = call_26_1;
            *(int64_t*)(call_26_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_26_1);
        }
        loc_7b2964:
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), s10); // 0x7b296c
        x23 = (int64_t)(std::bit_cast<uint32_t>(s11));
        s0 = (float)((s9 - s8));
        if (fabsf(s0) < s10) {
            loc_7b2978: // loop header
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2994
            bool cond_29 = (((*(float*)((char*)(x20) + 0x24) - s8) / s0) <= 0.0f);
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
            s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(local_c)) + ((int32_t)(((int32_t)x26)) >> 1))))))));
            if (!cond_29) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b29a4
                if (s0 >= 1.0f) goto loc_7b2978;
                auto call_31_1 = sub_7ca638(3);
                s8 = (float)((((std::bit_cast<float>(((int32_t)x22)) - s8) * call_31_1) + s8));
            }
            x22 = (int64_t)(std::bit_cast<uint32_t>(s8));
        }
        goto loc_7b2a64;
        // 0x7b26e8..0x7b2c24: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x7b2dc0 (216 bytes, 54 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b2dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s2 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x2b0) != 0) {
            sub_7b1afc(arg0);
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x200))); // 0x7b2e1c
            s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x204))); // 0x7b2e20
            auto v1_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x208))));
            auto v1_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20c))));
            sub_1074890(*(int64_t*)((char*)(arg0) + 0x308), ((((float)((int32_t)(((int32_t)(v1_2))))) * 0.5f) + s0), ((((float)((int32_t)(((int32_t)(v1_3))))) * 0.5f) + s2), s2, (((float)((int32_t)(((int32_t)(v1_2))))) * 0.5f));
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b2e68
            *(double*)(&local_0) = d0;
            auto call_1_5 = sub_7b1380(arg0, sp, 0, d0, simd_splat_imm(1));
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x7b2dc0..0x7b2e98: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7b71ac (488 bytes, 122 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b71ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x190) - *(int64_t*)((char*)(arg0) + 0x188)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if ((*(int64_t*)((char*)(x0) + 0x190) - *(int64_t*)((char*)(x0) + 0x188)) != 0) {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 5));
            x21 = 0;
            loc_7b71e8: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + x21))) != ((int32_t)x19)) {
                x9 = (int64_t)((x9 + 1));
                x21 = (int64_t)((x21 + 32));
                if ((uint64_t)(x9) < (uint64_t)(x10)) goto loc_7b71e8;
                goto loc_7b7378;
            }
            sub_957370(*(int64_t*)(0x2593760), ((x8 + x21) + 8));
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x188) + x21));
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x188) + prev_x21_5) + 32));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
            if ((x21 + 32) != x23) {
                do {
                    *(int64_t*)(x21) = *(int64_t*)(x22);
                    x24 = (int64_t)((x22 + 0x8));
                    x26 = (int64_t)((x21 + 0x8));
                    x27 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    if (*(int64_t*)(x26) != 0) {
                        x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                        x25 = (int64_t)((x21 + 0x10));
                        if (x8 == x27) goto loc_7b728c;
                        x28 = (int64_t)(x8);
                        do {
                            x28 = (int64_t)((x28 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x28);
                        } while (x27 != x8);
                        x0 = (int64_t)(*(int64_t*)(x26));
                        goto loc_7b7290;
                    }
                    x25 = (int64_t)((x21 + 16));
                    loc_7b72a0:
                    *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                    *(int64_t*)(x25) = *(int64_t*)((char*)(x22) + 0x10);
                    *(int64_t*)((char*)(x21) + 0x18) = *(int64_t*)((char*)(x22) + 0x18);
                    *(int64_t*)(x24) = 0;
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    x21 = (int64_t)((x21 + 32));
                    x22 = (int64_t)((x22 + 32));
                } while (x22 != x23);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                if (x22 == x21) goto loc_7b7334;
            }
            do {
                x23 = (int64_t)((x22 - 32));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x24 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x24) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        goto loc_7b7320;
                    }
                    x0 = (int64_t)(x24);
                    loc_7b7320:
                    *(int64_t*)((char*)(x22) - 0x10) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
            loc_7b7334:
            *(int64_t*)((char*)(arg0) + 0x190) = x21;
            auto call_28_1 = sub_1429ba8();
            auto call_28_2 = sub_d9555c(call_28_1, ((int32_t)x19));
            auto call_28_3 = sub_d93c6c();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(call_28_2) + 0xc0)) + 0x70) = 0;
            x0 = (int64_t)(call_28_3);
            x19 = (int64_t)(call_28_2);
            x20 = (int64_t)(*(int64_t*)((char*)(call_28_2) + 0x78));
            x21 = (int64_t)(*(int64_t*)((char*)(call_28_2) + 0x70));
            if (*(int64_t*)((char*)(x19) + 0x78) != *(int64_t*)((char*)(x19) + 0x70)) {
                do {
                    auto call_29_1 = RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x0 = (int64_t)(call_29_1);
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
            }
            *(int64_t*)((char*)(x19) + 0x78) = x21;
        }
        loc_7b7378:
        return x0;
        loc_7b728c:
        x0 = (int64_t)(x27);
        loc_7b7290:
        *(int64_t*)(x25) = x27;
        operator_delete@plt(x0);
        *(int64_t*)(x26) = 0;
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        goto loc_7b72a0;
        // 0x7b71ac..0x7b7394: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x7bab9c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bab9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x458))) == 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x450)))->vfunc_2();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x450)))->vfunc_4();
            auto vcall_1_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x450)))->vfunc_3();
            *(uint8_t*)((char*)(arg0) + 0x458) = 1;
            x0 = (int64_t)(vcall_1_3);
        }
        return x0;
        // 0x7bab9c..0x7babf8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8c1e90 (268 bytes, 67 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95300();
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            x23 = (int64_t)("%s%d");
            do {
                auto call_2_1 = sub_d95310(x21, ((int32_t)((((int32_t)x22) - 1))));
                auto call_2_2 = sub_d93f7c();
                x0 = (int64_t)(call_2_2);
                x24 = (int64_t)((((int32_t)x22) - 1));
                x25 = (int64_t)(call_2_1);
                x26 = (int64_t)(((int32_t)(call_2_2)));
                if (((int32_t)(((int32_t)(x0)))) >= 1) {
                    x27 = (int64_t)((x25 + 56));
                    x28 = (int64_t)((x25 + 57));
                    do {
                        x1 = (int64_t)(x28);
                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                            x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x48));
                        }
                        sub_14d5764(x23, x1, ((int32_t)x26), /* sret_x8= */ sret_x8);
                        auto call_6_2 = sub_1241534(arg0, sret_x8);
                        x0 = (int64_t)(call_6_2);
                        if (((x0) & 1) != 0) {
                            loc_8c1f64:
                            return x0;
                        }
                        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) {
                            auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(sret_x8) + 0x10));
                            x0 = (int64_t)(call_8_1);
                        }
                        bool cond_9 = (((int32_t)x26) >= 2);
                        x26 = (int64_t)((((int32_t)x26) - 1));
                    } while (cond_9);
                }
                bool cond_10 = (((int32_t)x22) > 1);
                x22 = (int64_t)(((int32_t)x24));
            } while (cond_10);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x1) = 0;
        goto loc_8c1f64;
        // 0x8c1e90..0x8c1f9c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xcaecfc (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caecfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 5104)));
        x19 = (int64_t)((arg0 + 5104));
        if ((((int32_t)(*(uint8_t*)((x0 + 5104)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_caed54;
            loc_caed20: // loop header
            auto call_2_1 = sub_1429ba8();
            auto call_2_2 = sub_d95a2c(call_2_1, x19);
            sub_5afa28(x19, g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_2_2);
            goto loc_caed58;
        }
        if (*(int64_t*)((char*)(x0) + 0x13f8) != 0) goto loc_caed20;
        loc_caed54:
        x0 = 0;
        loc_caed58:
        return x0;
        // 0xcaecfc..0xcaed64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xce4e3c (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(0x2574528);
        // 0xce4e3c..0xce4e4c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd94618 (32 bytes, 8 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_WorldDataManager;
        return;
        // 0xd94618..0xd94638: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd946f0 (240 bytes, 60 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d946f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x8)) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x0 != 0) {
                    auto vcall_4_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_4_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x9 != x20) {
            x21 = 0;
            x22 = 0;
            x23 = 0x2593760;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_8_1 = sub_94d55c(*(int64_t*)(x23), (x20 + x21));
                x0 = (int64_t)(call_8_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x20)) >> 3) * x24)) > (uint64_t)(x22));
        }
        if (x20 != x9) {
            x21 = (int64_t)(x9);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x9) - 0x8));
                    x0 = (int64_t)(call_12_1);
                }
                x9 = (int64_t)(x21);
            } while (x20 != x9);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xd946f0..0xd947e0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd94bb4 (1228 bytes, 307 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(((char*)(&local_18) + 8));
        if (*(int64_t*)((char*)(x19) + 0x10) == x8) {
            loc_d94c08: // loop header
            auto call_1_1 = sub_d97ac0(&local_18, local_20);
            x0 = (int64_t)(call_1_1);
            if (((local_30) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_2_1);
            }
            return x0;
        }
        x21 = 0;
        x24 = 0xaaaaaaaaaaaaaaab;
        do {
            auto call_6_1 = sub_14291c4();
            auto call_6_2 = sub_d95080(call_6_1, (*(int64_t*)((char*)(x8) + (x21 << 3)) + 56));
            *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0xc0) = (call_6_2 + 168);
            bool cond_6 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x10) == *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x8));
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x8));
            x25 = (int64_t)(*(int64_t*)((char*)(prev_x8_6) + (x21 << 3)));
            if (!cond_6) {
                x26 = 0;
                x27 = 0;
                do {
                    sub_1141d10((x8 + x26));
                    *(int64_t*)((char*)((x8 + x26)) + 0x168) = x25;
                    auto call_8_2 = sub_d95198(&local_18, ((x8 + x26) + 32));
                    *(int64_t*)(call_8_2) = (x8 + x26);
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    x26 = (int64_t)((x26 + 384));
                    x27 = (int64_t)((x27 + 1));
                } while ((uint64_t)(x27) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x25) + 0x10) - x8)) >> 7) * x24)));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            if (*(int64_t*)((char*)(x25) + 0x28) != x8) {
                x26 = 0;
                x27 = 0;
                do {
                    sub_1141d10((x8 + x26));
                    *(int64_t*)((char*)((x8 + x26)) + 0x168) = x25;
                    auto call_11_2 = sub_d95198(&local_18, ((x8 + x26) + 32));
                    *(int64_t*)(call_11_2) = (x8 + x26);
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                    x26 = (int64_t)((x26 + 384));
                    x27 = (int64_t)((x27 + 1));
                } while ((uint64_t)(x27) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x25) + 0x28) - x8)) >> 7) * x24)));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(x21));
        if (x26 == x23) goto loc_d94c08;
        x19 = (int64_t)((sp | 1));
        x24 = (int64_t)(sp);
        x25 = (int64_t)(&local_30);
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
            x21 = (int64_t)((*(int64_t*)((char*)(x26) + 0x38) + 104));
            if (x25 != (x20 + 104)) {
                auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x78) : (x21 + 1));
                auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x68)) >> 1) : *(int64_t*)((char*)(x20) + 0x70));
                sub_5afa28(&local_30, v16_1, v16_2);
            }
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                auto call_18_1 = sub_d9891c(&local_18, &local_30);
                if (x23 == call_18_1) goto loc_d94eb8;
                auto call_19_1 = sub_d95198(&local_18, &local_30);
                *(int64_t*)((char*)(x20) + 0x150) = *(int64_t*)(call_19_1);
            }
            loc_d94dc0: // loop header
            x21 = (int64_t)((x20 + 80));
            if (x25 != x21) {
                auto v21_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x50))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x60) : (x21 + 1));
                auto v21_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x50)) >> 1) : *(int64_t*)((char*)(x20) + 0x58));
                sub_5afa28(&local_30, v21_1, v21_2);
            }
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                auto call_23_1 = sub_d9891c(&local_18, &local_30);
                if (x23 == call_23_1) goto loc_d94eec;
                auto call_24_1 = sub_d95198(&local_18, &local_30);
                *(int64_t*)((char*)(x20) + 0x158) = *(int64_t*)(call_24_1);
            }
            loc_d94e2c: // loop header
            x21 = (int64_t)((x20 + 128));
            if (x25 != x21) {
                auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x90) : (x21 + 1));
                auto v26_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x80)) >> 1) : *(int64_t*)((char*)(x20) + 0x88));
                sub_5afa28(&local_30, v26_1, v26_2);
            }
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                auto call_28_1 = sub_d9891c(&local_18, &local_30);
                if (x23 != call_28_1) {
                    auto call_29_1 = sub_d95198(&local_18, &local_30);
                    sub_1141d28(x20, *(int64_t*)(call_29_1));
                    if (*(int64_t*)((char*)(x20) + 0x158) != 0) goto loc_d94f50;
                    *(int64_t*)((char*)(x20) + 0x158) = *(int64_t*)((char*)(x20) + 0x130);
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if (x8 != 0) goto loc_d94f58;
                    goto loc_d94f68;
                }
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                if (x21 != x24) {
                    sub_5afa28(x21, x19, 0);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                }
            }
            loc_d94f50:
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_d94f58: // loop header
                int64_t prev_x8_42 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_42);
                if (x26 != 0) goto loc_d94f58;
                goto loc_d94f9c;
            }
            loc_d94f68:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_45 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_45 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_45) + 0x10)));
                } while (cond_45);
                goto loc_d94f9c;
            }
            x26 = (int64_t)(x9);
            loc_d94f9c:
        } while (x26 != x23);
        x8 = (int64_t)(local_18);
        loc_d94fb0: // loop header
        if (x8 == x23) goto loc_d94c08;
        x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x38)) + 0x130));
        if (*(int64_t*)((char*)(x9) + 0x130) != 0) {
            if (*(int64_t*)((char*)(x9) + 0x150) == 0) {
                *(int64_t*)((char*)(x9) + 0x150) = *(int64_t*)((char*)(x10) + 0x158);
            }
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x9 != 0) {
            do {
                x8 = (int64_t)(x9);
                x9 = (int64_t)(*(int64_t*)(x9));
            } while (*(int64_t*)(x8) != 0);
            goto loc_d94fb0;
        }
        x9 = (int64_t)((x8 + 0x10));
        x10 = (int64_t)(*(int64_t*)((x8 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x9)) == x8) goto loc_d94fac;
        do {
            bool cond_59 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
        } while (cond_59);
        goto loc_d94fb0;
        loc_d94eb8:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if (x21 == x24) goto loc_d94dc0;
        sub_5afa28(x21, x19, 0);
        if (((local_0) & 1) == 0) goto loc_d94dc0;
        operator_delete@plt(local_10);
        goto loc_d94dc0;
        loc_d94eec:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if (x21 == x24) goto loc_d94e2c;
        sub_5afa28(x21, x19, 0);
        if (((local_0) & 1) == 0) goto loc_d94e2c;
        operator_delete@plt(local_10);
        goto loc_d94e2c;
        loc_d94fac: // loop header
        x8 = (int64_t)(x10);
        goto loc_d94fb0;
        // 0xd94bb4..0xd95080: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 75 basic blocks (7 unwind)
    }

    // helper @ 0xd95908 (16 bytes, 4 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d95918(arg0, 0, arg1);
        // 0xd95908..0xd95918: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd95918 (276 bytes, 69 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x28));
                if (x20 == x25) {
                } else {
                    loc_d95978:
                    if (((int32_t)x19) != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != ((int32_t)x19)) goto loc_d9596c;
                    }
                    auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1));
                    x9 = (int64_t)((x20 + 0x20));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                    if (v7_1 != x21) goto loc_d9596c;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) {
                            loc_d95a10:
                            return x20;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_d9596c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d959fc;
                    }
                    if (x21 == 0) goto loc_d95a10;
                    auto call_15_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_15_1)) != 0) goto loc_d9596c;
                    goto loc_d95a10;
                }
                loc_d95a00:
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
        }
        x20 = 0;
        goto loc_d95a10;
        loc_d9596c: // loop header
        x20 = (int64_t)((x20 + 384));
        if (x20 == x25) goto loc_d95a00;
        goto loc_d95978;
        loc_d959fc:
        if (x20 != 0) goto loc_d95a10;
        goto loc_d95a00;
        // 0xd95918..0xd95a2c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xd95e24 (104 bytes, 26 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585288));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585288) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("WorldMapList", call_1_2, g_data_0xd95ef4);
            sub_d95f54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585288));
        }
        return x0;
        // 0xd95e24..0xd95e8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd986c0 (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d986c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d987e0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d9876c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d9876c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d98778: // loop header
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
        loc_d987e0:
        x23 = 0;
        goto loc_d98778;
        // 0xd986c0..0xd98804: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdcab90 (248 bytes, 62 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcab90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_20);
        sub_14cfebc(&local_20, /* sret_x8= */ &local_8);
        x19 = (int64_t)(arg2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_dcad10(arg0, &local_8, arg2);
        if (((call_2_1) & 1) != 0) {
            x19 = 1;
            if (((local_8) & 1) != 0) goto loc_dcac20;
            goto loc_dcac28;
        }
        auto call_5_1 = sub_dcae68(arg0, &local_8, arg2);
        x19 = (int64_t)(((int32_t)(call_5_1)));
        if (((local_8) & 1) != 0) {
            loc_dcac20:
            operator_delete@plt(local_18);
        }
        loc_dcac28:
        return (((int32_t)x19) & 1);
        // 0xdcab90..0xdcac88: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x10749a0 (136 bytes, 34 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10749a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x10) = farg0;
        *(float*)((char*)(arg0) + 0x14) = farg1;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 200);
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((-((int32_t)(call_0_1)))));
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 200);
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)((-((int32_t)(call_0_2)))));
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 400);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))));
        auto call_0_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 400);
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)((((int32_t)(call_0_4)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))))));
        return call_0_4;
        // 0x10749a0..0x1074a28: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1074a28 (28 bytes, 7 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double fv0_1 = simd_pack_f32x2((farg0 - *(float*)((char*)(arg0) + 0x18)), (farg1 - *(float*)((char*)(arg0) + 0x1c)));
        float vl0_2_x = ((farg0 - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10));
        float vl0_3_y = ((farg1 - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14));
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x18) + vl0_2_x), (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y));
        *(float*)(sret_x8) = (*(float*)((char*)(arg0) + 0x18) + vl0_2_x);
        *(float*)((char*)(sret_x8) + 0x4) = (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y);
        return;
        // 0x1074a28..0x1074a44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1074a44 (28 bytes, 7 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double fv0_1 = simd_pack_f32x2((farg0 - *(float*)((char*)(arg0) + 0x18)), (farg1 - *(float*)((char*)(arg0) + 0x1c)));
        float vl0_2_x = ((farg0 - *(float*)((char*)(arg0) + 0x18)) / *(float*)((char*)(arg0) + 0x10));
        float vl0_3_y = ((farg1 - *(float*)((char*)(arg0) + 0x1c)) / *(float*)((char*)(arg0) + 0x14));
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x18) + vl0_2_x), (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y));
        *(float*)(sret_x8) = (*(float*)((char*)(arg0) + 0x18) + vl0_2_x);
        *(float*)((char*)(sret_x8) + 0x4) = (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y);
        return;
        // 0x1074a44..0x1074a60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11bd548 (344 bytes, 86 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bd548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_28 = 0;
        sub_153c19c(&local_28);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (v0_2 != 0) {
            sub_1688a50("LastLoadPackage", (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            auto call_1_2 = sub_14e4538(*(int64_t*)(0x2599998), arg2, &local_28, 1);
            if (((call_1_2) & 1) == 0) goto loc_11bd618;
        }
        auto call_2_1 = sub_153fce4(&local_28);
        auto call_2_2 = sub_153c814(&local_28);
        sub_14fc128(sp, call_2_1, ((int32_t)(call_2_2)));
        auto call_2_4 = sub_11bdc8c(arg0, ((int32_t)x20), sp, arg2);
        sub_14fc474(sp);
        x19 = (int64_t)(((int32_t)(call_2_4)));
        loc_11bd640:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_28);
        return (((int32_t)x19) & 1);
        loc_11bd618:
        sub_168908c(9, "PVZDB::LoadPackageForTableFromRTONFile failed to open file for reading", (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        x19 = 0;
        goto loc_11bd640;
        // 0x11bd548..0x11bd6a0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1240e00 (276 bytes, 69 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0xf0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0xf0))) >> 1) : *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xf0)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0xf0))) >> 1));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0xf0));
        x21 = (int64_t)(v0_2);
        x22 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == x21) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x100) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_1240ef0:
                    return x0;
                }
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1240ea0;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1240ef0;
            }
            if (x2 == 0) goto loc_1240ef0;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_1240ef0;
        }
        loc_1240ea0:
        if (arg0 != arg1) {
            sub_5afa28(arg0, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), x21);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1240e00..0x1240f14: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1240fc4 (736 bytes, 184 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((arg0 + 0xf0));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1241240;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_124106c;
                goto loc_124107c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_124106c:
            memcpy@plt(x22, x21, x20);
            loc_124107c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_14cf3cc(&local_20, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        x20 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        x21 = (int64_t)(((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50));
        if (x20 >= 4) {
            x0 = (int64_t)(x21);
            x8 = (int64_t)(x20);
            x22 = (int64_t)((&local_20 | 1));
            x23 = (int64_t)((x21 + x20));
            loc_12410fc: // loop header
            if ((x8 - 3) != 0) {
                auto call_14_1 = memchr@plt(x0, 108);
                x0 = (int64_t)(call_14_1);
                if (x0 != 0) {
                    if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)(*(int32_t*)(x22)))) {
                        int64_t prev_x0_16 = x0;
                        x0 = (int64_t)((x0 + 1));
                        x8 = (int64_t)((x23 - (prev_x0_16 + 1)));
                        if ((x23 - x0) >= 4) goto loc_12410fc;
                        goto loc_1241178;
                    }
                    if (x0 != x23) {
                        if ((x0 - x21) != -1) {
                            sub_142c49c(/* sret_x8= */ &local_8);
                            auto call_20_2 = sub_1429ba8();
                            auto call_20_3 = sub_d95a2c(call_20_2, &local_8);
                            x20 = (int64_t)(call_20_3);
                            if (((local_8) & 1) == 0) goto loc_124118c;
                            operator_delete@plt(local_18);
                            if (x20 != 0) goto loc_12411a4;
                            goto loc_1241190;
                        }
                    }
                }
            }
        }
        loc_1241178:
        if (x20 != 0) {
            auto call_24_1 = sub_1429ba8();
            auto call_24_2 = sub_d95710(call_24_1, &local_40);
            x20 = (int64_t)(call_24_2);
            loc_124118c:
            if (x20 != 0) goto loc_12411a4;
        }
        loc_1241190:
        auto call_26_1 = sub_1429ba8();
        auto call_26_2 = sub_d95710(call_26_1, &local_40);
        x20 = (int64_t)(call_26_2);
        if (x20 != 0) {
            loc_12411a4:
            auto call_27_1 = sub_d95080(x19, (*(int64_t*)((char*)(x20) + 0x168) + 56));
            if (((int32_t)(*(uint8_t*)((char*)(call_27_1) + 0x92))) == 0) goto loc_1241200;
        }
        auto call_28_1 = sub_1429ba8();
        local_18 = 0;
        local_8 = 12;
        auto call_28_2 = sub_d95710(call_28_1, &local_8);
        x20 = (int64_t)(call_28_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_1241200:
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        return x20;
        loc_1241240:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1240fc4..0x12412a4: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 48 basic blocks (3 unwind)
    }

    // helper @ 0x1242988 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x2e0);
        // 0x1242988..0x1242990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12453d8 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12453d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x358))) > 0);
        // 0x12453d8..0x12453e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1429260 (1128 bytes, 282 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1429260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x21, ((int32_t)x19));
        sub_14eb07c(call_2_1, 1);
        local_8 = 0;
        local_18 = 0;
        auto call_2_3 = sub_ce4e3c();
        auto call_2_4 = sub_dcab90(call_2_3, arg1, &local_8);
        if (((call_2_4) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_4_1) + 0x8) = 100;
                *(int64_t*)(&g_data_0x256a0d8) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
                *(int64_t*)(call_4_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_4_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_4_1 + 0x80)) = 0;
                memset@plt((call_4_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_4_1) + 0x78) = (call_4_1 + 0x80);
                *(int64_t*)((call_4_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_4_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x90) = (call_4_1 + 0x98);
                *(int32_t*)((char*)(call_4_1) + 0xa8) = 141;
                x20 = (int64_t)(call_4_1);
            }
            sub_11bd548(x20, ((int32_t)x19), &local_8);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_7_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x88) = 0;
            *(int64_t*)(call_7_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_7_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_7_1 + 0x80)) = 0;
            memset@plt((call_7_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_7_1) + 0x78) = (call_7_1 + 0x80);
            *(int64_t*)((call_7_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_7_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x90) = (call_7_1 + 0x98);
            *(int32_t*)((char*)(call_7_1) + 0xa8) = 141;
            x20 = (int64_t)(call_7_1);
        }
        sub_11beef0(x20, ((int32_t)x19), /* sret_x8= */ &local_28);
        loc_1429458: // loop header
        auto call_9_1 = sub_14ea3cc(&local_28);
        if (((call_9_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x21 != 0) {
                auto call_15_1 = sub_d95e24();
                auto vcall_15_2 = x21->vfunc_4(call_15_1);
                if (((vcall_15_2) & 1) != 0) goto loc_1429518;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_14ea3b0(&local_28);
            goto loc_1429458;
        }
        loc_1429570:
        sub_14ea1fc(&local_28);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_25_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_25_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x88) = 0;
            *(int64_t*)(call_25_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_25_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_25_1 + 0x80)) = 0;
            memset@plt((call_25_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_25_1) + 0x78) = (call_25_1 + 0x80);
            *(int64_t*)((call_25_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_25_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_25_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x90) = (call_25_1 + 0x98);
            *(int32_t*)((char*)(call_25_1) + 0xa8) = 141;
            x20 = (int64_t)(call_25_1);
        }
        auto call_26_1 = sub_11beda0(x20, ((int32_t)x19));
        auto call_26_2 = sub_14eb07c(call_26_1, 1);
        x0 = (int64_t)(call_26_2);
        if (((local_8) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        loc_1429518:
        bool cond_17 = (*(int64_t*)((char*)(x21) + 0x8) == *(int64_t*)((char*)(x21) + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (!cond_17) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x24) + 0x7e0)) + 0x10));
                x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x7e0));
                if (x0 != *(int64_t*)((char*)(x25) + 0x18)) {
                    sub_799c9c(x0, x20);
                    *(int64_t*)((char*)(x25) + 0x10) = (*(int64_t*)((char*)(x25) + 0x10) + 288);
                } else {
                    sub_142d7d0((x25 + 8), x20);
                }
                x20 = (int64_t)((x20 + 288));
            } while (x21 != x20);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_1429570;
        // 0x1429260..0x14296c8: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0x1429bfc (1352 bytes, 338 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1429bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 61);
        sub_14eb07c(call_2_1, 1);
        local_8 = 0;
        local_18 = 0;
        auto call_2_3 = sub_ce4e3c();
        sub_14d5764("worlds/%s/worldmap", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_28);
        auto call_2_5 = sub_dcab90(call_2_3, &local_28, &local_8);
        x19 = (int64_t)(((int32_t)(call_2_5)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if ((((int32_t)x19) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_6_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_6_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x88) = 0;
                *(int64_t*)(call_6_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_6_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_6_1 + 0x80)) = 0;
                memset@plt((call_6_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_6_1) + 0x78) = (call_6_1 + 0x80);
                *(int64_t*)((call_6_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_6_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x90) = (call_6_1 + 0x98);
                *(int32_t*)((char*)(call_6_1) + 0xa8) = 141;
                x19 = (int64_t)(call_6_1);
            }
            sub_11bd548(x19, 61, &local_8);
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_8_1;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            sub_11beef0(x19, 61, /* sret_x8= */ &local_28);
            loc_1429e28: // loop header
            auto call_10_1 = sub_14ea3cc(&local_28);
            if (((call_10_1) & 1) == 0) goto loc_1429f28;
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x19 != 0) {
                auto call_16_1 = sub_d90af0();
                auto vcall_16_2 = x19->vfunc_4(call_16_1);
                if (((vcall_16_2) & 1) != 0) goto loc_1429f30;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_14ea3b0(&local_28);
            goto loc_1429e28;
        }
        x19 = 0;
        loc_1429eec: // loop header
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        loc_1429f28:
        x19 = 0;
        loc_1429fe8:
        sub_14ea1fc(&local_28);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_28_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_28_1;
            *(int32_t*)((char*)(call_28_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_28_1) + 0x88) = 0;
            *(int64_t*)(call_28_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_28_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_28_1 + 0x80)) = 0;
            memset@plt((call_28_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_28_1) + 0x78) = (call_28_1 + 0x80);
            *(int64_t*)((call_28_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_28_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_28_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x90) = (call_28_1 + 0x98);
            *(int32_t*)((char*)(call_28_1) + 0xa8) = 141;
            x20 = (int64_t)(call_28_1);
        }
        auto call_29_1 = sub_11beda0(x20, 61);
        sub_14eb07c(call_29_1, 0);
        goto loc_1429eec;
        loc_1429f30:
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_25_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_25_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x88) = 0;
            *(int64_t*)(call_25_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_25_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_25_1 + 0x80)) = 0;
            memset@plt((call_25_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_25_1) + 0x78) = (call_25_1 + 0x80);
            *(int64_t*)((call_25_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_25_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_25_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x90) = (call_25_1 + 0x98);
            *(int32_t*)((char*)(call_25_1) + 0xa8) = 141;
            x20 = (int64_t)(call_25_1);
        }
        auto call_26_1 = sub_11beda0(x20, 61);
        sub_14d90fc(&local_20, sp);
        sub_14edfb8(call_26_1, &local_20, 2);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_1429fe8;
        // 0x1429bfc..0x142a144: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // helper @ 0x142a76c (524 bytes, 131 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_d95908(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25947e8));
        if (x0 != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
        } else {
            auto call_2_1 = sub_d95710(x22, arg0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_142a8f4;
        }
        sub_142a978(sp, 0, *(int64_t*)((char*)(x0) + 0x140), *(int64_t*)((char*)(x0) + 0x140), *(int64_t*)((char*)(x0) + 0x138), *(int64_t*)((char*)(x0) + 0x138));
        x0 = (int64_t)(local_8);
        x8 = (int64_t)(local_0);
        if (x8 != x0) {
            x24 = (int64_t)((((int32_t)x19) & 6));
            do {
                local_8 = (int64_t)((x0 - 0x8));
                x9 = (int64_t)(*(int64_t*)(arg1));
                x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(*(int64_t*)((x0 - 0x8)));
                x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x0 - 0x8))) + 0x14));
                if (x10 == x9) {
                } else {
                    loc_142a830:
                    if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x26)) goto loc_142a824;
                }
                loc_142a83c:
                if (x10 != x9) {
                    if (((int32_t)x24) == 0) goto loc_142a8d4;
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                    if (x0 == 0) {
                        auto call_12_1 = operator_new@plt(232);
                        sub_9ea554(call_12_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                    }
                    auto vcall_13_1 = x0->vfunc_3();
                    auto call_13_2 = sub_142ad10(x21, vcall_13_1);
                    x8 = (int64_t)(((uint64_t)(((int32_t)(call_13_2))) < (uint64_t)(2)));
                    if ((((int32_t)((((int32_t)((((int32_t)(call_13_2)) == 3))) & ((uint32_t)(((int32_t)x19)) >> 2)))) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x8) & ((uint32_t)(((int32_t)x19)) >> 1)))) & 1) == 0) goto loc_142a928;
                    }
                }
                if ((((int32_t)x19) & 1) == 0) {
                    if (((int32_t)x26) == 7) goto loc_142a8c4;
                }
                sub_142a978(sp, local_8, *(int64_t*)((char*)(x21) + 0x140), *(int64_t*)((char*)(x21) + 0x140), *(int64_t*)((char*)(x21) + 0x138), *(int64_t*)((char*)(x21) + 0x138));
                loc_142a8c4:
                x0 = (int64_t)(local_8);
                x8 = (int64_t)(local_0);
            } while (x8 != x0);
            x21 = 0;
            loc_142a8d4:
            x0 = (int64_t)(x8);
            if (x0 != 0) goto loc_142a8e8;
            goto loc_142a8f8;
        }
        x21 = 0;
        if (x0 != 0) {
            loc_142a8e8: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_142a8f8: // loop header
        return x21;
        loc_142a824: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x10 == x9) goto loc_142a83c;
        goto loc_142a830;
        loc_142a8f4:
        x21 = 0;
        goto loc_142a8f8;
        loc_142a928:
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_142a8e8;
        goto loc_142a8f8;
        // 0x142a76c..0x142a978: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0x142a978 (920 bytes, 230 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0;
        x10 = (int64_t)((arg3 - arg5));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg5);
        x22 = (int64_t)(arg3);
        if (x10 >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - x23)) >> 3)));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_142acf4;
                x9 = (int64_t)((x9 - x23));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_142aba0;
                x27 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x27 == 0) goto loc_142acec;
                if (((uint64_t)(x27) >> 61) == 0) goto loc_142aba4;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg3 - (x9 << 3)) == arg5);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg3 - (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)((x13 - 0x8));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 - 0x8));
                    } while (arg5 != x13);
                }
                if (x12 < 1) goto loc_142ab98;
                x20 = (int64_t)(x11);
                goto loc_142aaa0;
            }
            x9 = (int64_t)(x8);
            loc_142aaa0:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            x8 = (int64_t)((arg3 - x20));
            if (x8 != 0) {
                bool cond_20 = ((uint64_t)((((uint64_t)((x8 - 8)) >> 3) + 1)) < (uint64_t)(4));
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)(arg3);
                x9 = (int64_t)(arg1);
                x11 = (int64_t)(((uint64_t)((prev_x8_20 - 8)) >> 3));
                x12 = (int64_t)((((uint64_t)((prev_x8_20 - 8)) >> 3) + 1));
                if (!cond_20) {
                    if ((uint64_t)(arg1) < (uint64_t)(arg3)) {
                        x8 = (int64_t)(arg3);
                        x9 = (int64_t)(arg1);
                        if ((uint64_t)((x8 + ((x11 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(((x23 + ((x26 + x11) << 3)) + 8))) goto loc_142ab88;
                    }
                    x8 = (int64_t)((arg3 + ((((x12 & 3) - 1) - x11) << 3)));
                    x9 = (int64_t)((arg1 + ((x12 - (x12 & 3)) << 3)));
                    x10 = (int64_t)((x12 & 3));
                    x11 = (int64_t)((arg3 - 16));
                    x12 = (int64_t)((x12 - (x12 & 3)));
                    x13 = (int64_t)(((x23 + (x26 << 3)) + 16));
                    do {
                        d0 = (double)(simd_ext_16b(*(__int128*)(x11), *(__int128*)(x11), 8)); // 0x142ab70
                        d1 = (double)(simd_ext_16b(*(__int128*)((char*)(x11) - 0x10), *(__int128*)((char*)(x11) - 0x10), 8)); // 0x142ab74
                        *(__int128*)((char*)(x13) - 0x10) = d0;
                        *(__int128*)(x13) = d1;
                        x11 = (int64_t)((x11 - 32));
                        x12 = (int64_t)((x12 - 4));
                        x13 = (int64_t)((x13 + 32));
                    } while (x12 != 0);
                    if (x10 == 0) goto loc_142ab98;
                }
                loc_142ab88: // loop header
                *(int64_t*)(x9) = *(int64_t*)((x8 - 0x8));
                x8 = (int64_t)((x8 - 0x8));
                x9 = (int64_t)((x9 + 0x8));
                if (x20 != x8) goto loc_142ab88;
            }
        }
        loc_142ab98:
        x24 = (int64_t)(arg1);
        loc_142accc:
        return x24;
        loc_142aba0:
        x27 = 0x1fffffffffffffff;
        loc_142aba4:
        auto call_29_1 = operator_new@plt((x27 << 3));
        x25 = (int64_t)(call_29_1);
        loc_142abb0: // loop header
        x8 = (int64_t)((arg3 - arg5));
        x24 = (int64_t)((x25 + (x26 << 3)));
        if (x8 != 0) {
            bool cond_31 = ((uint64_t)((((uint64_t)((x8 - 8)) >> 3) + 1)) < (uint64_t)(4));
            int64_t prev_x8_31 = x8;
            x8 = (int64_t)(((x26 + ((uint64_t)((x8 - 8)) >> 3)) + 1));
            x9 = (int64_t)(x24);
            x10 = (int64_t)(arg3);
            x11 = (int64_t)((x26 + ((uint64_t)((prev_x8_31 - 8)) >> 3)));
            x12 = (int64_t)(((uint64_t)((prev_x8_31 - 8)) >> 3));
            x13 = (int64_t)((((uint64_t)((prev_x8_31 - 8)) >> 3) + 1));
            if (!cond_31) {
                if ((uint64_t)(x24) < (uint64_t)(arg3)) {
                    x9 = (int64_t)(x24);
                    x10 = (int64_t)(arg3);
                    if ((uint64_t)((x10 + ((x12 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(((x25 + (x11 << 3)) + 8))) goto loc_142ac54;
                }
                x9 = (int64_t)((x24 + ((x13 - (x13 & 3)) << 3)));
                x10 = (int64_t)((arg3 + ((((x13 & 3) - 1) - x12) << 3)));
                x11 = (int64_t)((x13 & 3));
                x12 = (int64_t)(((x25 + (x26 << 3)) + 16));
                x13 = (int64_t)((x13 - (x13 & 3)));
                x14 = (int64_t)((arg3 - 16));
                do {
                    d0 = (double)(simd_ext_16b(*(__int128*)(x14), *(__int128*)(x14), 8)); // 0x142ac3c
                    d1 = (double)(simd_ext_16b(*(__int128*)((char*)(x14) - 0x10), *(__int128*)((char*)(x14) - 0x10), 8)); // 0x142ac40
                    *(__int128*)((char*)(x12) - 0x10) = d0;
                    *(__int128*)(x12) = d1;
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 4));
                    x14 = (int64_t)((x14 - 32));
                } while (x13 != 0);
                if (x11 == 0) goto loc_142ac64;
            }
            loc_142ac54: // loop header
            *(int64_t*)(x9) = *(int64_t*)((x10 - 0x8));
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 - 0x8));
            if (arg5 != x10) goto loc_142ac54;
            loc_142ac64:
            x20 = (int64_t)((x25 + (x8 << 3)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_142ac74;
        }
        x20 = (int64_t)(x24);
        loc_142ac74:
        x22 = (int64_t)((x24 - (arg1 - x23)));
        if ((arg1 - x23) >= 1) {
            memcpy@plt(x22, x23);
        }
        x25 = (int64_t)((x25 + (x27 << 3)));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x20, arg1, x26);
            x20 = (int64_t)((x20 + x26));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        goto loc_142accc;
        loc_142acec:
        x25 = 0;
        goto loc_142abb0;
        loc_142acf4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x142a978..0x142ad10: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0x142ad10 (708 bytes, 177 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ad10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_1141e3c(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(call_0_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_0_1)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x8));
        if (v0_2 != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = sub_1141e3c(arg0);
            auto call_1_3 = sub_75c7c0(call_1_1, call_1_2);
            if (((call_1_3) & 1) == 0) goto loc_142ae00;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 56));
        if (x0 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7e0));
        }
        auto call_4_1 = sub_d95080(x0, x21);
        x24 = (int64_t)(*(uint8_t*)((char*)(call_4_1) + 0x95));
        if (((int32_t)(x24)) != 0) {
            loc_142adb4: // loop header
            local_8 = 0;
            local_0 = 0;
            auto call_5_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
            if (((call_5_1) & 1) != 0) {
                x9 = (int64_t)(local_0);
                x10 = (int64_t)((local_8 - local_0));
                if ((local_8 - x9) == 0) goto loc_142aebc;
                x8 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    if (*(int64_t*)((char*)(x9) + (x8 << 3)) == arg0) goto loc_142ae90;
                    x8 = (int64_t)((x8 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x8));
                goto loc_142aebc;
            }
            x21 = 0;
            loc_142ae0c: // loop header
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            x8 = (int64_t)((1 << (((int32_t)x8) & 31)));
            if ((((int32_t)(x8)) & 62) != 0) {
                goto loc_142ae48;
            }
        }
        loc_142ae48:
        auto call_20_1 = sub_1241550(arg1);
        auto call_20_2 = sub_1144c84(arg0, arg1);
        x0 = (int64_t)(call_20_2);
        x21 = 3;
        if (((int32_t)(((int32_t)(call_20_1)))) <= 2) {
            if ((((int32_t)x0) & 1) == 0) {
                x8 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
                x9 = (int64_t)((arg0 + 0x38));
                if (((x8) & 1) != 0) goto loc_142af00;
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x25 = (int64_t)((x9 + 1));
                if (x8 < 10) goto loc_142adb4;
                goto loc_142af0c;
            }
        }
        loc_142aed0: // loop header
        return ((int32_t)x21);
        loc_142ae00:
        x21 = 1;
        goto loc_142aed0;
        loc_142ae90:
        if (((int32_t)x8) != -1) {
            if (((int32_t)x24) == 0) goto loc_142af5c;
            auto call_27_1 = sub_6304e0(((int32_t)x8));
            x0 = (int64_t)(local_0);
            x21 = (int64_t)(((((call_27_1) & 1) == 0) ? 1 : (1 + 1)));
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        loc_142aebc:
        x0 = (int64_t)(local_0);
        x21 = 0;
        if (x0 != 0) {
            loc_142aec8:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_142aed0;
        loc_142af00:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 < 10) goto loc_142adb4;
        loc_142af0c:
        x0 = (int64_t)(x25);
        x21 = (int64_t)("dangerroom");
        x26 = (int64_t)((x25 + x8));
        loc_142af1c: // loop header
        if ((x8 - 9) == 0) goto loc_142adb4;
        auto call_36_1 = memchr@plt(x0, 100);
        x22 = (int64_t)(call_36_1);
        if (x22 == 0) goto loc_142adb4;
        auto call_37_1 = memcmp@plt(x22, x21, 10);
        if (((int32_t)(call_37_1)) != 0) {
            x0 = (int64_t)((x22 + 1));
            x8 = (int64_t)((x26 - (x22 + 1)));
            if ((x26 - x0) >= 10) goto loc_142af1c;
            goto loc_142adb4;
        }
        if (x22 == x26) goto loc_142adb4;
        if ((x22 - x25) == -1) goto loc_142adb4;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 == 0) goto loc_142adb4;
        if (x0 == arg0) goto loc_142adb4;
        auto call_45_1 = sub_142ad10(x0, arg1);
        x21 = (int64_t)(((((int32_t)(call_45_1)) != 3) ? 1 : (1 + 1)));
        goto loc_142aed0;
        loc_142af5c:
        auto call_40_1 = sub_142c304(sp, arg1, ((int32_t)x8));
        x21 = (int64_t)(((int32_t)(call_40_1)));
        goto loc_142ae0c;
        // 0x142ad10..0x142afd4: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (1 unwind)
    }

    // helper @ 0x142b8c4 (284 bytes, 71 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142b8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
            if (x0 == 0) {
                sub_14296c8();
                sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7e0));
            }
            auto call_3_1 = sub_d95080(x0, arg0);
            x19 = (int64_t)(call_3_1);
            if (x19 != 0) {
                local_8 = 0;
                local_10 = 0;
                local_24 = 1;
                sub_142d978(&local_8, &local_24);
                auto call_4_2 = sub_142a76c((x19 + 48), &local_8, 6);
                x0 = (int64_t)(local_8);
                x19 = (int64_t)((x19 + 48));
                x20 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if (x20 != 0) goto loc_142b994;
                auto call_7_1 = sub_d95908(*(int64_t*)(&g_data_0x25947e8), x19);
                x20 = (int64_t)(call_7_1);
                goto loc_142b994;
            }
        }
        x20 = 0;
        loc_142b994:
        return x20;
        // 0x142b8c4..0x142b9e0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x142c450 (76 bytes, 19 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        if (x8 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        }
        auto call_2_1 = sub_d95080(x8, arg0);
        return *(uint8_t*)((char*)(call_2_1) + 0x95);
        // 0x142c450..0x142c49c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142c49c (68 bytes, 17 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_12453d8();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            sub_8bf6fc();
            return sub_8c1e90(/* sret_x8= */ sret_x8);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x142c49c..0x142c4e0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142d978 (324 bytes, 81 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142d978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_142da98;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_142da24;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_142da24:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_142da30: // loop header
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
        loc_142da98:
        x23 = 0;
        goto loc_142da30;
        // 0x142d978..0x142dabc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1431b00 (72 bytes, 18 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1431b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(8);
        auto v0_2 = (((uint64_t)(((int32_t)(((int32_t)(arg0))))) < (uint64_t)(2)) ? &vtable_WorldMapTheme_Adventure : &vtable_WorldMapTheme_Rift);
        *(int64_t*)(call_0_1) = v0_2;
        return call_0_1;
        // 0x1431b00..0x1431b48: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x2378948) ---
    //   [0] 0x5d36e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d37e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  inherited, implemented by CustomAction; introduced by Sexy::RtObject
    //   [3] 0x5d5250  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d37e8  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d4c40  inherited, implemented by CustomAction; introduced by CustomAction
    //   [10] 0x5d3a40  own implementation (rendered above); introduced by WorldMapAction
};
