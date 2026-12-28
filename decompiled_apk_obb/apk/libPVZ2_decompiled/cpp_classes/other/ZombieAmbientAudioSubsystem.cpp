// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAmbientAudioSubsystem | VTable: 0x248f560 (15 virtual slots) | type_info 0x248f5e0 | sizeof: 0x28 (40 bytes)
// C++ name: ZombieAmbientAudioSubsystem
// Inheritance (RTTI primary bases): ZombieAmbientAudioSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAmbientAudioSubsystem : public GameSubSystem {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x10974c8 (104 bytes, 26 instructions)
    // strings: ["ZombieAmbientAudioSubsystem"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589e20) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAmbientAudioSubsystem", call_1_2, &ZombieAmbientAudioSubsystem_construct_0x1097530);
            ZombieAmbientAudioSubsystem_registerClass_0x1097588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        }
        return x0;
        // 0x10974c8..0x1097530: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1097668 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1097668..0x1097670: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1098550 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAmbientAudioSubsystem;
        sub_10985c0((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1098550..0x1098584: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1098584 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAmbientAudioSubsystem;
        sub_10985c0((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1098584..0x10985c0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10977fc (496 bytes, 124 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10979ec);
        local_60 = (int64_t)(g_data_0x1098658);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_38);
        local_38 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1097c18);
        local_60 = (int64_t)(g_data_0x1098674);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1097e40);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe624, &local_38);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10981ac);
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x1c8);
        auto v0_5 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x1d0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
        x9 = (int64_t)(v0_4);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (x9 != v0_5) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = (x21 + 16);
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x8) + 0x1c8) = (*(int64_t*)((char*)(x8) + 0x1c8) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x8 + 448), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10977fc..0x10979ec: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa38df8 (32 bytes, 8 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(x1, 0, ((float)(d0)));
        }
        return x0;
        // 0xa38df8..0xa38e18: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1097460 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ZombieAmbientAudioSubsystem_getRtClass_0x1097460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589e20) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAmbientAudioSubsystem", call_1_2, &ZombieAmbientAudioSubsystem_construct_0x1097530);
            ZombieAmbientAudioSubsystem_registerClass_0x1097588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        }
        return x0;
        // 0x1097460..0x10974c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1097530 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto ZombieAmbientAudioSubsystem_construct_0x1097530(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAmbientAudioSubsystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0x1097530..0x1097588: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1097588 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ZombieAmbientAudioSubsystem_registerClass_0x1097588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAmbientAudioSubsystem") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAmbientAudioSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAmbientAudioSubsystem_buildSymbols_0x1097670, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1097588..0x1097668: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1097670 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ZombieAmbientAudioSubsystem_buildSymbols_0x1097670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589e20) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAmbientAudioSubsystem", call_1_2, &ZombieAmbientAudioSubsystem_construct_0x1097530);
            ZombieAmbientAudioSubsystem_registerClass_0x1097588();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589e20) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ZombieAmbientAudioSubsystem", call_3_2, &ZombieAmbientAudioSubsystem_construct_0x1097530);
            ZombieAmbientAudioSubsystem_registerClass_0x1097588();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1097670..0x10977fc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10979ec (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10979ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            local_8 = (int64_t)(&vtable_AudioMgr);
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)(&vtable_AudioMgr);
            do {
                auto vcall_2_1 = ((RtObject*)(((x28 + x24) + 72)))->vfunc_14(arg1);
                x0 = (int64_t)(vcall_2_1);
                x27 = (int64_t)((x28 + x24));
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x78));
                    if (((int32_t)(x8)) == 0) {
                        x8 = (int64_t)(*(uint8_t*)((x28 + x24)));
                        x21 = (int64_t)((x28 + x24));
                        if (((x8) & 1) == 0) {
                            x8 = (int64_t)(((uint64_t)(x8) >> 1));
                            if (x8 == 0) goto loc_1097af8;
                            loc_1097a70: // loop header
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
                            if (x8 == 0) {
                                auto call_7_1 = operator_new@plt(72);
                                memset@plt(call_7_1, 0, 72);
                                *(int64_t*)((char*)(x23) + 0x180) = call_7_1;
                                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                                *(int64_t*)(call_7_1) = local_8;
                                *(int64_t*)((call_7_1 + 0x18)) = 0;
                                *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
                                auto call_7_3 = operator_new@plt(16);
                                *(int32_t*)(call_7_3) = 0;
                                *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                                __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
                                __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
                                *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
                                *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
                                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
                            }
                            auto call_8_1 = sub_a38b88(x8, x21, 0);
                            x0 = (int64_t)(call_8_1);
                            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x78));
                            goto loc_1097af8;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if (x8 != 0) goto loc_1097a70;
                    }
                    loc_1097af8:
                    *(int32_t*)((char*)(x27) + 0x78) = ((int32_t)((((int32_t)x8) + 1)));
                    x8 = (int64_t)(*(uint8_t*)((char*)((x28 + x24)) + 0x30));
                    x22 = (int64_t)((x28 + x24));
                    if (((x8) & 1) == 0) {
                        if (((uint64_t)(x8) >> 1) == 0) goto loc_1097bb4;
                        loc_1097b14: // loop header
                        if (*(int64_t*)((char*)(x23) + 0x180) == 0) goto loc_1097b38;
                        if ((((int32_t)x8) & 1) != 0) goto loc_1097ba0;
                        loc_1097b20: // loop header
                        goto loc_1097ba8;
                    }
                    if (*(int64_t*)((char*)(x22) + 0x38) != 0) goto loc_1097b14;
                }
                loc_1097bb4:
                x24 = (int64_t)((x24 + 128));
                x25 = (int64_t)((x25 + 1));
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x28)) >> 7)) > (uint64_t)(x25));
        }
        return x0;
        loc_1097b38:
        auto call_17_1 = operator_new@plt(72);
        memset@plt(call_17_1, 0, 72);
        *(int64_t*)(call_17_1) = (x26 + 16);
        *(int64_t*)((call_17_1 + 0x18)) = 0;
        *(int64_t*)((char*)(x23) + 0x180) = call_17_1;
        *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
        auto call_17_3 = operator_new@plt(16);
        *(int32_t*)(call_17_3) = 0;
        *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
        *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) & 1) == 0) goto loc_1097b20;
        loc_1097ba0:
        loc_1097ba8:
        auto call_19_1 = sub_a38df8(((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x78)))))));
        x0 = (int64_t)(call_19_1);
        goto loc_1097bb4;
        // 0x10979ec..0x1097c18: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x1097c18 (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1097c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            local_8 = (int64_t)(&vtable_AudioMgr);
            x24 = 0;
            x25 = 64;
            x26 = (int64_t)(&vtable_AudioMgr);
            do {
                auto vcall_2_1 = ((RtObject*)(((x28 + x25) + 8)))->vfunc_6(arg1);
                x0 = (int64_t)(vcall_2_1);
                x27 = (int64_t)((x28 + x25));
                if (((x0) & 1) != 0) {
                    *(int32_t*)((char*)(x27) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0x38))) - 1)));
                    if ((((int32_t)(*(int32_t*)((char*)(x27) + 0x38))) - 1) == 0) {
                        x8 = (int64_t)((x28 + x25));
                        x9 = (int64_t)(*(uint8_t*)(((x28 + x25) - 0x28)));
                        x21 = (int64_t)(((x28 + x25) - 0x28));
                        if ((((int32_t)(*(uint8_t*)((x8 - 0x28)))) & 1) == 0) {
                            if (((uint64_t)(x9) >> 1) == 0) goto loc_1097d2c;
                            loc_1097ca8: // loop header
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
                            if (x8 == 0) {
                                auto call_7_1 = operator_new@plt(72);
                                memset@plt(call_7_1, 0, 72);
                                *(int64_t*)((char*)(x23) + 0x180) = call_7_1;
                                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                                *(int64_t*)(call_7_1) = local_8;
                                *(int64_t*)((call_7_1 + 0x18)) = 0;
                                *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
                                auto call_7_3 = operator_new@plt(16);
                                *(int32_t*)(call_7_3) = 0;
                                *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                                __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
                                __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
                                *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
                                *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
                                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
                            }
                            auto call_8_1 = sub_a38b88(x8, x21, 0);
                            x0 = (int64_t)(call_8_1);
                            goto loc_1097d2c;
                        }
                        if (*(int64_t*)((char*)(x8) - 0x20) != 0) goto loc_1097ca8;
                    }
                    loc_1097d2c:
                    x8 = (int64_t)(*(uint8_t*)((char*)((x28 + x25)) - 0x10));
                    x22 = (int64_t)((x28 + x25));
                    if (((x8) & 1) == 0) {
                        if (((uint64_t)(x8) >> 1) == 0) goto loc_1097ddc;
                        loc_1097d40: // loop header
                        if (*(int64_t*)((char*)(x23) + 0x180) == 0) goto loc_1097d64;
                        if ((((int32_t)x8) & 1) != 0) goto loc_1097dcc;
                        loc_1097d4c: // loop header
                        goto loc_1097dd0;
                    }
                    if (*(int64_t*)((char*)(x22) - 0x8) != 0) goto loc_1097d40;
                }
                loc_1097ddc:
                x24 = (int64_t)((x24 + 1));
                x25 = (int64_t)((x25 + 128));
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x28)) >> 7)) > (uint64_t)(x24));
        }
        return x0;
        loc_1097d64:
        auto call_17_1 = operator_new@plt(72);
        memset@plt(call_17_1, 0, 72);
        *(int64_t*)(call_17_1) = (x26 + 16);
        *(int64_t*)((call_17_1 + 0x18)) = 0;
        *(int64_t*)((char*)(x23) + 0x180) = call_17_1;
        *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
        auto call_17_3 = operator_new@plt(16);
        *(int32_t*)(call_17_3) = 0;
        *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
        *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x10))) & 1) == 0) goto loc_1097d4c;
        loc_1097dcc:
        loc_1097dd0:
        auto call_19_1 = sub_a38df8(((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x38)))))));
        x0 = (int64_t)(call_19_1);
        goto loc_1097ddc;
        // 0x1097c18..0x1097e40: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x1097e40 (876 bytes, 219 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1097e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xe0))) == 2) {
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x4e8) - *(int64_t*)((char*)(x20) + 0x4e0)));
            if (x0 != 0) {
                x22 = (int64_t)(((int64_t)(x0) >> 3));
                if (((uint64_t)(x22) >> 61) != 0) goto loc_1098150;
                auto call_3_1 = operator_new@plt(x0);
                local_20 = (int64_t)((call_3_1 + (x22 << 3)));
                x0 = (int64_t)(call_3_1);
                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x4e0));
                x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x4e8) - *(int64_t*)((char*)(x20) + 0x4e0)));
                x21 = (int64_t)(call_3_1);
                x22 = (int64_t)(((char*)(&local_10) + 8));
                if ((*(int64_t*)((char*)(x20) + 0x4e8) - x1) <= 0) goto loc_109810c;
                auto call_4_1 = memcpy@plt(x21, x1, x20);
                local_18 = (int64_t)((x21 + x20));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((x21 + x20));
                if (x20 == 0) goto loc_109810c;
                x26 = 0;
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + (x26 << 3)));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x172))) & (1ULL << 5)) == 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        if (*(int64_t*)((char*)(arg0) + 0x18) != x24) {
                            x27 = 0;
                            x28 = 0;
                            do {
                                auto vcall_9_1 = ((RtObject*)(((x24 + x28) + 72)))->vfunc_14(x20);
                                x0 = (int64_t)(vcall_9_1);
                                if (((x0) & 1) != 0) {
                                    x9 = (int64_t)(*(int32_t*)((char*)((x24 + x28)) + 0x78));
                                    x21 = (int64_t)((x24 + x28));
                                    if (((int32_t)(x9)) == 0) {
                                        x8 = (int64_t)(*(uint8_t*)(x21));
                                        if (((x8) & 1) == 0) {
                                            if (((uint64_t)(x8) >> 1) == 0) goto loc_1097ff4;
                                            loc_1097f64: // loop header
                                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
                                            if (x8 == 0) {
                                                auto call_14_1 = operator_new@plt(72);
                                                memset@plt(call_14_1, 0, 72);
                                                *(int64_t*)((char*)(x25) + 0x180) = call_14_1;
                                                *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                                                *(int64_t*)(call_14_1) = local_8;
                                                *(int64_t*)((call_14_1 + 0x18)) = 0;
                                                *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
                                                auto call_14_3 = operator_new@plt(16);
                                                *(int32_t*)(call_14_3) = 0;
                                                *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
                                                __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
                                                __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
                                                *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
                                                *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
                                                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
                                                x22 = (int64_t)(call_14_1);
                                            }
                                            auto call_15_1 = sub_a38b88(x8, x21, 0);
                                            x0 = (int64_t)(call_15_1);
                                            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x78));
                                            goto loc_1097ff8;
                                        }
                                        if (*(int64_t*)((char*)((x24 + x28)) + 0x8) != 0) goto loc_1097f64;
                                        loc_1097ff4:
                                        x9 = 0;
                                    }
                                    loc_1097ff8:
                                    *(int32_t*)((char*)(x21) + 0x78) = ((int32_t)((((int32_t)x9) + 1)));
                                    x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x30));
                                    if (((x8) & 1) == 0) {
                                        if (((uint64_t)(x8) >> 1) == 0) goto loc_10980c0;
                                        loc_1098010: // loop header
                                        if (*(int64_t*)((char*)(x25) + 0x180) == 0) goto loc_1098038;
                                        if ((((int32_t)x8) & 1) != 0) goto loc_10980ac;
                                        loc_109801c: // loop header
                                        goto loc_10980b4;
                                    }
                                    if (*(int64_t*)((char*)((x24 + x28)) + 0x38) != 0) goto loc_1098010;
                                }
                                loc_10980c0:
                                x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 7));
                                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                                x27 = (int64_t)((x27 + 1));
                                x28 = (int64_t)((x28 + 128));
                            } while ((uint64_t)(x8) > (uint64_t)(x27));
                        }
                    }
                    x26 = (int64_t)((x26 + 1));
                } while ((uint64_t)(((int64_t)((x8 - x21)) >> 3)) > (uint64_t)(x26));
                if (x21 != 0) goto loc_1098110;
                goto loc_109811c;
            }
            x21 = 0;
            x22 = (int64_t)(((char*)(&local_10) + 8));
            loc_109810c:
            if (x21 != 0) {
                loc_1098110:
                *(int64_t*)(x22) = x21;
                auto call_35_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_35_1);
            }
        }
        loc_109811c:
        return x0;
        loc_1098038:
        auto call_25_1 = operator_new@plt(72);
        memset@plt(call_25_1, 0, 72);
        *(int64_t*)(call_25_1) = &vtable_AudioMgr;
        *(int64_t*)((call_25_1 + 0x18)) = 0;
        *(int64_t*)((char*)(x25) + 0x180) = call_25_1;
        *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_25_1) + 0x10) = (call_25_1 + 0x18);
        auto call_25_3 = operator_new@plt(16);
        *(int32_t*)(call_25_3) = 0;
        *(int64_t*)((char*)(call_25_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_25_1 + 56)), call_25_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_25_1 + 48)), call_25_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_25_1) + 0x28) = call_25_3;
        *(int64_t*)((char*)(call_25_1) + 0x40) = 0;
        x22 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x30))) & 1) == 0) goto loc_109801c;
        loc_10980ac:
        loc_10980b4:
        auto call_27_1 = sub_a38df8(((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x78)))))));
        x0 = (int64_t)(call_27_1);
        goto loc_10980c0;
        loc_1098150:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x1097e40..0x10981ac: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 48 basic blocks (3 unwind)
    }

    // helper @ 0x10981ac (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10981ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x22 = 0;
            x23 = 0;
            x25 = (int64_t)(&vtable_AudioMgr);
            do {
                x10 = (int64_t)((x8 + x22));
                x11 = (int64_t)(*(uint8_t*)(((x8 + x22) + 0x18)));
                x20 = (int64_t)(((x8 + x22) + 0x18));
                if ((((int32_t)(*(uint8_t*)((x10 + 0x18)))) & 1) == 0) {
                    if (((uint64_t)(x11) >> 1) == 0) goto loc_1098288;
                    loc_1098204: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
                    if (x8 == 0) {
                        auto call_5_1 = operator_new@plt(72);
                        memset@plt(call_5_1, 0, 72);
                        *(int64_t*)(call_5_1) = x25;
                        *(int64_t*)((call_5_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x24) + 0x180) = call_5_1;
                        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
                        auto call_5_3 = operator_new@plt(16);
                        *(int32_t*)(call_5_3) = 0;
                        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
                        *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
                    }
                    auto call_6_1 = sub_a38b88(x8, x20, 0);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    goto loc_1098288;
                }
                if (*(int64_t*)((char*)(x10) + 0x20) != 0) goto loc_1098204;
                loc_1098288:
                x22 = (int64_t)((x22 + 128));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 7)) > (uint64_t)(x23));
        }
        return x0;
        // 0x10981ac..0x10982d0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10985c0 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10985c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x21 = (int64_t)(this->m_thisPtr);
            if (x21 == x20) goto loc_1098640;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x22 = (int64_t)((x21 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(this->vtable);
            goto loc_1098644;
        }
        return x0;
        loc_1098640:
        x0 = (int64_t)(x20);
        loc_1098644:
        this->m_thisPtr = x20;
        return operator_delete@plt(x0);
        // 0x10985c0..0x1098658: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1098658 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1098658..0x1098674: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1098674 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x1098674..0x1098690: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1098690 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1098690..0x10986ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x248f560) ---
    //   [0] 0x10974c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1097668  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1098550  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1098584  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x10977fc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
