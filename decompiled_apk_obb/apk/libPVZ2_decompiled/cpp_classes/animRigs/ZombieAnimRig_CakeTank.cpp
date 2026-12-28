// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_CakeTank | VTable: 0x23fdf58 (69 virtual slots) | type_info 0x23fe1c0 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_CakeTank
// Inheritance (RTTI primary bases): ZombieAnimRig_CakeTank -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23fe190 (offset_to_top -16, 6 slots): 0xc09108, 0xc09160, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_CakeTank : public ZombieAnimRig_GeneralBase {
public:
    // Member Fields (31 RtClass / accessed offsets):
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
    int32_t m_state; // +0x24c (ZombieAnimRig :: long)
    void* m_groundTrackName; // +0x250 (ZombieAnimRig :: std::string, default="")
    char* m_groundTrackName_data; // +0x260 (ZombieAnimRig::m_groundTrackName.__data_ :: char*)
    float m_lastGroundTrackOffset; // +0x268 (ZombieAnimRig :: float)
    float m_desiredVelocity; // +0x26c (ZombieAnimRig :: float)
    float m_animRateModifier; // +0x270 (ZombieAnimRig :: float)
    float m_needsToDieRequestedTime; // +0x274 (ZombieAnimRig :: float)
    bool m_readyToDie; // +0x278 (ZombieAnimRig :: bool)
    void* m_zombieType; // +0x280 (ZombieAnimRig :: std::string, default="")
    char* m_zombieType_data; // +0x290 (ZombieAnimRig::m_zombieType.__data_ :: char*)

    // vtable[0] @ 0xb7b4e0 (168 bytes, 42 instructions)
    // strings: ["ZombieAnimRig_GeneralBase","ZombieAnimRig_CakeTank"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ca68) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x498) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_GeneralBase", call_2_2, &ZombieAnimRig_GeneralBase_construct_0xb6fda0);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x498));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_CakeTank", x2, &ZombieAnimRig_CakeTank_construct_0xb7b588);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca68));
        }
        return x0;
        // 0xb7b4e0..0xb7b588: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb7b5f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb7b5f8..0xb7b600: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc090a8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->m_zombieType) & 1) != 0) {
            operator_delete@plt(this->m_zombieType_data);
        }
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc090a8..0xc09108: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb7b600 (368 bytes, 92 instructions)
    // strings: ["zombie_jaw","zombie_skull","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cab8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b7b61c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b7b704;
            loc_b7b62c: // loop header
            return g_data_0x257cac0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cab8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b7b61c;
        *(__int128*)(g_data_0x257ca70) = 0.0;
        *(__int128*)((char*)(g_data_0x257ca70) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257ca70) = 20;
        *(uint16_t*)((char*)(g_data_0x257ca70) + 0x9) = 30561;
        *(__int128*)((char*)(g_data_0x257ca70) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x257ca70) + 0x21) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x257ca70) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x257ca70) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257ca70) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x257ca70) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257ca70) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x257ca70) + 0x1) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257ca70) + 0xb) = 0;
        *(uint8_t*)((char*)(g_data_0x257ca70) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x257ca70) + 0x19) = *(int64_t*)("zombie_skull");
        *(int64_t*)((char*)(g_data_0x257ca70) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x257ca70) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x562abc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cab8);
        goto loc_b7b61c;
        loc_b7b704:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257cad8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b7b62c;
        sub_5db468(g_data_0x257cac0, g_data_0x257ca70, (g_data_0x257ca70 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cac0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cad8);
        goto loc_b7b62c;
        // 0xb7b600..0xb7b770: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb7b770 (320 bytes, 80 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cb10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b7b78c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cb30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b7b844;
            loc_b7b79c: // loop header
            return g_data_0x257cb18;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cb10);
        if (((int32_t)(call_3_1)) == 0) goto loc_b7b78c;
        *(uint8_t*)(g_data_0x257cae0) = 44;
        *(int64_t*)((char*)(g_data_0x257cae0) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257cae0) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x257cae0) + 0x18) = 40;
        *(__int128*)((char*)(g_data_0x257cae0) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257cae0) + 0x28) = 0;
        *(int32_t*)((char*)(g_data_0x257cae0) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257cae0) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257cae0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257cae0) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x257cae0) + 0x2d) = 0;
        __cxa_atexit@plt(g_data_0x562b18, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cb10);
        goto loc_b7b78c;
        loc_b7b844:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257cb30);
        if (((int32_t)(call_5_1)) == 0) goto loc_b7b79c;
        sub_5db468(g_data_0x257cb18, g_data_0x257cae0, (g_data_0x257cae0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cb18, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cb30);
        goto loc_b7b79c;
        // 0xb7b770..0xb7b8b0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb7b8b0 (352 bytes, 88 instructions)
    // strings: ["treadmill_upperarml","treadmill_upper_arml_bone"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cb68), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b7b8cc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cb88), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b7b994;
            loc_b7b8dc: // loop header
            return g_data_0x257cb70;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cb68);
        if (((int32_t)(call_3_1)) == 0) goto loc_b7b8cc;
        *(int64_t*)(g_data_0x257cb38) = 0;
        *(int64_t*)((char*)(g_data_0x257cb38) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257cb38) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257cb38) + 0x18) = 0;
        *(uint8_t*)(g_data_0x257cb38) = 38;
        *(int32_t*)((char*)(g_data_0x257cb38) + 0x11) = 0x6c6d72;
        *(__int128*)((char*)(g_data_0x257cb38) + 0x1) = *(__int128*)("treadmill_upperarml");
        *(int64_t*)((char*)(g_data_0x257cb38) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257cb38) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257cb38) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("treadmill_upper_arml_bone") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("treadmill_upper_arml_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)((char*)(g_data_0x257cb38) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        __cxa_atexit@plt(g_data_0x562b64, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cb68);
        goto loc_b7b8cc;
        loc_b7b994:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257cb88);
        if (((int32_t)(call_5_1)) == 0) goto loc_b7b8dc;
        sub_5db468(g_data_0x257cb70, g_data_0x257cb38, (g_data_0x257cb38 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cb70, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cb88);
        goto loc_b7b8dc;
        // 0xb7b8b0..0xb7ba10: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[67] @ 0xb7ba10 (3760 bytes, 940 instructions)
    // strings: ["cake_layer4","cake_layer3","cake_layer2","cake_layer1","cake_layer1_broken","cake_layer1_broken_lower"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cba8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b7ba4c: // loop header
            return g_data_0x257cb90;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cba8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b7ba4c;
        local_e8 = 0;
        local_f8 = 0;
        local_100 = 0;
        local_e8 = 22;
        *(int32_t*)((char*)(&local_a0) + 0x51) = 0x347265;
        *(int64_t*)((char*)(&local_a0) + 0x49) = *(int64_t*)("cake_layer4");
        local_110 = 0;
        local_100 = 22;
        *(int32_t*)((char*)(&local_a0) + 0x69) = 0x337265;
        *(int64_t*)((char*)(&local_a0) + 0x61) = *(int64_t*)("cake_layer3");
        local_118 = 0;
        local_128 = 0;
        local_130 = 0;
        local_118 = 22;
        *(uint16_t*)((char*)(&local_a0) + 0x81) = 29285;
        *(int64_t*)((char*)(&local_a0) + 0x79) = *(int64_t*)("cake_layer2");
        local_130 = 22;
        local_140 = 0;
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        *(uint16_t*)((char*)(&local_a0) + 0x99) = 29285;
        *(int64_t*)((char*)(&local_a0) + 0x91) = *(int64_t*)("cake_layer1");
        auto call_4_1 = operator_new@plt(96);
        *(__int128*)(call_4_1) = *(__int128*)(&local_e8);
        local_m88 = (int64_t)((call_4_1 + 96));
        *(int64_t*)((char*)(call_4_1) + 0x10) = local_f8;
        local_m98 = (int64_t)(call_4_1);
        local_m90 = (int64_t)((call_4_1 + 48));
        *(__int128*)((char*)(call_4_1) + 0x18) = *(__int128*)((char*)(&local_a0) + 0x60);
        *(int64_t*)((char*)(call_4_1) + 0x28) = local_110;
        *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
        x19 = (int64_t)((call_4_1 + 48));
        x20 = (int64_t)(call_4_1);
        x24 = (int64_t)(*(int64_t*)("cake_layer1"));
        x25 = (int64_t)(*(int64_t*)("cake_layer2"));
        x26 = (int64_t)(&local_a0);
        if (((local_118) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&local_e8) + 48)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&local_e8) + 48));
            x23 = (int64_t)(x19);
        } else {
            if ((uint64_t)(x21) > (uint64_t)(-17)) goto loc_b7c36c;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x30) = ((int32_t)((x21 << 1)));
                x22 = (int64_t)((x20 + 49));
                if (x21 != 0) goto loc_b7bc00;
                goto loc_b7bc10;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x38) = x21;
            *(int64_t*)((char*)(x20) + 0x40) = call_10_1;
            *(int64_t*)((char*)(x20) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_10_1);
            loc_b7bc00:
            memcpy@plt(x22, x19, x21);
            loc_b7bc10:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            x23 = (int64_t)(local_m90);
        }
        local_m90 = (int64_t)((x23 + 24));
        *(int64_t*)((char*)(x23) + 0x20) = 0;
        *(int64_t*)((char*)(x23) + 0x28) = 0;
        *(int64_t*)((char*)(x23) + 0x18) = 0;
        x19 = (int64_t)((x23 + 24));
        if (((local_130) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&local_e8) + 72)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&local_e8) + 72));
        } else {
            if ((uint64_t)(x20) > (uint64_t)(-17)) goto loc_b7c36c;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != 0) goto loc_b7bc94;
                goto loc_b7bca4;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x20) = x20;
            *(int64_t*)((char*)(x23) + 0x28) = call_19_1;
            *(int64_t*)((char*)(x23) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_b7bc94:
            memcpy@plt(x19, x21, x20);
            loc_b7bca4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            x19 = (int64_t)(local_m90);
        }
        local_m90 = (int64_t)((x19 + 24));
        local_a0 = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_a0 = 22;
        *(int32_t*)((char*)(x26) + 0x9) = 0x337265;
        local_c8 = 0;
        local_b8 = 22;
        *(int32_t*)((char*)(x26) + 0x21) = 0x327265;
        *(int64_t*)((char*)(x26) + 0x19) = x25;
        local_d0 = 0;
        local_e0 = 0;
        local_d0 = 22;
        *(uint16_t*)((char*)(x26) + 0x39) = 29285;
        *(int64_t*)((char*)(x26) + 0x31) = x24;
        local_m80 = 0;
        local_m78 = 0;
        local_m70 = 0;
        auto call_22_1 = operator_new@plt(72);
        *(__int128*)(call_22_1) = *(__int128*)(&local_a0);
        local_m70 = (int64_t)((call_22_1 + 72));
        *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_22_1) + 0x10) = local_b0;
        local_m80 = (int64_t)(call_22_1);
        local_m78 = (int64_t)((call_22_1 + 48));
        *(__int128*)((char*)(call_22_1) + 0x18) = *(__int128*)((char*)(x26) + 0x18);
        *(int64_t*)((char*)(call_22_1) + 0x28) = local_c8;
        *(int64_t*)((char*)(call_22_1) + 0x30) = 0;
        x0 = (int64_t)((call_22_1 + 48));
        x19 = (int64_t)(call_22_1);
        if (((local_d0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&local_a0) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&local_a0) + 48));
        } else {
            if ((uint64_t)(x20) > (uint64_t)(-17)) goto loc_b7c374;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x30) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x19 + 49));
                if (x20 != 0) goto loc_b7bdc8;
                goto loc_b7bdd8;
            }
            auto call_28_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x38) = x20;
            *(int64_t*)((char*)(x19) + 0x40) = call_28_1;
            *(int64_t*)((char*)(x19) + 0x30) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_28_1);
            loc_b7bdc8:
            memcpy@plt(x22, x21, x20);
            loc_b7bdd8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_70 = 0;
        local_80 = 0;
        local_88 = 0;
        local_70 = 22;
        local_98 = 0;
        local_88 = 22;
        local_m78 = (int64_t)((local_m78 + 24));
        local_m68 = 0;
        local_m60 = 0;
        local_m58 = 0;
        auto call_31_1 = operator_new@plt(48);
        *(__int128*)(call_31_1) = *(__int128*)(&local_70);
        local_58 = 0;
        local_58 = 22;
        local_68 = 0;
        local_m58 = (int64_t)((call_31_1 + 48));
        local_m50 = 0;
        local_m68 = (int64_t)(call_31_1);
        local_m60 = (int64_t)((call_31_1 + 48));
        local_m48 = 0;
        local_m40 = 0;
        *(int64_t*)((char*)(call_31_1) + 0x10) = local_80;
        *(int64_t*)((char*)(call_31_1) + 0x28) = local_98;
        *(__int128*)((char*)(call_31_1) + 0x18) = *(__int128*)(&local_88);
        auto call_31_2 = operator_new@plt(24);
        local_m40 = (int64_t)((call_31_2 + 24));
        local_m50 = (int64_t)(call_31_2);
        local_m48 = (int64_t)((call_31_2 + 24));
        local_28 = 0;
        local_28 = 36;
        *(__int128*)(call_31_2) = *(__int128*)(&local_58);
        local_38 = 0;
        local_40 = 0;
        *(int64_t*)((char*)(call_31_2) + 0x10) = local_68;
        std::string sso_28 = "cake_layer1_broken";
        local_50 = 0;
        auto call_31_3 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_31_3) + 0x18) = 0;
        *(int64_t*)(((char*)(&local_m98) + 96)) = 0;
        *(int64_t*)((char*)(((char*)(&local_m98) + 96)) + 0x8) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_31_3) + 0x10) = *(int64_t*)((char*)("cake_layer1_broken_lower") + 0x10);
        *(__int128*)(call_31_3) = *(__int128*)("cake_layer1_broken_lower");
        *(int64_t*)((char*)(((char*)(&local_m98) + 96)) + 0x10) = 0;
        auto call_31_4 = operator_new@plt(48, /* sret_x8= */ ((char*)(&local_m98) + 96));
        local_m38 = (int64_t)(call_31_4);
        local_m30 = (int64_t)((call_31_4 + 24));
        *(__int128*)(call_31_4) = *(__int128*)(&sso_28);
        *(int64_t*)((char*)(call_31_4) + 0x10) = local_38;
        *(int64_t*)((char*)(call_31_4) + 0x18) = 0;
        *(int64_t*)((char*)(call_31_4) + 0x20) = 0;
        *(int64_t*)((char*)(call_31_4) + 0x28) = 0;
        auto call_31_5 = operator_new@plt(32);
        *(int64_t*)((char*)(call_31_4) + 0x28) = call_31_5;
        *(__int128*)((char*)(call_31_4) + 0x18) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(call_31_5) + 0x10) = *(int64_t*)((char*)(call_31_3) + 0x10);
        *(uint8_t*)((char*)(call_31_5) + 0x18) = 0;
        local_m18 = 0;
        local_m10 = 0;
        *(__int128*)(call_31_5) = *(__int128*)(call_31_3);
        local_m30 = (int64_t)((local_m30 + 24));
        local_m20 = 0;
        auto call_31_6 = operator_new@plt(120);
        local_m20 = (int64_t)(call_31_6);
        local_m18 = (int64_t)(call_31_6);
        local_m10 = (int64_t)((call_31_6 + 120));
        sub_603560(call_31_6, &local_m98);
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_m98) + 24));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_m98) + 48));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_m98) + 72));
        local_m18 = (int64_t)((local_m18 + 24));
        sub_603560((local_m18 + 24), ((char*)(&local_m98) + 96));
        *(int64_t*)((char*)(g_data_0x257cb90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257cb90) + 0x10) = 0;
        local_m18 = (int64_t)((local_m18 + 24));
        *(int64_t*)(g_data_0x257cb90) = 0;
        auto call_31_12 = operator_new@plt(24);
        *(int64_t*)(g_data_0x257cb90) = call_31_12;
        *(int64_t*)((char*)(g_data_0x257cb90) + 0x8) = call_31_12;
        *(int64_t*)((char*)(g_data_0x257cb90) + 0x10) = (call_31_12 + 24);
        sub_c19b30(call_31_12, &local_m20);
        *(int64_t*)((char*)(g_data_0x257cb90) + 0x8) = (*(int64_t*)((char*)(g_data_0x257cb90) + 0x8) + 24);
        x19 = (int64_t)(local_m20);
        if (x19 != 0) {
            x21 = (int64_t)(local_m18);
            if (x21 != x19) {
                x20 = (int64_t)(x21);
                do {
                    int64_t prev_x20_34 = x20;
                    x20 = (int64_t)((x20 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x20_34 - 0x18)));
                    if (*(int64_t*)(x20) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)(x20));
                            goto loc_b7c094;
                        }
                        x0 = (int64_t)(x22);
                        loc_b7c094:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x20);
                } while (x21 != x19);
                x0 = (int64_t)(local_m20);
                goto loc_b7c0b4;
            }
            x0 = (int64_t)(x19);
            loc_b7c0b4:
            local_m18 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m38);
        if (x19 != 0) {
            x8 = (int64_t)(local_m30);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_m38);
                goto loc_b7c0fc;
            }
            x0 = (int64_t)(x19);
            loc_b7c0fc:
            local_m30 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m50);
        if (x19 != 0) {
            x8 = (int64_t)(local_m48);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_m50);
                goto loc_b7c144;
            }
            x0 = (int64_t)(x19);
            loc_b7c144:
            local_m48 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m68);
        if (x19 != 0) {
            x8 = (int64_t)(local_m60);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_m68);
                goto loc_b7c18c;
            }
            x0 = (int64_t)(x19);
            loc_b7c18c:
            local_m60 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m80);
        if (x19 != 0) {
            x8 = (int64_t)(local_m78);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_m80);
                goto loc_b7c1d4;
            }
            x0 = (int64_t)(x19);
            loc_b7c1d4:
            local_m78 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m98);
        if (x19 != 0) {
            x8 = (int64_t)(local_m90);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_m98);
                goto loc_b7c21c;
            }
            x0 = (int64_t)(x19);
            loc_b7c21c:
            local_m90 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_28) & 1) == 0) {
            if (((local_58) & 1) != 0) goto loc_b7c2d4;
            loc_b7c244: // loop header
            if (((local_88) & 1) != 0) goto loc_b7c2e4;
            loc_b7c24c: // loop header
            if (((local_70) & 1) != 0) goto loc_b7c2f4;
            loc_b7c254: // loop header
            if (((local_d0) & 1) != 0) goto loc_b7c304;
            loc_b7c25c: // loop header
            if (((local_b8) & 1) != 0) goto loc_b7c314;
            loc_b7c264: // loop header
            if (((local_a0) & 1) != 0) goto loc_b7c324;
            loc_b7c26c: // loop header
            if (((local_130) & 1) != 0) goto loc_b7c334;
            loc_b7c274: // loop header
            if (((local_118) & 1) != 0) goto loc_b7c344;
            loc_b7c27c: // loop header
            if (((local_100) & 1) != 0) goto loc_b7c354;
            loc_b7c284: // loop header
            if (((local_e8) & 1) != 0) {
                loc_b7c28c: // loop header
                operator_delete@plt(local_f8);
            }
            loc_b7c294: // loop header
            __cxa_atexit@plt(g_data_0xb702dc, g_data_0x257cb90, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257cba8);
            goto loc_b7ba4c;
        }
        operator_delete@plt(local_38);
        if (((local_58) & 1) == 0) goto loc_b7c244;
        loc_b7c2d4:
        operator_delete@plt(local_68);
        if (((local_88) & 1) == 0) goto loc_b7c24c;
        loc_b7c2e4:
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_b7c254;
        loc_b7c2f4:
        operator_delete@plt(local_80);
        if (((local_d0) & 1) == 0) goto loc_b7c25c;
        loc_b7c304:
        operator_delete@plt(local_e0);
        if (((local_b8) & 1) == 0) goto loc_b7c264;
        loc_b7c314:
        operator_delete@plt(local_c8);
        if (((local_a0) & 1) == 0) goto loc_b7c26c;
        loc_b7c324:
        operator_delete@plt(local_b0);
        if (((local_130) & 1) == 0) goto loc_b7c274;
        loc_b7c334:
        operator_delete@plt(local_140);
        if (((local_118) & 1) == 0) goto loc_b7c27c;
        loc_b7c344:
        operator_delete@plt(local_128);
        if (((local_100) & 1) == 0) goto loc_b7c284;
        loc_b7c354:
        operator_delete@plt(local_110);
        if (((local_e8) & 1) != 0) goto loc_b7c28c;
        goto loc_b7c294;
        loc_b7c36c:
        throw_length_error_0x5ac64c(x19);
        loc_b7c374:
        throw_length_error_0x5ac64c();
        // 0xb7ba10..0xb7c8c0: 940 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 272 basic blocks (10 unwind)
    }

    // vtable[68] @ 0xb7c8c0 (616 bytes, 154 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cbc8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b7c8f8: // loop header
            return g_data_0x257cbb0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cbc8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b7c8f8;
        local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_4_1 = operator_new@plt(24);
        local_30 = (int64_t)((call_4_1 + 24));
        local_20 = (int64_t)(call_4_1);
        local_28 = (int64_t)((call_4_1 + 24));
        *(int64_t*)((char*)(g_data_0x257cbb0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257cbb0) + 0x10) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = local_18;
        *(__int128*)(call_4_1) = *(__int128*)(&local_8);
        *(int64_t*)(g_data_0x257cbb0) = 0;
        auto call_4_2 = operator_new@plt(24);
        *(int64_t*)(g_data_0x257cbb0) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257cbb0) + 0x8) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257cbb0) + 0x10) = (call_4_2 + 24);
        sub_603560(call_4_2, &local_20);
        *(int64_t*)((char*)(g_data_0x257cbb0) + 0x8) = (*(int64_t*)((char*)(g_data_0x257cbb0) + 0x8) + 24);
        if (x21 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x21) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                x0 = (int64_t)(local_20);
                goto loc_b7c9e4;
            }
            x0 = (int64_t)(x21);
            loc_b7c9e4:
            operator_delete@plt(x0);
        }
        __cxa_atexit@plt(g_data_0xb70454, g_data_0x257cbb0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257cbc8);
        goto loc_b7c8f8;
        // 0xb7c8c0..0xb7cb28: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x562abc (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257ca70);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257ca70))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562abc..0x562b18: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x562b18 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257cae0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257cae0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562b18..0x562b64: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x562b64 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257cb38);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257cb38))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562b64..0x562bb0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb702dc (268 bytes, 67 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b702dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b703c4;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x25 != x23) {
                        x24 = (int64_t)(x25);
                        do {
                            int64_t prev_x24_6 = x24;
                            x24 = (int64_t)((x24 - 0x18));
                            x26 = (int64_t)(*(int64_t*)((prev_x24_6 - 0x18)));
                            if (*(int64_t*)(x24) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                                if (x8 != x26) {
                                    x27 = (int64_t)(x8);
                                    do {
                                        x27 = (int64_t)((x27 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x27);
                                    } while (x26 != x8);
                                    x0 = (int64_t)(*(int64_t*)(x24));
                                    goto loc_b7036c;
                                }
                                x0 = (int64_t)(x26);
                                loc_b7036c:
                                *(int64_t*)((char*)(x25) - 0x10) = x26;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x24);
                        } while (x25 != x23);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_b7038c;
                    }
                    x0 = (int64_t)(x23);
                    loc_b7038c:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b703c8;
        }
        return x0;
        loc_b703c4:
        x0 = (int64_t)(x20);
        loc_b703c8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xb702dc..0xb703e8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xb70454 (188 bytes, 47 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0xb7b438 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieAnimRig_CakeTank_getRtClass_0xb7b438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ca68) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x498) = call_2_1;
                auto call_2_2 = ZombieAnimRig_getRtClass_0x8dbb08();
                call_2_1->vfunc_8("ZombieAnimRig_GeneralBase", call_2_2, &ZombieAnimRig_GeneralBase_construct_0xb6fda0);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x498));
            }
            ((auto(*)(...))(x22))(x19, "ZombieAnimRig_CakeTank", x2, &ZombieAnimRig_CakeTank_construct_0xb7b588);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca68));
        }
        return x0;
        // 0xb7b438..0xb7b4e0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb7b588 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieAnimRig_CakeTank_construct_0xb7b588(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_CakeTank;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_CakeTank + 584);
        return call_0_1;
        // 0xb7b588..0xb7b5f8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc09108 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_CakeTank_0x10_vfunc_0_0xc09108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig;
        this->vtable = (&vtable_ZombieAnimRig + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_270) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xc09108..0xc09160: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc09160 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_CakeTank_0x10_vfunc_1_0xc09160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig;
        this->vtable = (&vtable_ZombieAnimRig + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_270) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc09160..0xc091c0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc19b30 (328 bytes, 82 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_c19be0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_603560(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_c19be0:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc19b30..0xc19c78: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x23fdf58) ---
    //   [0] 0xb7b4e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb7b5f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc090a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x8de104  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xb7b600  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb7b770  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb7b8b0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0xb6fe18  inherited, implemented by ZombieAnimRig_GeneralBase; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb7ba10  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
    //   [68] 0xb7c8c0  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
};
