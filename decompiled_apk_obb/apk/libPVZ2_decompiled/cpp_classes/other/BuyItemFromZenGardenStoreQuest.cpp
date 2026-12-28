// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BuyItemFromZenGardenStoreQuest | VTable: 0x24ce4e8 (43 virtual slots) | type_info 0x24ce640 | sizeof: 0x80 (128 bytes)
// C++ name: BuyItemFromZenGardenStoreQuest
// Inheritance (RTTI primary bases): BuyItemFromZenGardenStoreQuest -> BaseActionCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BuyItemFromZenGardenStoreQuest : public BaseActionCountQuest {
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

    // vtable[0] @ 0x13b6320 (104 bytes, 26 instructions)
    // strings: ["BuyItemFromZenGardenStoreQuest"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593758) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("BuyItemFromZenGardenStoreQuest", call_1_2, &BuyItemFromZenGardenStoreQuest_construct_0x13b6388);
            BuyItemFromZenGardenStoreQuest_registerClass_0x13b63dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        }
        return x0;
        // 0x13b6320..0x13b6388: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13b64bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13b64bc..0x13b64c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13b6c38 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x13b6c38..0x13b6c5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x13b6980 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 16);
        // 0x13b6980..0x13b699c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x13b6654 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        BaseActionCountQuest_vfunc_16_0x800a28(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->Status = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x13b6654..0x13b66e4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x13b6938 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6906ac();
        if (((call_0_1) & 1) != 0) {
            sub_ce4dc8();
            sub_cae1cc();
        } else {
            sub_cad11c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb70), 5, 5, 0);
        }
        return 1;
        // 0x13b6938..0x13b6980: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x13b6930 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x13b6930..0x13b6938: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x13b6c5c (88 bytes, 22 instructions)
    // strings: ["BuyItemFromZenGardenStore"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("BuyItemFromZenGardenStore") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("BuyItemFromZenGardenStore");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        return call_0_1;
        // 0x13b6c5c..0x13b6cb4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x13b66e4 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_MarketPurchaseInfo);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13b6780);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x6380ec, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x13b66e4..0x13b6780: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6380ec (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6380ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6380ec..0x6380f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6906ac (256 bytes, 64 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6906ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_141cb38();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_1_2 = sub_1241534(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) == 0) goto loc_690764;
            operator_delete@plt(local_10);
            goto loc_690764;
        }
        auto call_3_1 = sub_93b624();
        auto call_3_2 = sub_8bf6fc();
        x19 = (int64_t)(call_3_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x58));
        x21 = (int64_t)(call_3_2);
        if (*(int64_t*)((char*)(x19) + 0x58) != *(int64_t*)((char*)(x19) + 0x60)) {
            do {
                auto call_4_1 = sub_1241534(x21, x20);
                if (((call_4_1) & 1) != 0) goto loc_690760;
                x20 = (int64_t)((x20 + 24));
            } while (x20 != *(int64_t*)((char*)(x19) + 0x60));
        }
        x19 = 0;
        loc_690764:
        return (((int32_t)x19) & 1);
        loc_690760:
        x19 = 1;
        goto loc_690764;
        // 0x6906ac..0x6907ac: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x800be0 (28 bytes, 7 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1)))))) >> 31)));
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(v0_1));
        return sub_13156d0(arg0);
        // 0x800be0..0x800bfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcae1cc (620 bytes, 155 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x12bc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e8))) != 0) {
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2f0))) & 1) != 0) goto loc_cae28c;
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 752)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 752));
            goto loc_cae2f0;
        }
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_4_1 = sub_a9f6f0();
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
            if (((call_4_1) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x1458) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x708)));
            }
            x9 = (int64_t)((x8 + 232));
            if ((arg0 + 4824) == x9) goto loc_cae3b4;
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xf0)) + 0xf8) : (x9 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0xe8)) >> 1) : *(int64_t*)((char*)(x8) + 0xf0));
            goto loc_cae3b0;
        }
        x8 = (int64_t)(*(uint8_t*)((arg0 + 4936)));
        x20 = (int64_t)((arg0 + 4936));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_cae37c;
            goto loc_cae3b4;
        }
        if (*(int64_t*)((char*)(arg0) + 0x1350) != 0) {
            loc_cae37c:
            sub_5afa28((arg0 + 4824), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x1358) : (x20 + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x1350)));
            loc_cae3b0:
            sub_5afa28();
        }
        loc_cae3b4:
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_30_1 = sub_aab660();
            x0 = (int64_t)(call_30_1);
            if (((x0) & 1) == 0) goto loc_cae3f0;
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_31_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 12, 5, 5);
        x0 = (int64_t)(call_31_1);
        loc_cae400:
        return x0;
        loc_cae28c:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2f8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x300));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_cae2dc;
                goto loc_cae2ec;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_cae2dc:
            memcpy@plt(x22, x21, x20);
            loc_cae2ec:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_cae2f0:
            x20 = (int64_t)((arg0 + 4824));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x12e8)) = 0;
                *(int64_t*)((char*)(arg0) + 0x12e0) = 0;
            }
            sub_5c4644(x20, 0);
            *(__int128*)(x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_cae34c;
                goto loc_cae3b4;
            }
            if (*(int64_t*)((char*)(arg0) + 0x12e0) != 0) {
                loc_cae34c:
                *(int32_t*)((char*)(arg0) + 0x12bc) = 10;
            }
            goto loc_cae3b4;
        }
        throw_length_error_0x5ac64c(sp);
        loc_cae3f0:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x508) = 1;
        goto loc_cae400;
        // 0xcae1cc..0xcae438: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x13b62b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto BuyItemFromZenGardenStoreQuest_getRtClass_0x13b62b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593758) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("BuyItemFromZenGardenStoreQuest", call_1_2, &BuyItemFromZenGardenStoreQuest_construct_0x13b6388);
            BuyItemFromZenGardenStoreQuest_registerClass_0x13b63dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        }
        return x0;
        // 0x13b62b8..0x13b6320: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b6388 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto BuyItemFromZenGardenStoreQuest_construct_0x13b6388(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int64_t*)(call_0_1) = &vtable_BuyItemFromZenGardenStoreQuest;
        return call_0_1;
        // 0x13b6388..0x13b63dc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13b63dc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto BuyItemFromZenGardenStoreQuest_registerClass_0x13b63dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("BuyItemFromZenGardenStoreQuest") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("BuyItemFromZenGardenStoreQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &BuyItemFromZenGardenStoreQuest_buildSymbols_0x13b64c4, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13b63dc..0x13b64bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b64c4 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto BuyItemFromZenGardenStoreQuest_buildSymbols_0x13b64c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593758) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("BuyItemFromZenGardenStoreQuest", call_1_2, &BuyItemFromZenGardenStoreQuest_construct_0x13b6388);
            BuyItemFromZenGardenStoreQuest_registerClass_0x13b63dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593758) = call_3_1;
            auto call_3_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_3_1->vfunc_8("BuyItemFromZenGardenStoreQuest", call_3_2, &BuyItemFromZenGardenStoreQuest_construct_0x13b6388);
            BuyItemFromZenGardenStoreQuest_registerClass_0x13b63dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593758));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BaseActionCountQuest";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x13b64c4..0x13b6654: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13b6780 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b6780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_13b67f8;
            }
        }
        x20 = 0;
        loc_13b67f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20->vfunc_19(/* sret_x8= */ sp);
        auto vcall_4_3 = arg0->vfunc_41();
        x0 = (int64_t)(vcall_4_3);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x23 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            if (x8 >= 6) {
                x0 = (int64_t)(x23);
                x20 = (int64_t)("Sprout");
                x24 = (int64_t)((x23 + x8));
                loc_13b6860: // loop header
                if ((x8 - 5) != 0) {
                    auto call_8_1 = memchr@plt(x0, 83);
                    x0 = (int64_t)(call_8_1);
                    x21 = (int64_t)(call_8_1);
                    if (x0 != 0) {
                        auto call_9_1 = memcmp@plt(x21, x20, 6);
                        x0 = (int64_t)(call_9_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x21 + 1));
                            x8 = (int64_t)((x24 - (x21 + 1)));
                            if ((x24 - x0) >= 6) goto loc_13b6860;
                            goto loc_13b68c0;
                        }
                        if (x21 != x24) {
                            if ((x21 - x23) != -1) {
                                auto call_14_1 = sub_800be0(arg0, 1);
                                x0 = (int64_t)(call_14_1);
                            }
                        }
                    }
                }
            }
        }
        loc_13b68c0:
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x13b6780..0x13b6930: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x13b6cec (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b6cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13b6cec..0x13b6d08: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x24ce4e8) ---
    //   [0] 0x13b6320  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13b64bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x13b6c38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x801590  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [10] 0x13b6980  own implementation (rendered above); introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x13b6654  own implementation (rendered above); introduced by Quest
    //   [17] 0x13b6938  own implementation (rendered above); introduced by Quest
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
    //   [35] 0x13b6930  own implementation (rendered above); introduced by Quest
    //   [36] 0x8017a8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x13b6c5c  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x800bfc  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [42] 0x13b66e4  own implementation (rendered above); introduced by Quest
};
