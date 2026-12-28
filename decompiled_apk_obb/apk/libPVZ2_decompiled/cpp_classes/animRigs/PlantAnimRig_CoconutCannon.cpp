// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_CoconutCannon | VTable: 0x245d478 (68 virtual slots) | type_info 0x245d6e0 | sizeof: 0x440 (1088 bytes)
// C++ name: PlantAnimRig_CoconutCannon
// Inheritance (RTTI primary bases): PlantAnimRig_CoconutCannon -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x245d6a8 (offset_to_top -16, 6 slots): 0x1019dec, 0x1019e34, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_CoconutCannon : public PlantAnimRig {
public:
    // Member Fields (45 RtClass / accessed offsets):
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
    int64_t m_onPlantFoodMainStarted; // +0x2f8 (PlantAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_300; // +0x300
    int64_t ptr_308; // +0x308
    int64_t ptr_310; // +0x310
    __int128 u8_320; // +0x320
    int64_t ptr_340; // +0x340
    uint8_t u8_348; // +0x348
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_3b0; // +0x3b0
    int64_t ptr_3b8; // +0x3b8
    int64_t ptr_3c0; // +0x3c0
    __int128 u8_3d0; // +0x3d0
    int64_t ptr_3f0; // +0x3f0
    uint8_t u8_3f8; // +0x3f8
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)
    void* m_lastUsedIdleAnim; // +0x428 (PlantAnimRig_CoconutCannon :: std::string, default="")
    char* m_lastUsedIdleAnim_data; // +0x438 (PlantAnimRig_CoconutCannon::m_lastUsedIdleAnim.__data_ :: char*)

    // vtable[0] @ 0xeb82c4 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_CoconutCannon"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586e88) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_CoconutCannon", call_1_2, &PlantAnimRig_CoconutCannon_construct_0xeb832c);
            PlantAnimRig_CoconutCannon_registerClass_0xeb8390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e88));
        }
        return x0;
        // 0xeb82c4..0xeb832c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeb8470 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeb8470..0xeb8478: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1019d54 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_CoconutCannon;
        this->ptr_10 = (&vtable_PlantAnimRig_CoconutCannon + 576);
        if (((this->m_lastUsedIdleAnim) & 1) != 0) {
            operator_delete@plt(this->m_lastUsedIdleAnim_data);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1019d54..0x1019d9c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1019d9c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_CoconutCannon;
        this->ptr_10 = (&vtable_PlantAnimRig_CoconutCannon + 576);
        if (((this->m_lastUsedIdleAnim) & 1) != 0) {
            operator_delete@plt(this->m_lastUsedIdleAnim_data);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1019d9c..0x1019dec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xeb8694 (760 bytes, 190 instructions)
    // strings: ["\n","idle%d","idle"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        x19 = (int64_t)(this);
        if (*(int64_t*)((char*)(g_data_0x2586e90) + 0x8) == *(int64_t*)(g_data_0x2586e90)) {
            x20 = (int64_t)("\n");
            x21 = (int64_t)(g_data_0x2586e90);
            x22 = (int64_t)("idle%d");
            x28 = 0;
            do {
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                if (x28 != 0) {
                    sub_14d5764(x22, (((int32_t)x28) + 1), /* sret_x8= */ &local_28);
                    if (((local_40) & 1) != 0) goto loc_eb8744;
                    local_40 = 0;
                    goto loc_eb8750;
                }
                sub_5afa28(&local_40, "idle", 4);
                loc_eb876c:
                local_10 = 0;
                local_20 = 0;
                if (((local_40) & 1) == 0) {
                    local_20 = (int64_t)(local_50);
                    *(__int128*)(&local_10) = *(__int128*)(&local_40);
                } else {
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_eb8920;
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_eb87dc;
                        goto loc_eb87ec;
                    }
                    auto call_14_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_14_1);
                    loc_eb87dc:
                    memcpy@plt(x25, x24, x23);
                    loc_eb87ec:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                sub_5c8888(x21, &local_10, *(int32_t*)((char*)(x20) + (x28 << 2)));
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                bool cond_21 = ((uint64_t)(x28) < (uint64_t)(2));
                x28 = (int64_t)((x28 + 1));
            } while (cond_21);
        }
        sub_e2e5bc(g_data_0x2586e90, &this->m_lastUsedIdleAnim, /* sret_x8= */ &local_40);
        local_58 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_22_2 = sub_9dbce4(this, &local_40, 0, &local_58);
        x20 = (int64_t)(&this->m_lastUsedIdleAnim);
        if (((int32_t)(call_22_2)) != -1) {
            x8 = (int64_t)(&local_40);
            if (x20 != x8) {
                sub_5afa28(x20, ((((local_40) & 1) == 0) ? (x8 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            }
            if (((int32_t)(this->m_state)) != 1) {
                *(double*)(&this->m_state) = 5e-324;
            }
            x19 = 1;
            if (((local_40) & 1) != 0) {
                loc_eb88d4: // loop header
                operator_delete@plt(local_50);
            }
            loc_eb88dc: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_40) & 1) != 0) goto loc_eb88d4;
        goto loc_eb88dc;
        loc_eb8744:
        *(uint8_t*)(local_50) = 0;
        local_48 = 0;
        loc_eb8750:
        sub_5c4644(&local_40, 0);
        local_50 = (int64_t)(local_38);
        *(__int128*)(&local_40) = *(__int128*)(&local_28);
        goto loc_eb876c;
        loc_eb8920:
        throw_length_error_0x5ac64c(&local_10);
        // 0xeb8694..0xeb898c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // vtable[34] @ 0xeb898c (524 bytes, 131 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_eb8b48;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_eb8a64;
                goto loc_eb8a74;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_eb8a64:
            memcpy@plt(x23, x22, x21);
            loc_eb8a74:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->m_state)) != 14) {
                *(double*)(&this->m_state) = 7e-323;
            }
            x0 = 1;
            goto loc_eb8b18;
        }
        x0 = 0;
        loc_eb8b18:
        return x0;
        loc_eb8b48:
        throw_length_error_0x5ac64c();
        // 0xeb898c..0xeb8b98: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[35] @ 0xeb8b98 (688 bytes, 172 instructions)
    // strings: ["plantfood"]
    // floats: [2e-323]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        std::string sso_0 = "plantfood";
        local_58 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_1 = sub_9dbce4(this, sp, 0, &local_58);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if (((int32_t)x21) != -1) {
            if (((int32_t)(this->m_state)) != 4) {
                *(double*)(&this->m_state) = 2e-323;
            }
            this->m_plantFoodPlayCount = ((int32_t)x20);
            sub_14d90e4(sp, 0);
            local_8 = 0;
            local_10 = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_28 = 0;
            local_18 = 0;
            local_20 = (int64_t)(&vtable_Sexy_Delegate0);
            local_50 = 0;
            sub_14d91c8(&this->m_onPlantFoodMainStarted, sp);
            x20 = (int64_t)((this + 768));
            x21 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(sp);
            if (((this->u8_300) & 1) != 0) goto loc_eb8cb0;
            *(uint16_t*)(x20) = 0;
            goto loc_eb8cbc;
        }
        x0 = 0;
        loc_eb8dc8:
        return x0;
        loc_eb8cb0:
        *(uint8_t*)(this->ptr_310) = 0;
        this->ptr_308 = 0;
        loc_eb8cbc:
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
        *(__int128*)(x20) = *(__int128*)((x23 + 8));
        *(int64_t*)((char*)((x23 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 8)) + 0x10) = 0;
        *(int64_t*)((x23 + 8)) = 0;
        *(__int128*)((this + 812)) = *(__int128*)((char*)((x23 + 40)) + 0xc);
        this->u8_320 = *(__int128*)((x23 + 40));
        this->ptr_340 = local_48;
        this->u8_348 = ((int32_t)(local_50));
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_18 = 0;
        local_20 = (int64_t)((x21 + 16));
        local_50 = 0;
        sub_14d91c8(&this->m_onPlantFoodMainEnded, sp);
        x20 = (int64_t)((this + 944));
        x23 = (int64_t)(sp);
        if (((this->u8_3b0) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_3c0) = 0;
            this->ptr_3b8 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
        *(__int128*)(x20) = *(__int128*)((x23 + 8));
        *(int64_t*)((char*)((x23 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 8)) + 0x10) = 0;
        *(int64_t*)((x23 + 8)) = 0;
        *(__int128*)((this + 988)) = *(__int128*)((char*)((x23 + 40)) + 0xc);
        this->u8_3d0 = *(__int128*)((x23 + 40));
        this->ptr_3f0 = local_48;
        this->u8_3f8 = ((int32_t)(local_50));
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 1;
        goto loc_eb8dc8;
        // 0xeb8b98..0xeb8e48: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[37] @ 0xeb8efc (248 bytes, 62 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(this->m_state)) != 14) {
                *(double*)(&this->m_state) = 7e-323;
            }
            x0 = 1;
            goto loc_eb8fb0;
        }
        x0 = 0;
        loc_eb8fb0:
        return x0;
        // 0xeb8efc..0xeb8ff4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[49] @ 0xeb8e48 (180 bytes, 45 instructions)
    // strings: ["plantfood"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        std::string sso_0 = "plantfood";
        auto call_0_1 = sub_9dde68(this, sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(call_0_1);
        return (s8 * ((float)((int32_t)x19)));
        // 0xeb8e48..0xeb8efc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe2e5bc (608 bytes, 152 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2e5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x24 = 0;
            x26 = (int64_t)(((int64_t)(x9) >> 5));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + (x24 << 5))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1) : *(int64_t*)((char*)((x25 + (x24 << 5))) + 0x8));
                x8 = (int64_t)((x25 + (x24 << 5)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x24 << 5)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x24 << 5))));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_e2e6a8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_e2e690;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_e2e6a0;
                    }
                    if (x21 == 0) goto loc_e2e6a8;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_e2e6a8;
                }
                loc_e2e690:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(x26));
        }
        loc_e2e6c4:
        auto call_17_1 = sub_5c8bd0(arg0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_17_1);
        loc_e2e7e4:
        return x0;
        loc_e2e6a0:
        if (x24 != -1) {
            loc_e2e6a8:
            if (x26 == 1) goto loc_e2e6d4;
            if (x26 != 2) goto loc_e2e6dc;
            x8 = (int64_t)((x24 == 0));
            goto loc_e2e760;
        }
        goto loc_e2e6c4;
        loc_e2e6d4:
        x8 = 0;
        loc_e2e760:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x25 + (x8 << 5)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e2e814;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_e2e7d0;
                goto loc_e2e7e0;
            }
            auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_34_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_34_1);
            loc_e2e7d0:
            auto call_35_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_35_1);
            loc_e2e7e0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_e2e7e4;
        loc_e2e6dc:
        x1 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x18) - *(int32_t*)((char*)((x25 + (x24 << 5))) + 0x18)));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_20_1 = sub_1557fc0();
            x0 = (int64_t)(call_20_1);
        } else {
            local_8 = 0;
            auto call_21_1 = sub_14ceebc();
            auto call_21_2 = sub_5ccfd0(&local_8, call_21_1, &local_8);
            x0 = (int64_t)(call_21_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 5));
            x11 = 24;
            do {
                if (x24 != x8) {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + x11))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_e2e760;
                }
                x8 = (int64_t)((x8 + 1));
                x11 = (int64_t)((x11 + 32));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        x8 = 0xffffffffffffffff;
        goto loc_e2e760;
        loc_e2e814:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xe2e5bc..0xe2e81c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0xeb825c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantAnimRig_CoconutCannon_getRtClass_0xeb825c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586e88) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_CoconutCannon", call_1_2, &PlantAnimRig_CoconutCannon_construct_0xeb832c);
            PlantAnimRig_CoconutCannon_registerClass_0xeb8390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e88));
        }
        return x0;
        // 0xeb825c..0xeb82c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xeb832c (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantAnimRig_CoconutCannon_construct_0xeb832c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1088);
        sub_5c5330();
        *(int64_t*)((char*)(call_0_1) + 0x438) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x430) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_CoconutCannon;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_CoconutCannon + 576);
        *(int64_t*)((char*)(call_0_1) + 0x428) = 0;
        return call_0_1;
        // 0xeb832c..0xeb8390: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xeb8390 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantAnimRig_CoconutCannon_registerClass_0xeb8390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("PlantAnimRig_CoconutCannon") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_CoconutCannon");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_CoconutCannon_buildSymbols_0xeb8478, 1088, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xeb8390..0xeb8470: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeb8478 (540 bytes, 135 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantAnimRig_CoconutCannon_buildSymbols_0xeb8478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586e88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe88) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_CoconutCannon", call_1_2, &PlantAnimRig_CoconutCannon_construct_0xeb832c);
            PlantAnimRig_CoconutCannon_registerClass_0xeb8390();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe88) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_CoconutCannon", call_3_2, &PlantAnimRig_CoconutCannon_construct_0xeb832c);
            PlantAnimRig_CoconutCannon_registerClass_0xeb8390();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_lastUsedIdleAnim";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 1064, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        return x0;
        // 0xeb8478..0xeb8694: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1019dec (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_CoconutCannon_0x10_vfunc_0_0x1019dec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_CoconutCannon;
        this->vtable = (&vtable_PlantAnimRig_CoconutCannon + 576);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_418) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1019dec..0x1019e34: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1019e34 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_CoconutCannon_0x10_vfunc_1_0x1019e34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_CoconutCannon;
        this->vtable = (&vtable_PlantAnimRig_CoconutCannon + 576);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_418) & 1) != 0) {
            operator_delete@plt(this->ptr_438);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1019e34..0x1019e84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x245d478) ---
    //   [0] 0xeb82c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeb8470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1019d54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1019d9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xeb8694  own implementation (rendered above); introduced by PlantAnimRig
    //   [34] 0xeb898c  own implementation (rendered above); introduced by PlantAnimRig
    //   [35] 0xeb8b98  own implementation (rendered above); introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0xeb8efc  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [49] 0xeb8e48  own implementation (rendered above); introduced by PlantAnimRig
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
