// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorThymedEventLevelSpine | VTable: 0x24bd330 (101 virtual slots) | type_info 0x24bd6e0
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590260) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorThymedEventLevelSpine", call_1_2, g_data_0x12ddc54);
            sub_12ddcc4();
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
                        auto call_29_1 = sub_68fd80();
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
    // helper @ 0x5ba788 (392 bytes, 98 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ba8e4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_5ba828;
                goto loc_5ba838;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ba828:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ba838:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ba8ec;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_5ba8b0;
                goto loc_5ba8c0;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_5ba8b0:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_5ba8c0:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_5ba8e4:
        throw_length_error_0x5ac64c(arg0);
        loc_5ba8ec:
        throw_length_error_0x5ac64c(x22);
        // 0x5ba788..0x5ba910: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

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

    // helper @ 0x68cf6c (196 bytes, 49 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68cf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68d038, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68cf6c..0x68d030: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68d620 (544 bytes, 136 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        x19 = (int64_t)((arg0 + 0x88));
        if (v0_1 != 0) {
            auto call_1_1 = sub_68e7a8(arg0);
            x26 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a0));
            x27 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a8));
            if (x26 == x27) goto loc_68d7ec;
            x19 = 1;
            x25 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)((arg0 + 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_68d834;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_68d704;
                        goto loc_68d714;
                    }
                    auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_9_1);
                    loc_68d704:
                    memcpy@plt(x23, x22, x21);
                    loc_68d714:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x88)) >> 1) : *(int64_t*)((char*)(arg0) + 0x90));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x88));
                if (x2 == v12_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x98)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_68d7bc;
                    if (x2 == 0) goto loc_68d7fc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_68d770: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_68d770;
                        x21 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_68d7b4;
                        loc_68d798: // loop header
                        operator_delete@plt(local_20);
                        if ((((int32_t)x21) & 1) != 0) goto loc_68d7d4;
                        goto loc_68d7fc;
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
                x21 = 1;
                if ((((int32_t)x8) & 1) != 0) goto loc_68d798;
                loc_68d7b4:
                if (((int32_t)x21) == 0) {
                    goto loc_68d7fc;
                }
                loc_68d7d4:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
            goto loc_68d7fc;
        }
        x19 = 0;
        loc_68d7fc:
        return ((int32_t)x19);
        loc_68d7bc:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(x21);
                x19 = (int64_t)((((int32_t)x19) + 1));
                goto loc_68d7d4;
            }
        }
        operator_delete@plt(x21);
        goto loc_68d7fc;
        loc_68d7ec:
        x19 = 1;
        goto loc_68d7fc;
        loc_68d834:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68d620..0x68d840: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1315400(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            sub_1314adc(arg0, /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((x19 + 192));
        goto loc_68e4b8;
        // 0x68e414..0x68e510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x68e7a8 (264 bytes, 66 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = sub_6c6fc4();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x68e7a8..0x68e8b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x68f298 (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_68e7a8();
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1a8) - *(int64_t*)((char*)(call_0_1) + 0x1a0))) >> 3))) * 0xaaaaaaab);
        return v0_2;
        // 0x68f298..0x68f2c4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68fd80 (176 bytes, 44 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xa88) = call_2_1;
                auto call_2_2 = sub_1314120();
                call_2_1->vfunc_8("EpicQuest", call_2_2, g_data_0x68cf2c);
                sub_68cf6c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa88));
            }
            ((auto(*)(...))(x22))(x19, "ThymedEventQuest", x2, g_data_0x68fe34);
            sub_68fe84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        }
        return x0;
        // 0x68fd80..0x68fe30: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68fe84 (192 bytes, 48 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fe84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymedEventQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68ff4c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68fe84..0x68ff44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c6fc4 (176 bytes, 44 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d660) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "EpicQuestData", x2, g_data_0x6c7078);
            sub_6c7160();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        }
        return x0;
        // 0x6c6fc4..0x6c7074: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x7de3f8 (252 bytes, 63 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_7de484;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_5ba788(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_7de484:
        throw_length_error_0x5ac8b8(arg0);
        // 0x7de3f8..0x7de4f4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7de4f4 (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x81c1b4 (76 bytes, 19 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((arg0 + 208));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        return x0;
        // 0x81c1b4..0x81c200: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xd7104c (424 bytes, 106 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x24) {
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_68e414(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d7118c;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d71174;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d7118c;
                    }
                    if (x2 == 0) goto loc_d7118c;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d7118c;
                }
                loc_d71174:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_d711a0:
        return x0;
        loc_d7118c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_17_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_17_2);
        goto loc_d711a0;
        // 0xd7104c..0xd711f4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x1240184 (36 bytes, 9 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(24)))) + 0x8);
        return ((((int32_t)(v0_1)) & ((int32_t)((1 << (((int32_t)(arg2)) & 31))))) != 0);
        // 0x1240184..0x12401a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ddcc4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ddcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12dddac, 304, 0);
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
            auto call_7_1 = sub_68fd80();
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

    // helper @ 0x12de8f8 (332 bytes, 83 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12de8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_GeneralAwardSet;
        auto call_0_1 = sub_7de3f8((arg0 + 16), (arg1 + 0x10));
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((arg1 + 0x28));
        x20 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12de9d0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_12de9a8;
                goto loc_12de9b8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x21;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_6_1);
            loc_12de9a8:
            auto call_7_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_12de9b8:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_12de9d0:
        throw_length_error_0x5ac64c(arg0);
        // 0x12de8f8..0x12dea44: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1315400 (376 bytes, 94 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 104));
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)((arg0 + 112));
        } else {
            auto call_2_1 = sub_d6f850();
            sub_d730c8(call_2_1, (arg0 + 16), /* sret_x8= */ &local_8);
            x20 = (int64_t)(call_2_3);
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
            sub_14d91c8((x20 + 104), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_5d8abc((x19 + 104));
        x0 = (int64_t)(call_11_2);
        return (((int32_t)x0) & 1);
        // 0x1315400..0x1315578: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13fcd70 (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fcd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "T");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_13fcf3c(x19, 130, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x13fcd70..0x13fcf3c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13fe2a8 (392 bytes, 98 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x23 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x23;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x23);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(local_10);
            if (x0 == x8) goto loc_13fe3d0;
            x9 = (int64_t)(x0);
            loc_13fe3a4: // loop header
            bool cond_12 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
            int64_t prev_x9_12 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x20 = (int64_t)(*(int64_t*)(prev_x9_12));
            if (!cond_12) {
                if (x8 != x9) goto loc_13fe3a4;
                x20 = 0;
            }
            if (x0 != 0) goto loc_13fe3d8;
            goto loc_13fe3e0;
        }
        x20 = 0;
        loc_13fe3e0:
        return x20;
        loc_13fe3d0:
        x20 = 0;
        if (x0 != 0) {
            loc_13fe3d8:
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_13fe3e0;
        // 0x13fe2a8..0x13fe430: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x13ff070 (188 bytes, 47 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_13fe2a8();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_13ff0b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            goto loc_13ff114;
        }
        *(uint16_t*)(sret_x8) = 0;
        loc_13ff114:
        return x0;
        loc_13ff0b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_13ff100;
                goto loc_13ff110;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_13ff100:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_13ff110:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_13ff114;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x13ff070..0x13ff12c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1401c90 (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1401db0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1401d3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1401d3c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1401d48: // loop header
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
        loc_1401db0:
        x23 = 0;
        goto loc_1401d48;
        // 0x1401c90..0x1401dd4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1692be8 (192 bytes, 48 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x73))) == 0) {
            auto v1_1 = std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            x8 = (int64_t)(v1_1);
            x9 = (int64_t)(((int32_t)(std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))))));
            s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            s1 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1))))))))));
            if ((((int32_t)x2) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x148) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            } else {
                *(int64_t*)((char*)(arg0) + 0x150) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(int64_t*)((char*)(arg0) + 0x158) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x0 != 0) {
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692c4c
                    nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692c50
                    if (s1 == s2) {
                        s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692c5c
                        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1692c60
                        if (s0 == s2) {
                            loc_1692c9c:
                            return x0;
                        }
                    }
                    x0->vfunc_54(((int32_t)(s1)), ((int32_t)(s0)));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x0 != 0) {
                        return x0->vfunc_2(arg0);
                    }
                }
            }
        }
        goto loc_1692c9c;
        // 0x1692be8..0x1692ca8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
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
