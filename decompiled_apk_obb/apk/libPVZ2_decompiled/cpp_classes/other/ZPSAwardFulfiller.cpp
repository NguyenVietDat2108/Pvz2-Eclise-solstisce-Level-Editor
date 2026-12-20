// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZPSAwardFulfiller | VTable: 0x24c1bd8 (3 virtual slots) | type_info 0x24c1bf0
// C++ name: ZPSAwardFulfiller
// Inheritance (RTTI primary bases): ZPSAwardFulfiller -> BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZPSAwardFulfiller : public BaseAwardFulfiller {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int32_t i32_48; // +0x48

    // vtable[1] @ 0x130a56c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x130a56c..0x130a5bc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x130a200 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_123ef8c(this->ptr_8, this->i32_48);
        // 0x130a200..0x130a210: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x62d34c (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                if (call_2_1 != 0) {
                    auto call_3_1 = sub_62d280();
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_62d3b4();
                        if (((int32_t)(call_4_1)) <= ((int32_t)x19)) goto loc_62d3ac;
                    }
                }
            }
        }
        x0 = 0;
        loc_62d3a0: // loop header
        return x0;
        loc_62d3ac:
        x0 = 1;
        goto loc_62d3a0;
        // 0x62d34c..0x62d3b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x62d3b4 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x28));
                }
            }
        }
        return x0;
        // 0x62d3b4..0x62d41c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xce4eb4 (28 bytes, 7 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14e4d3c(*(int64_t*)(0x2593760), arg0);
        // 0xce4eb4..0xce4ed0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x10e97f4 (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e97f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DraperGameHistoryNode";
                x0->vfunc_5(sp, g_data_0x10e99a0, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "DraperSaveGameHistory";
                x0->vfunc_5(sp, g_data_0x10e9ae0, 24, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "DraperSaveData";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x10e9c28, 216, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x10e97f4..0x10e9998: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x10ea8c0 (288 bytes, 72 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ea8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        sub_ce4e74(3, /* sret_x8= */ &local_20);
        sub_14d5764("draper_%d", *(int32_t*)((char*)(call_0_1) + 0xec), /* sret_x8= */ &local_8);
        auto call_0_4 = sub_60fb50(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x10ea8c0..0x10ea9e0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10ea9e0 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ea9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_10ea8c0(/* sret_x8= */ sp);
        auto call_2_2 = sub_11be8f4(x19, 97, sp, 0, 0);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x10ea9e0..0x10eaaf4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10eaaf4 (1932 bytes, 483 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eaaf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 97, /* sret_x8= */ &local_28);
        auto call_2_2 = sub_14ea3cc(&local_28);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
            x19 = 1;
            x20 = (int64_t)(&local_18);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            x19 = 0;
            x20 = (int64_t)(&local_18);
        }
        sub_14d91c8(&local_20, x20);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((int32_t)x19) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        sub_14ea1fc(&local_28);
        auto call_7_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_7_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x19 != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto call_17_2 = sub_8bf6fc();
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x38))) != ((int32_t)(*(int32_t*)((char*)(call_17_2) + 0xec)))) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    sub_14d91c8(&local_20, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                }
            }
        }
        auto call_19_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_19_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x19 != 0) goto loc_10eb0d0;
        }
        sub_10ea8c0(/* sret_x8= */ &local_28);
        auto call_25_2 = sub_ce4eb4(&local_28);
        x19 = (int64_t)(((int32_t)(call_25_2)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if ((((int32_t)x19) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_29_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_29_1;
                *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
                *(int64_t*)(call_29_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_29_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_29_1 + 0x80)) = 0;
                memset@plt((call_29_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
                *(int64_t*)((call_29_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
                *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
                x19 = (int64_t)(call_29_1);
            }
            sub_10ea8c0(/* sret_x8= */ &local_28);
            sub_11bd548(x19, 97, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_33_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_33_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_33_1;
                *(int64_t*)((char*)(call_33_1) + 0x88) = 0;
                *(int64_t*)(call_33_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_33_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_33_1 + 0x80)) = 0;
                memset@plt((call_33_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_33_1) + 0x78) = (call_33_1 + 0x80);
                *(int64_t*)((call_33_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_33_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_33_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x90) = (call_33_1 + 0x98);
                *(int32_t*)((char*)(call_33_1) + 0xa8) = 141;
                x19 = (int64_t)(call_33_1);
            }
            sub_11beef0(x19, 97, /* sret_x8= */ &local_28);
            auto call_34_2 = sub_14ea3cc(&local_28);
            if (((call_34_2) & 1) != 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
                x19 = 1;
                x20 = (int64_t)(&local_18);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                x19 = 0;
                x20 = (int64_t)(&local_18);
            }
            sub_14d91c8(&local_20, x20);
            RtWeakPtr_Reset_0x14d9154(x20);
            if (((int32_t)x19) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            sub_14ea1fc(&local_28);
        }
        auto call_40_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x0 = (int64_t)(call_40_1);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            x0 = (int64_t)(call_45_1);
            if (x19 != 0) goto loc_10eb0d0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258af98));
        if (x8 == 0) {
            auto call_47_1 = sub_163a068();
            *(int64_t*)((char*)(x20) + 0xf98) = call_47_1;
            auto call_47_2 = sub_1639f80();
            call_47_1->vfunc_8("DraperSaveData", call_47_2, g_data_0x10e9784);
            auto call_47_4 = sub_10e97f4();
            x0 = (int64_t)(call_47_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xf98));
        }
        auto vcall_48_1 = x0->vfunc_3();
        auto call_48_2 = sub_8bf6fc();
        *(int32_t*)((char*)(vcall_48_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(call_48_2) + 0xec)));
        x19 = (int64_t)(vcall_48_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_49_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_49_1;
            *(int32_t*)((char*)(call_49_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_49_1) + 0x88) = 0;
            *(int64_t*)(call_49_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_49_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_49_1 + 0x80)) = 0;
            memset@plt((call_49_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_49_1) + 0x78) = (call_49_1 + 0x80);
            *(int64_t*)((call_49_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_49_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_49_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_49_1) + 0x90) = (call_49_1 + 0x98);
            *(int32_t*)((char*)(call_49_1) + 0xa8) = 141;
            x20 = (int64_t)(call_49_1);
        }
        auto call_50_1 = sub_11beda0(x20, 97);
        sub_14eb07c(call_50_1, 0);
        sub_14edb24(call_50_1, x19, 1, 1, 0, /* sret_x8= */ &local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        loc_10eb0d0:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        // 0x10eaaf4..0x10eb280: 483 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 98 basic blocks (30 unwind)
    }

    // helper @ 0x10ebc78 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) + 1)));
        return sub_10ea9e0(arg0);
        // 0x10ebc78..0x10ebc88: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111b374 (148 bytes, 37 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x123ef8c (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) + ((int32_t)(((int32_t)(arg1))))));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x13c))) == 0) {
            if (((int32_t)x0) >= 1) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b374(x21);
                sub_1456da0(arg0, call_4_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x21 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_5_1);
                }
                auto call_6_1 = sub_111b374(x21);
                sub_1456d74(arg0, call_6_1);
            }
        }
        auto call_7_1 = sub_62d34c();
        if (((call_7_1) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_10_1 = sub_111b374(x21);
            sub_1456ddc(arg0, call_10_1);
            sub_10eaaf4();
            sub_10ebc78();
        }
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) + ((int32_t)x19))));
        auto vcall_11_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_11_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_11_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(((int32_t)x19));
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ef8c..0x123f170: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1456d74 (44 bytes, 11 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x218) = (arg1 - *(int64_t*)((char*)(call_0_1) + 0x220));
        return sub_1453978();
        // 0x1456d74..0x1456da0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456da0 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x220) = arg1;
        return sub_1453978();
        // 0x1456da0..0x1456dc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456ddc (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x228) = arg1;
        return sub_1453978();
        // 0x1456ddc..0x1456e00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1457edc (32 bytes, 8 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
        }
        return x0;
        // 0x1457edc..0x1457efc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c1bd8) ---
    //   [0] 0x7eb304  inherited, implemented by BaseAwardFulfiller; introduced by BaseAwardFulfiller
    //   [1] 0x130a56c  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0x130a200  own implementation (rendered above); introduced by BaseAwardFulfiller
};
