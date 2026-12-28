// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorThymedEventLevelSpine | VTable: 0x24bd330 (101 virtual slots) | type_info 0x24bd6e0 | sizeof: 0x130 (304 bytes)
// C++ name: AdaptorThymedEventLevelSpine
// Inheritance (RTTI primary bases): AdaptorThymedEventLevelSpine -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24bd668 (offset_to_top -184, 9 slots): 0x12de0cc, 0x12de100, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24bd6c0 (offset_to_top -192, 4 slots): 0x12de0d4, 0x12de128, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorThymedEventLevelSpine : public HotUIAdaptor {
public:
    // Member Fields (7 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int32_t i32_128; // +0x128
    int32_t i32_12c; // +0x12c

    // vtable[0] @ 0x12ddbec (104 bytes, 26 instructions)
    // strings: ["AdaptorThymedEventLevelSpine"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590260) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorThymedEventLevelSpine", call_1_2, &AdaptorThymedEventLevelSpine_construct_0x12ddc54);
            AdaptorThymedEventLevelSpine_registerClass_0x12ddcc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        }
        return x0;
        // 0x12ddbec..0x12ddc54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ddda4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12ddda4..0x12dddac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12ddf8c (320 bytes, 80 instructions) - deleting destructor (calls operator delete)
    // strings: ["InnerScroll"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        this->vtable = &vtable_AdaptorThymedEventLevelSpine;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventLevelSpine + 840)), 1, (&vtable_AdaptorThymedEventLevelSpine + 928));
        this->u8_b8 = fv0_1;
        std::string sso_0 = "InnerScroll";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        call_0_2->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_110);
        x22 = (int64_t)(this->ptr_118);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_110);
        }
        this->ptr_118 = x20;
        if (x20 != 0) {
            this->ptr_118 = x20;
            operator_delete@plt(x20);
        }
        auto call_7_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x12ddf8c..0x12de0cc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x12de0dc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventLevelSpine_vfunc_2_0x12ddf8c(this);
        return operator_delete@plt(this);
        // 0x12de0dc..0x12de100: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12dee64 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = HotUIAdaptor_vfunc_33_0x81c60c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((int32_t)(x19->i32_128)) <= 3) {
            auto vcall_1_1 = this->vfunc_100() /* AdaptorThymedEventLevelSpine::vfunc_100 */;
            this->i32_128 = ((int32_t)((((int32_t)(this->i32_128)) + 1)));
            x0 = (int64_t)(vcall_1_1);
        }
        x19 = (int64_t)(this->ptr_118);
        x20 = (int64_t)(this->ptr_110);
        if (x20 != x19) {
            do {
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_33();
                x0 = (int64_t)(vcall_3_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x19 != x20);
        }
        return x0;
        // 0x12dee64..0x12deed0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x12de150 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12de154(this);
        // 0x12de150..0x12de154: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x12deed0 (1196 bytes, 299 instructions)
    // strings: ["InnerScroll","NodeScrollArea"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        local_48 = 0;
        local_48 = 22;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        std::string sso_48 = "InnerScroll";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_48);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        x23 = (int64_t)((x21 + 8));
        if (x23 == x22) {
        } else {
            loc_12def78: // loop header
            auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x44))) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x44))));
            auto v5_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x4c))) + 1));
            local_48 = (int64_t)(((int32_t)((((int32_t)(v5_1)) + ((int32_t)(((int32_t)(v5_2))) >> 1)))));
            x8 = (int64_t)(local_68);
            x9 = (int64_t)((((int32_t)(v5_1)) + ((int32_t)(((int32_t)(v5_2))) >> 1)));
            if ((uint64_t)(x8) < (uint64_t)(local_70)) goto loc_12def64;
            sub_7be730(&local_60, &local_48);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x23 != x22) goto loc_12def78;
        }
        do {
            sub_13ff070(*(int32_t*)((char*)(x20) + 0x12c), /* sret_x8= */ &local_48);
            auto call_7_2 = sub_d6e584();
            local_20 = 0;
            local_30 = 0;
            x20 = (int64_t)(call_7_2);
            if (((local_48) & 1) == 0) {
                local_30 = (int64_t)(local_58);
                *(__int128*)(&local_20) = *(__int128*)(&local_48);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12df298;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_12df048;
                    goto loc_12df058;
                }
                auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_13_1);
                loc_12df048:
                memcpy@plt(x23, x22, x21);
                loc_12df058:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d7104c(x20, &local_20, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_18_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_40);
            if (((call_18_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
                if (x20 != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
                    if (x20 != 0) {
                        auto call_29_1 = ThymedEventQuest_getRtClass_0x68fd80();
                        auto vcall_29_2 = x20->vfunc_4(call_29_1);
                        if (((vcall_29_2) & 1) != 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            auto call_34_2 = sub_68d620(x20);
                            x20 = (int64_t)(((int32_t)(call_34_2)));
                            if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
                                auto call_35_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -295);
                                auto v35_2 = (((int32_t)(*(int32_t*)((char*)(local_60) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)))) + ((int32_t)(call_35_1)));
                                std::string sso_0 = "NodeScrollArea";
                                local_18 = (int64_t)(((int32_t)(v35_2)));
                                auto call_35_3 = sub_125bf1c(x19, sp);
                                x19 = (int64_t)(call_35_3);
                                sub_1692be8(*(int64_t*)((char*)(x19) + 0x218), &local_18, 0);
                            }
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                local_68 = (int64_t)(x0);
                auto call_41_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_41_1);
            }
            return x0;
            loc_12def64: // loop header
            *(int32_t*)(x8) = ((int32_t)x9);
            local_68 = (int64_t)((x8 + 0x4));
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        } while (x23 == x22);
        goto loc_12def78;
        loc_12df298:
        throw_length_error_0x5ac64c(&local_20);
        // 0x12deed0..0x12df37c: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 74 basic blocks (13 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x653aa0 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x653aa0..0x653ab8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x68f298 (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_68e7a8();
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1a8) - *(int64_t*)((char*)(call_0_1) + 0x1a0))) >> 3))) * 0xaaaaaaab);
        return v0_2;
        // 0x68f298..0x68f2c4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d4, classCallers=19)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af474 (128 bytes, 32 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbedc(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af474..0x6af4f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7dc894 (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dc894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(int32_t*)(arg1)));
        if ((arg0 + 272) != arg1) {
            sub_7de5dc((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x18));
            *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(uint8_t*)((char*)(arg0) + 0x13c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2c)));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 320), v1_2, v1_3);
        } else {
            *(uint8_t*)((char*)(arg0) + 0x13c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x2c)));
            *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
        }
        return sub_7dc920(arg0);
        // 0x7dc894..0x7dc920: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7dc920 (3288 bytes, 822 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dc920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_128 = 0, local_158 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_69 = 0, local_6b = 0, local_6f = 0, local_70 = 0, local_71 = 0, local_73 = 0, local_78 = 0, local_8c = 0, local_98 = 0, local_c8 = 0, local_f8 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x65646f4e;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_60);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_0) = *(__int128*)("CheckmarkContainer");
        std::string sso_60 = "CheckmarkContainer";
        sub_81cc84(arg0, &sso_60, 0);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_69 = 0;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_70 = 0;
        local_60 = 28;
        local_6f = 0;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x110));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba9d9c) + (x8 << 2)) + g_data_0x1ba9d9c)))))) { // jump table @ 0x1ba9d9c
                case 0: goto loc_7dca8c;
                case 1: goto loc_7dce14;
                case 2: goto loc_7dcb3c;
                case 3: goto loc_7dcd08;
                default: goto loc_7dced8;
            }
            loc_7dca8c:
            local_60 = 0;
            local_68 = 0;
            local_60 = 22;
            local_69 = 0x656c64;
            local_70 = 0;
            sso_60 = "locked_idle";
            local_158 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_6af474(x20, &sso_60, 0, &local_158);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 14;
            local_61 = 0x6d754e65646f4e;
            std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x138), /* sret_x8= */ &local_48);
            sub_81c924(arg0, &local_60, &local_48);
            loc_7dceb8:
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            loc_7dcec8:
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
        }
        loc_7dced8:
        auto call_38_1 = GeneralAwardSet_vfunc_10_0x7f0a88((arg0 + 280));
        x0 = (int64_t)(call_38_1);
        x20 = (int64_t)((arg0 + 280));
        if (((x0) & 1) == 0) {
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 16;
            local_69 = 0;
            sub_81cc84(arg0, &local_60, 1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_70 = 0;
            local_60 = 28;
            local_6f = 0;
            sub_81cc84(arg0, &local_60, 1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 20;
            local_69 = 27491;
            local_6b = 0;
            sub_81cc84(arg0, &local_60, 0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 20;
            local_69 = 25956;
            local_6b = 0;
            sub_81cc84(arg0, &local_60, 0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_30 = 0;
            sso_60 = "ClearText";
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 25);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x138), /* sret_x8= */ &local_18);
            sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
            sub_81c924(arg0, &sso_60, &local_48);
            if (((local_48) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_7dd200;
                loc_7dd080: // loop header
                if (((local_30) & 1) != 0) goto loc_7dd210;
                loc_7dd088: // loop header
                loc_7dd098: // loop header
                sso_60 = "PrizePlaceholder";
                auto call_52_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_60);
                x21 = (int64_t)(call_52_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) != 3) goto loc_7dd224;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x13c))) == 0) goto loc_7dd2a4;
                local_60 = 0;
                local_68 = 0;
                local_60 = 22;
                local_70 = 0;
                local_69 = 0x6e6f74;
                sub_81cc84(arg0, &local_60, 0);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 22;
                local_69 = 0x6e6f74;
                sub_81d418(arg0, &local_60, 1);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 20;
                local_69 = 27491;
                local_6b = 0;
                sub_81cc84(arg0, &local_60, 1);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 20;
                local_69 = 25956;
                local_6b = 0;
                sub_81cc84(arg0, &local_60, 1);
                goto loc_7dd2e0;
            }
            operator_delete@plt(local_58);
            if (((local_18) & 1) == 0) goto loc_7dd080;
            loc_7dd200:
            operator_delete@plt(local_28);
            if (((local_30) & 1) == 0) goto loc_7dd088;
            loc_7dd210:
            operator_delete@plt(local_40);
            if (((local_60) & 1) != 0) goto loc_7dd090;
            goto loc_7dd098;
        }
        loc_7dd420:
        return x0;
        loc_7dcb3c:
        local_60 = 0;
        local_68 = 0;
        local_60 = 16;
        local_70 = 0;
        local_61 = 0x64656873696e6966;
        local_69 = 0;
        local_f8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(x20, &local_60, 0, &local_f8);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        local_73 = 0;
        sub_81cc84(arg0, &local_60, 1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        local_73 = 0;
        auto call_17_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_60);
        x20 = (int64_t)(call_17_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 20;
        local_69 = 28009;
        local_70 = 0;
        sso_60 = "check_anim";
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(x20, &sso_60, 0, &local_c8);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x170) = (((TimeMgr*)(x20))->m_curTime + 0.5f);
        *(double*)((arg0 + 372)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int32_t*)((char*)(arg0) + 0x17c) = 2;
        *(uint8_t*)((char*)(arg0) + 0x168) = 1;
        goto loc_7dced8;
        loc_7dcd08:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_48 = 0;
        local_60 = 14;
        local_61 = 0x6d754e65646f4e;
        local_58 = 0;
        sub_5b5b84(&local_48, g_data_0x1c48058, 0);
        sub_81c924(arg0, &local_60, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 16;
        local_70 = 0;
        local_61 = 0x64656873696e6966;
        local_69 = 0;
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(x20, &local_60, 0, &local_98);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 36;
        local_71 = 29285;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        local_73 = 0;
        sub_81cc84(arg0, &local_60, 1);
        goto loc_7dcec8;
        loc_7dce14:
        local_60 = 0;
        local_68 = 0;
        local_60 = 16;
        local_70 = 0;
        local_61 = 0x64656b636f6c6e75;
        local_69 = 0;
        local_128 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(x20, &local_60, 0, &local_128);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6d754e65646f4e;
        std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x138), /* sret_x8= */ &local_48);
        sub_81c924(arg0, &local_60, &local_48);
        goto loc_7dceb8;
        loc_7dd224:
        local_60 = 0;
        local_68 = 0;
        local_60 = 22;
        local_70 = 0;
        local_69 = 0x6e6f74;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 22;
        local_69 = 0x6e6f74;
        sub_81d418(arg0, &local_60, 1);
        loc_7dd2e0:
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_73_1 = GeneralAwardSet_vfunc_8_0x7f0a44(x20);
        auto call_73_2 = sub_7de3f8(&local_48, call_73_1);
        x0 = (int64_t)(call_73_2);
        if ((uint64_t)(((int64_t)((x8 - x20)) >> 6)) <= (uint64_t)(1)) {
            if (*(int64_t*)((char*)(arg0) + 0x158) == 0) {
                auto call_75_1 = operator_new@plt(400);
                sub_1440870(call_75_1);
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                local_8c = 0;
                local_60 = (int64_t)(((int32_t)(*(int32_t*)(local_48))));
                x8 = (int64_t)(local_48);
                x9 = (int64_t)((local_48 + 0x8));
                x10 = (int64_t)(&local_60);
                x20 = (int64_t)(call_75_1);
                if (x10 != x8) {
                    auto v76_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x10));
                    sub_5afa28((x10 + 8), (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x18) : (x9 + 1)), v76_1);
                    x8 = (int64_t)(local_48);
                }
                local_8c = 1;
                sub_144139c(x20, x21, &local_60);
                auto call_77_2 = sub_81c3a0(x20);
                *(int64_t*)((char*)(arg0) + 0x158) = x20;
                x0 = (int64_t)(call_77_2);
                if (((local_68) & 1) != 0) {
                    auto call_78_1 = operator_delete@plt(local_78);
                    x0 = (int64_t)(call_78_1);
                }
            }
        }
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_48);
                goto loc_7dd418;
            }
            x0 = (int64_t)(x20);
            loc_7dd418:
            auto call_89_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_89_1);
        }
        goto loc_7dd420;
        loc_7dd2a4:
        sso_60 = "ClaimButton";
        sub_81d418(arg0, &sso_60, 0);
        goto loc_7dd2e0;
        // 0x7dc920..0x7dd5f8: 822 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 156 basic blocks (33 unwind)
    }

    // helper @ 0x7de4f4 (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int32_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x25) = 0;
        auto call_0_1 = sub_5afa28((arg0 + 0x30), "[LTE_EVENTS_INFO_PRIZE_FOODFIGHT]", 33);
        return call_0_1;
        // 0x7de4f4..0x7de5dc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7de5dc (616 bytes, 154 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 6));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 6)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 6))) {
            if (x24 == 0) goto loc_7de7a8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_7de790;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x10));
                }
                x25 = (int64_t)((x22 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
                }
                x22 = (int64_t)(x25);
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_7de794;
        }
        auto v9_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v9_1);
        if (x25 != arg1) {
            local_8 = (int64_t)(x9);
            x27 = 0;
            do {
                *(int32_t*)((x24 + x27)) = ((int32_t)(*(int32_t*)((arg1 + x27))));
                x26 = (int64_t)((x24 + x27));
                x28 = (int64_t)((arg1 + x27));
                if (x24 != arg1) {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? (x28 + 9) : *(int64_t*)((char*)(x28) + 0x18));
                    auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x8)) >> 1) : *(int64_t*)((char*)(x28) + 0x10));
                    sub_5afa28((x26 + 8), v12_1, v12_2);
                    auto v12_4 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? (x28 + 33) : *(int64_t*)((char*)(x28) + 0x30));
                    auto v12_5 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x20)) >> 1) : *(int64_t*)((char*)(x28) + 0x28));
                    auto call_12_6 = sub_5afa28((x26 + 32), v12_4, v12_5);
                    x0 = (int64_t)(call_12_6);
                }
                *(int32_t*)((char*)(x26) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x38)));
                x27 = (int64_t)((x27 + 64));
            } while ((x28 + 64) != x25);
            x9 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + x27));
        }
        if ((uint64_t)(x23) > (uint64_t)(x9)) {
            if (x25 == arg2) {
                loc_7de824:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_5ba788(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x22 = (int64_t)((x22 + 64));
            } while (arg2 != x22);
            goto loc_7de824;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    x0 = (int64_t)(call_22_1);
                }
                x21 = (int64_t)((x20 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)(x21);
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_7de824;
        loc_7de790:
        x0 = (int64_t)(x24);
        loc_7de794:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_7de7a8:
        if (((uint64_t)(x23) >> 58) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_7de7e0;
            x8 = (int64_t)(((int64_t)(x8) >> 5));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_7de7e4;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 58) == 0) goto loc_7de7e4;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7de7e0:
        x23 = 0x3ffffffffffffff;
        loc_7de7e4:
        auto call_35_1 = operator_new@plt((x23 << 6));
        *(int64_t*)(arg0) = call_35_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_35_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_35_1 + (x23 << 6));
        x0 = (int64_t)(call_35_1);
        if (arg1 != arg2) {
            do {
                sub_5ba788(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x21 = (int64_t)((x21 + 64));
            } while (arg2 != x21);
        }
        goto loc_7de824;
        // 0x7de5dc..0x7de844: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa57768 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a57888;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a57814;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a57814:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a57820: // loop header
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
        loc_a57888:
        x23 = 0;
        goto loc_a57820;
        // 0xa57768..0xa578ac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12401a8 (108 bytes, 27 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12401a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(24)))) + 0x8);
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(24)))) + 0x8) = ((int32_t)((((int32_t)(v0_1)) | ((int32_t)((1 << (((int32_t)(arg2)) & 31)))))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12401a8..0x1240214: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12ddb84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorThymedEventLevelSpine_getRtClass_0x12ddb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590260) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorThymedEventLevelSpine", call_1_2, &AdaptorThymedEventLevelSpine_construct_0x12ddc54);
            AdaptorThymedEventLevelSpine_registerClass_0x12ddcc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        }
        return x0;
        // 0x12ddb84..0x12ddbec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ddc54 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorThymedEventLevelSpine_construct_0x12ddc54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(304);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventLevelSpine + 840)), 1, (&vtable_AdaptorThymedEventLevelSpine + 928));
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorThymedEventLevelSpine;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int32_t*)((char*)(call_0_1) + 0x128) = 0;
        return call_0_1;
        // 0x12ddc54..0x12ddcc4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12ddcc4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorThymedEventLevelSpine_registerClass_0x12ddcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("AdaptorThymedEventLevelSpine") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorThymedEventLevelSpine");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorThymedEventLevelSpine_buildSymbols_0x12dddac, 304, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12ddcc4..0x12ddda4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12dddac (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorThymedEventLevelSpine_buildSymbols_0x12dddac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590260) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorThymedEventLevelSpine", call_1_2, &AdaptorThymedEventLevelSpine_construct_0x12ddc54);
            AdaptorThymedEventLevelSpine_registerClass_0x12ddcc4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590260) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorThymedEventLevelSpine", call_3_2, &AdaptorThymedEventLevelSpine_construct_0x12ddc54);
            AdaptorThymedEventLevelSpine_registerClass_0x12ddcc4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590260));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x12dddac..0x12ddf3c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12de0cc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorThymedEventLevelSpine_0xb8_vfunc_0_0x12de0cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventLevelSpine_vfunc_2_0x12ddf8c((this - 184));
        // 0x12de0cc..0x12de0d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12de0d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorThymedEventLevelSpine_0xc0_vfunc_0_0x12de0d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorThymedEventLevelSpine_vfunc_2_0x12ddf8c((this - 192));
        // 0x12de0d4..0x12de0dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12de100 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorThymedEventLevelSpine_0xb8_vfunc_1_0x12de100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventLevelSpine_vfunc_2_0x12ddf8c((this - 184));
        return operator_delete@plt((this - 184));
        // 0x12de100..0x12de128: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12de128 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorThymedEventLevelSpine_0xc0_vfunc_1_0x12de128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorThymedEventLevelSpine_vfunc_2_0x12ddf8c((this - 192));
        return operator_delete@plt((this - 192));
        // 0x12de128..0x12de150: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12de154 (1956 bytes, 489 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12de154(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_18 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_d6e584(this);
        sub_13ff070(((int32_t)(this->i32_12c)), /* sret_x8= */ &local_f8);
        sub_d7104c(call_0_1, &local_f8, /* sret_x8= */ &local_110);
        x19 = (int64_t)(this);
        x24 = (int64_t)(__tp_idr_el0());
        if (((local_f8) & 1) != 0) {
            operator_delete@plt(local_108);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_110);
        if (x22 != 0) {
            auto call_7_1 = ThymedEventQuest_getRtClass_0x68fd80();
            auto vcall_7_2 = x22->vfunc_4(call_7_1);
            if (((vcall_7_2) & 1) == 0) goto loc_12de254;
            auto call_8_1 = sub_68d620(x22);
            x21 = 1;
            x25 = (int64_t)(((int32_t)(call_8_1)));
            goto loc_12de260;
        }
        x21 = 0;
        loc_12de25c:
        x25 = 0;
        loc_12de260:
        std::string sso_a8 = "InnerScroll";
        auto call_12_1 = sub_125bf1c(this->ptr_e8, &sso_a8);
        x26 = (int64_t)(call_12_1);
        if (((int32_t)x21) != 0) {
            sub_1314adc(x22, /* sret_x8= */ &local_f0);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_f0);
            RtWeakPtr_Reset_0x14d9154(&local_f0);
            auto call_19_3 = sub_68f298(x22);
            local_2c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_19_3)))) - 1))));
            x20 = (int64_t)(((int32_t)(call_19_3)));
            if ((((int32_t)(x20)) - 1) >= 0) {
                local_10 = (int64_t)((this + 272));
                local_40 = (int64_t)((&local_a8 | 1));
                local_58 = (int64_t)(((char*)(&local_a8) + 48));
                local_60 = (int64_t)(((char*)(&local_a8) + 16));
                local_50 = (int64_t)(((char*)(&local_68) + 41));
                local_38 = (int64_t)(&vtable_Sexy_Delegate1_int);
                local_18 = (int64_t)(&vtable_GeneralAwardSet);
                x24 = (int64_t)(&vtable_GeneralAwardSet);
                x28 = 0;
                loc_12de38c: // loop header
                auto call_21_1 = operator_new@plt(432);
                memset@plt(call_21_1, 0, 432);
                sub_81c094(call_21_1);
                double fv21_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventNode + 840)), 1, (&vtable_AdaptorThymedEventNode + 928));
                *(int64_t*)(call_21_1) = &vtable_AdaptorThymedEventNode;
                *(__int128*)((char*)(call_21_1) + 0xb8) = fv21_4;
                sub_7de4f4((call_21_1 + 272));
                local_a8 = 0;
                local_b0 = 0;
                local_a8 = 30;
                *(int64_t*)((char*)(call_21_1) + 0x180) = local_38;
                *(int64_t*)((char*)(call_21_1) + 0x188) = 0;
                local_b8 = 0;
                *(int32_t*)((char*)(call_21_1) + 0x1a0) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x190) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x198) = 0;
                *(int64_t*)((char*)(local_40) + 0x7) = *(int64_t*)((char*)("ThymedEventNode") + 0x7);
                *(int64_t*)((char*)(call_21_1) + 0x158) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x160) = 0;
                *(uint8_t*)((char*)(call_21_1) + 0x168) = 0;
                *(int64_t*)(local_40) = *(int64_t*)("ThymedEventNode");
                local_b8 = 0;
                sub_81c1b4(call_21_1, x26, &local_a8);
                x27 = (int64_t)(call_21_1);
                if (((local_a8) & 1) != 0) {
                    operator_delete@plt(local_b8);
                }
                sub_81c3a0(x27);
                x8 = (int64_t)(this->ptr_118);
                if ((uint64_t)(x8) < (uint64_t)(this->ptr_120)) {
                    *(int64_t*)(x8) = x27;
                    this->ptr_118 = (this->ptr_118 + 8);
                } else {
                    sub_a57768(local_10, &local_a8);
                }
                sub_7de4f4(&local_a8);
                local_a8 = (int64_t)(((int32_t)(((((int32_t)x28) < ((int32_t)(local_4c))) ? 3 : ((int32_t)((((int32_t)x28) == ((int32_t)(local_4c)))))))));
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b8));
                x26 = (int64_t)((((int32_t)x28) + 1));
                if (*(int64_t*)((char*)(x23) + 0x1c0) == x8) {
                    loc_12de4b8: // loop header
                    sub_7dc894(x27, &local_a8);
                    *(__int128*)((x27 + 392)) = simd_insert_u64(0.0, 0, g_data_0x12dea44);
                    *(int32_t*)((char*)(x27) + 0x1a0) = 1;
                    *(int64_t*)((char*)(x27) + 0x198) = this;
                    *(int64_t*)((char*)(x27) + 0x1a8) = g_data_0x12df37c;
                    if (((local_d8) & 1) != 0) {
                        operator_delete@plt(local_e8);
                    }
                    local_b0 = (int64_t)(local_18);
                    if (x22 == 0) goto loc_12de660;
                    if (x25 == x22) goto loc_12de654;
                    x21 = (int64_t)(x24);
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                        }
                        x24 = (int64_t)((x25 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                        }
                        x25 = (int64_t)(x24);
                    } while (x22 != x25);
                    x0 = (int64_t)(local_b8);
                    x24 = (int64_t)(x21);
                    goto loc_12de658;
                }
                x28 = 0;
                do {
                    sub_12de8f8(&local_68, (x8 + (x28 << 6)));
                    if (((int32_t)(local_68)) == ((int32_t)x26)) {
                        sub_7de5dc(local_60, local_78, local_80);
                        auto call_40_2 = sub_8bf6fc();
                        auto call_40_3 = sub_1240184(call_40_2, this->i32_12c, ((int32_t)x28));
                        sub_5afa28(local_58, ((((local_90) & 1) == 0) ? local_50 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                    }
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    if (x22 != 0) {
                        if (x25 != x22) {
                            x21 = (int64_t)(x24);
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                                }
                                x24 = (int64_t)((x25 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                                }
                                x25 = (int64_t)(x24);
                            } while (x22 != x25);
                            x0 = (int64_t)(local_78);
                            x24 = (int64_t)(x21);
                            goto loc_12de630;
                        }
                        x0 = (int64_t)(x22);
                        loc_12de630:
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b8));
                    x28 = (int64_t)((x28 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x23) + 0x1c0) - x8)) >> 6)) > (uint64_t)(x28));
                goto loc_12de4b8;
            }
            loc_12de670:
            auto call_59_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 100.0f);
            auto call_59_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 50.0f);
            float fv59_3 = ((call_59_1 * ((float)((int32_t)x20))) + (call_59_2 * ((float)((int32_t)(((int32_t)(local_2c)))))));
            x26->vfunc_52(*(int32_t*)((char*)(x26) + 0x44), *(int32_t*)((char*)(x26) + 0x48), ((int32_t)(fv59_3)), *(int32_t*)((char*)(x26) + 0x50), fv59_3, (call_59_1 * ((float)((int32_t)x20))), ((float)((int32_t)(((int32_t)(local_2c))))));
        }
        auto call_60_1 = RtWeakPtr_Reset_0x14d9154(&local_110);
        x0 = (int64_t)(call_60_1);
        return x0;
        loc_12de254:
        x21 = 0;
        x22 = 0;
        goto loc_12de25c;
        loc_12de654:
        x0 = (int64_t)(x22);
        loc_12de658:
        operator_delete@plt(x0);
        loc_12de660:
        x28 = (int64_t)(((int32_t)x26));
        if (x28 < ((int32_t)x20)) goto loc_12de38c;
        goto loc_12de670;
        // 0x12de154..0x12de8f8: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 116 basic blocks (16 unwind)
    }

    // helper @ 0x12dea44 (1056 bytes, 264 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dea44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        sub_13ff070(*(int32_t*)((char*)(arg0) + 0x12c), /* sret_x8= */ &local_70);
        auto call_0_2 = sub_d6e584();
        local_50 = 0;
        local_60 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_2);
        if (((local_70) & 1) == 0) {
            local_60 = (int64_t)(local_80);
            *(__int128*)(&local_50) = *(__int128*)(&local_70);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12ded34;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_12deb00;
                goto loc_12deb10;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_12deb00:
            memcpy@plt(x24, x23, x22);
            loc_12deb10:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_50, /* sret_x8= */ &local_68);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
        if (x21 != 0) {
            auto call_16_1 = ThymedEventQuest_getRtClass_0x68fd80();
            x21->vfunc_4(call_16_1);
        } else {
        }
        sub_1314adc(/* sret_x8= */ &local_48);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1b8));
        if (*(int64_t*)((char*)(x21) + 0x1c0) != x8) {
            x22 = 0;
            do {
                sub_12de8f8(&local_8, (x8 + (x22 << 6)));
                if (((int32_t)(local_8)) == ((int32_t)x20)) {
                    auto call_25_1 = sub_8bf6fc();
                    sub_12401a8(call_25_1, *(int32_t*)((char*)(arg0) + 0x12c), ((int32_t)x22));
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if (x25 != 0) {
                    if (x27 != x25) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x27) - 0x10));
                            }
                            x28 = (int64_t)((x27 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x27) - 0x28));
                            }
                            x27 = (int64_t)(x28);
                        } while (x25 != x27);
                        x0 = (int64_t)(local_18);
                        goto loc_12decc8;
                    }
                    x0 = (int64_t)(x25);
                    loc_12decc8:
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1b8));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x1c0) - x8)) >> 6)) > (uint64_t)(x22));
        }
        auto call_39_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
        x0 = (int64_t)(call_39_1);
        if (((local_70) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        loc_12ded34:
        throw_length_error_0x5ac64c(&local_50);
        // 0x12dea44..0x12dee64: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 76 basic blocks (8 unwind)
    }

    // helper @ 0x12df37c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12df37c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x12df37c..0x12df398: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1db0 (24 bytes, 6 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return x0->vfunc_92();
        }
        return x0;
        // 0x13f1db0..0x13f1dc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1dc8 (8 bytes, 2 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163baac(*(int64_t*)((char*)(arg0) + 0x210));
        // 0x13f1dc8..0x13f1dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440870 (448 bytes, 112 instructions, role=helper_d4, classCallers=10)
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

    // helper @ 0x1440a30 (4 bytes, 1 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a30..0x1440a34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440a34 (4 bytes, 1 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a34..0x1440a38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440bc4 (2008 bytes, 502 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "PlantXPProgressBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = HotUIProgressBar_getRtClass_0x13f1968();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1440c84;
                    goto loc_14411f8;
                }
                if (*(int64_t*)((char*)(arg0) + 0x178) != 0) {
                    loc_1440c84:
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    x22 = (int64_t)((arg0 + 368));
                    if (x21 == 0) {
                        auto call_9_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                        *(int64_t*)((call_9_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x23) + 0x18) = call_9_1;
                        *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                        *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                        *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_9_1);
                    }
                    auto call_10_1 = sub_5badac((x21 + 8), x22);
                    x23 = (int64_t)(call_10_1);
                    if ((x21 + 16) != x23) {
                        RtWeakPtr_InitNull_0x14d90dc();
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc();
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    auto call_13_2 = sub_5ab660(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    if ((((int32_t)(((int32_t)(call_13_2)))) & 1) == 0) {
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                        if (x0 == 0) {
                            auto call_15_1 = operator_new@plt(144);
                            sub_147de88(call_15_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                        }
                        auto call_16_1 = sub_147f8f4(x0, x22);
                        if (((call_16_1) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            if (x0 == 0) {
                                auto call_18_1 = operator_new@plt(144);
                                sub_147de88(call_18_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_19_1 = sub_14816f4(x0, x22);
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                            x23 = (int64_t)(call_19_1);
                            if (x0 == 0) {
                                auto call_20_1 = operator_new@plt(232);
                                sub_9ea554(call_20_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                            }
                            auto vcall_21_1 = x0->vfunc_3();
                            auto call_21_2 = sub_12429e8(vcall_21_1, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x25 = (int64_t)(((int32_t)(call_21_2)));
                            if (x0 == 0) {
                                auto call_22_1 = operator_new@plt(144);
                                sub_147de88(call_22_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_23_1 = sub_147ef5c(x0, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x24 = (int64_t)(((int32_t)(call_23_1)));
                            if (x0 == 0) {
                                auto call_24_1 = operator_new@plt(144);
                                sub_147de88(call_24_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_25_1 = sub_147ef24(x0, x22);
                            x21 = (int64_t)(((int32_t)(call_25_1)));
                            if ((((int32_t)x25) & 1) == 0) {
                                x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                                auto call_30_2 = sub_c6df9c(x25);
                                if (((call_30_2) & 1) != 0) {
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    if (x0 == 0) {
                                        auto call_32_1 = operator_new@plt(144);
                                        sub_147de88(call_32_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_33_1 = sub_147fc70(x0, x22);
                                    x0 = (int64_t)(call_33_1);
                                    goto loc_1440f38;
                                }
                            }
                            if ((((int32_t)((((int32_t)x24) & ((int32_t)x21)))) & 1) != 0) {
                                x22 = (int64_t)(g_data_0x2594ca0);
                                x23 = (int64_t)(g_data_0x2594c50);
                                x25 = 1;
                                s8 = (float)(0.0f);
                                s9 = (float)(0.0f);
                                s10 = (float)(0.0f);
                            } else {
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                if ((((int32_t)x21) & 1) != 0) {
                                    if (x0 == 0) {
                                        auto call_38_1 = operator_new@plt(144);
                                        sub_147de88(call_38_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_39_1 = sub_1480a84(x0, x22, *(int32_t*)((char*)(x23) + 0xc));
                                    x0 = (int64_t)(call_39_1);
                                    goto loc_1440f38;
                                }
                                if (x0 == 0) {
                                    auto call_41_1 = operator_new@plt(144);
                                    sub_147de88(call_41_1);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                }
                                auto call_42_1 = sub_148144c(x0, x22, *(int32_t*)((char*)(x23) + 0x4));
                                x0 = (int64_t)(call_42_1);
                                loc_1440f38:
                                s8 = (float)(simd_scvtf(*(float*)((char*)(x23) + 0x8))); // 0x1440f44
                                s9 = (float)(((float)((int32_t)x0)));
                                if (((int32_t)x0) >= 1) {
                                    nzcv = arm64_fcmp_nzcv(s9, s8); // 0x1440f4c
                                    s0 = (float)(((s9 < s8) ? s9 : s8)); // 0x1440f50
                                    s10 = (float)((s0 / s9));
                                } else {
                                    s10 = (float)(0.0f);
                                }
                                nzcv = arm64_fcmp_nzcv(s8, s9); // 0x1440f64
                                x25 = 0;
                                if (s8 < s9) {
                                    x22 = (int64_t)(g_data_0x2594ca0);
                                    x23 = (int64_t)(g_data_0x2594c50);
                                } else {
                                    x22 = (int64_t)(g_data_0x2594cc8);
                                    x23 = (int64_t)(g_data_0x2594c78);
                                }
                            }
                            auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_GetInstance_0x5b5c70(x23, /* sret_x8= */ &local_30);
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_30, /* sret_x8= */ &local_50);
                            auto call_49_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                            x24 = (int64_t)(call_49_1);
                            if (((call_49_4) & 1) == 0) {
                                auto call_50_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                                auto call_50_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_50_1)));
                                x0 = (int64_t)(call_50_2);
                                if (x0 != 0) {
                                    auto call_51_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                                    x23 = (int64_t)(call_51_1);
                                    goto loc_1440fec;
                                }
                            }
                            x23 = 0;
                            loc_1440fec:
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            if (x23 != 0) {
                                auto call_54_1 = sub_152282c();
                                auto vcall_54_2 = x23->vfunc_4(call_54_1);
                                x23 = (int64_t)(((((vcall_54_2) & 1) != 0) ? x23 : 0));
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            auto call_55_2 = HotUIProgressBar_getRtClass_0x13f1968();
                            auto vcall_55_3 = x20->vfunc_4(call_55_2);
                            d0 = (double)(((((int32_t)x25) != 0) ? 1.0 : ((double)(s10)))); // 0x144104c
                            sub_13f1db0(((((vcall_55_3) & 1) != 0) ? x20 : 0), d0, 1.0);
                            sub_13f1dc8(((((vcall_55_3) & 1) != 0) ? x20 : 0), x23, 0);
                            sub_14d5764("%d/%d", ((int32_t)(s8)), ((int32_t)(s9)), /* sret_x8= */ &local_30);
                            sub_14cfa34(&local_30, /* sret_x8= */ &local_50);
                            if (((local_30) & 1) != 0) {
                                operator_delete@plt(local_40);
                            }
                            std::string sso_30 = "PlantXPProgressText";
                            if (((int32_t)x25) != 0) {
                                local_10 = 0;
                                local_18 = 0;
                                local_20 = 0;
                                sub_5b5b84(&local_10, g_data_0x1c48058, 0);
                            } else {
                                if ((((int32_t)x21) & 1) != 0) {
                                    sub_14a2f54("[", /* sret_x8= */ &local_10);
                                } else {
                                    local_10 = 0;
                                    local_18 = 0;
                                    local_20 = 0;
                                    if (((local_50) & 1) == 0) {
                                        local_20 = (int64_t)(local_60);
                                        *(__int128*)(&local_10) = *(__int128*)(&local_50);
                                    } else {
                                        sub_5b5b84(&local_10, local_60, local_58);
                                    }
                                }
                            }
                            sub_81c924(arg0, &sso_30, &local_10);
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            sso_30 = "PlantXPProgressIcon";
                            RtObjectIdMgr_GetInstance_0x5b5c70(x22, /* sret_x8= */ &local_10);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            sub_81ca6c(arg0, &sso_30, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            if (((local_50) & 1) != 0) {
                                operator_delete@plt(local_60);
                            }
                        }
                    }
                    auto call_72_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                    x0 = (int64_t)(call_72_1);
                }
            }
        }
        loc_14411f8:
        return x0;
        // 0x1440bc4..0x144139c: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x144139c (116 bytes, 29 instructions, role=helper_d4, classCallers=9)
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

    // helper @ 0x14444d0 (28 bytes, 7 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14444d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x14444d0..0x14444ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24bd330) ---
    //   [0] 0x12ddbec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12ddda4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12ddf8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12de0dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12dee64  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x12de150  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x12deed0  own implementation (rendered above); introduced by HotUIAdaptor
};
