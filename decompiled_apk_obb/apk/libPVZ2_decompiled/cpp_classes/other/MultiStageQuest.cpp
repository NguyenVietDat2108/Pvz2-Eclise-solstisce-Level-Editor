// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MultiStageQuest | VTable: 0x2385d98 (44 virtual slots) | type_info 0x2385f00
// C++ name: MultiStageQuest
// Inheritance (RTTI primary bases): MultiStageQuest -> EpicQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MultiStageQuest : public EpicQuest {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_78; // +0x78

    // vtable[0] @ 0x68f66c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_68f5bc(this);
        // 0x68f66c..0x68f670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x68f79c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x68f79c..0x68f7a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6900f8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MultiStageQuest;
        RtWeakPtr_Reset_0x14d9154((this + 0xa8));
        return EpicQuest_vfunc_2_0x6901a0(this);
        // 0x6900f8..0x69012c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x69012c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MultiStageQuest;
        RtWeakPtr_Reset_0x14d9154((this + 0xa8));
        EpicQuest_vfunc_2_0x6901a0(this);
        return operator_delete@plt(this);
        // 0x69012c..0x690168: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x690168 (56 bytes, 14 instructions)
    // strings: ["Multi Stage"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 101;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 26465;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("Multi Stage");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x690168..0x6901a0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x68faa0 (736 bytes, 184 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        x22 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 128));
        auto call_4_2 = sub_68e414(x22);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(call_4_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68fd24;
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_68fbbc;
                goto loc_68fbcc;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_10_1);
            loc_68fbbc:
            memcpy@plt(x24, x23, x22);
            loc_68fbcc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        x0 = (int64_t)((this + 136));
        x8 = (int64_t)(&local_10);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_10) & 1) == 0) ? (x8 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        this->u8_78 = 1;
        if (arg1 != 0) {
            auto call_18_1 = sub_68d620(this);
            auto vcall_18_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xd79708);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(((int32_t)(call_18_1)));
            x24 = (int64_t)(*(int64_t*)(vcall_18_2));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_18_2) + 0x8));
            if (x24 != x25) {
                do {
                    x24->vfunc_5(this, arg1, ((int32_t)x23));
                    x24 = (int64_t)((x24 + 48));
                } while (x25 != x24);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
        }
        sub_13156d0(this);
        auto vcall_23_2 = this->vfunc_41() /* EpicQuest::vfunc_41 */;
        x0 = (int64_t)(vcall_23_2);
        if (((x0) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, x20);
            sub_14d91c8((this + 168), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_24_5 = sub_68d8f4(this);
            x0 = (int64_t)(call_24_5);
        }
        return x0;
        loc_68fd24:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68faa0..0x68fd80: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x68d8f4 (564 bytes, 141 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        sub_68ecf0(arg0, /* sret_x8= */ &local_8);
        sub_d6f0c8(call_0_1, &local_8, /* sret_x8= */ &local_20);
        x20 = (int64_t)(call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        sub_d72d24(x20, sp, /* sret_x8= */ &local_8);
        sub_14d91c8((arg0 + 128), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_2_7);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        auto call_6_2 = sub_68d620(arg0);
        auto vcall_6_3 = x20->vfunc_3(0xd79704);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_6_3));
        x23 = (int64_t)(((int32_t)(call_6_2)));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_6_3) + 0x8));
        if (x22 != x25) {
            x23 = (int64_t)((((int32_t)x23) + 1));
            do {
                x22->vfunc_5(arg0, x21, ((int32_t)x23));
                x22 = (int64_t)((x22 + 48));
            } while (x25 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x68d8f4..0x68db28: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0x68ecf0 (840 bytes, 210 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68ecf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_68e7a8(arg0);
        auto call_0_2 = sub_603560(sp, (call_0_1 + 416));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        auto v0_4 = (((((int32_t)(*(uint8_t*)((x22 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 - 0x18))) >> 1) : *(int64_t*)((char*)(x22) - 0x10));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1));
        x9 = (int64_t)((x22 - 0x18));
        x10 = (int64_t)(*(uint8_t*)((x22 - 0x18)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(v0_3);
        x21 = (int64_t)(arg0);
        x25 = (int64_t)((arg0 + 0x88));
        x26 = (int64_t)(*(uint8_t*)((arg0 + 0x88)));
        if (x20 == v0_4) {
            x0 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x98) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x22) - 0x8) : (x9 + 1)));
            if ((((int32_t)x26) & 1) == 0) {
                if (x20 == 0) goto loc_68eec0;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg0 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_68edc8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_68eec0;
            }
            if (x20 == 0) goto loc_68eec0;
            auto call_8_1 = memcmp@plt(x0, x1, x20);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_68eec0;
        }
        loc_68edc8:
        if (x22 != x24) {
            x21 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x98) : (arg0 + 1)));
            x25 = (int64_t)(x24);
            do {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v11_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_68ee68;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_68ee58;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_68ee68;
                    }
                    if (x20 == 0) goto loc_68ee68;
                    auto call_19_1 = memcmp@plt(x0, x21, x20);
                    x0 = (int64_t)(call_19_1);
                    if (((int32_t)(x0)) == 0) goto loc_68ee68;
                }
                loc_68ee58:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x22);
        }
        loc_68ee94:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            d0 = (double)(*(__int128*)(x24));
            loc_68eeb0:
            *(__int128*)(sret_x8) = d0;
            if (sret_x8 != 0) goto loc_68ef64;
            goto loc_68efa4;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) {
                auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                x0 = (int64_t)(call_33_1);
                x22 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            } else {
                loc_68ef18:
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_68ef48;
                goto loc_68ef58;
            }
            loc_68ef38:
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = x0;
            *(int64_t*)(sret_x8) = (x22 | 1);
            x19 = (int64_t)(x0);
            loc_68ef48:
            auto call_40_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_40_1);
            loc_68ef58:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x19 != 0) {
                loc_68ef64:
                x8 = (int64_t)(local_8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_68ef9c;
                }
                x0 = (int64_t)(x19);
                loc_68ef9c:
                auto call_49_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_49_1);
            }
            loc_68efa4:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_68ee68:
        if (x22 != x25) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x25 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_68ef00;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            d0 = (double)(*(__int128*)(x8));
            goto loc_68eeb0;
        }
        goto loc_68ee94;
        loc_68eec0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (sret_x8 == 0) {
            goto loc_68efa4;
        }
        goto loc_68ef64;
        loc_68ef00:
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_68ef28;
            goto loc_68ef18;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_68ef28:
        auto call_38_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        x0 = (int64_t)(call_38_1);
        x22 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
        goto loc_68ef38;
        // 0x68ecf0..0x68f038: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 64 basic blocks (1 unwind)
    }

    // helper @ 0x68f5bc (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca90) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "MultiStageQuest", x2, g_data_0x68f670);
            sub_68f6d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca90));
        }
        return x0;
        // 0x68f5bc..0x68f66c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68f6d8 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MultiStageQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68f7a4, 176, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68f6d8..0x68f79c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0xd71c68 (1108 bytes, 277 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d71c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x27) {
                x22 = (int64_t)(g_data_0xd780ec);
                x24 = 0;
                x25 = 0x2513070;
                do {
                    if (((int32_t)x19) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_10_2 = sub_d72814(x23);
                        if (((int32_t)(call_10_2)) != ((int32_t)x19)) goto loc_d72014;
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) == 2) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_20_2 = sub_68e414(x23);
                        auto call_20_3 = sub_124ca58(x20, call_20_2);
                        if (((call_20_3) & 1) == 0) {
                            x24 = (int64_t)(call_21_1);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            auto vcall_25_2 = x23->vfunc_3(x22);
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1));
                            int64_t prev_x22_25 = x22;
                            x22 = (int64_t)(*(int64_t*)((char*)(vcall_25_2) + 0x8));
                            x25 = (int64_t)(*(int64_t*)(vcall_25_2));
                            x28 = (int64_t)(prev_x22_25);
                            if (x25 != x28) {
                                do {
                                    x25->vfunc_5(x24);
                                    x25 = (int64_t)((x25 + 48));
                                } while (x22 != x25);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_68e414(x23);
                            x24 = (int64_t)(call_34_3);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            x25 = (int64_t)(call_38_2);
                            x24 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_124cb68(x20, x23, ((int32_t)x24), *(int64_t*)((char*)(x25) + 0x50));
                            x22 = (int64_t)(x28);
                            x24 = 1;
                            x25 = 0x2513070;
                        }
                    }
                    loc_d72014:
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != x27);
                goto loc_d72028;
            }
            x24 = 0;
            loc_d72028:
            x0 = (int64_t)((((int32_t)x24) & 1));
        }
        return x0;
        // 0xd71c68..0xd720bc: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0xd72d24 (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x21 = (int64_t)(call_1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_d72df8(x21, sp, /* sret_x8= */ sret_x8);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xd72d24..0xd72df8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_d72e78;
            }
        }
        x22 = 0;
        loc_d72e78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x22->vfunc_7();
        auto vcall_4_3 = vcall_4_2->vfunc_3();
        x22 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x25) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x23 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_11beda0(x23, 35);
        sub_14edb24(call_6_1, x22, 0, 1, 0, /* sret_x8= */ &local_8);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x80));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_14d90fc(sp, &local_8);
        ((auto(*)(...))(x25))(x22, (x21 + 192), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
        } else {
            sub_d7b6b8((arg0 + 32), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_9535b4(*(int64_t*)(0x2593760));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_5);
        return x0;
        // 0xd72df8..0xd730c8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xd73e2c (116 bytes, 29 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d71c68(x20, 0);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xa0) = 1;
        }
        return x0;
        // 0xd73e2c..0xd73ea0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x111b374 (148 bytes, 37 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x9 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            return time@plt(0);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x50), 0.0f); // 0x111b3a0
        s0 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (s0 != 0.0f) {
            auto v3_1 = ((*(int64_t*)((char*)(arg0) + 0x58) == 0) ? (*(int64_t*)((char*)(arg0) + 0x48) + ((int64_t)(*(float*)((char*)(arg0) + 0x60)))) : *(int64_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(((int64_t)roundf((*(float*)((char*)(arg0) + 0x18) - s0)))); // 0x111b3cc
            x0 = (int64_t)((v3_1 + x9));
        } else {
            auto call_4_1 = time@plt(0);
            auto call_4_2 = sub_1457edc();
            x0 = (int64_t)(((int64_t)((*(float*)((char*)(arg0) + 0x60) + ((float)((int64_t)((call_4_2 + call_4_1))))))));
        }
        return x0;
        // 0x111b374..0x111b408: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1315400 (376 bytes, 94 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x13155d0 (256 bytes, 64 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13155d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b374(x20);
        *(int64_t*)((char*)(arg0) + 0x50) = call_2_1;
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1313ed4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0x13155d0..0x13156d0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x13156d0 (68 bytes, 17 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13156d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_41();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            sub_13155d0(arg0);
            sub_d6f850();
            return sub_d73e2c();
        }
        return x0;
        // 0x13156d0..0x1315714: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x2385d98) ---
    //   [0] 0x68f66c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x68f79c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6900f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x69012c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x68df64  inherited, implemented by EpicQuest; introduced by Quest
    //   [9] 0x68dcdc  inherited, implemented by EpicQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x68d5e8  inherited, implemented by EpicQuest; introduced by Quest
    //   [13] 0x68d840  inherited, implemented by EpicQuest; introduced by Quest
    //   [14] 0x690044  inherited, implemented by EpicQuest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x68d864  inherited, implemented by EpicQuest; introduced by Quest
    //   [17] 0x68dc10  inherited, implemented by EpicQuest; introduced by Quest
    //   [18] 0x68e284  inherited, implemented by EpicQuest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x68d51c  inherited, implemented by EpicQuest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x69004c  inherited, implemented by EpicQuest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x68e510  inherited, implemented by EpicQuest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x68db28  inherited, implemented by EpicQuest; introduced by Quest
    //   [29] 0x68ddac  inherited, implemented by EpicQuest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x68de88  inherited, implemented by EpicQuest; introduced by Quest
    //   [34] 0x690054  inherited, implemented by EpicQuest; introduced by Quest
    //   [35] 0x69005c  inherited, implemented by EpicQuest; introduced by Quest
    //   [36] 0x68f2c4  inherited, implemented by EpicQuest; introduced by Quest
    //   [37] 0x68f3ac  inherited, implemented by EpicQuest; introduced by Quest
    //   [38] 0x690168  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x68e6e0  inherited, implemented by EpicQuest; introduced by Quest
    //   [42] 0x68e8b0  inherited, implemented by EpicQuest; introduced by Quest
    //   [43] 0x68faa0  own implementation (rendered above); introduced by EpicQuest
};
