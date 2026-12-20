// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayXDistinctWorldYLevelsQuest | VTable: 0x2387e80 (43 virtual slots) | type_info 0x2387fe0
// C++ name: PlayXDistinctWorldYLevelsQuest
// Inheritance (RTTI primary bases): PlayXDistinctWorldYLevelsQuest -> BaseActionCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayXDistinctWorldYLevelsQuest : public BaseActionCountQuest {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0x6a1e30 (104 bytes, 26 instructions)
    // strings: ["PlayXDistinctWorldYLevelsQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256cf18) = call_1_1;
            auto call_1_2 = sub_800640();
            call_1_1->vfunc_8("PlayXDistinctWorldYLevelsQuest", call_1_2, g_data_0x6a1e98);
            sub_6a1ef4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        }
        return x0;
        // 0x6a1e30..0x6a1e98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6a1fd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6a1fd4..0x6a1fdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6a30bc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlayXDistinctWorldYLevelsQuest;
        x20 = (int64_t)(this->ptr_80);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_88);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_80);
                goto loc_6a3120;
            }
            x0 = (int64_t)(x20);
            loc_6a3120:
            this->ptr_88 = x20;
            operator_delete@plt(x0);
        }
        return Quest_vfunc_2_0x13148c0(this);
        // 0x6a30bc..0x6a313c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6a313c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlayXDistinctWorldYLevelsQuest;
        x20 = (int64_t)(this->ptr_80);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_88);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_80);
                goto loc_6a31a0;
            }
            x0 = (int64_t)(x20);
            loc_6a31a0:
            this->ptr_88 = x20;
            operator_delete@plt(x0);
        }
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x6a313c..0x6a31c4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6a22d8 (1204 bytes, 301 instructions)
    // strings: ["%","{","{"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_6a278c(this);
        sub_6c07d8(/* sret_x8= */ sret_x8);
        auto call_0_3 = sub_6a278c(this);
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)((x0 + 464)) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)((x0 + 464));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6a26a8;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1e0));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_6a2394;
                goto loc_6a23a4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_6a2394:
            memcpy@plt(x23, x22, x21);
            loc_6a23a4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_142c968(&local_50, /* sret_x8= */ &local_38);
        sub_1314adc(this, /* sret_x8= */ &local_70);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_70);
        if (x20 != 0) {
            auto call_14_1 = sub_6c4380();
            auto vcall_14_2 = x20->vfunc_4(call_14_1);
            x20 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto call_15_2 = sub_14d5980("%", *(int32_t*)((char*)(x20) + 0x19c), /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_15_2);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x20 = (int64_t)("{");
        x22 = (int64_t)((sret_x8 + 4));
        if (((x8) & 1) != 0) {
        } else {
            loc_6a2488:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x23 = (int64_t)(x22);
            goto loc_6a2498;
        }
        loc_6a2494:
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        loc_6a2498:
        x8 = (int64_t)((x8 << 2));
        if (x8 >= 28) {
            x0 = (int64_t)(x23);
            x24 = (int64_t)((x23 + x8));
            loc_6a24ac: // loop header
            if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                auto call_23_1 = wmemchr@plt(x0, 123);
                x0 = (int64_t)(call_23_1);
                x21 = (int64_t)(call_23_1);
                if (x0 != 0) {
                    auto call_24_1 = wmemcmp@plt(x21, x20, 7);
                    x0 = (int64_t)(call_24_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 4));
                        x8 = (int64_t)((x24 - (x21 + 4)));
                        if ((x24 - x0) >= 28) goto loc_6a24ac;
                        goto loc_6a2548;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -4) {
                            sub_14a4c04(sret_x8, x20, &local_38, /* sret_x8= */ &local_8);
                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                *(uint8_t*)(sret_x8) = 0;
                            } else {
                                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            }
                            auto call_32_1 = sub_5b5f6c(sret_x8, 0);
                            x0 = (int64_t)(call_32_1);
                            goto loc_6a2470;
                        }
                    }
                }
            }
        }
        loc_6a2548:
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x20 = (int64_t)("{");
        if (((x8) & 1) != 0) {
        } else {
            loc_6a2574:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x23 = (int64_t)(x22);
            goto loc_6a2584;
        }
        do {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            loc_6a2584:
            x8 = (int64_t)((x8 << 2));
            if (x8 >= 28) {
                x0 = (int64_t)(x23);
                x24 = (int64_t)((x23 + x8));
                loc_6a2598: // loop header
                if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                    auto call_41_1 = wmemchr@plt(x0, 123);
                    x0 = (int64_t)(call_41_1);
                    x21 = (int64_t)(call_41_1);
                    if (x0 != 0) {
                        auto call_42_1 = wmemcmp@plt(x21, x20, 7);
                        x0 = (int64_t)(call_42_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x21 + 4));
                            x8 = (int64_t)((x24 - (x21 + 4)));
                            if ((x24 - x0) >= 28) goto loc_6a2598;
                            goto loc_6a2634;
                        }
                        if (x21 != x24) {
                            if ((x21 - x23) != -4) {
                                sub_14a4c04(sret_x8, x20, &local_20, /* sret_x8= */ &local_8);
                                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                    *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                    *(uint8_t*)(sret_x8) = 0;
                                } else {
                                    *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                                }
                                auto call_50_1 = sub_5b5f6c(sret_x8, 0);
                                x0 = (int64_t)(call_50_1);
                                goto loc_6a255c;
                            }
                        }
                    }
                }
            }
            loc_6a2634:
            if (((local_20) & 1) == 0) {
                if (((local_38) & 1) != 0) goto loc_6a2690;
                loc_6a2644: // loop header
                if (((local_50) & 1) != 0) {
                    loc_6a264c: // loop header
                    auto call_54_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_54_1);
                }
                loc_6a2654: // loop header
                return x0;
            }
            auto call_57_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_57_1);
            if (((local_38) & 1) == 0) goto loc_6a2644;
            loc_6a2690:
            auto call_58_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_58_1);
            if (((local_50) & 1) != 0) goto loc_6a264c;
            goto loc_6a2654;
            loc_6a2470: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_6a2494;
            goto loc_6a2488;
            loc_6a255c: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
        } while (((x8) & 1) != 0);
        goto loc_6a2574;
        loc_6a26a8:
        throw_length_error_0x5ac64c(&local_50);
        // 0x6a22d8..0x6a278c: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 82 basic blocks (7 unwind)
    }

    // vtable[16] @ 0x6a2248 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        BaseActionCountQuest_vfunc_16_0x800a28(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->i32_8 = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x6a2248..0x6a22d8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x6a2f5c (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_6a278c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 464)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 464));
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6a3098;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1e0));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_6a2ffc;
                goto loc_6a300c;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_6a2ffc:
            memcpy@plt(x21, x20, x19);
            loc_6a300c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_9_1 = sub_142d4ac(sp);
        x19 = (int64_t)(call_9_1);
        if (x19 != 0) {
            auto call_10_1 = sub_ce4dc8();
            sub_cadde0(call_10_1, (x19 + 56), 0, 0);
            loc_6a3034: // loop header
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            return 1;
        }
        sub_cad11c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb70), 5, 5, 0);
        goto loc_6a3034;
        loc_6a3098:
        throw_length_error_0x5ac64c(sp);
        // 0x6a2f5c..0x6a30bc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x6a3210 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x6a3210..0x6a3218: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x6a3218 (88 bytes, 22 instructions)
    // strings: ["PlayXDistinctWorldYLevelsQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("PlayXDistinctWorldYLevelsQuest") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("PlayXDistinctWorldYLevelsQuest");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        return call_0_1;
        // 0x6a3218..0x6a3270: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x6a2894 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6a2930);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6a2894..0x6a2930: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65fe58 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x256bb28);
        // 0x65fe58..0x65fe64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x690284 (376 bytes, 94 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_690284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_75c2b8();
        std::string sso_0 = "ZenGarden";
        auto call_0_3 = sub_75c7c0(call_0_2, sp);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_75c2b8();
            sso_0 = "SproutTutorialWorldMap";
            auto call_3_2 = sub_75c7c0(call_3_1, sp);
            x20 = (int64_t)(((int32_t)(call_3_2)));
            if ((((int32_t)x20) & 1) != 0) {
                auto call_6_1 = sub_1245588(x19);
                if (((int32_t)(call_6_1)) >= 1) {
                    auto call_7_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_7_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_7_1) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
                    *(__int128*)(call_7_1) = *(__int128*)("nar_sprout_world_map_tutorial");
                    *(uint8_t*)((char*)(call_7_1) + 0x1d) = 0;
                    auto call_7_2 = sub_1246048(x19, sp);
                    x19 = (int64_t)((((int32_t)(call_7_2)) ^ 1));
                    if (((local_0) & 1) == 0) goto loc_6903ac;
                    operator_delete@plt(local_10);
                    goto loc_6903ac;
                }
            }
        }
        x19 = 0;
        loc_6903ac:
        return (((int32_t)x19) & 1);
        // 0x690284..0x6903fc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x6903fc (168 bytes, 42 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6903fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        return (((int32_t)x19) & 1);
        // 0x6903fc..0x6904a4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6a1ef4 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PlayXDistinctWorldYLevelsQuest") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PlayXDistinctWorldYLevelsQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6a1fdc, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6a1ef4..0x6a1fd4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6a278c (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_6a278c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = sub_6c5e48();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a278c..0x6a2894: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6c07d8 (136 bytes, 34 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c07d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 240), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c07d8..0x6c0860: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6c4548 (224 bytes, 56 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c4548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("BaseActionCountQuestData") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("BaseActionCountQuestData");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6c4630, 464, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c4548..0x6c4628: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c5e48 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c5e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d640));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d640) = call_1_1;
            auto call_1_2 = sub_6c4380();
            call_1_1->vfunc_8("PlayXDistinctWorldYLevelsQuestData", call_1_2, g_data_0x6c5f18);
            sub_6c6034();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d640));
        }
        return x0;
        // 0x6c5e48..0x6c5eb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6c6034 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 24948;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("PlayXDistinctWorldYLevelsQuestData");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PlayXDistinctWorldYLevelsQuestData") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6c611c, 488, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c6034..0x6c6114: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x74e934 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_74e938(arg0);
        // 0x74e934..0x74e938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7b11ac (468 bytes, 117 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x7b1380 (368 bytes, 92 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x7b18f8 (516 bytes, 129 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x7b1afc (216 bytes, 54 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x7b1bd4 (1188 bytes, 297 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x7b2078 (892 bytes, 223 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x7b25a0 (328 bytes, 82 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x7b26e8 (1340 bytes, 335 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x8a5018 (160 bytes, 40 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a5018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x19 = (int64_t)(vcall_2_1);
        if (x19 != 0) {
            auto call_3_1 = sub_1245b9c(x19, 17);
            auto call_3_2 = sub_147d6e4();
            x20 = (int64_t)(((int32_t)(call_3_1)));
            if (((call_3_2) & 1) == 0) goto loc_8a5084;
            loc_8a5070: // loop header
            x0 = 0;
            goto loc_8a5098;
        }
        auto call_5_1 = sub_147d6e4();
        x20 = 0;
        if (((call_5_1) & 1) != 0) goto loc_8a5070;
        loc_8a5084:
        auto call_6_1 = sub_1245b9c(x19, 2);
        x0 = (int64_t)((((int32_t)((((int32_t)x20) & (~((int32_t)(call_6_1)))))) & 1));
        loc_8a5098:
        return x0;
        // 0x8a5018..0x8a50b8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8a50b8 (272 bytes, 68 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a50b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_147d6e4();
        x19 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_1245b9c(x19, 20);
            if (((call_3_1) & 1) == 0) goto loc_8a514c;
        }
        x19 = 0;
        loc_8a5124: // loop header
        return ((int32_t)x19);
        loc_8a514c:
        local_10 = 0;
        local_0 = 12;
        auto call_7_1 = sub_1241550(x19, sp);
        x19 = (int64_t)((((int32_t)(call_7_1)) == 3));
        if (((local_0) & 1) == 0) goto loc_8a5124;
        operator_delete@plt(local_10);
        goto loc_8a5124;
        // 0x8a50b8..0x8a51c8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x8a51c8 (144 bytes, 36 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a51c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_147d6e4();
        x19 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_1245b9c(x19, 20);
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = sub_1245b9c(x19, 21);
                x8 = (int64_t)((((int32_t)(call_4_1)) ^ 1));
                goto loc_8a5234;
            }
        }
        x8 = 0;
        loc_8a5234:
        return (((int32_t)x8) & 1);
        // 0x8a51c8..0x8a5258: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x94046c (484 bytes, 121 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94046c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_10dd91c(call_0_3, sp);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x19, sp, &local_48, 0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x940818);
        local_18 = (int64_t)((x22 + 16));
        sub_10dd298(x19, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_10dda78(x19, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x94046c..0x940650: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9548d8 (352 bytes, 88 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9548d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(v1_1);
            if (x9 != 8) {
                if (x9 != 5) goto loc_954980;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt", 5);
                if (((int32_t)(call_3_1)) != 0) goto loc_954980;
                goto loc_95498c;
            }
            if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))) != 0x6c6169726f747574) {
                loc_954980:
                if ((((int32_t)(*(uint8_t*)(&g_data_0x2574710))) & 1) == 0) goto loc_954994;
            }
            loc_95498c:
            x8 = 1;
            goto loc_9549e4;
        }
        loc_9549e0:
        x8 = 0;
        loc_9549e4: // loop header
        return ((int32_t)x8);
        loc_954994:
        std::string sso_0 = "DownloadableBuild";
        auto call_8_1 = sub_7b8278(*(int64_t*)((char*)(arg0) + 0x7c8), sp);
        x19 = (int64_t)(call_8_1);
        if (x19 == 0) goto loc_954a0c;
        goto loc_9549e0;
        loc_954a0c:
        *(uint8_t*)((char*)(x20) + 0x710) = 1;
        x8 = 1;
        goto loc_9549e4;
        // 0x9548d8..0x954a38: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa2e018 (248 bytes, 62 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2e018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(sp, call_0_1, call_0_2);
        auto call_0_4 = sub_a2dba8();
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = sub_a2dc68();
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_a2dd24();
                if (((call_2_1) & 1) != 0) {
                    auto call_3_1 = sub_8bf6fc();
                    std::string sso_10 = "nar_minigame_intro";
                    auto call_3_2 = sub_1246048(call_3_1, &sso_10);
                    x19 = (int64_t)(((int32_t)(call_3_2)));
                    if ((((int32_t)x19) & 1) == 0) goto loc_a2e0e0;
                }
            }
        }
        x8 = 0;
        loc_a2e0bc: // loop header
        return (((int32_t)x8) & 1);
        loc_a2e0e0:
        auto call_9_1 = sub_8a2e6c(sp);
        x8 = (int64_t)((((int32_t)(call_9_1)) ^ 1));
        goto loc_a2e0bc;
        // 0xa2e018..0xa2e110: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc9a72c (224 bytes, 56 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x24) {
            loc_c9a764: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(arg1);
            x21 = (int64_t)(*(int64_t*)(x23));
            x23 = (int64_t)((x23 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x24 != x23) goto loc_c9a764;
                goto loc_c9a7c4;
            }
            if (x21 != 0) {
                x21->vfunc_6(63, arg1, /* sret_x8= */ sp);
                sub_14d90ec(sret_x8, sp);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                goto loc_c9a7cc;
            }
        }
        loc_c9a7c4:
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_c9a7cc:
        return x0;
        // 0xc9a72c..0xc9a80c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xcad11c (752 bytes, 188 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        *(int32_t*)((char*)(arg0) + 0x13d0) = ((int32_t)(arg3));
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapInterstitials") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("ShowWorldMapInterstitials");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_30);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_1430728(&local_18, /* sret_x8= */ &local_30);
        x24 = (int64_t)(local_30);
        if (((local_50) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_cad260;
            loc_cad1f4: // loop header
            if (((local_18) & 1) != 0) {
                loc_cad1fc: // loop header
                operator_delete@plt(local_28);
            }
            loc_cad204: // loop header
            local_0 = 0;
            local_10 = 0;
            local_0 = 10;
            sub_1431320(sp, /* sret_x8= */ &local_30);
            x25 = (int64_t)(local_30);
            if (((local_38) & 1) != 0) goto loc_cad274;
            if (((local_0) & 1) != 0) goto loc_cad284;
            loc_cad248: // loop header
            if ((((int32_t)x22) & 1) != 0) goto loc_cad290;
            goto loc_cad340;
        }
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_cad1f4;
        loc_cad260:
        operator_delete@plt(local_48);
        if (((local_18) & 1) != 0) goto loc_cad1fc;
        goto loc_cad204;
        loc_cad274:
        operator_delete@plt(local_48);
        if (((local_0) & 1) == 0) goto loc_cad248;
        loc_cad284:
        operator_delete@plt(local_10);
        if ((((int32_t)x22) & 1) != 0) {
            loc_cad290:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cad2a8: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)(call_17_1) = &vtable_CheatManager;
                    *(int64_t*)((call_17_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                    *(int64_t*)((call_17_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x26) + 0xd0) = call_17_1;
                    *(int32_t*)((char*)(call_17_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = (call_17_1 + 0x28);
                    *(uint8_t*)((char*)(call_17_1) + 0x3c) = 0;
                }
                if ((((int32_t)((((int32_t)((((int32_t)x25) | ((int32_t)x24)))) | ((int32_t)(*(uint8_t*)((char*)(arg0) + 5063)))))) & 255) != 0) goto loc_cad340;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cad388;
                loc_cad320: // loop header
                goto loc_cad3a4;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_22_1 = x0->vfunc_3();
                if (((vcall_22_1) & 1) != 0) goto loc_cad2a8;
            }
        }
        loc_cad340:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cad358: // loop header
        auto call_24_1 = sub_665140();
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_cad388:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_27_1 = x0->vfunc_3();
            if (((vcall_27_1) & 1) != 0) goto loc_cad320;
        }
        loc_cad3a4:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 11;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cad358;
        // 0xcad11c..0xcad40c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x20)) >> 1) : *(int64_t*)((char*)(x1) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x30) : ((x1 + 32) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1));
                x9 = (int64_t)((x21 + 0x20));
                x10 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x19 == 0) {
                            loc_d945f8:
                            return (x21 != 0);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_d945e8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d945f8;
                    }
                    if (x19 == 0) goto loc_d945f8;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d945f8;
                }
                loc_d945e8:
                x21 = (int64_t)((x21 + 384));
            } while (x21 != x22);
        }
        x21 = 0;
        goto loc_d945f8;
        // 0xd94540..0xd94610: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd95300 (16 bytes, 4 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3);
        // 0xd95300..0xd95310: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd95310 (12 bytes, 3 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xd95310..0xd9531c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd95720 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        auto call_0_1 = sub_d95a3c(arg0, 1, arg1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
                loc_d95750: // loop header
                x0 = 0;
            } else {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = (int64_t)((x0 + 384));
                x12 = 0xaaaaaaaaaaaaaaab;
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x0 != 0) {
                        x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                        x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                        if (x14 != 0) {
                            x13 = 0;
                            x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                            x15 = (int64_t)((x11 - x15));
                            do {
                                x15 = (int64_t)((x15 - 384));
                                if (x15 == 0) {
                                    loc_d957b4:
                                    return x0;
                                }
                                x13 = (int64_t)((x13 + 1));
                            } while ((uint64_t)(x14) > (uint64_t)(x13));
                        }
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_d95750;
            }
        }
        goto loc_d957b4;
        // 0xd95720..0xd957c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd957c0 (212 bytes, 53 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d957c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x23) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x40));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38))) >> 1));
                x9 = (int64_t)((*(int64_t*)(x22) + 0x38));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x22) + 0x38)));
                x19 = (int64_t)(*(int64_t*)(x22));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x48) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_d9587c:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x39))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_d9586c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d9587c;
                    }
                    if (x20 == 0) goto loc_d9587c;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d9587c;
                }
                loc_d9586c:
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x23);
        }
        x19 = 0;
        goto loc_d9587c;
        // 0xd957c0..0xd95894: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd95908 (16 bytes, 4 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d95918(arg0, 0, arg1);
        // 0xd95908..0xd95918: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1074a28 (28 bytes, 7 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x1242904 (124 bytes, 31 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2e4), farg0); // 0x1242918
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        s0 = (float)(farg0);
        if (*(float*)((char*)(x0) + 0x2e4) == fx0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e0))) == ((int32_t)x8)) {
                return x0;
            }
        }
        *(float*)((char*)(x0) + 0x2e4) = s0;
        *(uint8_t*)((char*)(x0) + 0x2e0) = ((int32_t)x8);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1242904..0x1242980: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1242980 (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1242980..0x1242988: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245a78 (116 bytes, 29 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        if (*(int64_t*)((char*)(x0) + 0x220) != *(int64_t*)((char*)(x0) + 0x228)) {
            loc_1245a9c: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1245a9c;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                auto call_5_1 = memmove@plt(x20);
                x0 = (int64_t)(call_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x228) = (x20 + (x21 << 2));
        }
        return x0;
        // 0x1245a78..0x1245aec: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245f5c (236 bytes, 59 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1179724(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if (*(int64_t*)((char*)(x19) + 0x208) != x8) {
            loc_1245f90: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1245f90;
            }
        }
        if (x20 != x8) {
            x9 = (int64_t)((x20 + 4));
            if (x9 != x8) {
                do {
                    x10 = (int64_t)(*(int32_t*)(x9));
                    if (((int32_t)(x10)) != ((int32_t)x0)) {
                        *(int32_t*)(x20) = ((int32_t)x10);
                        x20 = (int64_t)((x20 + 0x4));
                    }
                    x9 = (int64_t)((x9 + 4));
                } while (x8 != x9);
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 2));
            if ((x8 - (x20 + (x8 - x20))) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x210) = (x20 + (x21 << 2));
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1245f5c..0x1246048: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13ab944 (28 bytes, 7 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593230);
        // 0x13ab944..0x13ab960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab998 (28 bytes, 7 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x25932d0);
        // 0x13ab998..0x13ab9b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab9b4 (28 bytes, 7 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593270);
        // 0x13ab9b4..0x13ab9d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab9d0 (28 bytes, 7 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x25932f0);
        // 0x13ab9d0..0x13ab9ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x142d2f0 (444 bytes, 111 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142d2f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_6300f4(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b3))) == 0) goto loc_142d464;
                    }
                }
            }
        }
        x0 = 0;
        loc_142d440: // loop header
        return x0;
        loc_142d464:
        auto call_20_1 = sub_d95720(*(int64_t*)(&g_data_0x25947e8), arg1);
        x0 = (int64_t)((call_20_1 != 0));
        goto loc_142d440;
        // 0x142d2f0..0x142d4ac: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x142d4ac (804 bytes, 201 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142d4ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_64 = 0, local_8 = 0;
        sub_66f5bc(arg0, "1", /* sret_x8= */ &local_30);
        auto call_0_2 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), &local_30);
        auto call_0_3 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), &local_30);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) == 7) goto loc_142d524;
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x130));
            } while (x0 != 0);
        }
        x26 = 1;
        loc_142d528:
        auto call_5_1 = sub_65fe58();
        local_10 = 0;
        local_20 = 0;
        x20 = (int64_t)(call_5_1);
        if (((local_30) & 1) == 0) {
            local_20 = (int64_t)(local_40);
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_142d72c;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_142d5a4;
                goto loc_142d5b4;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_142d5a4:
            memcpy@plt(x23, x22, x21);
            loc_142d5b4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_c9a72c(x20, &local_10, /* sret_x8= */ &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_16_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        if (((call_16_1) & 1) != 0) {
            auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_28, /* sret_x8= */ &local_48);
            auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x20 = (int64_t)(call_17_1);
            if (((call_17_3) & 1) != 0) goto loc_142d63c;
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 == 0) goto loc_142d63c;
            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x21 = (int64_t)(call_19_1);
            goto loc_142d640;
        }
        x20 = (int64_t)(((int32_t)x26));
        if (x19 == 0) {
        } else {
            loc_142d690:
            local_48 = 0;
            local_50 = 0;
            local_64 = 1;
            sub_142d978(&local_48, &local_64);
            auto call_27_2 = sub_142a76c((x19 + 32), &local_48, 6);
            x0 = (int64_t)(local_48);
            x19 = (int64_t)(call_27_2);
            if (x0 != 0) {
                local_50 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        do {
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x19 = (int64_t)((((((int32_t)x20) & ((int32_t)((x19 != 0)))) != 0) ? x19 : 0));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            return x19;
            loc_142d524:
            x26 = 0;
            goto loc_142d528;
            loc_142d63c:
            x21 = 0;
            loc_142d640:
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x20 = (int64_t)((((int32_t)x26) & ((int32_t)((x21 == 0)))));
            if (x21 != 0) {
                if ((((int32_t)((((int32_t)x26) ^ 1))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
                    auto call_25_3 = sub_142d2f0(&local_8, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x20 = (int64_t)(((int32_t)(call_25_3)));
                }
            }
        } while (x19 == 0);
        goto loc_142d690;
        loc_142d72c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x142d4ac..0x142d7d0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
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

    // helper @ 0x1430728 (3064 bytes, 766 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1430728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_91 = 0, local_95 = 0, local_97 = 0, local_98 = 0, local_a0 = 0;
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        local_58 = 0;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        local_78 = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = (int64_t)((sret_x8 + 0x8));
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        x25 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d957c0(call_3_1, arg0);
            local_40 = (int64_t)(call_3_2);
            local_48 = (int64_t)((sret_x8 + 32));
            local_28 = (int64_t)(((char*)(&local_58) + 8));
            local_30 = (int64_t)(((char*)(&local_58) + 32));
            local_38 = (int64_t)((&local_90 | 1));
            local_18 = (int64_t)(((char*)(&local_58) + 33));
            local_20 = (int64_t)(((char*)(((char*)(&local_58) + 8)) + 1));
            x20 = 0xaaaaaaaaaaaaaaab;
            x23 = (int64_t)(call_3_1);
            x25 = 0;
            loc_1430824:
            auto call_5_1 = sub_d95300(x23);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)x25) < ((int32_t)(x0))) {
                auto call_6_1 = sub_d95310(x23, ((int32_t)x25));
                x21 = (int64_t)(call_6_1);
                x26 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x20));
                if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x20)) {
                    x27 = 0;
                    x28 = 0;
                    do {
                        auto call_8_1 = sub_142ad10((x26 + x27), x22);
                        x0 = (int64_t)(call_8_1);
                        if (((int32_t)(x0)) >= 3) {
                            x8 = (int64_t)(*(uint8_t*)((char*)((x26 + x27)) + 0xe8));
                            x24 = (int64_t)((x26 + x27));
                            if (((x8) & 1) != 0) goto loc_14308bc;
                            if (((uint64_t)(x8) >> 1) == 0) goto loc_1430b08;
                            loc_1430880: // loop header
                            if ((((int32_t)x8) & 1) != 0) goto loc_14308c8;
                            goto loc_14308d0;
                        }
                        if (((int32_t)x0) == 2) {
                            x8 = (int64_t)(*(uint8_t*)((char*)((x26 + x27)) + 0xd0));
                            x24 = (int64_t)((x26 + x27));
                            if (((x8) & 1) == 0) {
                                if (((uint64_t)(x8) >> 1) == 0) goto loc_1430b08;
                                loc_14308ac: // loop header
                                if ((((int32_t)x8) & 1) != 0) goto loc_1430980;
                                goto loc_1430988;
                            }
                            if (*(int64_t*)((char*)(x24) + 0xd8) != 0) goto loc_14308ac;
                        }
                        loc_1430b08:
                        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                        x27 = (int64_t)((x27 + 384));
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(x28) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x28) - x26)) >> 7) * x20)));
                }
                x8 = (int64_t)(local_58);
                if (((int32_t)(x8)) == 0) goto loc_1430820;
                *(uint8_t*)(sret_x8) = ((int32_t)x8);
                if (&local_58 == sret_x8) goto loc_1430820;
                sub_5afa28(local_50, ((((local_60) & 1) == 0) ? local_20 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                sub_5afa28(local_48, ((((local_78) & 1) == 0) ? local_18 : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
                goto loc_1430820;
            }
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                auto call_49_1 = sub_141cb38();
                if (((call_49_1) & 1) == 0) {
                    auto call_50_1 = sub_75c2b8();
                    auto call_50_2 = operator_new@plt(32);
                    local_a0 = (int64_t)(call_50_2);
                    *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_50_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapQuestTutorial") + 0x9);
                    *(__int128*)(call_50_2) = *(__int128*)("ShowWorldMapQuestTutorial");
                    *(uint8_t*)((char*)(call_50_2) + 0x19) = 0;
                    auto call_50_3 = sub_75c7c0(call_50_1, &local_90);
                    x21 = (int64_t)(((int32_t)(call_50_3)));
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    if ((((int32_t)x21) & 1) == 0) goto loc_1430d60;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                if (x0 == 0) {
                    auto call_54_1 = operator_new@plt(232);
                    sub_9ea554(call_54_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_55_1 = x0->vfunc_3();
                auto call_55_2 = sub_1245b9c(vcall_55_1, 17);
                x21 = (int64_t)(vcall_55_1);
                if (((call_55_2) & 1) != 0) {
                    x22 = 0;
                } else {
                    auto call_57_1 = sub_d6fb2c(0);
                    x22 = (int64_t)(((int32_t)(call_57_1)));
                }
                auto call_58_1 = sub_1245b9c(x21, 17);
                if (((call_58_1) & 1) != 0) {
                    auto call_59_1 = sub_1245b9c(x21, 18);
                    if (((call_59_1) & 1) == 0) goto loc_1430c80;
                }
                x23 = 0;
                loc_1430c88:
                local_98 = 0;
                local_a0 = 0;
                local_90 = 12;
                local_95 = 13940;
                local_91 = 0x70796765;
                local_97 = 0;
                auto call_62_1 = sub_1241534(x21, &local_90);
                x24 = (int64_t)(((int32_t)(call_62_1)));
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                if ((((int32_t)x23) & 1) != 0) {
                    std::string sso_90 = "nar_quest_intro";
                    sub_1245f5c(x21, &sso_90);
                    sub_1245a78(x21, 17);
                }
                if ((((int32_t)((((int32_t)((((int32_t)x22) | ((int32_t)x23)))) & ((int32_t)x24)))) & 1) != 0) {
                    *(uint8_t*)(sret_x8) = 1;
                    sub_5afa28(local_50, "QUEST_INTRO", 11);
                    auto call_69_2 = sub_5afa28(local_48, "nar_quest_intro", 15);
                    x0 = (int64_t)(call_69_2);
                } else {
                    loc_1430d60:
                    auto call_70_1 = sub_141cb38();
                    if (((call_70_1) & 1) == 0) {
                        auto call_71_1 = sub_75c2b8();
                        auto call_71_2 = operator_new@plt(32);
                        local_a0 = (int64_t)(call_71_2);
                        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                        *(__int128*)((char*)(call_71_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapQuestTutorial") + 0x9);
                        *(__int128*)(call_71_2) = *(__int128*)("ShowWorldMapQuestTutorial");
                        *(uint8_t*)((char*)(call_71_2) + 0x19) = 0;
                        auto call_71_3 = sub_75c7c0(call_71_1, &local_90);
                        x0 = (int64_t)(call_71_3);
                        x21 = (int64_t)(((int32_t)(call_71_3)));
                        if (((local_90) & 1) != 0) {
                            auto call_72_1 = operator_delete@plt(local_a0);
                            x0 = (int64_t)(call_72_1);
                        }
                        if ((((int32_t)x21) & 1) == 0) goto loc_1430edc;
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    if (x0 == 0) {
                        auto call_75_1 = operator_new@plt(232);
                        sub_9ea554(call_75_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    }
                    auto vcall_76_1 = x0->vfunc_3();
                    auto call_76_2 = sub_1245b9c(vcall_76_1, 17);
                    x21 = (int64_t)(vcall_76_1);
                    if (((call_76_2) & 1) != 0) {
                        auto call_77_1 = sub_1245b9c(x21, 19);
                        if (((call_77_1) & 1) == 0) goto loc_1430e20;
                    }
                    x22 = 0;
                    loc_1430e28:
                    auto call_80_1 = sub_1245b9c(x21, 19);
                    x0 = (int64_t)(call_80_1);
                    if (((x0) & 1) != 0) {
                        auto call_81_1 = sub_1245b9c(x21, 18);
                        x0 = (int64_t)(call_81_1);
                        if (((x0) & 1) == 0) {
                            auto call_82_1 = sub_147d6e4();
                            x0 = (int64_t)(call_82_1);
                            if (((x0) & 1) != 0) {
                                sso_90 = "nar_elder_quest_intro";
                                sub_1245f5c(x21, &sso_90);
                                sub_1245a78(x21, 19);
                                goto loc_1430eac;
                            }
                        }
                    }
                    if ((((int32_t)x22) & 1) != 0) {
                        loc_1430eac:
                        *(uint8_t*)(sret_x8) = 1;
                        sub_5afa28(local_50, "ELDER_QUEST_INTRO", 17);
                        auto call_87_2 = sub_5afa28(local_48, "nar_elder_quest_intro", 21);
                        x0 = (int64_t)(call_87_2);
                    }
                }
                loc_1430edc:
                if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                    auto call_89_1 = sub_8a5018();
                    if (((call_89_1) & 1) != 0) {
                        *(uint8_t*)(sret_x8) = 1;
                        sub_5afa28(local_50, "ALMANAC_INTRO", 13);
                        auto call_90_2 = sub_5afa28(local_48, "nar_almanac_intro", 17);
                        x0 = (int64_t)(call_90_2);
                    } else {
                        auto call_91_1 = sub_8a50b8();
                        if (((call_91_1) & 1) != 0) {
                            *(uint8_t*)(sret_x8) = 1;
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                            if (x0 == 0) {
                                auto call_93_1 = operator_new@plt(232);
                                sub_9ea554(call_93_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                            }
                            auto vcall_94_1 = x0->vfunc_3();
                            auto call_94_2 = sub_1245b9c(vcall_94_1, 2);
                            if (((call_94_2) & 1) == 0) goto loc_1430fd0;
                            sub_5afa28(local_50, "ELDER_ALMANAC_INTRO", 19);
                            auto call_95_2 = sub_5afa28(local_48, "nar_elder_almanac_intro", 23);
                            x0 = (int64_t)(call_95_2);
                            goto loc_1430ff8;
                        }
                        auto call_96_1 = sub_8a51c8();
                        x0 = (int64_t)(call_96_1);
                        if (((x0) & 1) != 0) {
                            *(uint8_t*)(sret_x8) = 1;
                            sub_5afa28(local_50, "ELDER_ALMANAC_OUTRO", 19);
                            auto call_97_2 = sub_5afa28(local_48, "nar_elder_almanac_outro", 23);
                            x0 = (int64_t)(call_97_2);
                        }
                    }
                    loc_1430ff8:
                    if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        if (x0 == 0) {
                            auto call_101_1 = operator_new@plt(232);
                            sub_9ea554(call_101_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        }
                        auto vcall_102_1 = x0->vfunc_3();
                        auto call_102_2 = sub_147d6e4();
                        x21 = (int64_t)(vcall_102_1);
                        if (((call_102_2) & 1) != 0) {
                            auto call_103_1 = sub_ce4dc8();
                            if (((int32_t)(*(uint8_t*)((char*)(call_103_1) + 5063))) == 0) {
                                auto call_104_1 = sub_1245b9c(x21, 22);
                                if (((call_104_1) & 1) == 0) {
                                    local_98 = 0;
                                    local_a0 = 0;
                                    local_90 = 12;
                                    local_95 = 13684;
                                    local_91 = 0x70796765;
                                    local_97 = 0;
                                    auto call_105_1 = sub_1241550(x21, &local_90);
                                    x21 = (int64_t)(((int32_t)(call_105_1)));
                                    if (((local_90) & 1) != 0) {
                                        operator_delete@plt(local_a0);
                                    }
                                    if (((int32_t)x21) == 3) {
                                        *(uint8_t*)(sret_x8) = 1;
                                        sub_5afa28(local_50, "STORE_OPEN_PINATAS", 18);
                                        auto call_108_2 = sub_5afa28(local_48, "nar_elder_store_intro", 21);
                                        x0 = (int64_t)(call_108_2);
                                        goto loc_1431160;
                                    }
                                }
                            }
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        if (x0 == 0) {
                            auto call_110_1 = operator_new@plt(232);
                            sub_9ea554(call_110_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        }
                        auto vcall_111_1 = x0->vfunc_3();
                        auto call_111_2 = sub_147d6e4();
                        x0 = (int64_t)(call_111_2);
                        x21 = (int64_t)(vcall_111_1);
                        if (((x0) & 1) != 0) {
                            auto call_112_1 = sub_1245b9c(x21, 22);
                            x0 = (int64_t)(call_112_1);
                            if (((x0) & 1) != 0) {
                                auto call_113_1 = sub_1245b9c(x21, 23);
                                x0 = (int64_t)(call_113_1);
                                if (((x0) & 1) == 0) {
                                    *(uint8_t*)(sret_x8) = 1;
                                    sub_5afa28(local_50, "STORE_MORE_GEMS", 15);
                                    auto call_114_2 = sub_5afa28(local_48, "nar_elder_store_outro", 21);
                                    x0 = (int64_t)(call_114_2);
                                }
                            }
                        }
                    }
                }
            }
            loc_1431160:
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_116_1 = operator_new@plt(64);
                *(int64_t*)((call_116_1 + 0x10)) = 0;
                *(int64_t*)(call_116_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_116_1) + 0x8) = (call_116_1 + 0x10);
                *(int64_t*)((call_116_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_116_1;
                *(int64_t*)((char*)(call_116_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_116_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_116_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_116_1) + 0x20) = (call_116_1 + 0x28);
                *(uint8_t*)((char*)(call_116_1) + 0x3c) = 0;
                x0 = (int64_t)(call_116_1);
            }
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                auto call_118_1 = sub_a2e018();
                x0 = (int64_t)(call_118_1);
                if (((x0) & 1) != 0) {
                    *(uint8_t*)(sret_x8) = 1;
                    sub_5afa28(local_50, "MINIGAME_INTRO", 14);
                    auto call_119_2 = sub_5afa28(local_48, "nar_minigame_intro", 18);
                    x0 = (int64_t)(call_119_2);
                }
            }
        }
        if (((local_78) & 1) != 0) {
            auto call_121_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_121_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_123_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_123_1);
        }
        return x0;
        loc_1430820: // loop header
        x25 = (int64_t)((((int32_t)x25) + 1));
        goto loc_1430824;
        loc_14308bc:
        if (*(int64_t*)((char*)(x24) + 0xf0) != 0) goto loc_1430880;
        goto loc_1430b08;
        loc_14308c8:
        loc_14308d0:
        sub_14d5764("nar_%s", /* sret_x8= */ &local_90);
        auto call_21_2 = sub_1246048(x22, &local_90);
        if (((call_21_2) & 1) == 0) {
            if (local_40 != x21) {
                *(uint8_t*)(sret_x8) = 1;
                if (((sret_x8 - x26) - 224) != x27) {
                    auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((x26 + x27) + 233) : *(int64_t*)((char*)((x26 + x27)) + 0xf8));
                    auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xe8)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xf0));
                    sub_5afa28(local_50, v24_1, v24_2);
                }
                if (local_48 == &local_90) goto loc_1430af8;
                sub_5afa28(local_48, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                goto loc_1430af8;
            }
            local_58 = 1;
            if (((char*)(((char*)(&local_58) - x26)) - 224) != x27) {
                auto v37_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((x26 + x27) + 233) : *(int64_t*)((char*)((x26 + x27)) + 0xf8));
                auto v37_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xe8)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xf0));
                sub_5afa28(local_28, v37_1, v37_2);
            }
            sub_5afa28(local_30, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        }
        loc_1430af8:
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        goto loc_1430b08;
        loc_1430980:
        loc_1430988:
        sub_14d5764("nar_%s", /* sret_x8= */ &local_90);
        auto call_30_2 = sub_1246048(x22, &local_90);
        if (((call_30_2) & 1) == 0) {
            if (local_40 != x21) {
                *(uint8_t*)(sret_x8) = 1;
                if (((sret_x8 - x26) - 200) != x27) {
                    auto v33_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((x26 + x27) + 209) : *(int64_t*)((char*)((x26 + x27)) + 0xe0));
                    auto v33_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xd0)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xd8));
                    sub_5afa28(local_50, v33_1, v33_2);
                }
                if (local_48 == &local_90) goto loc_1430af8;
                sub_5afa28(local_48, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                goto loc_1430af8;
            }
            local_58 = 1;
            if (((char*)(((char*)(&local_58) - x26)) - 200) != x27) {
                auto v40_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((x26 + x27) + 209) : *(int64_t*)((char*)((x26 + x27)) + 0xe0));
                auto v40_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xd0)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xd8));
                sub_5afa28(local_28, v40_1, v40_2);
            }
            sub_5afa28(local_30, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        }
        goto loc_1430af8;
        loc_1430c80:
        auto call_61_1 = sub_147d6e4();
        x23 = (int64_t)(((int32_t)(call_61_1)));
        goto loc_1430c88;
        loc_1430e20:
        auto call_79_1 = sub_147d6e4();
        x22 = (int64_t)(((int32_t)(call_79_1)));
        goto loc_1430e28;
        loc_1430fd0:
        sub_5afa28(local_50, "ALMANAC_INTRO", 13);
        auto call_98_2 = sub_5afa28(local_48, "nar_almanac_intro", 17);
        x0 = (int64_t)(call_98_2);
        goto loc_1430ff8;
        // 0x1430728..0x1431320: 766 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 160 basic blocks (18 unwind)
    }

    // helper @ 0x1431320 (1956 bytes, 489 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1431320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        local_d0 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sret_x8 + 0x8));
        x24 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d957c0(call_3_1, arg0);
            local_38 = (int64_t)(call_3_2);
            local_70 = 0;
            local_60 = 0;
            x20 = (int64_t)(call_3_1);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(arg0);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_14319e0;
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x25 << 1))));
                    x27 = (int64_t)((&local_60 | 1));
                    if (x25 != 0) goto loc_143143c;
                    goto loc_143144c;
                }
                auto call_9_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_9_1);
                loc_143143c:
                memcpy@plt(x27, x26, x25);
                loc_143144c:
                *(uint8_t*)((char*)(x27) + x25) = 0;
            }
            auto call_12_1 = sub_1430728(&local_60, /* sret_x8= */ &local_78);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_12_1);
            if (((local_98) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_13_1);
                if (((local_80) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_14_1);
                }
            }
            if (((local_60) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_16_1);
            }
            x8 = (int64_t)(local_b0);
            x9 = (int64_t)((((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) - 11));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) - 11)) <= (uint64_t)(8)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c42784) + (x9 << 2)) + g_data_0x1c42784)))))) { // jump table @ 0x1c42784
                    case 0: goto loc_14314d8;
                    case 1: case 3: case 5: goto loc_143161c;
                    case 2: goto loc_1431584;
                    case 4: goto loc_1431508;
                    case 6: goto loc_14315c4;
                    case 7: goto loc_14315f4;
                    case 8: goto loc_1431538;
                    default: goto loc_143161c;
                }
                loc_14314d8:
                auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "QUEST_INTRO", 11);
                x0 = (int64_t)(call_19_1);
                if (((int32_t)(x0)) == 0) {
                    x8 = 17;
                    goto loc_1431790;
                }
            }
            loc_143161c:
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                local_18 = (int64_t)((sret_x8 - 24));
                local_8 = (int64_t)(((char*)(&local_d0) + 8));
                local_10 = (int64_t)(((char*)(&local_d0) - 24));
                x25 = 0xaaaaaaaaaaaaaaab;
                x26 = 0;
                loc_1431660:
                auto call_34_1 = sub_d95300(x20);
                x0 = (int64_t)(call_34_1);
                if (((int32_t)x26) >= ((int32_t)(x0))) goto loc_14317ec;
                auto call_35_1 = sub_d95310(x20, ((int32_t)x26));
                x23 = (int64_t)(*(int64_t*)((char*)(call_35_1) + 0x20));
                x27 = (int64_t)(call_35_1);
                if (*(int64_t*)((char*)(x27) + 0x28) == x23) goto loc_1431658;
                x20 = 0;
                x24 = 0;
                do {
                    auto call_37_1 = sub_142ad10((x23 + x24), x22);
                    x0 = (int64_t)(call_37_1);
                    if (((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x100))) != 0) {
                        if (((int32_t)x0) >= ((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x104)))) {
                            auto call_39_1 = sub_1245b9c(x22);
                            if (((call_39_1) & 1) == 0) {
                                if (local_38 != x27) {
                                    if ((local_18 - x23) == x24) goto loc_1431754;
                                    auto v42_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v42_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_30, v42_1, v42_2);
                                    x8 = (int64_t)(sret_x8);
                                    goto loc_1431758;
                                }
                                if ((local_10 - x23) != x24) {
                                    auto v44_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v44_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_8, v44_1, v44_2);
                                }
                                x8 = (int64_t)(&local_d0);
                                loc_1431758:
                                *(uint8_t*)(x8) = 1;
                            }
                        }
                    }
                    x20 = (int64_t)((x20 + 1));
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    x24 = (int64_t)((x24 + 384));
                } while ((uint64_t)(x20) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x27) + 0x28) - x23)) >> 7) * x25)));
                goto loc_1431658;
            }
            loc_143179c: // loop header
            if (((local_b0) & 1) != 0) {
                loc_14317a4: // loop header
                auto call_54_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_54_1);
            }
        }
        loc_14317ac: // loop header
        if (((local_d8) & 1) != 0) {
            auto call_56_1 = operator_delete@plt(local_e8);
            x0 = (int64_t)(call_56_1);
        }
        return x0;
        loc_1431508:
        auto call_21_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_MORE_GEMS", 15);
        x0 = (int64_t)(call_21_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 23;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_1431538:
        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_ALMANAC_INTRO", 19);
        x0 = (int64_t)(call_23_1);
        x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0));
        if (((int32_t)(x0)) != 0) {
            auto call_24_1 = memcmp@plt(x25, "ELDER_ALMANAC_OUTRO", 19);
            x0 = (int64_t)(call_24_1);
            if (((int32_t)(x0)) == 0) {
                x8 = 21;
                goto loc_1431790;
            }
            goto loc_143161c;
        }
        x8 = 20;
        loc_1431790:
        *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
        *(uint8_t*)(sret_x8) = 1;
        goto loc_143179c;
        loc_1431584:
        auto call_26_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ALMANAC_INTRO", 13);
        x0 = (int64_t)(call_26_1);
        if (((int32_t)(x0)) == 0) {
            auto call_27_1 = sub_147d6e4();
            x0 = (int64_t)(call_27_1);
            x8 = (int64_t)(((((call_27_1) & 1) != 0) ? 20 : 2));
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315c4:
        auto call_28_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_QUEST_INTRO", 17);
        x0 = (int64_t)(call_28_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 19;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315f4:
        auto call_30_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_OPEN_PINATAS", 18);
        x0 = (int64_t)(call_30_1);
        if (((int32_t)(x0)) == 0) goto loc_143178c;
        goto loc_143161c;
        loc_1431658: // loop header
        x26 = (int64_t)((((int32_t)x26) + 1));
        goto loc_1431660;
        loc_1431754:
        x8 = (int64_t)(sret_x8);
        goto loc_1431758;
        loc_143178c:
        x8 = 22;
        goto loc_1431790;
        loc_14317ec:
        x8 = (int64_t)(local_d0);
        if (((int32_t)(x8)) != 0) {
            *(uint8_t*)(sret_x8) = ((int32_t)x8);
            if (&local_d0 != sret_x8) {
                auto call_61_1 = sub_5afa28(x23, ((((local_d8) & 1) != 0) ? local_e8 : (local_8 + 1)), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
                x0 = (int64_t)(call_61_1);
            }
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(local_f0));
        }
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x21);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14319e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_14318b0;
                goto loc_14318c0;
            }
            auto call_70_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_70_1);
            loc_14318b0:
            memcpy@plt(x23, x21, x22);
            loc_14318c0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_73_1 = sub_1430728(&local_40, /* sret_x8= */ &local_78);
        x0 = (int64_t)(call_73_1);
        x20 = (int64_t)(&local_78);
        x21 = (int64_t)((((int32_t)(local_80)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_80) >> 1) : local_88) == 14) {
            auto call_74_1 = memcmp@plt(((((int32_t)x21) != 0) ? local_90 : ((x20 + 8) + 1)), "MINIGAME_INTRO", 14);
            x0 = (int64_t)(call_74_1);
            x20 = (int64_t)((((int32_t)(call_74_1)) == 0));
            if (((local_98) & 1) != 0) {
                loc_1431928: // loop header
                auto call_75_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_75_1);
                x21 = (int64_t)((((int32_t)(local_80)) & 1));
            }
            loc_1431938: // loop header
            if (((int32_t)x21) != 0) {
                auto call_77_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_77_1);
            }
            if (((local_40) & 1) != 0) {
                auto call_79_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_79_1);
            }
            if (((int32_t)x20) == 0) goto loc_1431984;
            x8 = 16;
            loc_143195c: // loop header
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
            *(uint8_t*)(sret_x8) = 1;
            if (((local_b0) & 1) != 0) goto loc_14317a4;
            goto loc_14317ac;
        }
        x20 = 0;
        if (((local_98) & 1) == 0) goto loc_1431938;
        goto loc_1431928;
        loc_1431984:
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        auto call_87_1 = sub_690284();
        x0 = (int64_t)(call_87_1);
        if (((x0) & 1) != 0) {
            x8 = 13;
            goto loc_143195c;
        }
        auto call_89_1 = sub_6903fc();
        if (((call_89_1) & 1) != 0) {
            auto call_90_1 = sub_13ab944();
            if (((call_90_1) & 1) != 0) {
                auto call_91_1 = sub_13ab9b4();
                x0 = (int64_t)(call_91_1);
                if (((x0) & 1) == 0) goto loc_14319d4;
            }
        }
        auto call_92_1 = sub_6903fc();
        x0 = (int64_t)(call_92_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_93_1 = sub_13ab998();
        x0 = (int64_t)(call_93_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_94_1 = sub_13ab9d0();
        x0 = (int64_t)(call_94_1);
        if (((x0) & 1) != 0) goto loc_143179c;
        x8 = 14;
        goto loc_143195c;
        loc_14319d4:
        x8 = 15;
        goto loc_143195c;
        loc_14319e0:
        throw_length_error_0x5ac64c(&local_60);
        loc_14319e8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x1431320..0x1431ac4: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x2387e80) ---
    //   [0] 0x6a1e30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6a1fd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6a30bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6a313c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x6a22d8  own implementation (rendered above); introduced by Quest
    //   [9] 0x801590  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x6a2248  own implementation (rendered above); introduced by Quest
    //   [17] 0x6a2f5c  own implementation (rendered above); introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x6a31c4  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [28] 0x800c0c  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [29] 0x801548  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x6a31c8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [33] 0x801578  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [34] 0x6a3208  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [35] 0x6a3210  own implementation (rendered above); introduced by Quest
    //   [36] 0x8017a8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x6a3218  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x800bfc  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [42] 0x6a2894  own implementation (rendered above); introduced by Quest
};
