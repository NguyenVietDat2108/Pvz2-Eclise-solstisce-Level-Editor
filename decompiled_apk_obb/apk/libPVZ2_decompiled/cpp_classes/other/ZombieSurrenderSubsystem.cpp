// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieSurrenderSubsystem | VTable: 0x2384ad0 (15 virtual slots) | type_info 0x2384b50
// C++ name: ZombieSurrenderSubsystem
// Inheritance (RTTI primary bases): ZombieSurrenderSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieSurrenderSubsystem : public GameSubSystem {
public:
    // vtable[0] @ 0x67e8fc (104 bytes, 26 instructions)
    // strings: ["ZombieSurrenderSubsystem"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c780));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256c780) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieSurrenderSubsystem", call_1_2, g_data_0x67e964);
            sub_67e9b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c780));
        }
        return x0;
        // 0x67e8fc..0x67e964: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x67ea94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x67ea94..0x67ea9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x68028c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x68028c..0x6802b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x67ec28 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_67ec60();
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            sub_96c79c(*(int64_t*)(0x2513070), 0x5fe710);
            return sub_67f24c();
        }
        return x0;
        // 0x67ec28..0x67ec60: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e9b4 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieSurrenderSubsystem") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieSurrenderSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x67ea9c, 16, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x67e9b4..0x67ea94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x67ec60 (1516 bytes, 379 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_67ec60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        sub_ce4d8c();
        auto call_0_2 = sub_aa1ba8();
        if (call_0_2 != 0) {
            auto call_1_1 = sub_8d3750();
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
                if (x19 == 0) {
                    auto call_3_1 = operator_new@plt(176);
                    *(int64_t*)((char*)(x21) + 0xd8) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                    *(int64_t*)(call_3_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_3_1 + 0x80)) = 0;
                    memset@plt((call_3_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                    *(int64_t*)((call_3_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                    *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
                    x19 = (int64_t)(call_3_1);
                }
                sub_11beef0(x19, 67, /* sret_x8= */ &local_28);
                loc_67ed24: // loop header
                auto call_5_1 = sub_14ea3cc(&local_28);
                if (((call_5_1) & 1) == 0) goto loc_67f13c;
                RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) & (1ULL << 1)) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    auto call_15_2 = sub_c3c17c(x19);
                    if (((call_15_2) & 1) == 0) {
                        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        auto call_20_2 = sub_c3e44c(x19, 31);
                        if (((call_20_2) & 1) == 0) {
                            x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            auto call_25_2 = sub_c3e44c(x19, 34);
                            if (((call_25_2) & 1) == 0) {
                                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                                auto call_30_2 = sub_c3e44c(x19, 60);
                                if (((call_30_2) & 1) == 0) {
                                    x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                                    auto call_35_2 = sub_c3e6dc(x19);
                                    if (((int32_t)(call_35_2)) != 1) goto loc_67f154;
                                }
                            }
                        }
                    }
                }
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) & (1ULL << 1)) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    auto call_45_2 = sub_c3e6dc(x19);
                    if (((int32_t)(call_45_2)) == 1) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        auto call_46_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                        auto call_46_3 = sub_67fddc(call_46_2, &local_10);
                        if (((call_46_3) & 1) != 0) goto loc_67f14c;
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        auto call_47_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                        auto call_47_3 = sub_67fed8(call_47_2, &local_8);
                        if (((call_47_3) & 1) != 0) goto loc_67f144;
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        auto call_48_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
                        auto call_48_3 = sub_6800a0(call_48_2, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        if ((((int32_t)(((int32_t)(call_48_3)))) & 1) != 0) goto loc_67f154;
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_14ea3b0(&local_28);
                goto loc_67ed24;
            }
        }
            loc_67f180:
        x0 = 0;
        loc_67f128: // loop header
        return x0;
        loc_67f13c:
        x19 = 1;
        loc_67f160:
        sub_14ea1fc(&local_28);
            x0 = (int64_t)(((int32_t)x19));
            goto loc_67f128;
        }
        goto loc_67f180;
        loc_67f144:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_67f14c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_67f154:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = 0;
        goto loc_67f160;
        // 0x67ec60..0x67f24c: 379 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 93 basic blocks (21 unwind)
    }

    // helper @ 0x67f24c (2960 bytes, 740 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67f24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_98 = 0;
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
        sub_11beef0(x19, 67, /* sret_x8= */ &local_98);
        x19 = (int64_t)(((char*)(&local_18) + 24));
        x20 = (int64_t)(((char*)(&local_18) + 16));
        x24 = 16;
        x26 = 26;
        x27 = (int64_t)("present_boxed");
        x28 = (int64_t)((&local_18 | 1));
        loc_67f338: // loop header
        auto call_3_1 = sub_14ea3cc(&local_98);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_98, /* sret_x8= */ &local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x24))) & (1ULL << 1)) == 0) {
                loc_67f3cc: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_10);
                sub_14ea3b0(&local_98);
                goto loc_67f338;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_14_2 = sub_c3e44c(x21, 31);
            if (((call_14_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                auto call_19_2 = sub_c3e44c(x21, 34);
                if (((call_19_2) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    auto call_24_2 = sub_c3e44c(x21, 60);
                    if (((call_24_2) & 1) == 0) goto loc_67fa6c;
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = (int64_t)(((int32_t)x24));
            auto call_29_2 = sub_c497cc(x21, &local_18);
            x22 = (int64_t)(call_29_2);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (x22 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((x22 + 32));
                local_18 = 0;
                local_20 = 0;
                memset@plt(x20, 0, 108);
                x21->vfunc_36(&local_18);
                if (x21 != 0) {
                    x8 = (int64_t)(local_80);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_67f66c;
                    }
                    x0 = (int64_t)(x21);
                    loc_67f66c:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    local_68 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    local_50 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    local_38 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = (int64_t)(((int32_t)x26));
            *(int64_t*)((char*)(x28) + 0x5) = *(int64_t*)((char*)(x27) + 0x5);
            *(int64_t*)(x28) = *(int64_t*)(x27);
            auto call_55_2 = sub_c497cc(x21, &local_18);
            x22 = (int64_t)(call_55_2);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (x22 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((x22 + 32));
                local_18 = 0;
                local_20 = 0;
                memset@plt(x20, 0, 108);
                x21->vfunc_36(&local_18);
                if (x21 != 0) {
                    x8 = (int64_t)(local_80);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_67f804;
                    }
                    x0 = (int64_t)(x21);
                    loc_67f804:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    local_68 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    local_50 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    local_38 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_18 = 24;
            local_28 = 0;
            *(int32_t*)((char*)(x28) + 0x8) = 0x64656b63;
            *(int64_t*)(x28) = *(int64_t*)("stoneblocked");
            auto call_81_2 = sub_c497cc(x21, &local_18);
            x22 = (int64_t)(call_81_2);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (x22 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((x22 + 32));
                local_18 = 0;
                local_20 = 0;
                memset@plt(x20, 0, 108);
                x21->vfunc_36(&local_18);
                if (x21 != 0) {
                    x8 = (int64_t)(local_80);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_67f9ac;
                    }
                    x0 = (int64_t)(x21);
                    loc_67f9ac:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    local_68 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    local_50 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    local_38 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_108_1 = sub_ae96f8();
                auto vcall_108_2 = x21->vfunc_4(call_108_1);
                if (((vcall_108_2) & 1) != 0) {
                    sub_ae9ae4(x21, 1, 0);
                }
            }
            loc_67fa6c:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0x800000000;
            memset@plt(x19, 0, 100);
            x21->vfunc_36(&local_18);
            if (x21 != 0) {
                x8 = (int64_t)(local_80);
                if (x8 != x21) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_78);
                    goto loc_67fb38;
                }
                x0 = (int64_t)(x21);
                loc_67fb38:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                local_68 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                local_50 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 == 0) goto loc_67f3cc;
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_67f3cc;
        }
        auto call_129_1 = sub_14ea1fc(&local_98);
        x0 = (int64_t)(call_129_1);
        return x0;
        // 0x67f24c..0x67fddc: 740 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 209 basic blocks (37 unwind)
    }

    // helper @ 0x67fddc (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67fddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_d2f4d4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_5_2 = x19->vfunc_21();
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), vcall_5_2); // 0x67fe8c
            x0 = (int64_t)((*(float*)((char*)(x20) + 0x18) < vcall_5_2));
        }
        return x0;
        // 0x67fddc..0x67fed8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x67fed8 (456 bytes, 114 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67fed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_133bd0c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(arg1);
        if (call_0_3 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, arg1, /* sret_x8= */ &local_8);
            auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)(call_5_2);
            s8 = (float)(*(float*)((char*)(prev_x20_5) + 0x18));
            if (((call_5_4) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x19 = (int64_t)(call_7_1);
                    goto loc_67ffc0;
                }
            }
            x19 = 0;
            loc_67ffc0:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_9b1718(d8, *(float*)((char*)(x19) + 0x1c), /* sret_x8= */ &local_30);
            local_8 = 0;
            *(double*)(&local_20) = *(double*)(&local_30);
            sub_86f180(&local_8, 1, &local_20);
            if (x19 != 0) {
                operator_delete@plt(x19);
            }
            if (x20 != x19) goto loc_680030;
        }
        x0 = 0;
        loc_680034:
        return x0;
        loc_680030:
        x0 = 1;
        goto loc_680034;
        // 0x67fed8..0x6800a0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x6800a0 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6800a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_24 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_825934();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg1);
        if (x19 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, arg1, /* sret_x8= */ &local_8);
            auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)(call_5_2);
            s8 = (float)(*(float*)((char*)(prev_x21_5) + 0x18));
            if (((call_5_4) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x20 = (int64_t)(call_7_1);
                    goto loc_68018c;
                }
            }
            x20 = 0;
            loc_68018c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_9b1718(d8, *(float*)((char*)(x20) + 0x1c), /* sret_x8= */ &local_20);
            sub_6802b4(&local_8, (x19 + 32));
            if (x20 != x19) {
                x8 = (int64_t)(local_24);
                x9 = (int64_t)(local_20);
                x10 = (int64_t)(x20);
                do {
                    if (((int32_t)x8) == ((int32_t)(*(int32_t*)((char*)(x10) + 0xc)))) {
                        if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))) goto loc_68025c;
                    }
                    x10 = (int64_t)((x10 + 24));
                } while (x19 != x10);
            }
            x21 = 2;
            if (x20 != 0) {
                loc_6801f0: // loop header
                if (x20 != x19) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 24));
                        x19 = (int64_t)((x19 - 24));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_8);
                    goto loc_680218;
                }
                x0 = (int64_t)(x20);
                loc_680218:
                operator_delete@plt(x0);
            }
            loc_680220: // loop header
            if (((int32_t)x21) != 2) goto loc_680230;
        }
        x0 = 0;
        loc_680234:
        return x0;
        loc_680230:
        x0 = 1;
        goto loc_680234;
        loc_68025c:
        x21 = 1;
        if (x20 != 0) goto loc_6801f0;
        goto loc_680220;
        // 0x6800a0..0x68028c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x6802b4 (300 bytes, 75 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6802b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_680374;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x20, x21);
                    *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
        }
        return x0;
        loc_680374:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6802b4..0x6803e0: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x825934 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_825934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a48));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571a48) = call_1_1;
            auto call_1_2 = sub_788e2c();
            call_1_1->vfunc_8("ProtectThePlantChallengeModule", call_1_2, g_data_0x825a04);
            sub_825a44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a48));
        }
        return x0;
        // 0x825934..0x82599c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8d3750 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d3750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) == 4);
        // 0x8d3750..0x8d3760: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xae96f8 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae96f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578e28) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieChickenFarmer", call_1_2, g_data_0xae97c8);
            sub_ae9820();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e28));
        }
        return x0;
        // 0xae96f8..0xae9760: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xae9820 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae9820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieChickenFarmer";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xae98f0, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xae9820..0xae98e8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xae9ae4 (96 bytes, 24 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae9ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x448) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((arg2) & 1) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            *(uint8_t*)((char*)(props_1_1) + 0x298) = ((int32_t)((((int32_t)((~((int32_t)x20)))) & 1)));
            auto call_1_2 = sub_c4bc40(arg0);
            return sub_c3d428(arg0, ((int32_t)(call_1_2)), 1);
        }
        return x0;
        // 0xae9ae4..0xae9b44: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3c17c (244 bytes, 61 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x76))) != 0));
        return ((int32_t)x19);
        // 0xc3c17c..0xc3c270: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc497cc (76 bytes, 19 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c497cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 856)))->vfunc_12();
        x20 = (int64_t)((arg0 + 856));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(x20, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0xc497cc..0xc49818: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd2f4d4 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2f4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583d18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583d18) = call_1_1;
            auto call_1_2 = sub_788e2c();
            call_1_1->vfunc_8("StarChallengeZombieDistance", call_1_2, g_data_0xd2f5a4);
            sub_d2f640();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583d18));
        }
        return x0;
        // 0xd2f4d4..0xd2f53c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133bd0c (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133bd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591458));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591458) = call_1_1;
            auto call_1_2 = sub_788e2c();
            call_1_1->vfunc_8("StarChallengePlantsLost", call_1_2, g_data_0x133bddc);
            sub_133be1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591458));
        }
        return x0;
        // 0x133bd0c..0x133bd74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2384ad0) ---
    //   [0] 0x67e8fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x67ea94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ae3f4  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [3] 0x68028c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x67ec28  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
