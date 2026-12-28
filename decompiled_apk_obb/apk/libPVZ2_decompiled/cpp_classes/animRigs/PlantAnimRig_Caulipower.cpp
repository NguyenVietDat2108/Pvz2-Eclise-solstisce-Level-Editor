// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Caulipower | VTable: 0x246e708 (68 virtual slots) | type_info 0x246e970 | sizeof: 0x430 (1072 bytes)
// C++ name: PlantAnimRig_Caulipower
// Inheritance (RTTI primary bases): PlantAnimRig_Caulipower -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x246e938 (offset_to_top -16, 6 slots): 0x101f898, 0x101f8d8, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Caulipower : public PlantAnimRig {
public:
    // Member Fields (32 RtClass / accessed offsets):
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
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)
    uint64_t m_plant; // +0x428 (PlantAnimRig_Caulipower :: RtWeakPtr<class Plant>)

    // vtable[0] @ 0xf48d30 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Caulipower"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587530));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587530) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Caulipower", call_1_2, &PlantAnimRig_Caulipower_construct_0xf48d98);
            PlantAnimRig_Caulipower_registerClass_0xf48e08();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587530));
        }
        return x0;
        // 0xf48d30..0xf48d98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf48ee8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf48ee8..0xf48ef0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101f6f0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Caulipower;
        this->ptr_10 = (&vtable_PlantAnimRig_Caulipower + 576);
        RtWeakPtr_Reset_0x14d9154(&this->m_plant);
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x101f6f0..0x101f730: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101f730 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Caulipower;
        this->ptr_10 = (&vtable_PlantAnimRig_Caulipower + 576);
        RtWeakPtr_Reset_0x14d9154(&this->m_plant);
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101f730..0x101f778: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xf49280 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(this->m_state);
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) < (uint64_t)(2)) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &this->m_plant, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_f49318;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_f49318;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_3_1);
            goto loc_f4931c;
        }
        if (((int32_t)x8) == 2) {
            auto vcall_5_1 = this->vfunc_45() /* PlantAnimRig::vfunc_45 */;
            x0 = (int64_t)(vcall_5_1);
        } else {
            loc_f4932c:
            auto call_8_1 = PlantAnimRig_vfunc_22_0x5c7744(this);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        loc_f49318:
        x20 = 0;
        loc_f4931c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_f47f4c(*(int64_t*)((char*)(x20) + 0x80));
        goto loc_f4932c;
        // 0xf49280..0xf49374: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[46] @ 0x101f778 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != 0));
        return x0;
        // 0x101f778..0x101f83c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[57] @ 0x101f83c (44 bytes, 11 instructions)
    // strings: ["plantfood_start"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("plantfood_start") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_start");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x101f83c..0x101f868: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xf49374 (112 bytes, 28 instructions)
    // strings: ["plantfood_loop","plantfood_loop2"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((((int32_t)(this->m_plantFoodPlayCount)) >= 0) ? ((int32_t)(this->m_plantFoodPlayCount)) : (((int32_t)(this->m_plantFoodPlayCount)) + 1));
        auto v0_2 = ((((int32_t)((((int32_t)(this->m_plantFoodPlayCount)) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffffe)))))) != 1) ? 14 : (14 + 1));
        auto v0_3 = ((((int32_t)((((int32_t)(this->m_plantFoodPlayCount)) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffffe)))))) == 1) ? "plantfood_loop2" : "plantfood_loop");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((v0_2 << 1)));
        auto call_0_4 = memcpy@plt((sret_x8 + 1), v0_3, v0_2);
        *(uint8_t*)((char*)((sret_x8 + 1)) + v0_2) = 0;
        return call_0_4;
        // 0xf49374..0xf493e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x101f868 (48 bytes, 12 instructions)
    // strings: ["plantfood_end"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("plantfood_end") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_end");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0x101f868..0x101f898: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xf491a4 (180 bytes, 45 instructions)
    // strings: ["idle3_1","idle1_1","idle2_1","idle4_1"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)(this->m_stateAnimsCompleted);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) == 1) goto loc_f49204;
            if (((int32_t)x8) != 2) goto loc_f4921c;
            auto call_3_1 = sub_5afa28(sret_x8, "idle3_1", 7);
            x0 = (int64_t)(call_3_1);
            goto loc_f49230;
        }
        auto call_4_1 = sub_5afa28(sret_x8, "idle1_1", 7);
        x0 = (int64_t)(call_4_1);
        loc_f49230:
        return x0;
        loc_f49204:
        auto call_5_1 = sub_5afa28(sret_x8, "idle2_1", 7);
        x0 = (int64_t)(call_5_1);
        goto loc_f49230;
        loc_f4921c:
        auto call_6_1 = sub_5afa28(sret_x8, "idle4_1", 7);
        x0 = (int64_t)(call_6_1);
        goto loc_f49230;
        // 0xf491a4..0xf49258: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69f468 (472 bytes, 118 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69f468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0;
        *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + farg0);
        sub_14d90fc(&local_10, arg2, (*(float*)((char*)(arg1) + 0x18) + farg0), *(float*)((char*)(arg1) + 0x18));
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)(((char*)(&local_10) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_69f610;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_69f550;
                goto loc_69f560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_69f550:
            memcpy@plt(x26, x25, x24);
            loc_69f560:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(__int128*)(&local_44) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_38) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_9_1 = sub_69f640(arg0, arg1, sp, &local_10, (((int32_t)x22) & 1), arg4, farg1, farg2);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return (((int32_t)x19) & 1);
        loc_69f610:
        throw_length_error_0x5ac64c();
        // 0x69f468..0x69f640: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9b44fc (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b44fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x21 != x24) {
            x19 = (int64_t)((sp + 8));
            x25 = (int64_t)((sp + 16));
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
                RtWeakPtr_InitNull_0x14d90dc(x19);
                RtWeakPtr_CopyAssign_0x14d920c(x19, (x21 + 8));
                *(int32_t*)((char*)(x25) + 0x10) = ((int32_t)(*(int32_t*)((char*)((x21 + 8)) + 0x18)));
                *(__int128*)(x25) = *(__int128*)((char*)((x21 + 8)) + 0x8);
                auto call_2_5 = sub_5ab660(x19, arg1);
                RtWeakPtr_Reset_0x14d9154(x19);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)((x21 + 8));
                if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) goto loc_9b45dc;
                x21 = (int64_t)((x21 + 32));
            } while (x21 != x24);
        }
        x0 = 0;
        loc_9b45b0: // loop header
        return x0;
        loc_9b45dc:
        x0 = 1;
        goto loc_9b45b0;
        // 0x9b44fc..0x9b4614: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc463d4 (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c463d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc4640c
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), 1.0f); // 0xc46414
        x8 = (int64_t)((*(float*)(&local_0) < 1.0f));
        x9 = (int64_t)((*(float*)(&local_4) < 1.0f));
        return (((int32_t)x8) | ((int32_t)x9));
        // 0xc463d4..0xc4643c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc52bfc (1088 bytes, 272 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c52bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1c = 14;
        sub_c5a1b8(&local_20, &local_1c);
        local_1c = 15;
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        x10 = 15;
        x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 16;
        x10 = 16;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 17;
        x10 = 17;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 18;
        x10 = 18;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 19;
        x10 = 19;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 27;
        x10 = 27;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 44;
        x10 = 44;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c52fbc;
            auto call_23_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_23_1 + (x26 << 2)));
            x21 = (int64_t)(call_23_1);
            if (x22 < 1) goto loc_c52e08;
            memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x10 = (int64_t)((x21 + x22));
            x11 = (int64_t)(x21);
            goto loc_c52e10;
        }
        x10 = 0;
        x11 = 0;
        x21 = 0;
        loc_c52e10:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 4))) >= 1) {
            x21 = 0;
            x22 = 1;
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            loc_c52e40:
            x12 = (int64_t)(x10);
            if (x12 != x11) {
                x12 = (int64_t)(x11);
                loc_c52e50: // loop header
                if (x21 != *(int32_t*)(x12)) {
                    x12 = (int64_t)((x12 + 4));
                    if (x10 != x12) goto loc_c52e50;
                }
            }
            if (x10 == x12) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21))) != 0) {
                    *(double*)((char*)(x9) + (x21 << 4)) = d10;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21) = 0;
                    sub_c4bc48(arg0, ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                }
            }
            x21 = (int64_t)((x21 + 1));
            if (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c52e3c;
            x11 = (int64_t)(x21);
        }
        if (x11 != 0) {
            local_8 = (int64_t)(x11);
            operator_delete@plt(x21);
        }
        if (((int32_t)x25) != 0) {
            ZombieAnimRig* props_42_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_42_1, 1);
        }
        double fv43_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)), (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        float fv43_2 = ((*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)) * (*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)));
        float vl43_3_x = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)) * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)));
        float vl43_4_y = ((*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)) * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)), sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y))); // 0xc52f18
        s0 = (float)(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)));
        s1 = (float)(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y));
        if __overflow(s0, s0) {
            auto call_44_1 = sqrtf@plt(d1);
            s0 = (float)(call_44_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc52f2c
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)(arg1);
        float prev_s0_45_1 = s0;
        s0 = (float)(((s0 != 0.0f) ? s0 : 1.0f)); // 0xc52f40
        *(float*)((char*)(arg0) + 0x1cc) = (s0 / farg0);
        *(int32_t*)((char*)(arg0) + 0x1c8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(float*)((char*)(arg0) + 0x1d0) = ((s0 / farg0) * farg1);
        arg0->vfunc_178();
        sub_c3d428(arg0, 8, 0);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_c52e08:
        x10 = (int64_t)(x21);
        x11 = (int64_t)(x21);
        goto loc_c52e10;
        loc_c52e3c: // loop header
        x10 = (int64_t)(local_8);
        x11 = (int64_t)(local_0);
        goto loc_c52e40;
        loc_c52fbc:
        throw_length_error_0x5ac8b8(sp);
        // 0xc52bfc..0xc5303c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xf47160 (372 bytes, 93 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f47160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_4_3 = sub_5ff174(sret_x8, (x20 + 488));
        x0 = (int64_t)(call_4_3);
        x1 = (int64_t)((x20 + 492));
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
        } else {
            auto call_6_1 = sub_5ff174(sret_x8);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x1 = (int64_t)((x20 + 496));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
        } else {
            auto call_9_1 = sub_5ff174(sret_x8);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xf47160..0xf472d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xf47378 (2984 bytes, 746 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f47378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        sub_f47160(arg0, /* sret_x8= */ &local_58);
        arg0->vfunc_20(2, 0x800, /* sret_x8= */ &local_40);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        loc_f473e0:
        if (local_48 != x21) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_7_2 = sub_c3e258(x22);
            if (((call_7_2) & 1) == 0) {
                auto call_8_1 = sub_ce4d8c();
                auto call_8_2 = PlantChilibeanSubSystem_getRtClass_0x9b237c();
                auto call_8_3 = sub_aab864(call_8_1, call_8_2);
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x22 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
                auto call_8_8 = sub_9b44fc(call_8_3, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                x22 = (int64_t)(((int32_t)(call_8_8)));
                x23 = (int64_t)(call_8_3);
                if (((x22) & 1) == 0) goto loc_f4752c;
            }
            x23 = (int64_t)((x21 + 8));
            if (x23 != x25) {
                x0 = (int64_t)(x21);
                do {
                    sub_14d91c8(x0, (x0 + 8));
                    int64_t prev_x0_11 = x0;
                    x0 = (int64_t)((x0 + 8));
                    x22 = (int64_t)((prev_x0_11 + 8));
                } while (x22 != x25);
                if (x23 != x22) goto loc_f47510;
                goto loc_f47524;
            }
            x22 = (int64_t)(x21);
            loc_f47510: // loop header
            RtWeakPtr_Reset_0x14d9154((x23 - 8));
            x23 = (int64_t)((x23 - 8));
            if (x22 != x23) goto loc_f47510;
            loc_f47524:
            goto loc_f473d8;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        if (local_48 != local_40) {
            if ((uint64_t)(((int64_t)((local_60 - local_58)) >> 2)) > (uint64_t)(2)) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                sub_103a364(&local_18, &local_80);
                if (x22 != 0) {
                    if (x21 != x22) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x22 != x21);
                        x0 = (int64_t)(local_80);
                        goto loc_f475ac;
                    }
                    x0 = (int64_t)(x22);
                    loc_f475ac:
                    operator_delete@plt(x0);
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_20 = (int64_t)((local_20 + 24));
                } else {
                    sub_103a364(&local_18, &local_80);
                    if (x22 != 0) {
                        if (x21 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x22 != x21);
                            x0 = (int64_t)(local_80);
                            goto loc_f47638;
                        }
                        x0 = (int64_t)(x22);
                        loc_f47638:
                        operator_delete@plt(x0);
                    }
                }
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_80);
                    *(int64_t*)((char*)(x8) + 0x10) = local_90;
                    local_80 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    local_20 = (int64_t)((local_20 + 24));
                } else {
                    sub_103a364(&local_18, &local_80);
                    if (x22 != 0) {
                        if (x21 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x22 != x21);
                            x0 = (int64_t)(local_80);
                            goto loc_f476c4;
                        }
                        x0 = (int64_t)(x22);
                        loc_f476c4:
                        operator_delete@plt(x0);
                    }
                }
                if (x21 != x25) {
                    x26 = 1;
                    x27 = 24;
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        if (x22 != 0) {
                            auto call_49_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_49_2 = x22->vfunc_4(call_49_1);
                            x22 = (int64_t)(((((vcall_49_2) & 1) != 0) ? x22 : 0));
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        if (x28 != x23) {
                            loc_f4777c: // loop header
                            auto call_51_1 = sub_5ab660(x23, &local_70);
                            if (((call_51_1) & 1) == 0) {
                                x23 = (int64_t)((x23 + 8));
                                if (x28 != x23) goto loc_f4777c;
                            }
                            x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        }
                        if (x28 == x23) {
                            auto call_55_1 = sub_f48ba8(x20, x22);
                            if (((call_55_1) & 1) == 0) {
                                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 160));
                                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0xea))) != 0) {
                                    x8 = 0;
                                } else {
                                    if (x22 != 0) {
                                        auto call_63_1 = ZombieGargantuar_getRtClass_0xb304a8();
                                        auto vcall_63_2 = x22->vfunc_4(call_63_1);
                                        x8 = (int64_t)(((((vcall_63_2) & 1) != 0) ? x22 : 0));
                                    } else {
                                        x8 = 0;
                                    }
                                    x8 = (int64_t)(((x8 != 0) ? x26 : (x26 + 1)));
                                }
                                x9 = (int64_t)(local_18);
                                x22 = (int64_t)(*(int64_t*)(((local_18 + (x8 * x27)) + 0x8)));
                                x23 = (int64_t)(((local_18 + (x8 * x27)) + 0x8));
                                if (*(int64_t*)(((x9 + (x8 * x27)) + 0x8)) != *(int64_t*)((char*)(((x9 + (x8 * x27)) + 0x8)) + 0x8)) {
                                    RtWeakPtr_InitNull_0x14d90dc(x22);
                                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_70);
                                    *(int64_t*)(x23) = (*(int64_t*)(x23) + 8);
                                } else {
                                    sub_c18990((x9 + (x8 * x27)), &local_70);
                                }
                            }
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x21 != x25);
                }
                local_a0 = 0;
                local_a8 = 0;
                local_98 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                if (*(int64_t*)((char*)(local_18) + 0x8) == *(int64_t*)(local_18)) {
                    x1 = 0;
                    x8 = 0;
                } else {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)(local_58));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 0) goto loc_f47978;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_70 = 0;
                    local_74 = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_70;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_70);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f47988:
                    x8 = 1;
                }
                if (*(int64_t*)((char*)(local_18) + 0x20) != *(int64_t*)((char*)(local_18) + 0x18)) {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)((char*)(local_58) + 0x4));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 1) goto loc_f47a20;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_70 = 1;
                    local_74 = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_70;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_70);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f47a34:
                    x8 = 1;
                }
                if (*(int64_t*)((char*)(local_18) + 0x38) != *(int64_t*)((char*)(local_18) + 0x30)) {
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    x20 = (int64_t)(*(int32_t*)((char*)(local_58) + 0x8));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == 2) goto loc_f47acc;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_70 = 2;
                    local_74 = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_90) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_70;
                        local_88 = (int64_t)((local_88 + 8));
                    } else {
                        sub_70b01c(&local_80, &local_70);
                    }
                    local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x20)))));
                    x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x20)));
                    loc_f47ae0:
                    x8 = 1;
                }
                if ((((int32_t)x8) & 1) != 0) {
                    if (local_a0 != 0) {
                        auto call_106_1 = sub_1557fc0();
                        x0 = (int64_t)(call_106_1);
                    } else {
                        local_70 = 0;
                        local_78 = (int64_t)((((int32_t)(x1)) - 1));
                        auto call_107_1 = sub_14ceebc();
                        auto call_107_2 = sub_5ccfd0(&local_70, call_107_1, &local_70);
                        x0 = (int64_t)(call_107_2);
                    }
                    x10 = (int64_t)(local_80);
                    x11 = (int64_t)((local_88 - local_80));
                    if ((local_88 - x10) != 0) {
                        x8 = 0;
                        x9 = 0;
                        x10 = (int64_t)((x10 + 4));
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        loc_f47b34: // loop header
                        x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                        if (((int32_t)x0) < ((int32_t)(x9))) goto loc_f47b5c;
                        x8 = (int64_t)((x8 + 1));
                        x10 = (int64_t)((x10 + 8));
                        if ((uint64_t)(x8) < (uint64_t)(x11)) goto loc_f47b34;
                    }
                    x8 = 0;
                    loc_f47b60:
                    auto v114_1 = (*(int64_t*)((char*)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))) + 0x8) - *(int64_t*)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))));
                    local_70 = 0;
                    local_78 = (int64_t)(((((int64_t)((uint64_t)(v114_1) << 29)) >> 32) - 1));
                    auto call_114_2 = sub_14ceebc();
                    auto call_114_3 = sub_5ccfd0(&local_70, call_114_2, &local_70);
                    auto v114_4 = (*(int64_t*)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24)))) + (call_114_3 << 3));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, v114_4);
                    x20 = (int64_t)((local_18 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24))));
                }
                if (((int32_t)(local_a8)) != 0) {
                    x0 = (int64_t)(local_a0);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                local_a0 = 0;
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    local_88 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if (x21 != 0) {
                    if (x23 != x21) {
                        x22 = (int64_t)(x23);
                        loc_f47be4: // loop header
                        int64_t prev_x22_123 = x22;
                        x22 = (int64_t)((x22 - 0x18));
                        x25 = (int64_t)(*(int64_t*)((prev_x22_123 - 0x18)));
                        if (*(int64_t*)(x22) != 0) {
                            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                            if (x20 != x25) {
                                loc_f47bf8: // loop header
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                                if (x25 != x20) goto loc_f47bf8;
                                x0 = (int64_t)(*(int64_t*)(x22));
                                goto loc_f47c18;
                            }
                            x0 = (int64_t)(x25);
                            loc_f47c18:
                            *(int64_t*)((char*)(x23) - 0x10) = x25;
                            operator_delete@plt(x0);
                        }
                        x23 = (int64_t)(x22);
                        if (x23 != x21) goto loc_f47be4;
                        x0 = (int64_t)(local_18);
                        goto loc_f47c38;
                    }
                    x0 = (int64_t)(x21);
                    loc_f47c38:
                    operator_delete@plt(x0);
                }
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(x19);
        RtWeakPtr_CopyAssign_0x14d920c(x19, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x20 != 0) {
            if (x19 != x20) {
                loc_f47c70: // loop header
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
                if (x20 != x19) goto loc_f47c70;
                x0 = (int64_t)(local_40);
                goto loc_f47c90;
            }
            x0 = (int64_t)(x20);
            loc_f47c90:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            auto call_140_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_140_1);
        }
        return x0;
        loc_f473d8: // loop header
        goto loc_f473e0;
        loc_f4752c:
        x21 = (int64_t)((x21 + 8));
        goto loc_f473d8;
        loc_f47978:
        local_98 = (int64_t)(((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))));
        goto loc_f47988;
        loc_f47a20:
        local_98 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)));
        goto loc_f47a34;
        loc_f47acc:
        local_98 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)))));
        *(int32_t*)(x9) = ((int32_t)x20);
        x1 = (int64_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x1)));
        goto loc_f47ae0;
        loc_f47b5c:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_f47b60;
        // 0xf47378..0xf47f20: 746 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 47 stack-frame save/restore/adjust; 214 basic blocks (21 unwind)
    }

    // helper @ 0xf47f4c (2264 bytes, 566 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f47f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_c = 0;
        x20 = (int64_t)(call_0_3);
        x25 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_78);
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x1c4))) > 0) {
            local_30 = (int64_t)(((char*)(&local_80) + 40));
            local_38 = (int64_t)(((char*)(&local_80) + 8));
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
            x21 = (int64_t)((arg0 + 16));
            x22 = (int64_t)("Caulipower FlickOff or PushBack");
            x26 = (int64_t)((arg0 + 24));
            x27 = 0;
            x28 = (int64_t)("Play_UI_PowerUp_Flick_Secondary");
            s8 = (float)(400.0f);
            s9 = (float)(-1120.0f);
            s13 = (float)(850.0f);
            s14 = (float)(150.0f);
            do {
                sub_f47378(arg0, /* sret_x8= */ &local_70);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                auto call_6_3 = sub_5ab660(&local_70, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                if ((((int32_t)(((int32_t)(call_6_3)))) & 1) != 0) goto loc_f4870c;
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_70);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                    sub_14d90ec(x0, &local_50);
                    *(int64_t*)(x26) = (*(int64_t*)(x26) + 8);
                } else {
                    sub_7ca3c0(x21, &local_50);
                }
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_70);
                auto vcall_14_2 = x23->vfunc_96();
                if (((vcall_14_2) & 1) != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_70);
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    auto call_19_2 = operator_new@plt(32);
                    local_60 = (int64_t)(call_19_2);
                    *(__int128*)((char*)(call_19_2) + 0xf) = *(__int128*)((char*)(x22) + 0xf);
                    *(__int128*)(call_19_2) = *(__int128*)(x22);
                    *(__int128*)(&local_50) = *(__int128*)(&local_10);
                    *(uint8_t*)((char*)(call_19_2) + 0x1f) = 0;
                    auto call_19_3 = sub_c463d4(x23, *(int64_t*)((char*)(arg0) + 0x8), &local_50);
                    x23 = (int64_t)(((int32_t)(call_19_3)));
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    if ((((int32_t)x23) & 1) == 0) goto loc_f483a8;
                }
                auto call_22_1 = sub_ce4d8c();
                auto call_22_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
                sub_aab864(call_22_1, call_22_2);
                x24 = (int64_t)(call_22_4);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_70);
                sub_14d90e4(&local_80, 0);
                *(int64_t*)(local_38) = 0;
                *(int64_t*)((char*)(local_38) + 0x8) = 0;
                *(int64_t*)((char*)(local_38) + 0x10) = 0;
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int32_t*)((char*)(local_30) + 0x18) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = 0;
                auto call_26_3 = sub_69f468(x23, x24, &local_80, 0, *(int64_t*)((char*)(arg0) + 0x8), *(float*)((char*)(x20) + 0x1cc), *(float*)((char*)(x20) + 0x1d0), *(float*)((char*)(x20) + 0x1d4));
                x23 = (int64_t)(((int32_t)(call_26_3)));
                if (((local_88) & 1) != 0) {
                    operator_delete@plt(local_98);
                }
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if ((((int32_t)x23) & 1) != 0) {
                    auto vcall_29_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                    local_c = (int64_t)(((int32_t)x27));
                    *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                    int64_t prev_x21_29 = x21;
                    x21 = (int64_t)(*(int64_t*)((char*)(vcall_29_1) + 0x8));
                    int64_t prev_x22_29 = x22;
                    x22 = (int64_t)(prev_x21_29);
                    x23 = (int64_t)(*(int64_t*)(0x2513070));
                    x24 = (int64_t)(*(int64_t*)(vcall_29_1));
                    int64_t prev_x26_29 = x26;
                    x26 = (int64_t)(x28);
                    x27 = (int64_t)(prev_x26_29);
                    x28 = (int64_t)(prev_x22_29);
                    if (x24 != x28) {
                        do {
                            x24->vfunc_5(0);
                            x24 = (int64_t)((x24 + 48));
                        } while (x21 != x24);
                        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                    }
                    *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    x21 = (int64_t)(x22);
                    x22 = (int64_t)(x28);
                    int64_t prev_x26_32 = x26;
                    x26 = (int64_t)(x27);
                    x27 = (int64_t)(local_c);
                    x28 = (int64_t)(prev_x26_32);
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x23);
                    }
                }
                loc_f48684:
                auto call_61_1 = RtWeakPtr_Reset_0x14d9154(&local_70);
                x0 = (int64_t)(call_61_1);
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c4))));
            goto loc_f486a4;
        }
        x26 = (int64_t)((arg0 + 24));
        loc_f486a4: // loop header
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x20) {
            do {
                auto call_65_1 = RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x0 = (int64_t)(call_65_1);
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
        }
        *(int64_t*)(x26) = x20;
        return x0;
        loc_f483a8:
        x23 = (int64_t)RtWeakPtr_Resolve(&local_70);
        auto call_38_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_2, &local_70, /* sret_x8= */ &local_50);
        auto call_38_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        int64_t prev_x23_38 = x23;
        x23 = (int64_t)(call_38_2);
        s10 = (float)(*(float*)((char*)(prev_x23_38) + 0x18));
        if (((call_38_4) & 1) == 0) {
            auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_39_1)));
            x0 = (int64_t)(call_39_2);
            if (x0 != 0) {
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x23 = (int64_t)(call_40_1);
                goto loc_f48454;
            }
        }
        x23 = 0;
        loc_f48454:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_42_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_42_2, &local_70, /* sret_x8= */ &local_50);
        auto call_42_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        int64_t prev_x23_42 = x23;
        x23 = (int64_t)(call_42_2);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x23_42) + 0x1c));
        if (((call_42_4) & 1) == 0) {
            auto call_43_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_43_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_43_1)));
            x0 = (int64_t)(call_43_2);
            if (x0 != 0) {
                auto call_44_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x23 = (int64_t)(call_44_1);
                goto loc_f484b0;
            }
        }
        x23 = 0;
        loc_f484b0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        *(float*)(&local_40) = (s10 + s13);
        *(float*)(&local_48) = fmaxf(*(float*)((char*)(x23) + 0x20), s14);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_70);
        sub_c52bfc(x23, &local_40, d8, d9);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_70);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_54_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_54_2);
        *(__int128*)((char*)(call_54_2) + 0xf) = *(__int128*)((char*)(x28) + 0xf);
        *(__int128*)(call_54_2) = *(__int128*)(x28);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_54_2) + 0x1f) = 0;
        sub_10b0608(x23, &local_50, 0.0f);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto vcall_56_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
        local_c = (int64_t)(((int32_t)x27));
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        int64_t prev_x21_56 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_56_1) + 0x8));
        int64_t prev_x22_56 = x22;
        x22 = (int64_t)(prev_x21_56);
        x23 = (int64_t)(*(int64_t*)(0x2513070));
        x24 = (int64_t)(*(int64_t*)(vcall_56_1));
        int64_t prev_x25_56 = x25;
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x28);
        x27 = (int64_t)(prev_x25_56);
        x28 = (int64_t)(prev_x22_56);
        if (x24 != x28) {
            do {
                x24->vfunc_5(2);
                x24 = (int64_t)((x24 + 48));
            } while (x21 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        x21 = (int64_t)(x22);
        x22 = (int64_t)(x28);
        int64_t prev_x25_59 = x25;
        x25 = (int64_t)(x27);
        int64_t prev_x26_59 = x26;
        x26 = (int64_t)(prev_x25_59);
        x27 = (int64_t)(local_c);
        x28 = (int64_t)(prev_x26_59);
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x23);
        }
        goto loc_f48684;
        loc_f4870c:
        arg0->vfunc_42();
        auto call_68_2 = RtWeakPtr_Reset_0x14d9154(&local_70);
        x0 = (int64_t)(call_68_2);
        goto loc_f486a4;
        // 0xf47f4c..0xf48824: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 115 basic blocks (33 unwind)
    }

    // helper @ 0xf48ba8 (288 bytes, 72 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f48ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto call_4_3 = sub_1365c88((x20 + 504), arg1);
        if (((call_4_3) & 1) != 0) {
            x8 = 1;
        } else {
            auto vcall_6_1 = arg1->vfunc_99();
            x8 = (int64_t)((((int32_t)(vcall_6_1)) ^ 1));
        }
        return (((int32_t)x8) & 1);
        // 0xf48ba8..0xf48cc8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xf48cc8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantAnimRig_Caulipower_getRtClass_0xf48cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587530));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587530) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Caulipower", call_1_2, &PlantAnimRig_Caulipower_construct_0xf48d98);
            PlantAnimRig_Caulipower_registerClass_0xf48e08();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587530));
        }
        return x0;
        // 0xf48cc8..0xf48d30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf48d98 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantAnimRig_Caulipower_construct_0xf48d98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1072);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_Caulipower;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_Caulipower + 576);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1064));
        return call_0_1;
        // 0xf48d98..0xf48e08: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf48e08 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantAnimRig_Caulipower_registerClass_0xf48e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Caulipower") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Caulipower");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_Caulipower_buildSymbols_0xf48ef0, 1072, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf48e08..0xf48ee8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf48ef0 (692 bytes, 173 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantAnimRig_Caulipower_buildSymbols_0xf48ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587530));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x530) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Caulipower", call_1_2, &PlantAnimRig_Caulipower_construct_0xf48d98);
            PlantAnimRig_Caulipower_registerClass_0xf48e08();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x530));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x530));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x530) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_Caulipower", call_3_2, &PlantAnimRig_Caulipower_construct_0xf48d98);
            PlantAnimRig_Caulipower_registerClass_0xf48e08();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x530));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 14;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<class Plant>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 1064, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_18) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xf48ef0..0xf491a4: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x101f898 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Caulipower_0x10_vfunc_0_0x101f898(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_Caulipower;
        this->vtable = (&vtable_PlantAnimRig_Caulipower + 576);
        RtWeakPtr_Reset_0x14d9154((this + 1048));
        return PlantAnimRig_vfunc_2_0x5c572c((this - 0x10));
        // 0x101f898..0x101f8d8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101f8d8 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Caulipower_0x10_vfunc_1_0x101f8d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_Caulipower;
        this->vtable = (&vtable_PlantAnimRig_Caulipower + 576);
        RtWeakPtr_Reset_0x14d9154((this + 1048));
        PlantAnimRig_vfunc_2_0x5c572c((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x101f8d8..0x101f920: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x103a364 (428 bytes, 107 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x22 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_103a500;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_103a3ec: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x21 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x21 * 24)));
            x9 = (int64_t)((x0 + (x22 * 24)));
            x10 = (int64_t)(((x0 + (x21 * 24)) + 24));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x21) {
                x11 = 0;
                x13 = (int64_t)((x21 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_103a474;
            }
            x20 = (int64_t)(x21);
            loc_103a474:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                x22 = (int64_t)(x21);
                do {
                    int64_t prev_x22_11 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x22_11 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x19 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x23 != x19);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_103a4bc;
                        }
                        x0 = (int64_t)(x23);
                        loc_103a4bc:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103a500:
        x0 = 0;
        goto loc_103a3ec;
        // 0x103a364..0x103a510: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1365c88 (444 bytes, 111 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365dc8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365dbc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365dc8;
                    }
                    if (x20 == 0) goto loc_1365dc8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365dc8;
                }
                loc_1365dbc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365dc8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return (((int32_t)x19) ^ 1);
        // 0x1365c88..0x1365e44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x246e708) ---
    //   [0] 0xf48d30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf48ee8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101f6f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101f730  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [22] 0xf49280  own implementation (rendered above); introduced by PopAnimRig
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
    //   [46] 0x101f778  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [57] 0x101f83c  own implementation (rendered above); introduced by PlantAnimRig
    //   [58] 0xf49374  own implementation (rendered above); introduced by PlantAnimRig
    //   [59] 0x101f868  own implementation (rendered above); introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0xf491a4  own implementation (rendered above); introduced by PlantAnimRig
};
