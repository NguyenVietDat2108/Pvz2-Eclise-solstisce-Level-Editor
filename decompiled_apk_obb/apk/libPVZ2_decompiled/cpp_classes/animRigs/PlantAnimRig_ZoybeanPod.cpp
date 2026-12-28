// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_ZoybeanPod | VTable: 0x2477318 (68 virtual slots) | type_info 0x2477580 | sizeof: 0x458 (1112 bytes)
// C++ name: PlantAnimRig_ZoybeanPod
// Inheritance (RTTI primary bases): PlantAnimRig_ZoybeanPod -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2477548 (offset_to_top -16, 6 slots): 0x1021d14, 0x1021d70, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_ZoybeanPod : public PlantAnimRig {
public:
    // Member Fields (40 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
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
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2e0; // +0x2e0
    int64_t ptr_2f0; // +0x2f0
    int64_t m_onPlantFoodMainStarted; // +0x2f8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)
    void* m_prevAnim; // +0x428 (PlantAnimRig_ZoybeanPod :: std::string, default="")
    char* m_prevAnim_data; // +0x438 (PlantAnimRig_ZoybeanPod::m_prevAnim.__data_ :: char*)
    uint64_t m_plant; // +0x440 (PlantAnimRig_ZoybeanPod :: RtWeakPtr<Plant>)
    float m_basicPreOpenSmokeDuration; // +0x448 (PlantAnimRig_ZoybeanPod :: float)
    float m_basicPostOpenSmokeDuration; // +0x44c (PlantAnimRig_ZoybeanPod :: float)
    uint64_t m_smokeMachine; // +0x450 (PlantAnimRig_ZoybeanPod :: RtWeakPtr<Effect_ZoybeanPodSmoke>)

    // vtable[0] @ 0xf83f7c (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_ZoybeanPod"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25878b8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ZoybeanPod", call_1_2, &PlantAnimRig_ZoybeanPod_construct_0xf83fe4);
            PlantAnimRig_ZoybeanPod_registerClass_0xf84094();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b8));
        }
        return x0;
        // 0xf83f7c..0xf83fe4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf84174 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf84174..0xf8417c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1021c5c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_ZoybeanPod;
        this->ptr_10 = (&vtable_PlantAnimRig_ZoybeanPod + 576);
        RtWeakPtr_Reset_0x14d9154(&this->m_smokeMachine);
        RtWeakPtr_Reset_0x14d9154(&this->m_plant);
        if (((this->m_prevAnim) & 1) != 0) {
            operator_delete@plt(this->m_prevAnim_data);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1021c5c..0x1021cb4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021cb4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_ZoybeanPod;
        this->ptr_10 = (&vtable_PlantAnimRig_ZoybeanPod + 576);
        RtWeakPtr_Reset_0x14d9154(&this->m_smokeMachine);
        RtWeakPtr_Reset_0x14d9154(&this->m_plant);
        if (((this->m_prevAnim) & 1) != 0) {
            operator_delete@plt(this->m_prevAnim_data);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1021cb4..0x1021d14: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xf84b0c (996 bytes, 249 instructions)
    // strings: ["Effect_ZoybeanPodSmoke"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25878d8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25878d8)) >> 1) : *(int64_t*)((char*)(g_data_0x25878d8) + 0x8));
        x8 = (int64_t)(g_data_0x25878d8);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x25878d8));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(v0_1);
        x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x25 = (int64_t)(*(uint8_t*)(arg1));
        d8 = (double)(farg0);
        if (x22 == v0_2) {
            x0 = (int64_t)((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x25) & 1) == 0) {
                if (x22 == 0) goto loc_f84c5c;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x24));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_f84bdc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_f84c5c;
            }
            if (x22 == 0) goto loc_f84c5c;
            auto call_8_1 = memcmp@plt(x0, x1, x22);
            if (((int32_t)(call_8_1)) == 0) goto loc_f84c5c;
        }
        loc_f84bdc:
        if (this->ptr_2e0 == 0) {
            if (this->ptr_2d0 == 0) goto loc_f84cc4;
        }
        auto v11_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25878c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25878c0)) >> 1) : *(int64_t*)((char*)(g_data_0x25878c0) + 0x8));
        x8 = (int64_t)(g_data_0x25878c0);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x25878c0));
        if (x22 == v11_1) {
            x0 = (int64_t)((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x25) & 1) == 0) {
                if (x22 == 0) goto loc_f84cdc;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x24));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_f84cc4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_f84cdc;
            }
            if (x22 == 0) goto loc_f84cdc;
            auto call_23_1 = memcmp@plt(x0, x1, x22);
            if (((int32_t)(call_23_1)) == 0) goto loc_f84cdc;
        }
        loc_f84cc4:
        auto call_24_1 = PlantAnimRig_vfunc_25_0x5c72ac(this, arg1, arg2, d8);
        x0 = (int64_t)(call_24_1);
        loc_f84e50:
        return x0;
        loc_f84c5c:
        auto call_18_1 = sub_5d8abc(&this->m_smokeMachine);
        x20 = (int64_t)(&this->m_smokeMachine);
        if (((call_18_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x25878f0) == 0) {
            auto call_29_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x24) + 0x8f0) = call_29_1;
            auto call_29_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_29_1->vfunc_8("Effect_ZoybeanPodSmoke", call_29_2, &Effect_ZoybeanPodSmoke_construct_0xf8506c);
            Effect_ZoybeanPodSmoke_registerClass_0xf850c4();
        }
        auto call_30_1 = sub_aa1efc(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_30_1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x20, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
        sub_f85314(x20, &local_10, 0, this->m_basicPreOpenSmokeDuration, this->m_basicPostOpenSmokeDuration);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_34_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_34_8);
        goto loc_f84e50;
        loc_f84cdc:
        auto vcall_25_1 = ((auto(*)(...))(this->ptr_2f0))((this + 712), d8);
        x0 = (int64_t)(vcall_25_1);
        goto loc_f84e50;
        // 0xf84b0c..0xf84ef0: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (6 unwind)
    }

    // vtable[32] @ 0xf846b4 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0xf846b4..0xf84774: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[34] @ 0xf84838 (492 bytes, 123 instructions)
    // strings: ["transition3"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "transition3";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f849d4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f84918;
                goto loc_f84928;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f84918:
            memcpy@plt(x23, x22, x21);
            loc_f84928:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(this, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f849d4:
        throw_length_error_0x5ac64c();
        // 0xf84838..0xf84a24: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[44] @ 0xf84774 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0xf84774..0xf84838: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[46] @ 0xf84a24 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0xf84a24..0xf84ae4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xf84ae4 (40 bytes, 10 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        return x0->vfunc_46();
        // 0xf84ae4..0xf84b0c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac4944 (28 bytes, 7 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffeff))));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0xac4944..0xac4960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf83f14 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantAnimRig_ZoybeanPod_getRtClass_0xf83f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25878b8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ZoybeanPod", call_1_2, &PlantAnimRig_ZoybeanPod_construct_0xf83fe4);
            PlantAnimRig_ZoybeanPod_registerClass_0xf84094();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b8));
        }
        return x0;
        // 0xf83f14..0xf83f7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf83fe4 (176 bytes, 44 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantAnimRig_ZoybeanPod_construct_0xf83fe4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1112);
        sub_5c5330();
        *(int64_t*)((char*)(call_0_1) + 0x438) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x430) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x428) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_ZoybeanPod;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_ZoybeanPod + 576);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1088));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1104));
        return call_0_1;
        // 0xf83fe4..0xf84094: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0xf84094 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantAnimRig_ZoybeanPod_registerClass_0xf84094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_ZoybeanPod") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_ZoybeanPod");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_ZoybeanPod_buildSymbols_0xf8417c, 1112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf84094..0xf84174: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf8417c (1336 bytes, 334 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantAnimRig_ZoybeanPod_buildSymbols_0xf8417c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25878b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8b8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ZoybeanPod", call_1_2, &PlantAnimRig_ZoybeanPod_construct_0xf83fe4);
            PlantAnimRig_ZoybeanPod_registerClass_0xf84094();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8b8) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_ZoybeanPod", call_3_2, &PlantAnimRig_ZoybeanPod_construct_0xf83fe4);
            PlantAnimRig_ZoybeanPod_registerClass_0xf84094();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_prevAnim";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_30, 1064, vcall_6_3);
        local_18 = 0;
        local_18 = 14;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<Plant>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_8_2 = sub_161b22c(arg0, &local_30);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 1088, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("m_basicPreOpenSmokeDuration") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("m_basicPreOpenSmokeDuration");
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 1096, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("m_basicPostOpenSmokeDuration") + 0xc);
        *(__int128*)(call_16_1) = *(__int128*)("m_basicPostOpenSmokeDuration");
        *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 1100, vcall_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_18 = "m_smokeMachine";
        local_0 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("RtWeakPtr<Effect_ZoybeanPodSmoke>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<Effect_ZoybeanPodSmoke>") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x21) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_18_3 = sub_161b22c(arg0, &local_30);
        auto vcall_18_4 = arg0->vfunc_10(3, call_18_3, 0);
        x21 = (int64_t)(vcall_18_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_20_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 1104, x21);
        x0 = (int64_t)(vcall_20_1);
        if (((local_0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xf8417c..0xf846b4: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // helper @ 0xf85314 (1740 bytes, 435 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f85314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_5 = 0, local_50 = 0, local_8 = 0;
        sub_12327c8(arg0);
        auto call_0_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_0_2);
        *(uint8_t*)((char*)(call_0_2) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_ZOYBEANPOD_SMOKE");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOYBEANPOD_SMOKE") + 0x10);
        sub_105cef0(&local_40, /* sret_x8= */ sp);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_4);
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(arg0, x22, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_38 = 0;
        *(float*)(&local_30) = -95.0f;
        *(float*)(&local_34) = -115.0f;
        auto call_6_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            double fv11_2 = simd_pack_f32x2((*(float*)((char*)(x22) + 0x18) + *(float*)(&local_30)), (*(float*)((char*)(x22) + 0x1c) + *(float*)(&local_34)));
            *(float*)(&local_40) = (*(float*)((char*)(x22) + 0x18) + *(float*)(&local_30));
            *(float*)(&local_44) = (*(float*)((char*)(x22) + 0x1c) + *(float*)(&local_34));
            *(float*)(&local_48) = (*(float*)((char*)(x22) + 0x20) + *(float*)(&local_38));
            sub_ac46dc(arg0, &local_40, -1, fv11_2, (*(float*)((char*)(x22) + 0x20) + *(float*)(&local_38)), *(double*)(&local_30), *(float*)(&local_38));
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_ac4898(arg0, x21, &local_30, *(int32_t*)((char*)(arg0) + 0x118));
            sub_ac4944(arg0, 1);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            if ((((int32_t)x20) & 1) == 0) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 10;
                local_19 = 0x72617473;
                local_1d = 116;
                sub_1230928(&local_40, &local_18, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_18_1 = sub_5ec398(arg0);
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 10;
                local_19 = 0x72617473;
                local_1d = 116;
                auto call_18_2 = sub_9dde68(call_18_1, &local_18);
                d10 = (double)(call_18_2);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                nzcv = arm64_fcmp_nzcv(s10, s9); // 0xf855bc
                if (s10 < s9) {
                    auto call_21_1 = sub_5ec398(arg0);
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 10;
                    local_19 = 0x72617473;
                    local_1d = 116;
                    auto call_21_2 = sub_9dde68(call_21_1, &local_18);
                    d10 = (double)(call_21_2);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 8;
                    local_19 = 0x706f6f6c;
                    local_1d = 0;
                    sub_1230b0c(&local_40, &local_18, 0, (s9 - s10));
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                }
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 8;
            local_19 = 0x6e65706f;
            local_1d = 0;
            sub_1230928(&local_40, &local_18, 0);
            x20 = 0x6e65706f;
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_27_1 = sub_5ec398(arg0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 6;
            local_19 = 0x646e65;
            auto call_27_2 = sub_9dde68(call_27_1, &local_18);
            auto call_27_3 = sub_5ec398(arg0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = (int64_t)(((int32_t)x20));
            local_5 = 0;
            auto call_27_4 = sub_9dde68(call_27_3, sp);
            d9 = (double)(call_27_2);
            d10 = (double)(call_27_4);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            s9 = (float)((s9 + s10));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            nzcv = arm64_fcmp_nzcv(s9, s8); // 0xf85710
            if (s9 < s8) {
                auto call_32_1 = sub_5ec398(arg0);
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 6;
                local_19 = 0x646e65;
                auto call_32_2 = sub_9dde68(call_32_1, &local_18);
                auto call_32_3 = sub_5ec398(arg0);
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                local_1 = (int64_t)(((int32_t)x20));
                local_5 = 0;
                auto call_32_4 = sub_9dde68(call_32_3, sp);
                d9 = (double)(call_32_2);
                d10 = (double)(call_32_4);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                s8 = (float)((s8 - s9));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 8;
                local_19 = 0x706f6f6c;
                local_1d = 0;
                sub_1230b0c(&local_40, &local_18, 0, (s8 - s10));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 6;
            local_19 = 0x646e65;
            sub_1230928(&local_40, &local_18, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_40_1 = sub_1232950(arg0, &local_40);
            x0 = (int64_t)(call_40_1);
            if (arg0 != 0) {
                x8 = (int64_t)(local_48);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_40);
                    goto loc_f85864;
                }
                x0 = (int64_t)(arg0);
                loc_f85864:
                auto call_48_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_48_1);
            }
        }
        return x0;
        // 0xf85314..0xf859e0: 435 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 94 basic blocks (15 unwind)
    }

    // helper @ 0x1021d14 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_ZoybeanPod_0x10_vfunc_0_0x1021d14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_ZoybeanPod;
        this->vtable = (&vtable_PlantAnimRig_ZoybeanPod + 576);
        RtWeakPtr_Reset_0x14d9154((this + 1088));
        RtWeakPtr_Reset_0x14d9154((this + 1072));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_418) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1021d14..0x1021d70: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1021d70 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_ZoybeanPod_0x10_vfunc_1_0x1021d70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_ZoybeanPod;
        this->vtable = (&vtable_PlantAnimRig_ZoybeanPod + 576);
        RtWeakPtr_Reset_0x14d9154((this + 1088));
        RtWeakPtr_Reset_0x14d9154((this + 1072));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_418) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1021d70..0x1021dd4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12327c8 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12327c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xc0) != *(int64_t*)((char*)(x0) + 0xb8)) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = x20;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0x7f7fffffffffffff;
        return x0;
        // 0x12327c8..0x1232824: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2477318) ---
    //   [0] 0xf83f7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf84174  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1021c5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1021cb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [25] 0xf84b0c  own implementation (rendered above); introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0xf846b4  own implementation (rendered above); introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0xf84838  own implementation (rendered above); introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0xf84774  own implementation (rendered above); introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0xf84a24  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0xf84ae4  own implementation (rendered above); introduced by PlantAnimRig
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
