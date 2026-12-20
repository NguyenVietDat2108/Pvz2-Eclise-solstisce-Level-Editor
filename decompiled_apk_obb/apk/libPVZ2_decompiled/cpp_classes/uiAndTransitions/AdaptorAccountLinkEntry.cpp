// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorAccountLinkEntry | VTable: 0x24c9f70 (101 virtual slots) | type_info 0x24ca320
// C++ name: AdaptorAccountLinkEntry
// Inheritance (RTTI primary bases): AdaptorAccountLinkEntry -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24ca2a8 (offset_to_top -184, 9 slots): 0x13821b0, 0x13821e4, 0x5afa00, 0x5afa04, 0x1382b6c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24ca300 (offset_to_top -192, 4 slots): 0x13821b8, 0x138220c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorAccountLinkEntry : public HotUIAdaptor {
public:
    // Member Fields (15 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    uint8_t u8_160; // +0x160
    int32_t i32_164; // +0x164
    int64_t ptr_190; // +0x190
    int64_t ptr_1a0; // +0x1a0

    // vtable[0] @ 0x1381c34 (104 bytes, 26 instructions)
    // strings: ["AdaptorAccountLinkEntry"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592200));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2592200) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorAccountLinkEntry", call_1_2, g_data_0x1381c9c);
            sub_1381d18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592200));
        }
        return x0;
        // 0x1381c34..0x1381c9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1381df8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1381df8..0x1381e00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1382024 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAccountLinkEntry + 840)), 1, (&vtable_AdaptorAccountLinkEntry + 928));
        this->vtable = &vtable_AdaptorAccountLinkEntry;
        this->u8_b8 = fv0_1;
        if (this->ptr_1a0 != 0) {
            sub_81c4d8();
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_190);
        if ((this + 368) != x0) {
            if (x0 == 0) goto loc_13820a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13820a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13820a0:
        ((auto(*)(...))(x8))(x0);
        loc_13820a4:
        if (((this->u8_148) & 1) == 0) {
            if (((this->u8_130) & 1) != 0) goto loc_13820e4;
            loc_13820b4: // loop header
            if (((this->u8_118) & 1) != 0) {
                loc_13820bc: // loop header
                operator_delete@plt(this->ptr_128);
            }
            loc_13820c4: // loop header
            return HotUIAdaptor_vfunc_2_0x81c200(this);
        }
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_13820b4;
        loc_13820e4:
        operator_delete@plt(this->ptr_140);
        if (((this->u8_118) & 1) != 0) goto loc_13820bc;
        goto loc_13820c4;
        // 0x1382024..0x138211c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13821c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorAccountLinkEntry_vfunc_2_0x1382024(this);
        return operator_delete@plt(this);
        // 0x13821c0..0x13821e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x1382b44 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x190));
            if (x8 != 0) {
                return x8->vfunc_6((x0 + 280));
            }
        }
        return x0;
        // 0x1382b44..0x1382b6c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1382730 (420 bytes, 105 instructions)
    // strings: ["AccountLinkEntry","AccountLinkButton"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        sub_13824e0(this, &local_20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_8 = "AccountLinkEntry";
        auto call_2_1 = sub_d1c470(x0, &sso_8, &local_20, this->ptr_110);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        sso_8 = "AccountLinkButton";
        auto call_4_2 = sub_125bf1c(x20, &sso_8);
        x20 = (int64_t)(call_4_2);
        if (x20 != 0) {
            sub_a3b324(x20, 1, (this + 184));
        }
        sub_13828d4(this);
        sub_13822cc(this);
        auto call_8_3 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0x1382730..0x13828d4: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // vtable[99] @ 0x1382b94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1382b94..0x1382b98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x1382b98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c668(this);
        // 0x1382b98..0x1382b9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8c8044 (76 bytes, 19 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8c8044(arg0, *(int64_t*)(arg1));
            sub_8c8044(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8c8044..0x8c8090: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f61a8 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bcfc4(*(int64_t*)((char*)(arg0) + 0x248), (((int32_t)(arg1)) & 1));
        // 0x8f61a8..0x8f61b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9bd0cc (2736 bytes, 684 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bd0cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_14 = 0, local_140 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_64 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_64 = (int64_t)(((int32_t)(arg3)));
        local_50 = (int64_t)(arg4);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x28 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            local_78 = (int64_t)((arg1 + 1));
            local_48 = (int64_t)((&local_90 | 4));
            local_38 = (int64_t)((&local_90 | 1));
            local_28 = (int64_t)(&vtable_PVZDB);
            local_20 = (int64_t)(&vtable_Sexy_Event0);
            local_40 = (int64_t)(&vtable_ObjectTypeDirectory_PowerupType);
            local_60 = (int64_t)(((int32_t)x28));
            do {
                local_128 = 0;
                local_130 = 0;
                local_120 = 0;
                x19 = (int64_t)((x20 + 0x60));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    local_130 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    *(__int128*)(&local_120) = *(__int128*)(x19);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_9bd9a0;
                    x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_120 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_9bd538;
                        goto loc_9bd548;
                    }
                    auto call_55_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_128 = (int64_t)(x24);
                    local_130 = (int64_t)(call_55_1);
                    local_120 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_55_1);
                    x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                    loc_9bd538:
                    auto call_56_1 = memcpy@plt(x26, x25, x24);
                    x0 = (int64_t)(call_56_1);
                    loc_9bd548:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                local_108 = 0;
                local_110 = 0;
                local_100 = 0;
                x21 = (int64_t)((x20 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    local_110 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(&local_100) = *(__int128*)(x21);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_9bd998;
                    x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_100 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_9bd5c0;
                        goto loc_9bd5d0;
                    }
                    auto call_64_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_108 = (int64_t)(x24);
                    local_110 = (int64_t)(call_64_1);
                    local_100 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_64_1);
                    x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                    loc_9bd5c0:
                    auto call_65_1 = memcpy@plt(x26, x25, x24);
                    x0 = (int64_t)(call_65_1);
                    loc_9bd5d0:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                auto v67_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x60)) >> 1) : *(int64_t*)((char*)(x20) + 0x68));
                auto v67_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v67_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x20) + 0x60)) >> 1));
                x9 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x60));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v67_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x70) : (x19 + 1)));
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_78 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9bd65c;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x61))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_9bd934;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_9bd65c;
                    }
                    if (x2 != 0) {
                        auto call_75_1 = memcmp@plt();
                        x0 = (int64_t)(call_75_1);
                        if (((int32_t)(x0)) != 0) goto loc_9bd934;
                    }
                    loc_9bd65c:
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x5c))) >= 1) {
                        if ((((int32_t)x28) & 1) == 0) {
                            x27 = 1;
                        } else {
                            local_e8 = 0;
                            local_f0 = 0;
                            local_e0 = 0;
                            x24 = (int64_t)(*(int32_t*)((char*)(x20) + 0x20));
                            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & 1) == 0) {
                                local_f0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                                *(__int128*)(&local_e0) = *(__int128*)(x21);
                            } else {
                                x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_9bd9b0;
                                x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                                if ((uint64_t)(x25) < (uint64_t)(23)) {
                                    local_e0 = (int64_t)(((int32_t)((x25 << 1))));
                                    if (x25 != 0) goto loc_9bd6e8;
                                    goto loc_9bd6f8;
                                }
                                auto call_85_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                                local_e8 = (int64_t)(x25);
                                local_f0 = (int64_t)(call_85_1);
                                local_e0 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                                x27 = (int64_t)(call_85_1);
                                loc_9bd6e8:
                                memcpy@plt(x27, x26, x25);
                                loc_9bd6f8:
                                *(uint8_t*)((char*)(x27) + x25) = 0;
                            }
                            auto call_88_1 = sub_5e961c(((int32_t)x24), &local_e0, 0);
                            x27 = (int64_t)((((int32_t)(call_88_1)) ^ 1));
                            if (((local_e0) & 1) != 0) {
                                operator_delete@plt(local_f0);
                            }
                        }
                        x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x20));
                        if (((int32_t)(x26)) != 13) {
                            if (((int32_t)x26) != 20) goto loc_9bd8d8;
                            if (*(int64_t*)(&g_data_0x2569d98) == 0) {
                                auto call_93_1 = operator_new@plt(88);
                                sub_119fd68(call_93_1);
                            }
                            auto call_94_1 = sub_11a31e4();
                            x0 = (int64_t)(call_94_1);
                            goto loc_9bd8dc;
                        }
                        sub_aa8858(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_c8);
                        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
                        if (x24 == 0) {
                            auto call_96_1 = operator_new@plt(176);
                            *(int64_t*)(&g_data_0x256a0d8) = call_96_1;
                            *(int64_t*)(call_96_1) = local_28;
                            *(int32_t*)((char*)(call_96_1) + 0x8) = 100;
                            *(int64_t*)((char*)(call_96_1) + 0x88) = 0;
                            *(int64_t*)((char*)(call_96_1) + 0x10) = local_20;
                            *(int64_t*)((call_96_1 + 0x80)) = 0;
                            memset@plt((call_96_1 + 24), 0, 96);
                            *(int64_t*)((char*)(call_96_1) + 0x78) = (call_96_1 + 0x80);
                            *(int64_t*)((call_96_1 + 0x98)) = 0;
                            *(int64_t*)((char*)(call_96_1) + 0x90) = (call_96_1 + 0x98);
                            *(int64_t*)((char*)(call_96_1) + 0xa0) = 0;
                            *(uint16_t*)((char*)(call_96_1) + 0xac) = 0;
                            *(int32_t*)((char*)(call_96_1) + 0xa8) = 141;
                            x24 = (int64_t)(call_96_1);
                        }
                        sub_14cfd1c(&local_c8, /* sret_x8= */ &local_90);
                        auto call_97_2 = sub_14d8788();
                        auto call_97_3 = sub_14d8934(call_97_2, ((((local_90) & 1) == 0) ? local_48 : x25));
                        local_b0 = (int64_t)(((int32_t)(call_97_3)));
                        auto call_97_4 = sub_14d8788();
                        sub_14d89c4(call_97_4, local_b0);
                        auto call_97_6 = sub_14d8788();
                        auto call_97_7 = sub_14d896c(call_97_6, local_b0);
                        local_b8 = (int64_t)(call_97_7);
                        sub_11bedc4(x24, 10, &local_b0, /* sret_x8= */ &local_c0);
                        auto call_97_9 = sub_14d8788();
                        sub_14d89ec(call_97_9, local_b0);
                        local_b8 = (int64_t)(g_data_0x1c48058);
                        if (((local_90) & 1) != 0) {
                            operator_delete@plt(local_a0);
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_88);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_c0);
                        auto call_99_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_99_3, &local_88, /* sret_x8= */ &local_90);
                        auto call_99_5 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                        local_14 = (int64_t)(((int32_t)x26));
                        x24 = (int64_t)(call_99_3);
                        if (((call_99_5) & 1) != 0) goto loc_9bd190;
                        auto call_100_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                        auto call_100_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_100_1)));
                        x0 = (int64_t)(call_100_2);
                        if (x0 == 0) goto loc_9bd190;
                        auto call_101_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                        x24 = (int64_t)(call_101_1);
                        goto loc_9bd194;
                    }
                }
                loc_9bd934:
                if (((local_100) & 1) != 0) {
                    loc_9bd93c:
                    auto call_111_1 = operator_delete@plt(local_110);
                    x0 = (int64_t)(call_111_1);
                }
                loc_9bd944:
                if (((local_120) & 1) != 0) {
                    auto call_113_1 = operator_delete@plt(local_130);
                    x0 = (int64_t)(call_113_1);
                }
                x20 = (int64_t)((x20 + 120));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x8));
        }
        return x0;
        loc_9bd190: // loop header
        x24 = 0;
        loc_9bd194: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
        x26 = (int64_t)(*(int64_t*)((char*)(x24) + 0x38));
        if (x19 != x26) {
            local_8 = (int64_t)((x21 + 1));
            x28 = 0;
        } else {
            x24 = 0;
            loc_9bd1c0: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_88);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            x0 = (int64_t)((((int32_t)x24) & 1));
            x26 = (int64_t)(local_14);
            goto loc_9bd8dc;
        }
        do {
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x19);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_9bd9a8;
                x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x24 << 1))));
                    if (x24 != 0) goto loc_9bd270;
                    goto loc_9bd280;
                }
                auto call_16_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_16_1);
                x27 = (int64_t)(((int32_t)x27));
                loc_9bd270:
                memcpy@plt(x26, x25, x24);
                loc_9bd280:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x24 == 0) {
                auto call_20_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256d478) = call_20_1;
                *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)(call_20_1) = local_40;
                *(int64_t*)((call_20_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
                *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
                x24 = (int64_t)(call_20_1);
            }
            auto call_21_1 = sub_6bafe4((x24 + 8), &local_90);
            x25 = (int64_t)(call_21_1);
            if ((x24 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_140);
                RtWeakPtr_CopyAssign_0x14d920c(&local_140, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_140);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_140);
            RtWeakPtr_Reset_0x14d9154(&local_140);
            auto call_24_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_80);
            if (((call_24_4) & 1) != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                if (x24 != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    if (((int32_t)(*(uint8_t*)((char*)(x24) + 0xb9))) != 0) {
                        auto v35_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x28)) >> 1) : *(int64_t*)((char*)(x20) + 0x30));
                        x2 = (int64_t)(((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                        x8 = (int64_t)(local_90);
                        x9 = (int64_t)(((uint64_t)(local_90) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x28));
                        if (x2 == v35_1) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(x20) + 0x38)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_9bd1ec;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_38);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9bd488;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x24 = 1;
                                    x25 = 1;
                                } while (x8 != 0);
                                goto loc_9bd490;
                            }
                            if (x2 == 0) goto loc_9bd1ec;
                            auto call_43_1 = memcmp@plt();
                            if (((int32_t)(call_43_1)) == 0) goto loc_9bd1ec;
                        }
                    }
                }
            }
            loc_9bd488:
            x24 = (int64_t)(((int32_t)x28));
            x25 = 0;
            loc_9bd490:
            RtWeakPtr_Reset_0x14d9154(&local_80);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x19 = (int64_t)((x19 + 24));
            x28 = (int64_t)(((int32_t)x24));
        } while ((((int32_t)((((int32_t)x25) | ((int32_t)((x19 == x26)))))) & 1) == 0);
        goto loc_9bd1c0;
        loc_9bd1ec: // loop header
        x24 = 1;
        x25 = 1;
        goto loc_9bd490;
        loc_9bd8d8:
        x0 = 1;
        loc_9bd8dc:
        x28 = (int64_t)(local_60);
        if ((((int32_t)((((int32_t)((((int32_t)x26) != ((int32_t)(local_64))))) & ((uint32_t)(((int32_t)(x28))) >> 1)))) & 1) == 0) {
            if ((((int32_t)((((int32_t)x27) ^ 1))) & 1) == 0) {
                if ((((int32_t)x0) & 1) != 0) {
                    x0 = (int64_t)(local_50);
                    x8 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                    if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 8);
                        if (((local_100) & 1) != 0) goto loc_9bd93c;
                        goto loc_9bd944;
                    }
                    auto call_109_1 = sub_9c04b8(x0, &local_c8);
                    x0 = (int64_t)(call_109_1);
                }
            }
        }
        goto loc_9bd934;
        loc_9bd998:
        throw_length_error_0x5ac64c(&local_100);
        loc_9bd9a0:
        throw_length_error_0x5ac64c(&local_120);
        loc_9bd9a8:
        throw_length_error_0x5ac64c(&local_90);
        loc_9bd9b0:
        throw_length_error_0x5ac64c(&local_e0);
        // 0x9bd0cc..0x9bdb7c: 684 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 170 basic blocks (22 unwind)
    }

    // helper @ 0xc70958 (468 bytes, 117 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c70958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x25773e8) = arg0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_AwardSetGenericScreenFlowDriver;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_NimbleAwardService;
        memset@plt((arg0 + 72), 0, 72);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 0x98);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc70b2c);
        local_30 = (int64_t)(g_data_0xc71890);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0xc70954, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc70c40);
        local_30 = (int64_t)(g_data_0xc718ac);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x9d3f2c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xc70958..0xc70b2c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc70c68 (352 bytes, 88 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c70c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 8) {
            if (((int32_t)x1) != 4) {
                if (((int32_t)x1) != 2) goto loc_c70d5c;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                x8 = 20;
                x9 = 31073;
                x10 = (int64_t)("GooglePlay");
                goto loc_c70cdc;
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x8 = 20;
            x9 = 29285;
            x10 = (int64_t)("GameCenter");
            loc_c70cdc:
            local_0 = (int64_t)(((int32_t)x8));
            local_1 = (int64_t)(*(int64_t*)(x10));
            x8 = (int64_t)((sp + 11));
            goto loc_c70d28;
        }
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x6c63754e;
        x8 = (int64_t)((sp + 8));
        loc_c70d28:
        *(uint8_t*)(x8) = 0;
        auto call_7_1 = sub_87d38c();
        auto call_7_2 = sub_9bd0cc((call_7_1 + 336), sp, 0, 0, sret_x8);
        x0 = (int64_t)(call_7_2);
        if (((local_0) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
        }
        loc_c70d68:
        return x0;
        loc_c70d5c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_1 = 0;
        goto loc_c70d68;
        // 0xc70c68..0xc70dc8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12bcfc4 (132 bytes, 33 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bcfc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) == 1) {
            if ((((int32_t)x1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b8));
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x1c0) - *(int64_t*)((char*)(x0) + 0x1b8)));
                if ((*(int64_t*)((char*)(x0) + 0x1c0) - x8) != 0) {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)(((int64_t)(x9) >> 3));
                    x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_3) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_3) >> 3) : (0 + 1)));
                    if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                        x10 = 0;
                    } else {
                        x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                        x12 = (int64_t)((x8 + 8));
                        x13 = (int64_t)((x11 & 0xfffffffffffffffe));
                        do {
                            *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x1a0) = 0;
                            *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x1a0) = 0;
                            x12 = (int64_t)((x12 + 16));
                            x13 = (int64_t)((x13 - 2));
                        } while (x13 != 0);
                        if (x11 == x10) {
                            loc_12bd044:
                            return x0;
                        }
                    }
                    do {
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x1a0) = 0;
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x10));
                }
            }
        }
        goto loc_12bd044;
        // 0x12bcfc4..0x12bd048: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1381d18 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1381d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("AdaptorAccountLinkEntry") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorAccountLinkEntry");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1381e00, 432, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1381d18..0x1381df8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x138211c (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138211c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg0 != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x138211c..0x138214c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x138214c (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138214c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_1382190;
            loc_138216c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_13821a0;
            loc_1382174: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_4_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_138216c;
        loc_1382190:
        auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_1382174;
        loc_13821a0:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x138214c..0x13821b0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13822cc (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_13822cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        std::string sso_20 = "MultiPurchaseItemEntry";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_20);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = sub_8b9b80();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25773e8));
        if (x0 == 0) {
            operator_new@plt(168);
            sub_c70958();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3e8));
        }
        sub_c70c68(x0, this->i32_164, /* sret_x8= */ &local_8);
        x0 = (int64_t)(local_8);
        if (local_10 != x0) {
            local_28 = 0;
            local_38 = 0;
            local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x0)) + 0x20))));
            bool cond_7 = (((char*)(&local_20) + 8) == (*(int64_t*)(x0) + 40));
            int64_t prev_x0_7 = x0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((*(int64_t*)(prev_x0_7) + 40));
            x21 = (int64_t)(*(int64_t*)(prev_x0_7));
            if (!cond_7) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x8 + 1));
                auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x28)) >> 1) : *(int64_t*)((char*)(x21) + 0x30));
                sub_5afa28(x0, v8_1, v8_2);
            }
            auto call_9_1 = operator_new@plt(400);
            sub_1440870(call_9_1);
            sub_144139c(call_9_1, x20, &local_20);
            sub_81c3a0(call_9_1);
            this->ptr_1a0 = call_9_1;
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            x0 = (int64_t)(local_8);
        }
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x13822cc..0x13824e0: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x13824e0 (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_13824e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "$ACCOUNTNAME";
        auto call_0_1 = sub_5dc6b8(arg1, &local_20, &sso_8);
        x21 = (int64_t)(*(int64_t*)(call_0_1));
        x22 = (int64_t)(call_0_1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        if ((x21 + 32) != (this + 280)) {
            sub_5afa28((x21 + 56), ((((this->u8_130) & 1) != 0) ? this->ptr_140 : ((this + 304) + 1)), ((((this->u8_130) & 1) == 0) ? ((uint64_t)(this->u8_130) >> 1) : this->ptr_138));
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "$ACCOUNTICONIMAGE";
        auto call_9_1 = sub_5dc6b8(arg1, &local_20, &sso_8);
        x21 = (int64_t)(*(int64_t*)(call_9_1));
        x22 = (int64_t)(call_9_1);
        if (x21 == 0) {
            auto call_10_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x48) = 0;
            *(int64_t*)(call_10_1) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_10_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_10_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_10_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((this + 328));
        if (x0 != x8) {
            auto call_15_1 = sub_5afa28(x0, ((((this->u8_148) & 1) != 0) ? this->ptr_158 : (x8 + 1)), ((((this->u8_148) & 1) == 0) ? ((uint64_t)(this->u8_148) >> 1) : this->ptr_150));
            x0 = (int64_t)(call_15_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x13824e0..0x1382730: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x13828d4 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_13828d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0;
        std::string sso_10 = "AccountLinkedCheckbox";
        *(__int128*)(&local_0) = *(__int128*)("AccountLinkedCheckbox");
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_10);
        call_0_1->vfunc_18(1);
        local_10 = 0;
        local_20 = 0;
        local_10 = 42;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        auto call_2_1 = sub_125bf1c(this->ptr_e8, &local_10);
        sub_8f61a8(call_2_1, this->u8_160);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "AccountLinkButton";
        sub_81cc84(this, &sso_10, (((int32_t)(this->u8_160)) == 0));
        sso_10 = "AccountLinkedBorder";
        auto call_6_1 = sub_81cc84(this, &sso_10, this->u8_160);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13828d4..0x1382a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1440870 (448 bytes, 112 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseItem + 840)), 1, (&vtable_AdaptorMultiPurchaseItem + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorMultiPurchaseItem;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a30);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a34);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1182f44, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1440870..0x1440a30: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x144139c (116 bytes, 29 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_144139c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg2 + 0x8));
        if ((x0 + 304) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 312), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
        *(uint8_t*)((char*)(arg0) + 0x168) = 1;
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg2) + 0x20);
        return *(__int128*)((char*)(arg2) + 0x20);
        // 0x144139c..0x1441410: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24c9f70) ---
    //   [0] 0x1381c34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1381df8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1382024  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13821c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x1382b44  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1382730  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x1382b94  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x1382b98  own implementation (rendered above); introduced by HotUIAdaptor
};
