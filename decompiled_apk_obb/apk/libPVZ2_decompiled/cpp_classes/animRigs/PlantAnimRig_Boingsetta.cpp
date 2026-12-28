// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Boingsetta | VTable: 0x247f958 (68 virtual slots) | type_info 0x247fbc0 | sizeof: 0x428 (1064 bytes)
// C++ name: PlantAnimRig_Boingsetta
// Inheritance (RTTI primary bases): PlantAnimRig_Boingsetta -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x247fb88 (offset_to_top -16, 6 slots): 0x1024ad0, 0x1024ad8, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Boingsetta : public PlantAnimRig {
public:
    // Member Fields (31 RtClass / accessed offsets):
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
    bool m_isArmedAndReady; // +0x424 (PlantAnimRig_Boingsetta :: bool, default=true)

    // vtable[0] @ 0xfcaa64 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Boingsetta"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f78) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Boingsetta", call_1_2, &PlantAnimRig_Boingsetta_construct_0xfcaacc);
            PlantAnimRig_Boingsetta_registerClass_0xfcab2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        }
        return x0;
        // 0xfcaa64..0xfcaacc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfcac0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfcac0c..0xfcac14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10249f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x10249f8..0x1024a1c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0xfcae14 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        sub_fc9080(this, 0);
        sub_14d90fc(sp, arg1);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fcaf74;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_fcaed4;
                goto loc_fcaee4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_fcaed4:
            memcpy@plt(x23, x22, x21);
            loc_fcaee4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = PlantAnimRig_vfunc_34_0x5c5d50(this, sp);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        loc_fcaf74:
        throw_length_error_0x5ac64c();
        // 0xfcae14..0xfcafa4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[46] @ 0xfcafa4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_fc9080(this, 0);
        return PlantAnimRig_vfunc_46_0x5c6e40(this);
        // 0xfcafa4..0xfcafcc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x1024a1c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = 0x256a0e8;
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1024ac8;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1024aa4;
                goto loc_1024ab4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1024aa4:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1024ab4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1024ac8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1024a1c..0x1024ad0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x93ee44 (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ee44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5ac5a0(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x93ee44..0x93ee4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfc9080 (1940 bytes, 485 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc9080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x23 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x424))) != ((int32_t)((((int32_t)(x1)) & 1)))) {
            x25 = (int64_t)(&local_a8);
            if ((((int32_t)x1) & 1) != 0) {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587f98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fc93c0;
                loc_fc90d8: // loop header
                local_40 = 0;
                local_48 = 0;
                x8 = (int64_t)(g_data_0x2587f80);
                x20 = (int64_t)(((char*)(&local_38) + 8));
                x27 = (int64_t)(*(int64_t*)(g_data_0x2587f80));
                if (*(int64_t*)(x8) != (x8 + 0x8)) {
                    x26 = (int64_t)((x8 + 8));
                    loc_fc9104: // loop header
                    auto call_5_1 = sub_5ff49c(&local_38, x20, &local_60, &local_58, (x27 + 32));
                    x21 = (int64_t)(call_5_1);
                    x22 = (int64_t)((x27 + 32));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                        if (x8 != 0) goto loc_fc918c;
                        goto loc_fc919c;
                    }
                    sub_5ff764(&local_38, x22, /* sret_x8= */ &local_a8);
                    *(int64_t*)(local_a8) = 0;
                    *(int64_t*)((char*)(local_a8) + 0x8) = 0;
                    *(int64_t*)((char*)(local_a8) + 0x10) = local_60;
                    *(int64_t*)(x21) = local_a8;
                    x8 = (int64_t)(*(int64_t*)(local_38));
                    if (x8 != 0) {
                        local_38 = (int64_t)(x8);
                    }
                    sub_5ad004(local_40);
                    local_48 = (int64_t)((local_48 + 1));
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) {
                        loc_fc918c: // loop header
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_11);
                        if (x27 != 0) goto loc_fc918c;
                        goto loc_fc91c8;
                    }
                    loc_fc919c:
                    x8 = (int64_t)((x27 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                        do {
                            bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                        } while (cond_14);
                        loc_fc91c8:
                        if (x27 != x26) goto loc_fc9104;
                        goto loc_fc91e0;
                    }
                    x27 = (int64_t)(x9);
                    if (x27 != x26) goto loc_fc9104;
                }
                loc_fc91e0:
                sub_5c86b0(arg0, &local_38);
                sub_5ac5a0(&local_38, local_40);
                local_a8 = 0;
                local_b0 = 0;
                local_a8 = 14;
                local_b8 = 0;
                *(int64_t*)((char*)(x25) + 0x1) = 0x65726f74736572;
                local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_18_3 = sub_9dbce4(arg0, &local_a8, 0, &local_78);
                x0 = (int64_t)(call_18_3);
                if (((local_a8) & 1) == 0) goto loc_fc938c;
                auto call_19_1 = operator_delete@plt(local_b8);
                x0 = (int64_t)(call_19_1);
                goto loc_fc938c;
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587fb8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fc957c;
            loc_fc926c: // loop header
            local_28 = 0;
            local_30 = 0;
            x8 = (int64_t)(g_data_0x2587fa0);
            x20 = (int64_t)(((char*)(&local_20) + 8));
            x26 = (int64_t)(*(int64_t*)(g_data_0x2587fa0));
            if (*(int64_t*)(x8) != (x8 + 0x8)) {
                x25 = (int64_t)((x8 + 8));
                loc_fc9298: // loop header
                auto call_23_1 = sub_5ff49c(&local_20, x20, &local_60, &local_58, (x26 + 32));
                x21 = (int64_t)(call_23_1);
                x22 = (int64_t)((x26 + 32));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if (x8 != 0) goto loc_fc9320;
                    goto loc_fc9330;
                }
                sub_5ff764(&local_20, x22, /* sret_x8= */ &local_a8);
                *(int64_t*)(local_a8) = 0;
                *(int64_t*)((char*)(local_a8) + 0x8) = 0;
                *(int64_t*)((char*)(local_a8) + 0x10) = local_60;
                *(int64_t*)(x21) = local_a8;
                x8 = (int64_t)(*(int64_t*)(local_20));
                if (x8 != 0) {
                    local_20 = (int64_t)(x8);
                }
                sub_5ad004(local_28);
                local_30 = (int64_t)((local_30 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    loc_fc9320: // loop header
                    int64_t prev_x8_29 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x26 = (int64_t)(prev_x8_29);
                    if (x26 != 0) goto loc_fc9320;
                    goto loc_fc935c;
                }
                loc_fc9330:
                x8 = (int64_t)((x26 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                    do {
                        bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                    } while (cond_32);
                    loc_fc935c:
                    if (x26 != x25) goto loc_fc9298;
                    goto loc_fc9374;
                }
                x26 = (int64_t)(x9);
                if (x26 != x25) goto loc_fc9298;
            }
            loc_fc9374:
            sub_5c86b0(arg0, &local_20);
            auto call_36_2 = sub_5ac5a0(&local_20, local_28);
            x0 = (int64_t)(call_36_2);
            loc_fc938c:
            *(uint8_t*)((char*)(arg0) + 0x424) = ((int32_t)x24);
        }
        return x0;
        loc_fc93c0:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x2587f98);
        if (((int32_t)(call_40_1)) == 0) goto loc_fc90d8;
        local_a8 = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_a8 = 10;
        *(uint16_t*)((char*)(x25) + 0x5) = 51;
        *(int32_t*)((char*)(x25) + 0x1) = 0x656c6469;
        local_c0 = 10;
        local_c8 = 0;
        local_d0 = 0;
        local_c8 = 10;
        local_d8 = 0;
        *(int32_t*)((char*)(x25) + 0x21) = 0x656c6469;
        *(int64_t*)((g_data_0x2587f80 + 0x8)) = 0;
        *(uint16_t*)((char*)(x25) + 0x25) = 52;
        local_e0 = 2;
        *(int64_t*)((char*)(g_data_0x2587f80) + 0x10) = 0;
        *(int64_t*)(g_data_0x2587f80) = (g_data_0x2587f80 + 0x8);
        auto call_41_1 = sub_5ff49c(g_data_0x2587f80, (g_data_0x2587f80 + 0x8), &local_58, &local_50, &local_a8);
        x20 = (int64_t)(g_data_0x2587f80);
        x22 = (int64_t)(call_41_1);
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587f80, &local_a8, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587f80)));
            x21 = (int64_t)(g_data_0x2587f80);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xf80) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        auto call_45_1 = sub_5ff49c(x20, (x20 + 8), &local_58, &local_50, ((char*)(&local_a8) + 32), /* sret_x8= */ &local_a8);
        x22 = (int64_t)(call_45_1);
        x23 = (int64_t)(((char*)(&local_a8) + 32));
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587f80, x23, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587f80)));
            x21 = (int64_t)(g_data_0x2587f80);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xf80) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        __cxa_atexit@plt(g_data_0x93ee44, g_data_0x2587f80, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587f98);
        x25 = (int64_t)(&local_a8);
        goto loc_fc90d8;
        loc_fc957c:
        auto call_54_1 = __cxa_guard_acquire@plt(g_data_0x2587fb8);
        if (((int32_t)(call_54_1)) == 0) goto loc_fc926c;
        local_a8 = 0;
        local_b0 = 0;
        local_a8 = 8;
        local_b8 = 0;
        *(int32_t*)((char*)(x25) + 0x1) = 0x656c6469;
        local_c0 = 10;
        local_c8 = 0;
        local_d0 = 0;
        local_c8 = 10;
        local_d8 = 0;
        *(int32_t*)((char*)(x25) + 0x21) = 0x656c6469;
        *(int64_t*)((g_data_0x2587fa0 + 0x8)) = 0;
        *(uint16_t*)((char*)(x25) + 0x25) = 50;
        local_e0 = 2;
        *(int64_t*)((char*)(g_data_0x2587fa0) + 0x10) = 0;
        *(int64_t*)(g_data_0x2587fa0) = (g_data_0x2587fa0 + 0x8);
        auto call_55_1 = sub_5ff49c(g_data_0x2587fa0, (g_data_0x2587fa0 + 0x8), &local_58, &local_50, &local_a8);
        x20 = (int64_t)(g_data_0x2587fa0);
        x22 = (int64_t)(call_55_1);
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587fa0, &local_a8, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587fa0)));
            x21 = (int64_t)(g_data_0x2587fa0);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xfa0) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        auto call_59_1 = sub_5ff49c(x20, (x20 + 8), &local_58, &local_50, ((char*)(&local_a8) + 32), /* sret_x8= */ &local_a8);
        x22 = (int64_t)(call_59_1);
        x23 = (int64_t)(((char*)(&local_a8) + 32));
        if (*(int64_t*)(x22) == 0) {
            sub_5ff764(g_data_0x2587fa0, x23, /* sret_x8= */ &local_60);
            *(int64_t*)(local_60) = 0;
            *(int64_t*)((char*)(local_60) + 0x8) = 0;
            *(int64_t*)((char*)(local_60) + 0x10) = local_58;
            *(int64_t*)(x22) = local_60;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(&g_data_0x2587fa0)));
            x21 = (int64_t)(g_data_0x2587fa0);
            if (x9 != 0) {
                *(int64_t*)((char*)(x8) + 0xfa0) = x9;
            }
            sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        __cxa_atexit@plt(g_data_0x93ee44, g_data_0x2587fa0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587fb8);
        goto loc_fc926c;
        // 0xfc9080..0xfc9814: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 84 basic blocks (3 unwind)
    }

    // helper @ 0xfca9fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantAnimRig_Boingsetta_getRtClass_0xfca9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f78) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Boingsetta", call_1_2, &PlantAnimRig_Boingsetta_construct_0xfcaacc);
            PlantAnimRig_Boingsetta_registerClass_0xfcab2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        }
        return x0;
        // 0xfca9fc..0xfcaa64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfcaacc (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantAnimRig_Boingsetta_construct_0xfcaacc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1064);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_Boingsetta;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_Boingsetta + 576);
        *(uint8_t*)((char*)(call_0_1) + 0x424) = 1;
        return call_0_1;
        // 0xfcaacc..0xfcab2c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfcab2c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantAnimRig_Boingsetta_registerClass_0xfcab2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Boingsetta") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Boingsetta");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_Boingsetta_buildSymbols_0xfcac14, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xfcab2c..0xfcac0c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfcac14 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantAnimRig_Boingsetta_buildSymbols_0xfcac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f78) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Boingsetta", call_1_2, &PlantAnimRig_Boingsetta_construct_0xfcaacc);
            PlantAnimRig_Boingsetta_registerClass_0xfcab2c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587f78) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_Boingsetta", call_3_2, &PlantAnimRig_Boingsetta_construct_0xfcaacc);
            PlantAnimRig_Boingsetta_registerClass_0xfcab2c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587f78));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_isArmedAndReady";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 1060, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xfcac14..0xfcae14: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1024ad0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Boingsetta_0x10_vfunc_0_0x1024ad0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        // 0x1024ad0..0x1024ad8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1024ad8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Boingsetta_0x10_vfunc_1_0x1024ad8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1024ad8..0x1024b00: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x247f958) ---
    //   [0] 0xfcaa64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfcac0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x10249f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x5c7484  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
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
    //   [34] 0xfcae14  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [46] 0xfcafa4  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [57] 0x1024a1c  own implementation (rendered above); introduced by PlantAnimRig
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
