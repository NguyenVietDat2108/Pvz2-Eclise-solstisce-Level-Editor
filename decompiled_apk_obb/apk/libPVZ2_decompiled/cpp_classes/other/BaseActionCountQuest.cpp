// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BaseActionCountQuest | VTable: 0x23a02c0 (43 virtual slots) | type_info 0x23a0420 | sizeof: 0x80 (128 bytes)
// C++ name: BaseActionCountQuest
// Inheritance (RTTI primary bases): BaseActionCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BaseActionCountQuest : public Quest {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)
    int32_t m_actionCountRemaining; // +0x7c (BaseActionCountQuest :: long, default=0)

    // vtable[0] @ 0x8006a8 (104 bytes, 26 instructions)
    // strings: ["BaseActionCountQuest"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571618) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("BaseActionCountQuest", call_1_2, &BaseActionCountQuest_construct_0x800710);
            BaseActionCountQuest_registerClass_0x800764();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        }
        return x0;
        // 0x8006a8..0x800710: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x800830 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x800830..0x800838: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x801878 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x801878..0x80189c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x801590 (536 bytes, 134 instructions)
    // strings: ["{","{"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x21 = (int64_t)(this);
        if (((int32_t)(x21->Status)) >= 2) {
            auto call_1_1 = Quest_vfunc_9_0x1315578(this, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            auto vcall_2_1 = this->vfunc_32() /* BaseActionCountQuest::vfunc_32 */;
            auto call_2_2 = sub_800ad8(this);
            local_30 = 0;
            local_20 = 0;
            x0 = (int64_t)(call_2_2);
            x20 = (int64_t)(((int32_t)(vcall_2_1)));
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1b8))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)((x0 + 440)) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)((x0 + 440));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1c0));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_80174c;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1c8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_801670;
                    goto loc_801680;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_801670:
                memcpy@plt(x23, x22, x21);
                loc_801680:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
            sub_14a4dc8(&local_8, "{", ((int32_t)x20), /* sret_x8= */ sret_x8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_14a4dc8(sret_x8, "{", ((int32_t)x20), /* sret_x8= */ &local_8);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_16_1 = sub_5b5f6c(sret_x8, 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_16_1);
            if (((local_20) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        loc_80174c:
        throw_length_error_0x5ac64c(&local_20);
        // 0x801590..0x8017a8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // vtable[16] @ 0x800a28 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        this->Status = 1;
        auto call_0_4 = sub_800ad8(this);
        this->m_actionCountRemaining = ((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x19c)));
        auto vcall_0_5 = this->vfunc_13() /* Quest::vfunc_13 */;
        x0 = (int64_t)(vcall_0_5);
        return x0;
        // 0x800a28..0x800ad8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x80105c (1260 bytes, 315 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = Quest_vfunc_17_0x1315080(this);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
                loc_80145c:
            x0 = 1;
            goto loc_801438;
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_88 = 0;
        local_90 = 0;
        local_70 = 0;
        auto call_3_1 = sub_800ad8(this);
        x19 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1a0));
        x25 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1a8));
        if (x19 != x25) {
            x26 = (int64_t)((&local_30 | 1));
            do {
                auto call_5_1 = sub_142b0c0(x19);
                if (((call_5_1) & 1) != 0) {
                    local_40 = 0;
                    local_30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x19);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_801454;
                        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_30 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x26);
                            if (x20 != 0) goto loc_801158;
                            goto loc_801168;
                        }
                        auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_12_1);
                        loc_801158:
                        memcpy@plt(x22, x21, x20);
                        loc_801168:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_5c8888(&local_68, &local_30, 1);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                }
                x19 = (int64_t)((x19 + 24));
            } while (x25 != x19);
        }
        if (local_70 == local_68) {
            x20 = 0;
            if (((int32_t)(local_90)) == 0) goto loc_8013c0;
            loc_8011b0: // loop header
            x0 = (int64_t)(local_88);
            if (x0 == 0) goto loc_8013c0;
            operator_delete@plt(x0);
            goto loc_8013c0;
        }
        sub_5c8bd0(&local_68, /* sret_x8= */ &local_18);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_60 = (int64_t)(local_28);
        *(__int128*)(&local_50) = *(__int128*)(&local_18);
        auto call_25_2 = sub_1429ba8();
        auto call_25_3 = sub_d95710(call_25_2, &local_50);
        auto call_25_4 = sub_142b8c4((*(int64_t*)((char*)(call_25_3) + 0x168) + 56));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(call_25_4);
        if (x0 == 0) {
            auto call_26_1 = operator_new@plt(232);
            sub_9ea554(call_26_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_27_1 = x0->vfunc_3();
        sub_1240e00(vcall_27_1, (x19 + 56));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        x20 = (int64_t)(vcall_27_1);
        x21 = 0x2593760;
        if (x0 != 0) {
            sub_7b18f8(x0, x19, 0);
        } else {
            if (*(int64_t*)((char*)(x8) + 0xb00) != 0) {
                sub_1242980(x20);
                sub_1242904(x20, 0);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xb00)))->vfunc_92(0);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x9a8));
                if (x23 != 0) {
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    x8 = (int64_t)((x19 + 0x20));
                    x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3b8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_8012f8;
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                    goto loc_80135c;
                }
                x19 = 0;
                goto loc_8013b4;
            }
        }
        loc_8013b0:
        x19 = 1;
        loc_8013b4:
        x20 = 1;
        if (((int32_t)(local_90)) != 0) goto loc_8011b0;
        loc_8013c0:
        local_88 = 0;
        if (x21 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_68);
                goto loc_801404;
            }
            x0 = (int64_t)(x21);
            loc_801404:
            operator_delete@plt(x0);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x8 = (int64_t)((((int32_t)x20) != 0));
            x0 = (int64_t)((((int32_t)x19) & ((int32_t)x8)));
            loc_801438:
            return x0;
        }
        goto loc_80145c;
        loc_8012f8:
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_801348;
                goto loc_801358;
            }
            auto call_39_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_39_1);
            loc_801348:
            memcpy@plt(x21, x19, x20);
            loc_801358:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            loc_80135c:
            x0 = (int64_t)((x25 + 304));
            x8 = (int64_t)(sp);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_0) & 1) == 0) ? (x8 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            ((RtObject*)(*(int64_t*)((char*)(x23) + 0x3b8)))->vfunc_93(1002);
            goto loc_8013b0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_801454:
        throw_length_error_0x5ac64c(&local_30);
        // 0x80105c..0x801548: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 96 basic blocks (10 unwind)
    }

    // vtable[27] @ 0x6a31c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_800be0(this);
        // 0x6a31c4..0x6a31c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x800c0c (728 bytes, 182 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_58 = 0;
        local_60 = 0;
        local_40 = 0;
        local_38 = 0;
        auto call_0_1 = sub_800ad8();
        auto call_0_2 = sub_8bf6fc();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1a0));
        x27 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1a8));
        if (x21 != x27) {
            x28 = (int64_t)((&local_20 | 1));
            do {
                auto call_2_1 = sub_1429ba8();
                auto call_2_2 = sub_d95a2c(call_2_1, x21);
                auto call_2_3 = sub_142ad10(call_2_2, x20);
                x0 = (int64_t)(call_2_3);
                if (((int32_t)(x0)) >= 2) {
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x21);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_800e28;
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x28);
                            if (x22 != 0) goto loc_800d08;
                            goto loc_800d18;
                        }
                        auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_9_1);
                        loc_800d08:
                        memcpy@plt(x24, x23, x22);
                        loc_800d18:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                    }
                    auto call_12_1 = sub_5c8888(&local_38, &local_20, 1);
                    x0 = (int64_t)(call_12_1);
                    if (((local_20) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_13_1);
                    }
                }
                x21 = (int64_t)((x21 + 24));
            } while (x27 != x21);
        }
        if (local_40 != local_38) {
            sub_5c8bd0(&local_38, /* sret_x8= */ &local_8);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(uint16_t*)(sret_x8) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_19_1 = sub_5c4644(sret_x8, 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_19_1);
        }
        if (((int32_t)(local_60)) != 0) {
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        local_58 = 0;
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_38);
                goto loc_800df0;
            }
            x0 = (int64_t)(sret_x8);
            loc_800df0:
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        loc_800e28:
        throw_length_error_0x5ac64c(&local_20);
        // 0x800c0c..0x800ee4: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 58 basic blocks (4 unwind)
    }

    // vtable[29] @ 0x801548 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_33() /* BaseActionCountQuest::vfunc_33 */;
        return (((int32_t)(vcall_0_1)) - ((int32_t)(this->m_actionCountRemaining)));
        // 0x801548..0x801578: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x6a31c8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_33() /* BaseActionCountQuest::vfunc_33 */;
        auto vcall_0_2 = this->vfunc_29() /* BaseActionCountQuest::vfunc_29 */;
        return (((int32_t)(((int32_t)(vcall_0_1)))) - ((int32_t)(vcall_0_2)));
        // 0x6a31c8..0x6a3208: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x801578 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_800ad8();
        return *(int32_t*)((char*)(call_0_1) + 0x19c);
        // 0x801578..0x801590: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x6a3208 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6a3208..0x6a3210: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x8017a8 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_800ad8();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1a0));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1a8));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x19 == 0) goto loc_801864;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_801850;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_801864;
                    }
                    if (x19 == 0) goto loc_801864;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_801864;
                }
                loc_801850:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        x0 = 0;
        loc_801868:
        return x0;
        loc_801864:
        x0 = 1;
        goto loc_801868;
        // 0x8017a8..0x801878: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x800bfc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_actionCountRemaining)) == 0);
        // 0x800bfc..0x800c0c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x800640 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto BaseActionCountQuest_getRtClass_0x800640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571618) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("BaseActionCountQuest", call_1_2, &BaseActionCountQuest_construct_0x800710);
            BaseActionCountQuest_registerClass_0x800764();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        }
        return x0;
        // 0x800640..0x8006a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x800710 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto BaseActionCountQuest_construct_0x800710(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int64_t*)(call_0_1) = &vtable_BaseActionCountQuest;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        return call_0_1;
        // 0x800710..0x800764: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x800764 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto BaseActionCountQuest_registerClass_0x800764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BaseActionCountQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &BaseActionCountQuest_buildSymbols_0x800838, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x800764..0x800830: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x800838 (496 bytes, 124 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto BaseActionCountQuest_buildSymbols_0x800838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571618) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("BaseActionCountQuest", call_1_2, &BaseActionCountQuest_construct_0x800710);
            BaseActionCountQuest_registerClass_0x800764();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571618) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("BaseActionCountQuest", call_3_2, &BaseActionCountQuest_construct_0x800710);
            BaseActionCountQuest_registerClass_0x800764();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571618));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_actionCountRemaining";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 124, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x800838..0x800a28: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x800ad8 (264 bytes, 66 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = BaseActionCountQuestData_getRtClass_0x6c4380();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x800ad8..0x800be0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x800be0 (28 bytes, 7 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1)))))) >> 31)));
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(v0_1));
        return sub_13156d0(arg0);
        // 0x800be0..0x800bfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd71c68 (1108 bytes, 277 instructions, role=helper_d4, classCallers=32)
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

    // helper @ 0xd72814 (224 bytes, 56 instructions, role=helper_d5, classCallers=82)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
        return ((int32_t)x19);
        // 0xd72814..0xd728f4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd73e2c (116 bytes, 29 instructions, role=helper_d3, classCallers=30)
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

    // helper @ 0x1240e00 (276 bytes, 69 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x124cb68 (296 bytes, 74 instructions, role=helper_d5, classCallers=34)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        local_8 = (int64_t)(((int32_t)(call_0_2)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x8 == x9) {
        } else {
            loc_124cbe0:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_124cbd4;
            if (x8 != x9) {
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x21);
                *(int64_t*)((char*)(x9) + 0x8) = x20;
                goto loc_124cc30;
            }
        }
        do {
            if (x8 != *(int64_t*)((char*)(x19) + 0x470)) {
                *(__int128*)(x8) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(x19) + 0x468) = (*(int64_t*)((char*)(x19) + 0x468) + 16);
            } else {
                sub_1255f60((x19 + 1120), &local_8);
            }
            loc_124cc30:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_11_1 = sub_9ebcec();
            x0 = (int64_t)(call_11_1);
            return x0;
            loc_124cbd4: // loop header
            x9 = (int64_t)((x9 + 16));
        } while (x8 == x9);
        goto loc_124cbe0;
        // 0x124cb68..0x124cc90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1255f60 (328 bytes, 82 instructions, role=helper_d6, classCallers=36)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_1256084;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_125600c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_125600c:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256018: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_1256084:
        x23 = 0;
        goto loc_1256018;
        // 0x1255f60..0x12560a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13155d0 (256 bytes, 64 instructions, role=helper_d3, classCallers=30)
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

    // helper @ 0x13156d0 (68 bytes, 17 instructions, role=helper_d2, classCallers=19)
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

    // helper @ 0x142a76c (524 bytes, 131 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x142a978 (920 bytes, 230 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x142b0c0 (80 bytes, 20 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142b0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) == 7) {
                    return 0;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x130));
            } while (x0 != 0);
        }
        return 1;
        // 0x142b0c0..0x142b110: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x142b8c4 (284 bytes, 71 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x142d978 (324 bytes, 81 instructions, role=helper_d2, classCallers=10)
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

    // --- Complete Virtual Slot Table (43 slots of 0x23a02c0) ---
    //   [0] 0x8006a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x800830  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x801878  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x801590  own implementation (rendered above); introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x800a28  own implementation (rendered above); introduced by Quest
    //   [17] 0x80105c  own implementation (rendered above); introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x6a31c4  own implementation (rendered above); introduced by Quest
    //   [28] 0x800c0c  own implementation (rendered above); introduced by Quest
    //   [29] 0x801548  own implementation (rendered above); introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x6a31c8  own implementation (rendered above); introduced by Quest
    //   [33] 0x801578  own implementation (rendered above); introduced by Quest
    //   [34] 0x6a3208  own implementation (rendered above); introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x8017a8  own implementation (rendered above); introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x80189c  inherited, implemented by Quest; introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x800bfc  own implementation (rendered above); introduced by Quest
    //   [42] 0x60f9d4  inherited, implemented by Quest; introduced by Quest
};
