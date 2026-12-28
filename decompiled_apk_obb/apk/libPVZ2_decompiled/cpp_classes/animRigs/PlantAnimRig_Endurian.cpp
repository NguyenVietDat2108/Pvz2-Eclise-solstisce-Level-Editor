// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Endurian | VTable: 0x24588c8 (68 virtual slots) | type_info 0x2458b30 | sizeof: 0x428 (1064 bytes)
// C++ name: PlantAnimRig_Endurian
// Inheritance (RTTI primary bases): PlantAnimRig_Endurian -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2458af8 (offset_to_top -16, 6 slots): 0x10170dc, 0x10170e4, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Endurian : public PlantAnimRig {
public:
    // Member Fields (30 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_saturation; // +0x18 (PopAnimRig :: float)
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    int32_t m_state; // +0x24c (PlantAnimRig :: long)
    int32_t m_stateAnimsCompleted; // +0x250 (PlantAnimRig :: long)
    int32_t m_plantFoodPlayCount; // +0x288 (PlantAnimRig :: long)
    int32_t m_currentDamageStateIndex; // +0x28c (PlantAnimRig :: long)
    int64_t m_onPlantFoodMainStarted; // +0x2f8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)

    // vtable[0] @ 0xe84978 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Endurian"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867f0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Endurian", call_1_2, &PlantAnimRig_Endurian_construct_0xe849e0);
            PlantAnimRig_Endurian_registerClass_0xe84a38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        }
        return x0;
        // 0xe84978..0xe849e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe84b00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe84b00..0xe84b08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10170b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x10170b8..0x10170dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xe84c98 (40 bytes, 10 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_21_0x5c7484(this);
        return sub_e83c70(this, 0.0f);
        // 0xe84c98..0xe84cc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x575b30 (128 bytes, 32 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25867f8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_575b8c;
            loc_575b54: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_575b5c: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_575b64: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x25867f8))) & 1) != 0) goto loc_575ba0;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_575b54;
        loc_575b8c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_575b5c;
        goto loc_575b64;
        loc_575ba0:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575b30..0x575bb0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x575bb0 (128 bytes, 32 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586880);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_575c0c;
            loc_575bd4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_575bdc: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_575be4: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2586880))) & 1) != 0) goto loc_575c20;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_575bd4;
        loc_575c0c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_575bdc;
        goto loc_575be4;
        loc_575c20:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575bb0..0x575c30: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x575c30 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586908);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586908))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575c30..0x575c8c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x575c8c (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586978);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586978) + 0x30));
        if (*(int64_t*)((char*)(x19) + 0x30) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                goto loc_575ce4;
            }
            x0 = (int64_t)(x20);
            loc_575ce4:
            *(int64_t*)((char*)(x19) + 0x38) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_575d2c;
            }
            x0 = (int64_t)(x20);
            loc_575d2c:
            *(int64_t*)((char*)(x19) + 0x20) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2586978));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x8 == x20) goto loc_575d84;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x978));
            goto loc_575d88;
        }
        return x0;
        loc_575d84:
        x0 = (int64_t)(x20);
        loc_575d88:
        *(int64_t*)((char*)(x19) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x575c8c..0x575d9c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x575d9c (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25869e8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25869e8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575d9c..0x575df8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb70454 (188 bytes, 47 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b70454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b704f4;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_b704c4;
                    }
                    x0 = (int64_t)(x23);
                    loc_b704c4:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b704f8;
        }
        return x0;
        loc_b704f4:
        x0 = (int64_t)(x20);
        loc_b704f8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xb70454..0xb70510: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xe83c70 (2468 bytes, 617 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e83c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586858), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e83cb0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586878), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e83f8c;
            loc_e83cc0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25868e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e83fec;
            loc_e83cd0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586900), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e840d0;
            loc_e83ce0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586950), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84130;
            loc_e83cf0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586970), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e841e4;
            loc_e83d00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25869c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84244;
            loc_e83d10: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25869e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e842c8;
            loc_e83d20: // loop header
            auto v8_1 = (((int64_t)((*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) - *(int64_t*)(g_data_0x25869c8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)(g_data_0x25869c8));
            x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x25869c8) + 0x8));
            x21 = (int64_t)(((int32_t)(((1.0f - s0) * ((float)((uint64_t)(v8_1)))))));
            x23 = (int64_t)(g_data_0x25869c8);
            x24 = 0xaaaaaaaaaaaaaaab;
            if ((x9 - x8) != 0) {
                x25 = 0;
                x26 = (int64_t)(((int32_t)(x21)));
                x27 = 24;
                do {
                    x20 = (int64_t)(*(int64_t*)((x8 + (x25 * x27))));
                    x28 = (int64_t)(*(int64_t*)((char*)((x8 + (x25 * x27))) + 0x8));
                    if (x20 != x28) {
                        do {
                            auto call_11_1 = sub_9db8d0(arg0, x20, (x25 >= x26));
                            x0 = (int64_t)(call_11_1);
                            x20 = (int64_t)((x20 + 24));
                        } while (x28 != x20);
                        x8 = (int64_t)(*(int64_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    }
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x24)) > (uint64_t)(x25));
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586a30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84374;
            loc_e83dc0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586a50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84424;
            loc_e83dd0: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x2586a38));
            x23 = (int64_t)(g_data_0x2586a38);
            if (*(int64_t*)((char*)(x23) + 0x8) != x8) {
                x20 = (int64_t)("_attack");
                x24 = 0;
                x25 = 0;
                x26 = (int64_t)(((int32_t)x21));
                x28 = 0xaaaaaaaaaaaaaaab;
                do {
                    sub_9db8d0(arg0, (x8 + x24), ((int32_t)((x26 == x25))));
                    sub_66f5bc((*(int64_t*)((char*)(x27) + 0xa38) + x24), x20, /* sret_x8= */ &local_10);
                    auto call_18_3 = sub_9db8d0(arg0, &local_10, ((int32_t)((x26 == x25))));
                    x0 = (int64_t)(call_18_3);
                    if (((local_10) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(local_20);
                        x0 = (int64_t)(call_19_1);
                    }
                    x8 = (int64_t)(*(int64_t*)(x23));
                    x24 = (int64_t)((x24 + 24));
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x23) + 0x8) - x8)) >> 3) * x28)) > (uint64_t)(x25));
            }
            return x0;
        }
        *(float*)(&local_c) = s0;
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x2586858);
        x0 = (int64_t)(call_23_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cb0;
        *(__int128*)(g_data_0x25867f8) = 0.0;
        *(__int128*)((char*)(g_data_0x25867f8) + 0x10) = 0.0;
        *(uint16_t*)((char*)(g_data_0x25867f8) + 0x9) = 12639;
        *(__int128*)((char*)(g_data_0x25867f8) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x25867f8) + 0x21) = 49;
        *(__int128*)((char*)(g_data_0x25867f8) + 0x38) = 0.0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x39) = 55;
        *(uint8_t*)(g_data_0x25867f8) = 20;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x18) = 18;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x30) = 18;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x48) = 18;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x51) = 56;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x19) = *(int64_t*)("PF_spike1");
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x1) = *(int64_t*)("PF_armor_1");
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0xb) = 0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x3a) = 0;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x31) = *(int64_t*)("PF_spike7");
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x49) = *(int64_t*)("PF_spike8");
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x52) = 0;
        __cxa_atexit@plt(g_data_0x575b30, 0, g_data_0x2513000);
        auto call_24_2 = __cxa_guard_release@plt(g_data_0x2586858);
        x0 = (int64_t)(call_24_2);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cb0;
        loc_e83f8c:
        *(float*)(&local_c) = s0;
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x2586878);
        x0 = (int64_t)(call_25_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cc0;
        sub_5db468(g_data_0x2586860, g_data_0x25867f8, (g_data_0x25867f8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586860, g_data_0x2513000);
        auto call_26_3 = __cxa_guard_release@plt(g_data_0x2586878);
        x0 = (int64_t)(call_26_3);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cc0;
        loc_e83fec:
        *(float*)(&local_c) = s0;
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x25868e0);
        x0 = (int64_t)(call_27_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cd0;
        *(uint8_t*)(g_data_0x2586880) = 12;
        *(int32_t*)((char*)(g_data_0x2586880) + 0x1) = 0x6f6d7261;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x20) = 0;
        *(uint16_t*)((char*)(g_data_0x2586880) + 0x21) = 50;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x39) = 51;
        *(uint16_t*)((char*)(g_data_0x2586880) + 0x5) = 12914;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x18) = 18;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x30) = 18;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x48) = 18;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x51) = 54;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x19) = *(int64_t*)("PF_spike2");
        *(int64_t*)((char*)(g_data_0x2586880) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x7) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x3a) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x31) = *(int64_t*)("PF_spike3");
        *(int64_t*)((char*)(g_data_0x2586880) + 0x49) = *(int64_t*)("PF_spike6");
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x52) = 0;
        __cxa_atexit@plt(g_data_0x575bb0, 0, g_data_0x2513000);
        auto call_28_2 = __cxa_guard_release@plt(g_data_0x25868e0);
        x0 = (int64_t)(call_28_2);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cd0;
        loc_e840d0:
        *(float*)(&local_c) = s0;
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x2586900);
        x0 = (int64_t)(call_29_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83ce0;
        sub_5db468(g_data_0x25868e8, g_data_0x2586880, (g_data_0x2586880 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25868e8, g_data_0x2513000);
        auto call_30_3 = __cxa_guard_release@plt(g_data_0x2586900);
        x0 = (int64_t)(call_30_3);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83ce0;
        loc_e84130:
        *(float*)(&local_c) = s0;
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x2586950);
        x0 = (int64_t)(call_31_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cf0;
        *(__int128*)(g_data_0x2586908) = 0.0;
        *(__int128*)((char*)(g_data_0x2586908) + 0x10) = 0.0;
        *(int64_t*)((char*)(g_data_0x2586908) + 0x1) = 0x335f726f6d7261;
        *(uint8_t*)(g_data_0x2586908) = 14;
        *(__int128*)((char*)(g_data_0x2586908) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x2586908) + 0x30) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2586908) + 0x21) = 52;
        *(uint8_t*)((char*)(g_data_0x2586908) + 0x18) = 18;
        *(uint8_t*)((char*)(g_data_0x2586908) + 0x30) = 18;
        *(int64_t*)((char*)(g_data_0x2586908) + 0x19) = *(int64_t*)("PF_spike4");
        *(int64_t*)((char*)(g_data_0x2586908) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x2586908) + 0x31) = *(int64_t*)("PF_spike5");
        *(uint16_t*)((char*)(g_data_0x2586908) + 0x39) = 53;
        __cxa_atexit@plt(g_data_0x575c30, 0, g_data_0x2513000);
        auto call_32_2 = __cxa_guard_release@plt(g_data_0x2586950);
        x0 = (int64_t)(call_32_2);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cf0;
        loc_e841e4:
        *(float*)(&local_c) = s0;
        auto call_33_1 = __cxa_guard_acquire@plt(g_data_0x2586970);
        x0 = (int64_t)(call_33_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83d00;
        sub_5db468(g_data_0x2586958, g_data_0x2586908, (g_data_0x2586908 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586958, g_data_0x2513000);
        auto call_34_3 = __cxa_guard_release@plt(g_data_0x2586970);
        x0 = (int64_t)(call_34_3);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83d00;
        loc_e84244:
        *(float*)(&local_c) = s0;
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x25869c0);
        x0 = (int64_t)(call_35_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83d10;
        sub_603560(g_data_0x2586978, g_data_0x2586860);
        sub_603560((g_data_0x2586978 + 24), g_data_0x25868e8);
        sub_603560((g_data_0x2586978 + 48), g_data_0x2586958);
        __cxa_atexit@plt(g_data_0x575c8c, 0, g_data_0x2513000);
        auto call_36_5 = __cxa_guard_release@plt(g_data_0x25869c0);
        x0 = (int64_t)(call_36_5);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83d10;
        loc_e842c8:
        *(float*)(&local_c) = s0;
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x25869e0);
        x0 = (int64_t)(call_37_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83d20;
        *(int64_t*)(g_data_0x25869c8) = 0;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x10) = 0;
        auto call_38_1 = operator_new@plt(72);
        *(int64_t*)(g_data_0x25869c8) = call_38_1;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = call_38_1;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x10) = (call_38_1 + 72);
        sub_603560(call_38_1, g_data_0x2586978);
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24), (g_data_0x2586978 + 24));
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24), (g_data_0x2586978 + 48));
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24);
        __cxa_atexit@plt(g_data_0xb70454, g_data_0x25869c8, g_data_0x2513000);
        auto call_38_6 = __cxa_guard_release@plt(g_data_0x25869e0);
        x0 = (int64_t)(call_38_6);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83d20;
        loc_e84374:
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x2586a30);
        x0 = (int64_t)(call_39_1);
        if (((int32_t)(x0)) == 0) goto loc_e83dc0;
        *(uint8_t*)(g_data_0x25869e8) = 28;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x18) = 28;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x30) = 28;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x7) = *(int64_t*)((char*)("armor_damage_1") + 0x6);
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x1) = *(int64_t*)("armor_damage_1");
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x19) = *(int64_t*)("armor_damage_2");
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0xf) = 0;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x28) = 0;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x27) = 0;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x1f) = *(int64_t*)((char*)("armor_damage_2") + 0x6);
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x31) = *(int64_t*)("armor_damage_3");
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x37) = *(int64_t*)((char*)("armor_damage_3") + 0x6);
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x3f) = 0;
        __cxa_atexit@plt(g_data_0x575d9c, 0, g_data_0x2513000);
        auto call_40_2 = __cxa_guard_release@plt(g_data_0x2586a30);
        x0 = (int64_t)(call_40_2);
        goto loc_e83dc0;
        loc_e84424:
        auto call_41_1 = __cxa_guard_acquire@plt(g_data_0x2586a50);
        x0 = (int64_t)(call_41_1);
        if (((int32_t)(x0)) == 0) goto loc_e83dd0;
        sub_5db468(g_data_0x2586a38, g_data_0x25869e8, (g_data_0x25869e8 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586a38, g_data_0x2513000);
        auto call_42_3 = __cxa_guard_release@plt(g_data_0x2586a50);
        x0 = (int64_t)(call_42_3);
        goto loc_e83dd0;
        // 0xe83c70..0xe84614: 617 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 76 basic blocks (3 unwind)
    }

    // helper @ 0xe84910 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Endurian_getRtClass_0xe84910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867f0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Endurian", call_1_2, &PlantAnimRig_Endurian_construct_0xe849e0);
            PlantAnimRig_Endurian_registerClass_0xe84a38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        }
        return x0;
        // 0xe84910..0xe84978: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe849e0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantAnimRig_Endurian_construct_0xe849e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1064);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_Endurian;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_Endurian + 576);
        return call_0_1;
        // 0xe849e0..0xe84a38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe84a38 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Endurian_registerClass_0xe84a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Endurian";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAnimRig_Endurian_buildSymbols_0xe84b08, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe84a38..0xe84b00: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe84b08 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAnimRig_Endurian_buildSymbols_0xe84b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867f0) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Endurian", call_1_2, &PlantAnimRig_Endurian_construct_0xe849e0);
            PlantAnimRig_Endurian_registerClass_0xe84a38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867f0) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_Endurian", call_3_2, &PlantAnimRig_Endurian_construct_0xe849e0);
            PlantAnimRig_Endurian_registerClass_0xe84a38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xe84b08..0xe84c98: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10170dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Endurian_0x10_vfunc_0_0x10170dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        // 0x10170dc..0x10170e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10170e4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Endurian_0x10_vfunc_1_0x10170e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10170e4..0x101710c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x24588c8) ---
    //   [0] 0xe84978  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe84b00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x10170b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xe84c98  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0x5c6e40  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
