// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatCompleteQuest | VTable: 0x24a5018 (10 virtual slots) | type_info 0x24a5070 | sizeof: 0x30 (48 bytes)
// C++ name: CheatCompleteQuest
// Inheritance (RTTI primary bases): CheatCompleteQuest -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatCompleteQuest : public CheatToggle {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x11d23f8 (100 bytes, 25 instructions)
    // strings: ["CheatCompleteQuest"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d4c8) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatCompleteQuest", call_1_2, &CheatCompleteQuest_construct_0x11d245c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4c8));
        }
        return x0;
        // 0x11d23f8..0x11d245c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d24f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11d24f4..0x11d24fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d5cbc (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatCompleteQuest;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x11d5cbc..0x11d5d14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d5d14 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatCompleteQuest;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d5d14..0x11d5d74: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11d2a98 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x19 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((this + 40));
            auto call_7_2 = sub_124ca58(x19, (x20 + 192));
            x0 = (int64_t)(call_7_2);
        }
        return (((int32_t)x0) & 1);
        // 0x11d2a98..0x11d2bac: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x11d2bac (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x19 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                auto call_4_1 = sub_11d24fc(this);
                x0 = (int64_t)(call_4_1);
            } else {
                x21 = (int64_t)RtWeakPtr_Resolve((this + 40));
                sub_124cd6c(x19, (x20 + 192));
                auto call_9_3 = sub_cc27f0();
                x0 = (int64_t)(call_9_3);
            }
        }
        return x0;
        // 0x11d2bac..0x11d2ce0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x11d2ce0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_7() /* CheatCompleteQuest::vfunc_7 */;
        this->vfunc_8((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)) /* CheatCompleteQuest::vfunc_8 */;
        return this->vfunc_7() /* CheatCompleteQuest::vfunc_7 */;
        // 0x11d2ce0..0x11d2d2c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d5, classCallers=58)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9535b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_d6e584();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x19 != x25) {
            x8 = 1;
            x20 = (int64_t)("%s");
            x21 = (int64_t)("Unknown null");
            x22 = (int64_t)(", ");
            x26 = (int64_t)((sp | 1));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(&local_18, x22, 2);
                }
                auto call_4_1 = sub_5d8abc(x19);
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x19, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x23 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_953698;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_953698;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x23 = (int64_t)(call_7_1);
                    goto loc_95369c;
                }
                sub_60fb50(&local_18, x21, 12);
                loc_953758:
                x8 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_17_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_1) + 0x9) = *(__int128*)((char*)("Current Active Quest List") + 0x9);
        *(__int128*)(call_17_1) = *(__int128*)("Current Active Quest List");
        *(uint8_t*)((char*)(call_17_1) + 0x19) = 0;
        auto call_17_2 = sub_1687918(sp, &local_18);
        x0 = (int64_t)(call_17_2);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_953698:
        x23 = 0;
        loc_95369c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_68e414(x23);
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_68e414(x23);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(call_14_2))) & 1) != 0) ? *(int64_t*)((char*)(call_14_2) + 0x10) : (call_14_2 + 1));
        sub_14d5764(x20, v14_3, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_953758;
        // 0x9535b4..0x953888: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xcc27f0 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cc27f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcc27f0..0xcc27f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6ffd0 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ffd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x22 = (int64_t)(call_1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_d700b0(x22, sp, /* sret_x8= */ sret_x8);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xd6ffd0..0xd700b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd700b0 (452 bytes, 113 instructions, role=helper_d3, classCallers=52)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d700b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d72df8(arg0, &local_8, /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, sret_x8);
        sub_d77318(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_0_9);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto vcall_4_2 = x20->vfunc_3(g_data_0xd774c8);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_4_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_5_1 = x22->vfunc_5(x21);
                x0 = (int64_t)(vcall_5_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_8_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd700b0..0xd70274: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xd71c68 (1108 bytes, 277 instructions, role=helper_d3, classCallers=32)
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

    // helper @ 0xd72814 (224 bytes, 56 instructions, role=helper_d4, classCallers=82)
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

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d4, classCallers=55)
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

    // helper @ 0xd73e2c (116 bytes, 29 instructions, role=helper_d2, classCallers=30)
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

    // helper @ 0xd77318 (432 bytes, 108 instructions, role=helper_d4, classCallers=53)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_1314adc(x21, /* sret_x8= */ &local_8);
            auto call_5_3 = sub_5d8abc(&local_8);
            auto call_5_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_4);
            if ((((int32_t)(((int32_t)(call_5_3)))) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto vcall_10_2 = x21->vfunc_15();
                x0 = (int64_t)(vcall_10_2);
                if (((int32_t)(x0)) == 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if (x21 != *(int64_t*)((char*)(arg0) + 0x18)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                        x0 = (int64_t)(call_12_2);
                    } else {
                        auto call_13_1 = sub_5daff8((arg0 + 8), arg1);
                        x0 = (int64_t)(call_13_1);
                    }
                }
            }
        }
        return x0;
        // 0xd77318..0xd774c8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xd7b6b8 (496 bytes, 124 instructions, role=helper_d5, classCallers=56)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d7b824;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d7b764;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d7b764:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d7b770: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d7b7c4;
            }
            x24 = (int64_t)(x23);
            loc_d7b7c4:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d7b824:
        x19 = 0;
        goto loc_d7b770;
        // 0xd7b6b8..0xd7b8a8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x11d2394 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto CheatCompleteQuest_getRtClass_0x11d2394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d4c8) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatCompleteQuest", call_1_2, &CheatCompleteQuest_construct_0x11d245c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4c8));
        }
        return x0;
        // 0x11d2394..0x11d23f8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11d245c (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto CheatCompleteQuest_construct_0x11d245c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatCompleteQuest;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        return call_0_1;
        // 0x11d245c..0x11d24f4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x11d24fc (1436 bytes, 359 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11d24fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_d6f850(this);
        local_0 = (int64_t)(call_0_1);
        auto call_0_2 = sub_d6e584();
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(this);
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        x27 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)((char*)(x20) + 0x10)) {
            x19 = (int64_t)(g_data_0x258d370);
            x22 = (int64_t)((this + 40));
            x23 = (int64_t)(x26);
            do {
                x24 = (int64_t)(call_2_1);
                x23 = (int64_t)RtWeakPtr_Resolve((x23 - 8));
                auto call_6_2 = sub_1315400(x24);
                x28 = (int64_t)(x19);
                if (((call_6_2) & 1) != 0) {
                    sub_1314adc(x24, /* sret_x8= */ &local_18);
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x28 = (int64_t)((x24 + 192));
                }
                x24 = (int64_t)RtWeakPtr_Resolve(x22);
                auto v16_2 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                auto v16_3 = (((((int32_t)(*(uint8_t*)((x24 + 0xc0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0xc0))) >> 1) : *(int64_t*)((char*)((x24 + 0xc0)) + 0x8));
                x2 = (int64_t)(v16_2);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                x9 = (int64_t)((x24 + 0xc0));
                x10 = (int64_t)(*(uint8_t*)(x28));
                x11 = (int64_t)(*(uint8_t*)((x24 + 0xc0)));
                if (x2 == v16_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0xd0) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x2 == 0) goto loc_11d271c;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)((x28 + 1));
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_11d2710;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_11d271c;
                    }
                    if (x2 == 0) goto loc_11d271c;
                    auto call_24_1 = memcmp@plt();
                    if (((int32_t)(call_24_1)) == 0) goto loc_11d271c;
                }
                loc_11d2710:
                x26 = (int64_t)(x23);
            } while (x26 != x27);
        }
        loc_11d271c:
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if (x24 == x26) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 40));
            sub_d6ffd0(local_0, &local_8, /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        if (x24 != x22) {
            x21 = (int64_t)((this + 40));
            x26 = (int64_t)(x22);
            x27 = (int64_t)(g_data_0x258d370);
            do {
                x23 = (int64_t)(call_30_1);
                x22 = (int64_t)RtWeakPtr_Resolve((x22 - 8));
                auto call_34_2 = sub_1315400(x23);
                x19 = (int64_t)(x27);
                if (((call_34_2) & 1) != 0) {
                    sub_1314adc(x23, /* sret_x8= */ &local_18);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x19 = (int64_t)((x23 + 192));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto v44_2 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                auto v44_3 = (((((int32_t)(*(uint8_t*)((x23 + 0xc0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0xc0))) >> 1) : *(int64_t*)((char*)((x23 + 0xc0)) + 0x8));
                x2 = (int64_t)(v44_2);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)((x23 + 0xc0));
                x10 = (int64_t)(*(uint8_t*)(x19));
                x11 = (int64_t)(*(uint8_t*)((x23 + 0xc0)));
                if (x2 == v44_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0xd0) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x2 == 0) goto loc_11d2944;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)((x19 + 1));
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_11d2934;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_11d2944;
                    }
                    if (x2 == 0) goto loc_11d2944;
                    auto call_52_1 = memcmp@plt();
                    if (((int32_t)(call_52_1)) == 0) goto loc_11d2944;
                }
                loc_11d2934:
                x26 = (int64_t)(x22);
            } while (x26 != x24);
        }
        loc_11d2948:
        if (x24 != *(int64_t*)((char*)(x20) + 0x8)) {
            x20 = (int64_t)RtWeakPtr_Resolve((x24 - 8));
            x20->vfunc_26();
            sub_d73e2c(local_0);
        }
        auto call_62_1 = sub_cc27f0();
        x0 = (int64_t)(call_62_1);
        return x0;
        loc_11d2944:
        x24 = (int64_t)(x26);
        goto loc_11d2948;
        // 0x11d24fc..0x11d2a98: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 85 basic blocks (16 unwind)
    }

    // helper @ 0x124cb68 (296 bytes, 74 instructions, role=helper_d4, classCallers=34)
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

    // helper @ 0x124cd6c (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 == x8) {
        } else {
            loc_124cdc0:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_124cdb4;
            if (x9 != x8) {
                *(int32_t*)((char*)(x8) + 0x4) = 0;
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                return sub_9ebcec();
            }
        }
        do {
            return x0;
            loc_124cdb4: // loop header
            x8 = (int64_t)((x8 + 16));
        } while (x9 == x8);
        goto loc_124cdc0;
        // 0x124cd6c..0x124ce24: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1255f60 (328 bytes, 82 instructions, role=helper_d5, classCallers=36)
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

    // --- Complete Virtual Slot Table (10 slots of 0x24a5018) ---
    //   [0] 0x11d23f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11d24f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11d5cbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11d5d14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11d2a98  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11d2bac  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x11d2ce0  own implementation (rendered above); introduced by CheatToggle
};
