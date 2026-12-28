// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnGridItemsWaveAction | VTable: 0x2426478 (20 virtual slots) | type_info 0x2426520 | sizeof: 0x18 (24 bytes)
// C++ name: SpawnGridItemsWaveAction
// Inheritance (RTTI primary bases): SpawnGridItemsWaveAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnGridItemsWaveAction : public WaveAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xd00bb4 (104 bytes, 26 instructions)
    // strings: ["SpawnGridItemsWaveAction"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835b8) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SpawnGridItemsWaveAction", call_1_2, &SpawnGridItemsWaveAction_construct_0xd00c1c);
            SpawnGridItemsWaveAction_registerClass_0xd00c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        }
        return x0;
        // 0xd00bb4..0xd00c1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd00d74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd00d74..0xd00d7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd05128 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd05128..0xd05164: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xd03278 (1652 bytes, 413 instructions)
    // strings: ["Play_UI_Grave_Spawn"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_88 = 0;
        sub_d02e10(this);
        auto vcall_0_2 = this->vfunc_19(/* sret_x8= */ &local_80) /* SpawnGridItemsWaveAction::vfunc_19 */;
        x0 = (int64_t)(vcall_0_2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(local_80);
        if (local_88 != x20) {
            auto call_1_1 = sub_d03024(this);
            call_1_1->vfunc_16(/* sret_x8= */ &local_68);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_40 = 0;
            local_48 = 0;
            local_38 = 0;
            x20 = (int64_t)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa2))) != 0) {
                if (x22 == x21) goto loc_d03430;
                do {
                    auto call_3_1 = sub_ce4d8c();
                    auto call_3_2 = sub_aa2d10(call_3_1, *(int32_t*)(x21), *(int32_t*)((char*)(x21) + 0x4), 0, 1);
                    if (((call_3_2) & 1) != 0) {
                        x8 = (int64_t)(local_58);
                        if (x8 == local_60) goto loc_d03364;
                        *(int64_t*)(x8) = *(int64_t*)(x21);
                        local_58 = (int64_t)((x8 + 0x8));
                        goto loc_d03380;
                    }
                    x8 = (int64_t)(local_40);
                    if (x8 != local_48) {
                        *(int64_t*)(x8) = *(int64_t*)(x21);
                        local_40 = (int64_t)((x8 + 0x8));
                    } else {
                        sub_70a7b4(&local_38, x21);
                    }
                    loc_d03380:
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != x22);
                x8 = (int64_t)(local_58);
                x9 = (int64_t)(local_50);
                goto loc_d03438;
            }
            local_8 = (int64_t)(((char*)(&local_50) + 8));
            if (x22 != x21) {
                x1 = 0;
                do {
                    auto call_14_1 = sub_d06128(&local_50, x1, x21);
                    x1 = (int64_t)((call_14_1 + 8));
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
                x8 = (int64_t)(local_50);
                if (x8 != local_58) goto loc_d0358c;
            }
            x20->vfunc_17(/* sret_x8= */ &local_20);
            if (x21 != x22) {
                x1 = (int64_t)(local_58);
                do {
                    auto call_18_1 = sub_d06128(&local_50, x1, x21);
                    x1 = (int64_t)((call_18_1 + 8));
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
            }
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
            loc_d0358c:
            if (x25 != x8) {
                x8 = (int64_t)(local_88);
                x21 = (int64_t)(local_80);
                if (x21 != x8) {
                    x22 = (int64_t)((x20 + 88));
                    x23 = (int64_t)((x20 + 112));
                    x27 = (int64_t)((x8 - 8));
                    x28 = 0;
                    loc_d035c0:
                    x24 = (int64_t)((x25 + (((int64_t)(int32_t)(((int32_t)x28))) << 3)));
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa2))) != 0) {
                        auto call_51_1 = sub_ce4d8c();
                        auto call_51_2 = sub_aa2d10(call_51_1, *(int32_t*)(x24), *(int32_t*)((char*)((x25 + (((int32_t)(x28)) << 3))) + 0x4), *(uint8_t*)((char*)(x20) + 0xa0), 0);
                        if (((call_51_2) & 1) == 0) goto loc_d0368c;
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa0))) != 0) {
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        if (x0 == 0) {
                            auto call_54_1 = operator_new@plt(8);
                            sub_9b9a50(call_54_1);
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                            x25 = (int64_t)(call_54_1);
                        }
                        auto call_55_1 = sub_9b9c18(x0, x24);
                        if (call_55_1 != 0) {
                            sub_1336828();
                        }
                    }
                    local_18 = (int64_t)(*(int64_t*)(x24));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, x21);
                    sub_d03960(x19, &local_18, &local_10, x22, x23);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x28 = (int64_t)((((int32_t)x28) + 1));
                    if ((uint64_t)(((int64_t)((*(int64_t*)(local_8) - local_50)) >> 3)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)(x28)))))) {
                        loc_d0368c:
                        if (x27 != x21) goto loc_d035b8;
                    }
                }
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_60_1 = operator_new@plt(72);
                memset@plt(call_60_1, 0, 72);
                *(int64_t*)(call_60_1) = &vtable_AudioMgr;
                *(int64_t*)((call_60_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_60_1;
                *(int64_t*)((char*)(call_60_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_60_1) + 0x10) = (call_60_1 + 0x18);
                auto call_60_3 = operator_new@plt(16);
                *(int32_t*)(call_60_3) = 0;
                *(int64_t*)((char*)(call_60_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_60_1 + 56)), call_60_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_60_1 + 48)), call_60_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_60_1) + 0x28) = call_60_3;
                *(int64_t*)((char*)(call_60_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Grave_Spawn", 0);
            sub_8cd6a0(x19);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa1))) != 0) {
                auto call_62_1 = sub_ce4d8c();
                Get_ShakeBoard_0xabb580(call_62_1, 5, -6, 0.0f);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                local_40 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                *(int64_t*)(local_8) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                auto call_68_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_68_1);
            }
            x20 = (int64_t)(local_80);
        }
        if (x20 != 0) {
            x19 = (int64_t)(local_88);
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_80);
                goto loc_d037ac;
            }
            x0 = (int64_t)(x20);
            loc_d037ac:
            local_88 = (int64_t)(x20);
            auto call_75_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_75_1);
        }
        return x0;
        loc_d03364:
        sub_70a7b4(&local_50, x21);
        goto loc_d03380;
        loc_d03430:
        x8 = 0;
        x9 = 0;
        loc_d03438:
        if ((uint64_t)((x8 - x9)) < (uint64_t)((local_88 - local_80))) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa0))) != 0) {
                if (x21 != x22) {
                    do {
                        auto call_26_1 = sub_ce4d8c();
                        auto call_26_2 = sub_aa2d10(call_26_1, *(int32_t*)(x21), *(int32_t*)((char*)(x21) + 0x4), *(uint8_t*)((char*)(x20) + 0xa0), 1);
                        if (((call_26_2) & 1) != 0) {
                            x8 = (int64_t)(local_58);
                            if (x8 != local_60) {
                                *(int64_t*)(x8) = *(int64_t*)(x21);
                                local_58 = (int64_t)((x8 + 0x8));
                                x8 = (int64_t)((x8 + 0x8));
                            } else {
                                sub_70a7b4(&local_50, x21);
                                x8 = (int64_t)(local_58);
                            }
                            x9 = (int64_t)(local_50);
                            if ((uint64_t)((x8 - x9)) >= (uint64_t)((local_88 - local_80))) goto loc_d034cc;
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x21 != x22);
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)(local_50);
                }
            }
        }
        loc_d034cc:
        if (x9 == x8) {
            x20->vfunc_17(/* sret_x8= */ &local_20);
            if (x21 != x22) {
                do {
                    auto call_35_1 = sub_ce4d8c();
                    auto call_35_2 = sub_aa2d10(call_35_1, *(int32_t*)(x21), *(int32_t*)((char*)(x21) + 0x4), *(uint8_t*)((char*)(x20) + 0xa0), 1);
                    if (((call_35_2) & 1) != 0) {
                        x8 = (int64_t)(local_58);
                        if (x8 != local_60) {
                            *(int64_t*)(x8) = *(int64_t*)(x21);
                            local_58 = (int64_t)((x8 + 0x8));
                            x8 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_70a7b4(&local_50, x21);
                            x8 = (int64_t)(local_58);
                        }
                        if ((uint64_t)((x8 - local_50)) >= (uint64_t)((local_88 - local_80))) goto loc_d0355c;
                    }
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != x22);
                loc_d0355c:
            }
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
            x8 = (int64_t)(local_58);
        }
        sub_b043cc(local_50, x8);
        local_8 = (int64_t)(((char*)(&local_50) + 8));
        x8 = (int64_t)(((char*)(&local_50) + 8));
        goto loc_d0358c;
        loc_d035b8: // loop header
        x21 = (int64_t)((x21 + 8));
        goto loc_d035c0;
        // 0xd03278..0xd038ec: 413 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 111 basic blocks (10 unwind)
    }

    // vtable[16] @ 0xd03a5c (1684 bytes, 421 instructions)
    // strings: [" ;\\","S"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_90 = 0;
        this->vfunc_19(/* sret_x8= */ &local_78) /* SpawnGridItemsWaveAction::vfunc_19 */;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x27 = (int64_t)(__tp_idr_el0());
        if (x21 != x23) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_13f6710(x22, arg1);
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        auto call_6_1 = sub_d03024(this);
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((call_6_1 + 0x58));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x58)))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d03f84;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_60 | 1));
                if (x20 != 0) goto loc_d03bb8;
                goto loc_d03bc8;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_d03bb8:
            memcpy@plt(x22, x21, x20);
            loc_d03bc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_16_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)(call_16_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_16_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_16_1 + 0x80)) = 0;
            memset@plt((call_16_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_16_1) + 0x78) = (call_16_1 + 0x80);
            *(int64_t*)((call_16_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_16_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x90) = (call_16_1 + 0x98);
            *(int32_t*)((char*)(call_16_1) + 0xa8) = 141;
            x20 = (int64_t)(call_16_1);
        }
        auto call_17_1 = sub_14d8788();
        auto call_17_2 = sub_14d8934(call_17_1, "S");
        local_50 = (int64_t)(((int32_t)(call_17_2)));
        auto call_17_3 = sub_14d8788();
        sub_14d89c4(call_17_3, local_50);
        auto call_17_5 = sub_14d8788();
        auto call_17_6 = sub_14d896c(call_17_5, local_50);
        local_58 = (int64_t)(call_17_6);
        sub_d040f0(x20, 10, &local_50, /* sret_x8= */ &local_90);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        auto call_21_3 = sub_14d8788();
        auto call_21_4 = sub_14d89ec(call_21_3, local_50);
        local_58 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(call_21_4);
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            x28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if (x20 != x28) {
                x21 = (int64_t)((&local_60 | 1));
                x25 = (int64_t)((&local_20 | 1));
                x26 = (int64_t)(((char*)(&local_20) + 24));
                do {
                    auto call_37_1 = sub_d04208(&local_20, x20);
                    x0 = (int64_t)(call_37_1);
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                    x10 = (int64_t)(local_60);
                    if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_68)) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x25 : local_30));
                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x21 : local_70));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x2 == 0) goto loc_d03ebc;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x25);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d03ed8;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_d03ebc;
                        }
                        if (x2 != 0) {
                            auto call_45_1 = memcmp@plt();
                            x0 = (int64_t)(call_45_1);
                            if (((int32_t)(x0)) != 0) goto loc_d03ed8;
                        }
                        loc_d03ebc:
                        auto call_46_1 = sub_5cc9b8(x19, &local_90, x26);
                        x0 = (int64_t)(call_46_1);
                        x23 = (int64_t)(call_46_1);
                        if (*(int64_t*)(x0) == 0) goto loc_d03d30;
                    }
                    loc_d03ed8:
                    if (((local_38) & 1) != 0) {
                        loc_d03ee0:
                        auto call_48_1 = operator_delete@plt(local_48);
                        x0 = (int64_t)(call_48_1);
                    }
                    loc_d03ee8:
                    if (((local_20) & 1) != 0) {
                        auto call_50_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_50_1);
                    }
                    x20 = (int64_t)((x20 + 48));
                } while (x20 != x28);
            }
        }
        if (((local_60) & 1) != 0) {
            auto call_53_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_53_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_78);
                goto loc_d03f48;
            }
            x0 = (int64_t)(x20);
            loc_d03f48:
            auto call_59_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_59_1);
        }
        return x0;
        loc_d03d30: // loop header
        auto call_24_1 = operator_new@plt(56);
        *(int64_t*)((call_24_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_24_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_24_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_24_1 + 0x20));
        x22 = (int64_t)(call_24_1);
        if (((local_38) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x26);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_d03f8c;
            x1 = (int64_t)(local_48);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x22) + 0x20) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x22 + 33));
                if (x24 != 0) goto loc_d03dcc;
                goto loc_d03dd8;
            }
            local_8 = (int64_t)(x1);
            local_10 = (int64_t)(x25);
            auto call_30_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x28) = x24;
            *(int64_t*)((char*)(x22) + 0x30) = call_30_1;
            *(int64_t*)((char*)(x22) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x25 = (int64_t)(local_10);
            x26 = (int64_t)(call_30_1);
            loc_d03dcc:
            memcpy@plt(x26, x1, x24);
            loc_d03dd8:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        *(int64_t*)(x23) = x22;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
        if (x8 != 0) {
            *(int64_t*)(x19) = x8;
            x22 = (int64_t)(*(int64_t*)(x23));
        }
        auto call_35_1 = sub_5ad004(*(int64_t*)((char*)(x19) + 0x8), x22);
        *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
        x0 = (int64_t)(call_35_1);
        if (((local_38) & 1) == 0) {
            goto loc_d03ee8;
        }
        goto loc_d03ee0;
        loc_d03f84:
        throw_length_error_0x5ac64c(&local_60);
        loc_d03f8c:
        throw_length_error_0x5ac64c();
        // 0xd03a5c..0xd040f0: 421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 101 basic blocks (11 unwind)
    }

    // vtable[17] @ 0xd02e0c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd02e0c..0xd02e10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xd05164 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd05164..0xd05168: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xd05168 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xd05168..0xd05174: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8703b0 (36 bytes, 9 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return x1->vfunc_4(*(int64_t*)(x0));
        }
        return 0;
        // 0x8703b0..0x8703d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x870824 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_10 = (int64_t)(arg3);
        local_50 = (int64_t)(&local_10);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8703b0);
        *(__int128*)(&local_0) = *(__int128*)(arg2);
        local_60 = (int64_t)(g_data_0x87286c);
        sub_8721ec(((char*)(&local_18) + 8), &local_38, /* sret_x8= */ &local_18);
        local_50 = (int64_t)(sp);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_60 = (int64_t)(g_data_0x872770);
        x8 = (int64_t)(local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((char*)(&local_18) + 8));
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x24 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x26 = (int64_t)(&local_38);
        if (x8 != local_30) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x26 + 8)) + 0xc);
            *(int64_t*)(x8) = (x24 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x26 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            local_28 = (int64_t)((local_28 + 48));
        } else {
            sub_8721ec(x21, &local_38);
        }
        auto call_3_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_18);
        local_18 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_20);
                goto loc_8709ac;
            }
            x0 = (int64_t)(arg0);
            loc_8709ac:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x870824..0x870a44: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x87286c (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87286c..0x872888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9bbfc0 (1076 bytes, 269 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bbfc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_0 = (int64_t)(arg4);
        local_18 = -1;
        local_30 = (int64_t)(&vtable_BoardPlanting);
        local_28 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_14 = -1;
        x19 = 0;
        x21 = 1;
        x23 = 0x2513070;
        s8 = (float)(0.8f);
        s9 = (float)(3.4028235e+38f);
        s10 = (float)(0.95f);
        do {
            x26 = 0;
            do {
                x8 = (int64_t)(*(int32_t*)(arg1));
                if (((int32_t)(x8)) <= ((int32_t)x19)) {
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)x8)))) > ((int32_t)x19)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                        if (((int32_t)(x8)) <= ((int32_t)x26)) {
                            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) > ((int32_t)x26)) goto loc_9bc2f4;
                        }
                    }
                }
                local_40 = (int64_t)(((int32_t)x19));
                local_44 = (int64_t)(((int32_t)x26));
                x24 = (int64_t)(*(int64_t*)(arg3));
                x27 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if (x24 != x27) goto loc_9bc190;
                loc_9bc2f4:
                bool cond_27 = ((uint64_t)(((int32_t)x26)) < (uint64_t)(4));
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (cond_27);
            bool cond_28 = ((uint64_t)(((int32_t)x19)) < (uint64_t)(8));
            x19 = (int64_t)((((int32_t)x19) + 1));
        } while (cond_28);
        x0 = 0;
        x10 = (int64_t)(local_18);
        x11 = (int64_t)(local_14);
        if ((((int32_t)((((int32_t)(x10)) | ((int32_t)(x11))))) & (1ULL << 31)) == 0) {
            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0x9bc324
            x9 = (int64_t)(local_8);
            if (s9 < 0.0f) goto loc_9bc348;
            *(int64_t*)(local_0) = (((uint64_t)(uint32_t)(((int32_t)x11))) | (((uint64_t)(uint32_t)(((int32_t)x10))) << 32));
            x0 = 1;
            goto loc_9bc348;
        }
        x9 = (int64_t)(local_8);
        loc_9bc348:
        return x0;
        do {
            if (*(int64_t*)(&g_data_0x256ad20) == 0) {
                auto call_3_1 = operator_new@plt(8);
                *(int64_t*)(call_3_1) = &vtable_BoardPlanting;
                *(int64_t*)(&g_data_0x256ad20) = call_3_1;
                local_68 = (int64_t)(((int32_t)x21));
                *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x9b9b24);
                local_48 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
                local_70 = (int64_t)(g_data_0x9bcb24);
                auto call_3_2 = sub_96c4d8(*(int64_t*)(x23), 0x5fe6d4, &local_48);
                x0 = (int64_t)(call_3_2);
            }
            auto call_4_1 = sub_9b9c18(x0, &local_40);
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(x23);
            if (x0 != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
                if (*(int64_t*)((char*)(x0) + 0x88) == x23) goto loc_9bc114;
                int64_t prev_x21_6 = x21;
                x21 = 1;
                x23 = (int64_t)(prev_x21_6);
                goto loc_9bc29c;
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
            loc_9bc114:
            d1 = (double)(simd_scvtf_2s(*(double*)(&local_40))); // 0x9bc120
            d0 = (double)(simd_scvtf_2s(*(double*)(x23))); // 0x9bc124
            double fv8_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) - simd_lane_f32(d0, 0)), (simd_lane_f32(d1, 1) - simd_lane_f32(d0, 1)));
            float vl8_2_x = ((simd_lane_f32(d1, 0) - simd_lane_f32(d0, 0)) * (simd_lane_f32(d1, 0) - simd_lane_f32(d0, 0)));
            float vl8_3_y = ((simd_lane_f32(d1, 1) - simd_lane_f32(d0, 1)) * (simd_lane_f32(d1, 1) - simd_lane_f32(d0, 1)));
            nzcv = arm64_fcmp_nzcv(sqrtf((vl8_2_x + vl8_3_y)), sqrtf((vl8_2_x + vl8_3_y))); // 0x9bc138
            s0 = (float)(sqrtf((vl8_2_x + vl8_3_y)));
            s1 = (float)((vl8_2_x + vl8_3_y));
            if __overflow(s0, s0) {
                auto call_9_1 = sqrtf@plt(d1);
                s0 = (float)(call_9_1);
            }
            float prev_s0_10_1 = s0;
            s0 = (float)(((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) == ((int32_t)(local_44))) ? (s0 * s8) : s0)); // 0x9bc160
            float prev_s0_10_2 = s0;
            s0 = (float)(((((int32_t)(local_40)) > ((int32_t)(*(int32_t*)(x23)))) ? s0 : (s0 * s10))); // 0x9bc16c
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0x9bc170
            int64_t prev_x21_10 = x21;
            x21 = 1;
            x23 = (int64_t)(prev_x21_10);
            if (s0 < s9) {
                local_14 = (int64_t)(((int32_t)(local_40)));
                local_18 = (int64_t)(local_44);
                d9 = (double)(d0);
            }
            loc_9bc29c:
            x24 = (int64_t)((x24 + 8));
            if (x27 != x24) goto loc_9bc190;
            goto loc_9bc2f4;
            loc_9bc190: // loop header
            if (*(int64_t*)(&g_data_0x256ad20) == 0) {
                auto call_13_1 = operator_new@plt(8);
                *(int64_t*)(call_13_1) = local_30;
                *(int64_t*)(&g_data_0x256ad20) = call_13_1;
                local_68 = (int64_t)(((int32_t)x21));
                local_48 = (int64_t)(local_28);
                *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x9b9b24);
                local_70 = (int64_t)(g_data_0x9bcb24);
                sub_96c4d8(*(int64_t*)(x23), 0x5fe6d4, &local_48);
            }
            x25 = (int64_t)RtWeakPtr_Resolve(x24);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x25 + 272));
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            auto call_18_5 = RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_38);
            auto call_18_6 = sub_9bbb04(call_18_5, &local_40, &local_48, 0, -1);
            auto call_18_7 = RtWeakPtr_Reset_0x14d9154(&local_48);
            x0 = (int64_t)(call_18_7);
        } while (((int32_t)(((int32_t)(call_18_6)))) == 0);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_9bc29c;
        // 0x9bbfc0..0x9bc3f4: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 43 basic blocks (3 unwind)
    }

    // helper @ 0xaa2d10 (868 bytes, 217 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(arg0);
        x24 = 0;
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(4)) {
                auto v2_1 = ((arg0 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)x19))) << 2));
                if (((int32_t)(*(int32_t*)((char*)(v2_1) + 0x200))) == 1) {
                    auto v3_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
                    local_20 = (int64_t)((v3_1 + 16));
                    local_28 = 2;
                    *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
                    *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
                    auto call_3_2 = sub_aad2c0(arg0, &local_10, &local_20);
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)(call_3_2);
                    if (&local_20 != x0) {
                        if (x0 == 0) goto loc_aa2dfc;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_aa2df8;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_aa2df8:
                    ((auto(*)(...))(x8))(x0);
                    loc_aa2dfc:
                    if (x24 == 0) {
                        auto call_9_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
                        auto vcall_9_2 = call_9_1->vfunc_23(((int32_t)x20), ((int32_t)x19));
                        if (((vcall_9_2) & 1) != 0) {
                            local_c = 0;
                            auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6dc);
                            local_20 = (int64_t)(((int32_t)x20));
                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                            x23 = (int64_t)(*(int64_t*)(0x2513070));
                            x24 = (int64_t)(*(int64_t*)(vcall_10_1));
                            x26 = 0x2513070;
                            x27 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                            if (x24 != x27) {
                                do {
                                    x24->vfunc_5(&local_20, ((int32_t)x22), &local_c);
                                    x24 = (int64_t)((x24 + 48));
                                } while (x27 != x24);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            if (((int32_t)(local_c)) == 0) goto loc_aa2ee0;
                        }
                    }
                }
                x24 = 0;
            }
        }
        loc_aa2eac: // loop header
        return ((int32_t)x24);
        loc_aa2ee0:
        local_20 = 0;
        local_28 = 0;
        sub_86f2ec(&local_20, 5, ((int32_t)x20), ((int32_t)x19));
        x8 = (int64_t)(local_20);
        if (local_28 == x8) {
            loc_aa2f08: // loop header
            local_c = 0;
            auto vcall_20_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe6e0);
            local_10 = (int64_t)(((int32_t)x20));
            local_14 = (int64_t)(((int32_t)x19));
            *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(vcall_20_1));
            x20 = (int64_t)(*(int64_t*)((char*)(vcall_20_1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(x26));
            if (x19 != x20) {
                do {
                    x19->vfunc_5(&local_10, &local_c);
                    x19 = (int64_t)((x19 + 48));
                } while (x20 != x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            x0 = (int64_t)(local_20);
            x24 = (int64_t)((((int32_t)(local_c)) == 0));
            if (x0 != 0) goto loc_aa3000;
            goto loc_aa2eac;
        }
        x23 = 0;
        loc_aa2f98: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
        if (x22 != 0) {
            auto call_29_1 = Plant_getRtClass_0x126b964();
            auto vcall_29_2 = x22->vfunc_4(call_29_1);
            if (((vcall_29_2) & 1) != 0) {
                if ((((int32_t)x21) & 1) == 0) goto loc_aa2ff4;
            }
            x8 = (int64_t)(local_20);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_42();
        if (((vcall_32_1) & 1) == 0) {
            x8 = (int64_t)(local_20);
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x23)) goto loc_aa2f98;
            goto loc_aa2f08;
        }
        loc_aa2ff4:
        x0 = (int64_t)(local_20);
        x24 = 0;
        if (x0 == 0) goto loc_aa2eac;
        loc_aa3000:
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_aa2eac;
        // 0xaa2d10..0xaa3074: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xd00b4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGridItemsWaveAction_getRtClass_0xd00b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835b8) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SpawnGridItemsWaveAction", call_1_2, &SpawnGridItemsWaveAction_construct_0xd00c1c);
            SpawnGridItemsWaveAction_registerClass_0xd00c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        }
        return x0;
        // 0xd00b4c..0xd00bb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd00c1c (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SpawnGridItemsWaveAction_construct_0xd00c1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_SpawnGridItemsWaveAction;
        return call_0_1;
        // 0xd00c1c..0xd00c94: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd00c94 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGridItemsWaveAction_registerClass_0xd00c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SpawnGridItemsWaveAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnGridItemsWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnGridItemsWaveAction_buildSymbols_0xd00d7c, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd00c94..0xd00d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd00d7c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGridItemsWaveAction_buildSymbols_0xd00d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835b8) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SpawnGridItemsWaveAction", call_1_2, &SpawnGridItemsWaveAction_construct_0xd00c1c);
            SpawnGridItemsWaveAction_registerClass_0xd00c94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835b8) = call_3_1;
            auto call_3_2 = WaveAction_getRtClass_0x8cd1d8();
            call_3_1->vfunc_8("SpawnGridItemsWaveAction", call_3_2, &SpawnGridItemsWaveAction_construct_0xd00c1c);
            SpawnGridItemsWaveAction_registerClass_0xd00c94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "WaveAction";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xd00d7c..0xd00f08: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd02e10 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d02e10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = sub_d03024();
        x0 = (int64_t)(call_0_1);
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x27 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xb0));
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
            x19 = (int64_t)((x0 + 88));
            x20 = (int64_t)((x0 + 112));
            x28 = (int64_t)((&local_50 | 1));
            do {
                local_60 = 0;
                local_50 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d02fd8;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_d02ed8;
                        goto loc_d02ee8;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_d02ed8:
                    memcpy@plt(x23, x22, x21);
                    loc_d02ee8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_38 = 0;
                *(__int128*)(&local_20) = *(__int128*)(&local_0);
                auto call_11_1 = sub_163a83c(((((local_50) & 1) == 0) ? x28 : local_60));
                auto call_11_2 = sub_870824(&local_38, 4, &local_20, call_11_1);
                x0 = (int64_t)(call_11_2);
                if (x21 != x23) {
                    do {
                        sub_10b035c(*(int64_t*)(x21), /* sret_x8= */ &local_18);
                        auto vcall_12_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_23();
                        sub_d030e0(vcall_12_2, x19, x20, &local_18, ((int32_t)(vcall_12_2)));
                        auto call_12_4 = sub_8aeb28(*(int64_t*)(x21));
                        x0 = (int64_t)(call_12_4);
                        x21 = (int64_t)((x21 + 8));
                    } while (x23 != x21);
                }
                if (x21 != 0) {
                    auto call_15_1 = operator_delete@plt(x21);
                    x0 = (int64_t)(call_15_1);
                }
                if (((local_50) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_17_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return x0;
        loc_d02fd8:
        throw_length_error_0x5ac64c(&local_50);
        // 0xd02e10..0xd03024: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0xd03024 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d03024(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d03094;
            }
        }
        x19 = 0;
        loc_d03094:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xd03024..0xd030e0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd030e0 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d030e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(arg1);
        if (v0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_1_1, call_1_2);
            sub_105cef0(arg1, /* sret_x8= */ &local_10);
            x22 = (int64_t)(call_1_5);
            x24 = (int64_t)(*(int32_t*)((char*)(x3) + 0x4));
            x25 = (int64_t)(*(int32_t*)(x3));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_12325f8(x21, 1);
            *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) << 6))) + 232))))));
            *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((192 + (((int32_t)x24) * 76)))))));
            sub_ac46dc(x21, sp, (((int32_t)x19) + 2));
            auto call_5_6 = sub_1232824(x21, arg2, 0);
            x0 = (int64_t)(call_5_6);
        }
        return x0;
        // 0xd030e0..0xd03278: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xd03960 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d03960(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
        auto call_0_4 = sub_aa2550(call_0_1, &local_10, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        this->vfunc_18(call_0_4) /* SpawnGridItemsWaveAction::vfunc_18 */;
        local_8 = (int64_t)(*(int64_t*)(arg1));
        auto vcall_0_7 = call_0_4->vfunc_44();
        auto call_0_8 = sub_d030e0(vcall_0_7, arg3, arg4, &local_8, ((int32_t)(vcall_0_7)));
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xd03960..0xd03a5c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xd040f0 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d040f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xd040f0..0xd04208: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd04208 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d04208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d04344;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_d04294;
                goto loc_d042a4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_d04294:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_d042a4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d0434c;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_d0431c;
                goto loc_d0432c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_d0431c:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_d0432c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_d04344:
        throw_length_error_0x5ac64c(arg0);
        loc_d0434c:
        throw_length_error_0x5ac64c(x21);
        // 0xd04208..0xd04370: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xd06128 (1464 bytes, 366 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d06128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
        x27 = (int64_t)((arg1 - *(int64_t*)(arg0)));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            if (arg1 == x8) goto loc_d06470;
            x2 = (int64_t)((x8 - (arg1 + 8)));
            x9 = (int64_t)(((int64_t)((x8 - (arg1 + 8))) >> 3));
            x10 = (int64_t)((x8 - 8));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(((uint64_t)(((x8 - (x9 << 3)) + (~arg1))) >> 3));
                x12 = (int64_t)((((uint64_t)(((x8 + (((-x9) - x24) << 3)) + (~x23))) >> 3) + 1));
                x13 = (int64_t)((~x23));
                if ((uint64_t)(x12) > (uint64_t)(7)) goto loc_d0656c;
                loc_d061bc: // loop header
                x13 = (int64_t)(x8);
                loc_d061c0: // loop header
                *(int64_t*)(x13) = *(int64_t*)(x10);
                x10 = (int64_t)((x10 + 0x8));
                x13 = (int64_t)((x13 + 0x8));
                if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_d061c0;
                loc_d061d0: // loop header
                *(int64_t*)((char*)(arg0) + 0x8) = ((x8 + (x11 << 3)) + 8);
            }
            if (x2 != 0) {
                memmove@plt((x8 - (x9 << 3)), arg1);
            }
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 8) : arg2));
            }
            *(int64_t*)(arg1) = *(int64_t*)(x21);
            goto loc_d06480;
        }
        x8 = (int64_t)((((int64_t)((x8 - x23)) >> 3) + 1));
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((x9 - x23));
            if ((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(0xfffffffffffffff)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d06540;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d06294;
                auto call_16_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_16_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_16_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_16_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d06294:
            auto call_18_1 = operator_new@plt((x26 << 3));
            x22 = (int64_t)(call_18_1);
            loc_d062a0: // loop header
            bool cond_19 = (x24 != x26);
            x25 = (int64_t)((x22 + (x24 << 3)));
            x26 = (int64_t)((x22 + (x26 << 3)));
            if (!cond_19) {
                if (x27 < 1) goto loc_d06548;
                x25 = (int64_t)((x25 - (((((x24 + 1) < 0) ? (x24 + 2) : (x24 + 1)) << 2) & 0xfffffffffffffff8)));
            }
            loc_d062d4: // loop header
            x0 = (int64_t)(x23);
            loc_d062d8: // loop header
            *(int64_t*)(x25) = *(int64_t*)(arg2);
            x8 = (int64_t)((x25 + 0x8));
            x9 = (int64_t)(x25);
            if (x0 != arg1) {
                x9 = (int64_t)(((arg1 - 8) - x0));
                x10 = (int64_t)(arg1);
                x11 = (int64_t)(((uint64_t)((((x23 + (x24 << 3)) - 8) - x0)) >> 3));
                x12 = (int64_t)((((uint64_t)((((x23 + (x24 << 3)) - 8) - x0)) >> 3) + 1));
                x13 = (int64_t)(x25);
                x14 = (int64_t)((x23 + (x24 << 3)));
                if ((uint64_t)((x11 + 1)) >= (uint64_t)(8)) {
                    auto v25_1 = ((uint64_t)((x25 + ((((uint64_t)(((x23 + ((x24 - 1) << 3)) - x0)) >> 3) << 3) ^ 0xfffffffffffffff8))) < (uint64_t)((x14 - 4)));
                    auto v25_2 = ((uint64_t)((x23 + (((x24 - 1) - ((uint64_t)(((x23 + ((x24 - 1) << 3)) - x0)) >> 3)) << 3))) < (uint64_t)((x25 - 4)));
                    auto v25_3 = ((uint64_t)(((x23 + ((x24 - ((uint64_t)(((x23 + ((x24 - 1) << 3)) - x0)) >> 3)) << 3)) - 4)) < (uint64_t)(x25));
                    x10 = (int64_t)(arg1);
                    x13 = (int64_t)(x25);
                    x14 = (int64_t)(((uint64_t)(((x25 - (((uint64_t)(((x23 + ((x24 - 1) << 3)) - x0)) >> 3) << 3)) - 4)) < (uint64_t)(arg1)));
                    x15 = (int64_t)(v25_3);
                    if ((((int32_t)((((int32_t)(v25_1)) & ((int32_t)(v25_2))))) & 1) == 0) {
                        x10 = (int64_t)(arg1);
                        x13 = (int64_t)(x25);
                        if ((((int32_t)((((int32_t)x14) & ((int32_t)x15)))) & 1) == 0) {
                            x10 = (int64_t)((arg1 + ((((x12 & 7) - 1) - x11) << 3)));
                            int64_t prev_x11_27 = x11;
                            x11 = (int64_t)((x25 - 32));
                            int64_t prev_x12_27 = x12;
                            x12 = (int64_t)((x12 - (x12 & 7)));
                            x13 = (int64_t)((x25 + ((((prev_x12_27 & 7) - 1) - prev_x11_27) << 3)));
                            x14 = (int64_t)((prev_x12_27 & 7));
                            x15 = (int64_t)(((x23 + (x24 << 3)) - 32));
                            do {
                                *(__int128*)(x11) = *(__int128*)(x15);
                                *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x15) + 0x10);
                                *(__int128*)((char*)(x11) - 0x20) = *(__int128*)((char*)(x15) - 0x20);
                                *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                                x11 = (int64_t)((x11 - 64));
                                x12 = (int64_t)((x12 - 8));
                                x15 = (int64_t)((x15 - 64));
                            } while (x12 != 0);
                            if (x14 == 0) goto loc_d063fc;
                        }
                    }
                }
                x11 = (int64_t)((x13 - 8));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x10 - 0x8));
                    x10 = (int64_t)((x10 - 0x8));
                    x11 = (int64_t)((x11 - 0x8));
                } while (x0 != x10);
                loc_d063fc:
                x9 = (int64_t)((x25 + ((~x9) & 0xfffffffffffffff8)));
            }
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x10 != arg1) {
                x11 = (int64_t)(((x10 - 8) - arg1));
                x12 = (int64_t)((((uint64_t)(((x10 + ((~x24) << 3)) - x23)) >> 3) + 1));
                x13 = (int64_t)(((uint64_t)(((x10 + ((~x24) << 3)) - x23)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(8)) goto loc_d064a0;
                x13 = (int64_t)(x8);
                loc_d0643c: // loop header
                *(int64_t*)(x13) = *(int64_t*)(x19);
                x13 = (int64_t)((x13 + 0x8));
                x19 = (int64_t)((x19 + 0x8));
                if (x10 != x19) goto loc_d0643c;
                loc_d0644c: // loop header
                x8 = (int64_t)(((x8 + (x11 & 0xfffffffffffffff8)) + 8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)(x25);
            loc_d06480:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d06470:
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg1 + 0x8);
        goto loc_d06480;
        loc_d064a0:
        auto v43_1 = (((int32_t)(((uint64_t)(x8) < (uint64_t)(((x23 + ((x24 + x13) << 3)) + 4))))) & ((int32_t)(((uint64_t)(arg1) < (uint64_t)(((x25 + (x13 << 3)) + 12))))));
        int64_t prev_x13_43 = x13;
        x13 = (int64_t)(((uint64_t)((x25 + 12)) < (uint64_t)(((x23 + ((x24 + x13) << 3)) + 8))));
        x14 = (int64_t)(((uint64_t)(((x23 + (x24 << 3)) + 4)) < (uint64_t)(((x25 + (prev_x13_43 << 3)) + 16))));
        if (((v43_1) & 1) == 0) {
            bool cond_44 = ((((int32_t)((((int32_t)x13) & ((int32_t)x14)))) & 1) != 0);
            x13 = (int64_t)(x8);
            if (cond_44) goto loc_d0643c;
            x13 = (int64_t)((x8 + ((x12 & 0x3ffffffffffffff8) << 3)));
            x14 = (int64_t)((x12 & 0x3ffffffffffffff8));
            x15 = (int64_t)(((x23 + (x24 << 3)) + 32));
            x16 = (int64_t)((x25 + 40));
            x17 = (int64_t)((x12 & 0x3ffffffffffffff8));
            x19 = (int64_t)((arg1 + ((x12 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x16) - 0x20) = *(__int128*)((char*)(x15) - 0x20);
                *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                *(__int128*)(x16) = *(__int128*)(x15);
                *(__int128*)((char*)(x16) + 0x10) = *(__int128*)((char*)(x15) + 0x10);
                x15 = (int64_t)((x15 + 0x40));
                x16 = (int64_t)((x16 + 0x40));
                x17 = (int64_t)((x17 - 8));
            } while (x17 != 0);
            if (x12 != x14) goto loc_d0643c;
            goto loc_d0644c;
        }
        x13 = (int64_t)(x8);
        goto loc_d0643c;
        loc_d06540:
        x22 = 0;
        goto loc_d062a0;
        loc_d06548:
        x26 = (int64_t)(((x27 != 0) ? ((int64_t)(x27) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_d0665c;
            auto call_52_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_52_1);
            goto loc_d06634;
        }
        x0 = 0;
        loc_d06634:
        x25 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x26 = (int64_t)((x0 + (x26 << 3)));
        if (x22 == 0) goto loc_d062d4;
        operator_delete@plt(x22);
        x0 = (int64_t)(*(int64_t*)(arg0));
        goto loc_d062d8;
        loc_d0656c:
        auto v53_1 = ((uint64_t)(x8) < (uint64_t)(((x23 + (((x9 + x24) + ((uint64_t)(((x8 + (((-x9) - x24) << 3)) + x13)) >> 3)) << 3)) + 4)));
        auto v53_2 = ((uint64_t)(x10) < (uint64_t)(((x8 + (((uint64_t)(((x8 + (((-x9) - x24) << 3)) + x13)) >> 3) << 3)) + 4)));
        auto v53_3 = ((uint64_t)((x8 + 4)) < (uint64_t)(((x23 + (((x9 + x24) + ((uint64_t)(((x8 + (((-x9) - x24) << 3)) + x13)) >> 3)) << 3)) + 8)));
        auto v53_4 = ((uint64_t)(((x23 + ((x9 + x24) << 3)) + 4)) < (uint64_t)(((x8 + (((uint64_t)(((x8 + (((-x9) - x24) << 3)) + x13)) >> 3) << 3)) + 8)));
        x13 = (int64_t)(v53_3);
        x14 = (int64_t)(v53_4);
        if ((((int32_t)((((int32_t)(v53_1)) & ((int32_t)(v53_2))))) & 1) != 0) goto loc_d061bc;
        bool cond_54 = ((((int32_t)((((int32_t)x13) & ((int32_t)x14)))) & 1) != 0);
        x13 = (int64_t)(x8);
        if (cond_54) goto loc_d061c0;
        x10 = (int64_t)((x10 + ((x12 & 0x3ffffffffffffff8) << 3)));
        x13 = (int64_t)((x8 + ((x12 & 0x3ffffffffffffff8) << 3)));
        x14 = (int64_t)((x12 & 0x3ffffffffffffff8));
        x15 = (int64_t)((x8 + 32));
        x16 = (int64_t)(((x23 + ((x9 + x24) << 3)) + 32));
        x17 = (int64_t)((x12 & 0x3ffffffffffffff8));
        do {
            *(__int128*)((char*)(x15) - 0x20) = *(__int128*)((char*)(x16) - 0x20);
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x16) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x16);
            *(__int128*)((char*)(x15) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x15 = (int64_t)((x15 + 0x40));
            x16 = (int64_t)((x16 + 0x40));
            x17 = (int64_t)((x17 - 8));
        } while (x17 != 0);
        if (x12 != x14) goto loc_d061c0;
        goto loc_d061d0;
        loc_d0665c:
        auto call_64_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_64_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_64_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_64_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xd06128..0xd066e0: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 67 basic blocks (1 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x14c) = *(float*)((char*)(arg0) + 0x18);
        *(float*)((char*)(arg0) + 0x150) = *(float*)((char*)(arg0) + 0x1c);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s12 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        *(float*)((char*)(arg0) + 0x168) = *(float*)((char*)(x22) + 0x24);
        *(float*)((char*)(arg0) + 0x16c) = (*(float*)((char*)(x22) + 0x24) + s9);
        s11 = (float)(*(float*)((char*)(x22) + 0x24));
        s13 = (float)((*(float*)((char*)(x22) + 0x24) + s9));
        if (((int32_t)x21) == 3) {
            *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)(arg1));
        }
        *(float*)((char*)(arg0) + 0x154) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232))))));
        *(float*)((char*)(arg0) + 0x15c) = s8;
        float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)((char*)(arg0) + 0x158) = (fv5_1 + -10.0f);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)x21);
        s8 = (float)(floorf((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))) - s12)));
        s9 = (float)(-10.0f);
        s10 = (float)(floorf(((fv5_1 + -10.0f) - s10)));
        if (x22 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sinf@plt((((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)) * 3.1415927f), 3.1415927f, (s13 - s11));
        float fv7_2 = ((-(s10 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11))))) - (call_7_1 * *(float*)((char*)(arg0) + 0x15c)));
        *(float*)((char*)(arg0) + 0x160) = (-(s8 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)))));
        *(float*)((char*)(arg0) + 0x164) = fv7_2;
        if (((int32_t)x21) == 6) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x9 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) == 0) goto loc_1271d4c;
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222)))))) + s9);
            arg0->vfunc_13(&local_8);
            goto loc_1271d4c;
        }
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        if (((int32_t)((((int32_t)x21) | 1))) == 5) {
        } else {
        }
        sub_9ba23c();
        loc_1271d4c:
        auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_92();
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x1271b1c..0x1271da8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1336828 (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_20 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        local_58 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x7c));
        if (x21 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        sub_9e9b28(&local_20, (arg0 + 136));
        auto call_2_2 = sub_9bbfc0(x21, &local_40, &local_38, &local_20, &local_58);
        x20 = (int64_t)((arg0 + 136));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if (page_0x256a000 != 0) {
            if (x22 != page_0x256a000) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (page_0x256a000 != x22);
                x0 = (int64_t)(local_20);
                goto loc_13368ec;
            }
            loc_13368ec:
            operator_delete@plt(x0);
        }
        if ((((int32_t)x21) & 1) != 0) {
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x7c))); // 0x1336900
            d1 = (double)(simd_scvtf_2s(*(double*)(&local_58))); // 0x1336904
            double fv9_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) - simd_lane_f32(d0, 0)), (simd_lane_f32(d1, 1) - simd_lane_f32(d0, 1)));
            float vl9_2_x = ((simd_lane_f32(d1, 0) - simd_lane_f32(d0, 0)) * (simd_lane_f32(d1, 0) - simd_lane_f32(d0, 0)));
            float vl9_3_y = ((simd_lane_f32(d1, 1) - simd_lane_f32(d0, 1)) * (simd_lane_f32(d1, 1) - simd_lane_f32(d0, 1)));
            nzcv = arm64_fcmp_nzcv(sqrtf((vl9_2_x + vl9_3_y)), sqrtf((vl9_2_x + vl9_3_y))); // 0x1336918
            s8 = (float)(sqrtf((vl9_2_x + vl9_3_y)));
            if __overflow(s8, s8) {
                auto call_10_1 = sqrtf@plt();
                d8 = (double)(call_10_1);
            }
            sub_9e9b28(&local_8, x20);
            if (arg0 != x21) {
                s8 = (float)(fminf((((s8 * 100.0f) * 0.25f) + 75.0f), 200.0f));
                s9 = (float)(1.0f);
                do {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_1271b1c(x20, sp, 0, d9, d8);
                    x19 = (int64_t)((x19 + 8));
                } while (x21 != x19);
            }
            if (x19 == 0) goto loc_1336a48;
            if (x20 == x19) goto loc_1336a3c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x19 != x20);
            x0 = (int64_t)(local_8);
            goto loc_1336a40;
        }
        sub_1336b30(arg0, 0x8000000000, 0);
        x0 = 0;
        loc_1336a4c:
        return x0;
        loc_1336a3c:
        x0 = (int64_t)(x19);
        loc_1336a40:
        operator_delete@plt(x0);
        loc_1336a48:
        x0 = 1;
        goto loc_1336a4c;
        // 0x1336828..0x1336b30: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // helper @ 0x1336b30 (508 bytes, 127 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9e9b28(&local_8, (arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x19 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x22->vfunc_45();
                x0 = (int64_t)(vcall_5_2);
                if (((int32_t)(x0)) >= ((int32_t)x20)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_10_2 = sub_1273244(x22, arg1, 0);
                    x0 = (int64_t)(call_10_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1336c8c;
            }
            x0 = (int64_t)(x19);
            loc_1336c8c:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x1336b30..0x1336d2c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x2426478) ---
    //   [0] 0xd00bb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd00d74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c0560  inherited, implemented by WaveAction; introduced by Sexy::RtObject
    //   [3] 0xd05128  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xd03278  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x5e3a6c  inherited, implemented by WaveAction; introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0xd03a5c  own implementation (rendered above); introduced by WaveAction
    //   [17] 0xd02e0c  own implementation (rendered above); introduced by WaveAction
    //   [18] 0xd05164  own implementation (rendered above); introduced by SpawnGridItemsWaveAction
    //   [19] 0xd05168  own implementation (rendered above); introduced by SpawnGridItemsWaveAction
};
