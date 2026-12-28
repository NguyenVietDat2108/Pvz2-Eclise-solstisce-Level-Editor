// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_TreasureYeti | VTable: 0x23f9cd8 (67 virtual slots) | type_info 0x23f9f30 | sizeof: 0x298 (664 bytes)
// C++ name: ZombieAnimRig_TreasureYeti
// Inheritance (RTTI primary bases): ZombieAnimRig_TreasureYeti -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23f9f00 (offset_to_top -16, 6 slots): 0xc07594, 0xc075ec, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_TreasureYeti : public ZombieAnimRig {
public:
    // Member Fields (32 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    int64_t ptr_20; // +0x20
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

    // vtable[0] @ 0xb69464 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_TreasureYeti"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c2c8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_TreasureYeti", call_1_2, &ZombieAnimRig_TreasureYeti_construct_0xb694cc);
            ZombieAnimRig_TreasureYeti_registerClass_0xb6953c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        }
        return x0;
        // 0xb69464..0xb694cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb6961c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb6961c..0xb69624: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc07534 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc07534..0xc07594: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xb69bc0 (404 bytes, 101 instructions)
    // strings: ["worldhat_%s"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ZombieAnimRig_vfunc_21_0x8de104(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        sub_1240f14(/* sret_x8= */ &local_20);
        auto call_2_3 = sub_1241550(vcall_2_1, &local_20);
        sub_b69d54(this, *(int64_t*)((char*)(this->ptr_20) + 0x60));
        if ((uint64_t)(((int32_t)(((int32_t)(call_2_3))))) >= (uint64_t)(2)) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d95710(call_3_1, &local_20);
            auto call_3_3 = sub_1429ba8();
            auto call_3_4 = sub_d95894(call_3_3, call_3_2);
            x0 = (int64_t)(call_3_4);
            x8 = (int64_t)((call_3_4 + 0x38));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            } else {
            }
            sub_14d5764("worldhat_%s", /* sret_x8= */ &local_8);
            sub_9db8d0(this, &local_8, 1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_8_1 = sub_b691c4(this, 0);
        x0 = (int64_t)(call_8_1);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb69bc0..0xb69d54: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[44] @ 0xb69b98 (40 bytes, 10 instructions)
    // strings: ["particle_head_particle"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("particle_head_particle") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("particle_head_particle");
        *(uint8_t*)((char*)(sret_x8) + 0x17) = 0;
        return;
        // 0xb69b98..0xb69bc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb697b0 (360 bytes, 90 instructions)
    // strings: ["yeti_skull","yeti_head_top"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c318), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b697cc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c338), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b698ac;
            loc_b697dc: // loop header
            return g_data_0x257c320;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c318);
        if (((int32_t)(call_3_1)) == 0) goto loc_b697cc;
        *(__int128*)(g_data_0x257c2d0) = 0.0;
        *(__int128*)((char*)(g_data_0x257c2d0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257c2d0) = 16;
        *(uint8_t*)((char*)(g_data_0x257c2d0) + 0x18) = 20;
        *(int64_t*)((char*)(g_data_0x257c2d0) + 0x1) = 0x77616a5f69746579;
        *(__int128*)((char*)(g_data_0x257c2d0) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257c2d0) + 0x21) = 27756;
        *(int64_t*)((char*)(g_data_0x257c2d0) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257c2d0) + 0x30) = 26;
        *(int64_t*)((char*)(g_data_0x257c2d0) + 0x19) = *(int64_t*)("yeti_skull");
        *(uint8_t*)((char*)(g_data_0x257c2d0) + 0x9) = 0;
        *(uint8_t*)((char*)(g_data_0x257c2d0) + 0x23) = 0;
        *(__int128*)((char*)(g_data_0x257c2d0) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x257c2d0) + 0x36) = *(int64_t*)((char*)("yeti_head_top") + 0x5);
        *(int64_t*)((char*)(g_data_0x257c2d0) + 0x31) = *(int64_t*)("yeti_head_top");
        *(uint8_t*)((char*)(g_data_0x257c2d0) + 0x3e) = 0;
        __cxa_atexit@plt(g_data_0x5625a4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c318);
        goto loc_b697cc;
        loc_b698ac:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c338);
        if (((int32_t)(call_5_1)) == 0) goto loc_b697dc;
        sub_5db468(g_data_0x257c320, g_data_0x257c2d0, (g_data_0x257c2d0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c320, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c338);
        goto loc_b697dc;
        // 0xb697b0..0xb69918: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb69918 (324 bytes, 81 instructions)
    // strings: ["yeti_arm_outer_lower","yeti_hand_outer"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c370), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b69934: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c390), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b699f0;
            loc_b69944: // loop header
            return g_data_0x257c378;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c370);
        if (((int32_t)(call_3_1)) == 0) goto loc_b69934;
        *(__int128*)(g_data_0x257c340) = 0.0;
        *(__int128*)((char*)(g_data_0x257c340) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257c340) = 40;
        *(int32_t*)((char*)(g_data_0x257c340) + 0x11) = 0x7265776f;
        *(uint8_t*)((char*)(g_data_0x257c340) + 0x18) = 30;
        *(uint8_t*)((char*)(g_data_0x257c340) + 0x15) = 0;
        *(__int128*)((char*)(g_data_0x257c340) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257c340) + 0x1) = *(__int128*)("yeti_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257c340) + 0x19) = *(int64_t*)("yeti_hand_outer");
        *(int64_t*)((char*)(g_data_0x257c340) + 0x20) = *(int64_t*)((char*)("yeti_hand_outer") + 0x7);
        *(uint8_t*)((char*)(g_data_0x257c340) + 0x28) = 0;
        __cxa_atexit@plt(g_data_0x562600, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c370);
        goto loc_b69934;
        loc_b699f0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c390);
        if (((int32_t)(call_5_1)) == 0) goto loc_b69944;
        sub_5db468(g_data_0x257c378, g_data_0x257c340, (g_data_0x257c340 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c378, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c390);
        goto loc_b69944;
        // 0xb69918..0xb69a5c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb69a5c (316 bytes, 79 instructions)
    // strings: ["yeti_arm_outer_norm","yeti_arm_outer_bone"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c3c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b69a78: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c3e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b69b2c;
            loc_b69a88: // loop header
            return g_data_0x257c3d0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c3c8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b69a78;
        *(__int128*)(g_data_0x257c398) = 0.0;
        *(__int128*)((char*)(g_data_0x257c398) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c398) + 0x11) = 0x6d726f;
        *(__int128*)((char*)(g_data_0x257c398) + 0x20) = 0.0;
        *(uint8_t*)(g_data_0x257c398) = 38;
        *(uint8_t*)((char*)(g_data_0x257c398) + 0x18) = 38;
        *(__int128*)((char*)(g_data_0x257c398) + 0x1) = *(__int128*)("yeti_arm_outer_norm");
        *(__int128*)((char*)(g_data_0x257c398) + 0x19) = *(__int128*)("yeti_arm_outer_bone");
        *(int32_t*)((char*)(g_data_0x257c398) + 0x29) = 0x656e6f;
        __cxa_atexit@plt(g_data_0x56264c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c3c8);
        goto loc_b69a78;
        loc_b69b2c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c3e8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b69a88;
        sub_5db468(g_data_0x257c3d0, g_data_0x257c398, (g_data_0x257c398 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c3d0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c3e8);
        goto loc_b69a88;
        // 0xb69a5c..0xb69b98: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5625a4 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5625a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c2d0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c2d0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5625a4..0x562600: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x562600 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c340);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c340))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562600..0x56264c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x56264c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56264c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c398);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c398))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56264c..0x562698: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x562698 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c3f0);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c3f0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562698..0x5626f4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb691c4 (568 bytes, 142 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b691c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c438), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b691ec: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c458), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b69384;
            loc_b691fc: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x257c440));
            x20 = (int64_t)(g_data_0x257c440);
            if (((int32_t)x1) != 0) {
                if ((nzcv & 4u) != 0u) {
                    loc_b692a4:
                    return x0;
                }
                x21 = 0;
                x22 = 0;
                x23 = (int64_t)(((int32_t)(x1)));
                x24 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_5_1 = sub_9db8d0(arg0, (x8 + x21), (x22 < x23));
                    x0 = (int64_t)(call_5_1);
                    x8 = (int64_t)(*(int64_t*)(x20));
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x22));
                goto loc_b692a4;
            }
            if ((nzcv & 4u) == 0u) {
                x21 = 0;
                x22 = 0;
                x23 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_9_1 = sub_9db8d0(arg0, (x8 + x21), 0);
                    x0 = (int64_t)(call_9_1);
                    x8 = (int64_t)(*(int64_t*)(x20));
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x23)) > (uint64_t)(x22));
            }
            goto loc_b692a4;
        }
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x257c438);
        x0 = (int64_t)(call_11_1);
        x20 = (int64_t)(x1);
        if (((int32_t)(x0)) == 0) goto loc_b691ec;
        *(__int128*)(g_data_0x257c3f0) = 0.0;
        *(__int128*)((char*)(g_data_0x257c3f0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257c3f0) = 20;
        *(uint16_t*)((char*)(g_data_0x257c3f0) + 0x9) = 28018;
        *(__int128*)((char*)(g_data_0x257c3f0) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257c3f0) + 0x30) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c3f0) + 0x21) = 0x79646f;
        *(uint8_t*)((char*)(g_data_0x257c3f0) + 0x18) = 22;
        *(uint8_t*)((char*)(g_data_0x257c3f0) + 0x30) = 22;
        *(uint8_t*)((char*)(g_data_0x257c3f0) + 0x3b) = 100;
        *(uint16_t*)((char*)(g_data_0x257c3f0) + 0x39) = 24933;
        *(int64_t*)((char*)(g_data_0x257c3f0) + 0x1) = *(int64_t*)("damage_arm");
        *(uint8_t*)((char*)(g_data_0x257c3f0) + 0xb) = 0;
        *(int64_t*)((char*)(g_data_0x257c3f0) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257c3f0) + 0x19) = *(int64_t*)("damage_body");
        *(int64_t*)((char*)(g_data_0x257c3f0) + 0x31) = *(int64_t*)("damage_head");
        *(uint8_t*)((char*)(g_data_0x257c3f0) + 0x3c) = 0;
        __cxa_atexit@plt(g_data_0x562698, 0, g_data_0x2513000);
        auto call_12_2 = __cxa_guard_release@plt(g_data_0x257c438);
        x0 = (int64_t)(call_12_2);
        x1 = (int64_t)(x20);
        goto loc_b691ec;
        loc_b69384:
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x257c458);
        x0 = (int64_t)(call_13_1);
        x20 = (int64_t)(x1);
        if (((int32_t)(x0)) == 0) goto loc_b691fc;
        sub_5db468(g_data_0x257c440, g_data_0x257c3f0, (g_data_0x257c3f0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c440, g_data_0x2513000);
        auto call_14_3 = __cxa_guard_release@plt(g_data_0x257c458);
        x0 = (int64_t)(call_14_3);
        x1 = (int64_t)(x20);
        goto loc_b691fc;
        // 0xb691c4..0xb693fc: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xb693fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_TreasureYeti_getRtClass_0xb693fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c2c8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_TreasureYeti", call_1_2, &ZombieAnimRig_TreasureYeti_construct_0xb694cc);
            ZombieAnimRig_TreasureYeti_registerClass_0xb6953c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        }
        return x0;
        // 0xb693fc..0xb69464: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb694cc (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieAnimRig_TreasureYeti_construct_0xb694cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(664);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_TreasureYeti;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_TreasureYeti + 568);
        return call_0_1;
        // 0xb694cc..0xb6953c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb6953c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_TreasureYeti_registerClass_0xb6953c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieAnimRig_TreasureYeti") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_TreasureYeti");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAnimRig_TreasureYeti_buildSymbols_0xb69624, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb6953c..0xb6961c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb69624 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieAnimRig_TreasureYeti_buildSymbols_0xb69624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c2c8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_TreasureYeti", call_1_2, &ZombieAnimRig_TreasureYeti_construct_0xb694cc);
            ZombieAnimRig_TreasureYeti_registerClass_0xb6953c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c2c8) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_TreasureYeti", call_3_2, &ZombieAnimRig_TreasureYeti_construct_0xb694cc);
            ZombieAnimRig_TreasureYeti_registerClass_0xb6953c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257c2c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xb69624..0xb697b0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xb69d54 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b69d54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x18) + 0x8));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b69fa0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_b69e00;
                goto loc_b69e10;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b69e00:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_b69e10:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (*(int64_t*)((char*)(arg1) + 0x18) == 0) goto loc_b69f18;
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto v9_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)(9)) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : 9);
        x21 = (int64_t)(v9_1);
        x22 = (int64_t)(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_b69e90;
                goto loc_b69ea0;
            }
            auto call_13_1 = operator_new@plt(16);
            local_8 = 17;
            x23 = (int64_t)(call_13_1);
            loc_b69e90:
            auto call_14_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_14_1);
            loc_b69ea0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x21 = (int64_t)(local_8);
            x22 = 0;
            if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_10) != 9) {
                if ((((int32_t)x21) & 1) != 0) goto loc_b69f0c;
                loc_b69ec8: // loop header
                if (((int32_t)x22) == 0) goto loc_b69f18;
                loc_b69ecc: // loop header
                *(uint8_t*)((char*)(arg1) + 0xa) = 0;
                if (((local_20) & 1) != 0) goto loc_b69f60;
                goto loc_b69f68;
            }
            auto call_20_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_8 | 1) : local_18), "worldhat_", 9);
            x0 = (int64_t)(call_20_1);
            x22 = (int64_t)((((int32_t)(call_20_1)) == 0));
            if ((((int32_t)x21) & 1) == 0) goto loc_b69ec8;
            loc_b69f0c:
            auto call_21_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_21_1);
            if (((int32_t)x22) != 0) goto loc_b69ecc;
            loc_b69f18:
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if (x9 != x8) {
                x21 = 0;
                x22 = 8;
                do {
                    if (*(int64_t*)((char*)(x8) + x22) != 0) {
                        auto call_25_1 = sub_b69d54(this);
                        x0 = (int64_t)(call_25_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
                    }
                    x21 = (int64_t)((x21 + 1));
                    x22 = (int64_t)((x22 + 64));
                } while ((uint64_t)(((int64_t)((x9 - x8)) >> 6)) > (uint64_t)(x21));
            }
            if (((local_20) & 1) != 0) {
                loc_b69f60:
                auto call_28_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_28_1);
            }
            loc_b69f68:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_b69fa0:
        throw_length_error_0x5ac64c(&local_20);
        // 0xb69d54..0xb69fc8: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0xc07594 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_TreasureYeti_0x10_vfunc_0_0xc07594(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc07594..0xc075ec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc075ec (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieAnimRig_TreasureYeti_0x10_vfunc_1_0xc075ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc075ec..0xc0764c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23f9cd8) ---
    //   [0] 0xb69464  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb6961c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc07534  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xb69bc0  own implementation (rendered above); introduced by PopAnimRig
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
    //   [44] 0xb69b98  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xb697b0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb69918  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb69a5c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
