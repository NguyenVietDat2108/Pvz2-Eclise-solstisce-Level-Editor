// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EightiesStage | VTable: 0x24d3278 (28 virtual slots) | type_info 0x24d3360 | sizeof: 0xb8 (184 bytes)
// C++ name: EightiesStage
// Inheritance (RTTI primary bases): EightiesStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class EightiesStage : public StageModule {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_sendAlternateHugeWaveEvent; // +0x18 (StageModule :: bool)
    void* m_musicTriggerOverride; // +0x20 (StageModule :: std::string, default="")
    bool m_shouldStopMusic; // +0x50 (StageModule :: bool)
    bool m_shouldStartMusic; // +0x51 (StageModule :: bool)
    bool m_startMusicOnLastStandStart; // +0x52 (StageModule :: bool)
    int32_t m_musicState; // +0x54 (StageModule :: long)
    bool m_suppressMusicStateChangeEvents; // +0x58 (StageModule :: bool)
    int32_t m_lastWaveIntroMusic; // +0x5c (StageModule :: long, default=-1)
    uint64_t m_backImage; // +0x60 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageRight; // +0x68 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageLeft; // +0x70 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_JamStageMechanic; // +0xa8 (EightiesStage :: RtWeakPtr<JamStageMechanic>)

    // vtable[0] @ 0x14121dc (104 bytes, 26 instructions)
    // strings: ["EightiesStage"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594038));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594038) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("EightiesStage", call_1_2, &EightiesStage_construct_0x1412244);
            EightiesStage_registerClass_0x14122bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594038));
        }
        return x0;
        // 0x14121dc..0x1412244: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1412384 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1412384..0x141238c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1412a94 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EightiesStage;
        RtWeakPtr_Reset_0x14d9154((this + 0xa8));
        return StageModule_vfunc_2_0x681974(this);
        // 0x1412a94..0x1412ac8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1412ac8 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EightiesStage;
        RtWeakPtr_Reset_0x14d9154((this + 0xa8));
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x1412ac8..0x1412b04: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x141266c (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        StageModule_vfunc_17_0x820dd8(this);
        auto call_0_2 = JamStageMechanic_getRtClass_0x10f15a0();
        auto call_0_3 = sub_8ae4cc(call_0_2, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_JamStageMechanic, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x141266c..0x1412734: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[22] @ 0x1412734 (724 bytes, 181 instructions)
    // strings: ["Music_%s","LevelStarted","Music_Type","Play_Music_World"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_shouldStartMusic)) != 0) {
            local_30 = 0;
            local_40 = 0;
            auto call_1_1 = sub_5f5ebc(this);
            sub_81f0b4(call_1_1, &local_30, /* sret_x8= */ &local_18);
            sub_14d5764("Music_%s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ sp);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38ea8(x0, "LevelStarted", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), 0);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(72);
                memset@plt(call_4_1, 0, 72);
                *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                *(int64_t*)((call_4_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                auto call_4_3 = operator_new@plt(16);
                *(int32_t*)(call_4_3) = 0;
                *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38ea8(x0, "Music_Type", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), 0);
            sub_958394(*(int64_t*)(0x2593760), "Play_Music_World", (this + 176));
            auto call_5_3 = sub_8222b8(this, 1);
            x0 = (int64_t)(call_5_3);
            if (((local_0) & 1) != 0) goto loc_1412954;
            if (((local_18) & 1) != 0) goto loc_1412964;
            loc_1412920: // loop header
            if (((local_30) & 1) != 0) {
                loc_1412928: // loop header
                auto call_8_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_1412930: // loop header
        return x0;
        loc_1412954:
        auto call_11_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_11_1);
        if (((local_18) & 1) == 0) goto loc_1412920;
        loc_1412964:
        auto call_12_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_12_1);
        if (((local_30) & 1) != 0) goto loc_1412928;
        goto loc_1412930;
        // 0x1412734..0x1412a08: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81f0b4 (2092 bytes, 523 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81f0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        x8 = (int64_t)((arg0 + 344));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if (x8 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x168) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x158)) >> 1) : *(int64_t*)((char*)(arg0) + 0x160));
            sub_5afa28(arg1, v1_1, v1_2);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x687461506e69614d;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        auto call_2_1 = sub_75c2b8();
        std::string sso_10 = "DisableMinigameMusic";
        auto call_2_2 = sub_75c7c0(call_2_1, &sso_10);
        x0 = (int64_t)(call_2_2);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if ((((int32_t)x21) & 1) == 0) {
            sub_81fdd8();
            x23 = (int64_t)(call_5_4);
            x28 = 0x2593760;
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_98);
            x0 = (int64_t)(call_9_2);
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x1b4))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_12_1 = x0->vfunc_3();
                auto call_12_2 = sub_1429ba8();
                sub_1240f14(vcall_12_1, /* sret_x8= */ &local_10);
                auto call_12_4 = sub_d95720(call_12_2, &local_10);
                x20 = (int64_t)(vcall_12_1);
                x22 = (int64_t)(call_12_4);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_14_1 = sub_14cf3cc((x22 + 56), /* sret_x8= */ &local_80);
                x0 = (int64_t)(call_14_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                if (x24 != x23) {
                    x21 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                    x22 = (int64_t)(((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90));
                    do {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                        if (v16_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_81f348;
                                x8 = (int64_t)((x23 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f33c;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_81f348;
                            }
                            if (x21 == 0) goto loc_81f348;
                            auto call_24_1 = memcmp@plt(x0, x22, x21);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) == 0) goto loc_81f348;
                        }
                        loc_81f33c:
                        x23 = (int64_t)((x23 + 24));
                    } while (x23 != x24);
                }
                loc_81f348:
                if (x24 == x23) goto loc_81f644;
                auto call_27_1 = sub_12443f4(x20, &local_80);
                sub_8200bc(&local_10, call_27_1);
                x8 = (int64_t)(local_28);
                if (((int32_t)(x8)) >= 3) {
                    sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? "MiniGame_B" : "MiniGame_A"), 10);
                }
                if (sret_x8 == 0) goto loc_81f624;
                x8 = (int64_t)(local_68);
                if (x8 == sret_x8) goto loc_81f618;
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_81f61c;
            }
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81f750;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_10 | 1));
                    if (x23 != 0) goto loc_81f440;
                    goto loc_81f450;
                }
                auto call_39_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_39_1);
                loc_81f440:
                auto call_40_1 = memcpy@plt(x25, x24, x23);
                x0 = (int64_t)(call_40_1);
                loc_81f450:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            x8 = (int64_t)((arg0 + 368));
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
            if (((x9) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            }
            if (&local_10 != x8) {
                if (x10 != 0) {
                    auto call_47_1 = sub_5afa28(&local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x180) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(arg0) + 0x178)));
                    x0 = (int64_t)(call_47_1);
                }
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if (x24 != x23) {
                x21 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x22 = (int64_t)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
                do {
                    auto v50_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    if (v50_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x21 == 0) goto loc_81f544;
                            x8 = (int64_t)((x23 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x22);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f538;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_81f544;
                        }
                        if (x21 == 0) goto loc_81f544;
                        auto call_58_1 = memcmp@plt(x0, x22, x21);
                        x0 = (int64_t)(call_58_1);
                        if (((int32_t)(x0)) == 0) goto loc_81f544;
                    }
                    loc_81f538:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x24);
            }
            loc_81f544:
            if (x24 != x23) {
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8) + 984));
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1e8))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)((x22 + 488)) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)((x22 + 488));
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f0));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81f758;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f8));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_80 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_80 | 1));
                        if (x21 != 0) goto loc_81f674;
                        goto loc_81f684;
                    }
                    auto call_79_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_79_1);
                    loc_81f674:
                    memcpy@plt(x23, x22, x21);
                    loc_81f684:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_82_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_82_1);
                x8 = (int64_t)(local_80);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_88) != 0) {
                    x9 = (int64_t)(&local_80);
                    if (x9 != sret_x8) {
                        auto call_84_1 = sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? (x9 | 1) : local_90));
                        x0 = (int64_t)(call_84_1);
                    }
                    x8 = (int64_t)(&local_10);
                    if (x8 != arg1) {
                        auto call_86_1 = sub_5afa28(arg1, ((((local_10) & 1) == 0) ? (x8 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x0 = (int64_t)(call_86_1);
                    }
                }
                if (((local_80) & 1) != 0) {
                    auto call_88_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_88_1);
                }
            }
            if (((local_10) & 1) != 0) {
                x0 = (int64_t)(local_20);
                loc_81f718:
                auto call_91_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_91_1);
            }
        }
        loc_81f71c:
        return x0;
        loc_81f618:
        x0 = (int64_t)(sret_x8);
        loc_81f61c:
        operator_delete@plt(x0);
        loc_81f624:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            auto call_74_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_74_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_76_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_76_1);
        }
        loc_81f644:
        if (((local_80) & 1) != 0) {
            x0 = (int64_t)(local_90);
            goto loc_81f718;
        }
        goto loc_81f71c;
        loc_81f750:
        throw_length_error_0x5ac64c(&local_10);
        loc_81f758:
        throw_length_error_0x5ac64c(&local_80);
        // 0x81f0b4..0x81f8e0: 523 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 144 basic blocks (16 unwind)
    }

    // helper @ 0x81fdd8 (460 bytes, 115 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81fdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_81ffa4(x19, 10, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x81fdd8..0x81ffa4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x81ffa4 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ffa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x81ffa4..0x8200bc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8222b8 (904 bytes, 226 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8222b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) == 0) {
            x8 = (int64_t)((((int32_t)x20) - 2));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bac6e8) + (x8 << 2)) + g_data_0x1bac6e8)))))) { // jump table @ 0x1bac6e8
                    case 0: goto loc_8222f8;
                    case 1: goto loc_822378;
                    case 2: goto loc_8223f8;
                    case 3: goto loc_822478;
                    case 4: goto loc_8224f8;
                    case 5: goto loc_822578;
                    default: goto loc_822600;
                }
                loc_8222f8:
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_4_1 = operator_new@plt(72);
                    memset@plt(call_4_1, 0, 72);
                    *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_4_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
                    *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                    auto call_4_3 = operator_new@plt(16);
                    *(int32_t*)(call_4_3) = 0;
                    *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                    *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                x1 = (int64_t)("Set_Switch_Music_GameStart");
                loc_8225f4:
                auto call_21_1 = sub_a38d18(x8, x1, 0);
                x0 = (int64_t)(call_21_1);
            }
        }
        loc_822600:
        *(int32_t*)((char*)(arg0) + 0x54) = ((int32_t)x20);
        return x0;
        loc_822378:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_HugeWave");
        goto loc_8225f4;
        loc_8223f8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_HugeWave_2");
        goto loc_8225f4;
        loc_822478:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_FinalWave");
        goto loc_8225f4;
        loc_8224f8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_16_1 = operator_new@plt(72);
            memset@plt(call_16_1, 0, 72);
            *(int64_t*)(call_16_1) = &vtable_AudioMgr;
            *(int64_t*)((call_16_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_16_1;
            *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
            auto call_16_3 = operator_new@plt(16);
            *(int32_t*)(call_16_3) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
            *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_LoseGame");
        goto loc_8225f4;
        loc_822578:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_19_1 = operator_new@plt(72);
            memset@plt(call_19_1, 0, 72);
            *(int64_t*)(call_19_1) = &vtable_AudioMgr;
            *(int64_t*)((call_19_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
            auto call_19_3 = operator_new@plt(16);
            *(int32_t*)(call_19_3) = 0;
            *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_WinGame");
        goto loc_8225f4;
        // 0x8222b8..0x822640: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x958394 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_958394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        auto call_2_1 = sub_a38d48(x8, arg1, 0xff00, arg2, 0);
        *(int32_t*)((char*)(arg0) + 0xbe4) = ((int32_t)(call_2_1));
        return call_2_1;
        // 0x958394..0x95847c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa38d48 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (x0 != 0) {
            return x0->vfunc_9();
        }
        return x0;
        // 0xa38d48..0xa38d60: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1412174 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto EightiesStage_getRtClass_0x1412174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594038));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594038) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("EightiesStage", call_1_2, &EightiesStage_construct_0x1412244);
            EightiesStage_registerClass_0x14122bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594038));
        }
        return x0;
        // 0x1412174..0x14121dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1412244 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto EightiesStage_construct_0x1412244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_820c10();
        *(int64_t*)(call_0_1) = &vtable_EightiesStage;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0xa8));
        *(int64_t*)((char*)(call_0_1) + 0xb0) = &vtable_JamListener;
        return call_0_1;
        // 0x1412244..0x14122bc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x14122bc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto EightiesStage_registerClass_0x14122bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EightiesStage";
                auto vcall_2_1 = x0->vfunc_5(sp, &EightiesStage_buildSymbols_0x141238c, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x14122bc..0x1412384: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141238c (736 bytes, 184 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto EightiesStage_buildSymbols_0x141238c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594038));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x38) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("EightiesStage", call_1_2, &EightiesStage_construct_0x1412244);
            EightiesStage_registerClass_0x14122bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x38) = call_3_1;
            auto call_3_2 = StageModule_getRtClass_0x8201fc();
            call_3_1->vfunc_8("EightiesStage", call_3_2, &EightiesStage_construct_0x1412244);
            EightiesStage_registerClass_0x14122bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "StageModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_JamStageMechanic";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xb) = *(__int128*)((char*)("RtWeakPtr<JamStageMechanic>") + 0xb);
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<JamStageMechanic>");
        *(uint8_t*)((char*)(call_6_2) + 0x1b) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 168, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x141238c..0x141266c: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x24d3278) ---
    //   [0] 0x14121dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1412384  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1412a94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1412ac8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x820f30  inherited, implemented by StageModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x141266c  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  inherited, implemented by StageModule; introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0x823a68  inherited, implemented by StageModule; introduced by StageModule
    //   [22] 0x1412734  own implementation (rendered above); introduced by StageModule
    //   [23] 0x681a40  inherited, implemented by StageModule; introduced by StageModule
    //   [24] 0x681a48  inherited, implemented by StageModule; introduced by StageModule
    //   [25] 0x681a50  inherited, implemented by StageModule; introduced by StageModule
    //   [26] 0x823e78  inherited, implemented by StageModule; introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
