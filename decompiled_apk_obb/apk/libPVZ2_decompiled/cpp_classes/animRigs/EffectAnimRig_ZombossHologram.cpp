// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectAnimRig_ZombossHologram | VTable: 0x24cd860 (32 virtual slots) | type_info 0x24cd9a0 | sizeof: 0x270 (624 bytes)
// C++ name: EffectAnimRig_ZombossHologram
// Inheritance (RTTI primary bases): EffectAnimRig_ZombossHologram -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24cd970 (offset_to_top -16, 6 slots): 0x13ad09c, 0x13ad0c8, 0x13ade78, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class EffectAnimRig_ZombossHologram : public PopAnimRig {
public:
    // Member Fields (23 RtClass / accessed offsets):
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
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260

    // vtable[0] @ 0x13acda4 (100 bytes, 25 instructions)
    // strings: ["EffectAnimRig_ZombossHologram"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25933a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25933a0) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_ZombossHologram", call_1_2, &EffectAnimRig_ZombossHologram_construct_0x13ace08);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25933a0));
        }
        return x0;
        // 0x13acda4..0x13ace08: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13acf1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13acf1c..0x13acf24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13ad024 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_ZombossHologram;
        this->ptr_10 = (&vtable_EffectAnimRig_ZombossHologram + 288);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x13ad024..0x13ad09c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13ad0a4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectAnimRig_ZombossHologram_vfunc_2_0x13ad024(this);
        return operator_delete@plt(this);
        // 0x13ad0a4..0x13ad0c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x13ade54 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4e14();
        return sub_7b4560(call_0_1, arg1);
        // 0x13ade54..0x13ade78: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7b3a3c (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3b4) = 0x3f800000;
        return;
        // 0x7b3a3c..0x7b3a48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b4560 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b4560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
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
        return sub_a38a14(x8, arg1, *(int64_t*)((char*)(arg0) + 0x3b8), 0.0f);
        // 0x7b4560..0x7b4624: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe2e5bc (608 bytes, 152 instructions, role=helper_d6, classCallers=10)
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

    // helper @ 0x13acd40 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto EffectAnimRig_ZombossHologram_getRtClass_0x13acd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25933a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25933a0) = call_1_1;
            auto call_1_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_ZombossHologram", call_1_2, &EffectAnimRig_ZombossHologram_construct_0x13ace08);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25933a0));
        }
        return x0;
        // 0x13acd40..0x13acda4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ace08 (276 bytes, 69 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto EffectAnimRig_ZombossHologram_construct_0x13ace08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(624);
        sub_9d9c4c();
        *(int64_t*)(call_0_1) = &vtable_EffectAnimRig_ZombossHologram;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_EffectAnimRig_ZombossHologram + 288);
        *(__int128*)((call_0_1 + 588)) = 0.0;
        *(int64_t*)((call_0_1 + 612)) = 0;
        *(int64_t*)((call_0_1 + 604)) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_WorldData);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13ad01c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc2cff4, &local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x13ace08..0x13acf1c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x13ad01c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ad01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13ad0f0(arg0, (arg1 + 56));
        // 0x13ad01c..0x13ad024: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ad09c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto EffectAnimRig_ZombossHologram_0x10_vfunc_0_0x13ad09c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EffectAnimRig_ZombossHologram_vfunc_2_0x13ad024((this - 16));
        // 0x13ad09c..0x13ad0a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ad0c8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto EffectAnimRig_ZombossHologram_0x10_vfunc_1_0x13ad0c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectAnimRig_ZombossHologram_vfunc_2_0x13ad024((this - 16));
        return operator_delete@plt((this - 16));
        // 0x13ad0c8..0x13ad0f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ad0f0 (536 bytes, 134 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ad0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_5 = 0, local_8 = 0;
        auto call_0_1 = sub_142c200(arg1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x172))) != 0) {
                *(int32_t*)((char*)(arg0) + 0x24c) = 3;
                local_0 = 0;
                local_8 = 0;
                local_0 = 8;
                local_1 = 0x6e65706f;
                local_38 = 1;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
                local_5 = 0;
                local_40 = (int64_t)(g_data_0x13adeb8);
                sub_9dbce4(arg0, sp, 0, &local_18);
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x171))) == 0) goto loc_13ad250;
                *(int32_t*)((char*)(arg0) + 0x24c) = 1;
                local_0 = 0;
                local_8 = 0;
                local_0 = 8;
                local_1 = 0x6e65706f;
                local_38 = 1;
                local_5 = 0;
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                local_40 = (int64_t)(g_data_0x13adeb8);
                sub_9dbce4(arg0, sp, 0, &local_18);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_7_1 = sub_ce4e14();
            *(uint8_t*)((char*)(call_7_1) + 0x3b0) = 1;
            x0 = (int64_t)(call_7_1);
        }
        loc_13ad230: // loop header
        return x0;
        loc_13ad250:
        *(int32_t*)((char*)(arg0) + 0x24c) = 2;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_1 = 0x6e65706f;
        local_38 = 1;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
        local_5 = 0;
        local_40 = (int64_t)(g_data_0x13adeb8);
        sub_9dbce4(arg0, sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ce4e14();
        auto call_12_2 = sub_7b3a3c();
        x0 = (int64_t)(call_12_2);
        goto loc_13ad230;
        // 0x13ad0f0..0x13ad308: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x13ad5bc (536 bytes, 134 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ad5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) - 1)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3c5f8) + (x8 << 2)) + g_data_0x1c3c5f8)))))) { // jump table @ 0x1c3c5f8
                case 0: goto loc_13ad784;
                case 1: goto loc_13ad600;
                case 2: goto loc_13ad67c;
                case 3: goto loc_13ad6ec;
                case 4: goto loc_13ad674;
                case 5: goto loc_13ad778;
                default: goto loc_13ad78c;
            }
            loc_13ad784:
            auto call_13_1 = sub_13ad7d4(arg0);
            x0 = (int64_t)(call_13_1);
        }
        loc_13ad78c:
        return x0;
        loc_13ad600:
        sub_13adbfc(/* sret_x8= */ sp);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_2_2 = sub_9dbce4(arg0, sp, 0, &local_78);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x24c) = 4;
        goto loc_13ad78c;
        loc_13ad674:
        *(int32_t*)((char*)(arg0) + 0x24c) = 0;
        goto loc_13ad78c;
        loc_13ad67c:
        local_0 = 0;
        local_8 = 0;
        local_0 = 16;
        local_10 = 0;
        local_1 = 0x6465746165666564;
        local_48 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_6_1 = sub_9dbedc(arg0, sp, 0, &local_48);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        *(int32_t*)((char*)(arg0) + 0x24c) = 7;
        goto loc_13ad78c;
        loc_13ad6ec:
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x736f6c63;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
        auto call_9_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        *(int32_t*)((char*)(arg0) + 0x24c) = 5;
        goto loc_13ad78c;
        loc_13ad778:
        *(int32_t*)((char*)(arg0) + 0x268) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x268))) + 1)));
        goto loc_13ad784;
        // 0x13ad5bc..0x13ad7d4: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x13ad7d4 (208 bytes, 52 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ad7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x24c) = 6;
        sub_13ad8a4(arg0, /* sret_x8= */ sp);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x13ad7d4..0x13ad8a4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13ad8a4 (856 bytes, 214 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ad8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        local_60 = 0;
        local_60 = 8;
        local_98 = 0;
        local_a0 = 0;
        local_80 = 0;
        local_78 = 0;
        local_70 = 0;
        sub_5c8888(&local_78, &local_60, 5);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_48 = 0;
        local_58 = 0;
        local_48 = 10;
        sub_5c8888(&local_78, &local_48, 5);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_30 = 0;
        local_40 = 0;
        local_30 = 10;
        sub_5c8888(&local_78, &local_30, 5);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_5c8888(&local_78, &local_18, 3);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x268))) >= 2) {
            local_0 = 0;
            local_10 = 0;
            local_0 = 10;
            sub_5c8888(&local_78, sp, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_11_1 = sub_e2e5bc(&local_78, (arg0 + 592), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_11_1);
        x20 = (int64_t)((arg0 + 592));
        if (x20 != sret_x8) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
            auto call_12_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1)), v12_1);
            x0 = (int64_t)(call_12_2);
        }
        if (((int32_t)(local_a0)) != 0) {
            x0 = (int64_t)(local_98);
            if (x0 != 0) {
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
        }
        local_98 = 0;
        x19 = (int64_t)(local_78);
        if (x19 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_78);
                goto loc_13adad0;
            }
            x0 = (int64_t)(x19);
            loc_13adad0:
            local_80 = (int64_t)(x19);
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0x13ad8a4..0x13adbfc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // helper @ 0x13adbfc (516 bytes, 129 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13adbfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_60 = 0;
        local_20 = 0;
        local_20 = 24;
        local_38 = 0;
        local_58 = 0;
        local_60 = 0;
        local_40 = 0;
        std::string sso_20 = "laugh_broken";
        sub_5c8888(&local_38, &sso_20, 4);
        std::string sso_8 = "idle_broken";
        sub_5c8888(&local_38, &sso_8, 1);
        auto call_4_1 = sub_5c8bd0(&local_38, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(local_60)) != 0) {
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
        }
        local_58 = 0;
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != sret_x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_38);
                goto loc_13add30;
            }
            x0 = (int64_t)(sret_x8);
            loc_13add30:
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x13adbfc..0x13ade00: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0x13ade78 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto EffectAnimRig_ZombossHologram_0x10_vfunc_2_0x13ade78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4e14();
        return sub_7b4560(call_0_1, arg1);
        // 0x13ade78..0x13ade9c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ade9c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ade9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13ade9c..0x13adeb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13adeb8 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13adeb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13adeb8..0x13aded4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142c200 (204 bytes, 51 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_142bd60(arg0, sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 == x8) {
        } else {
            loc_142c248:
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) != 1) goto loc_142c23c;
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x108))) != 3) goto loc_142c23c;
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x171))) == 0) goto loc_142c23c;
            if (x0 != 0) {
                loc_142c270: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_142c278: // loop header
            return x19;
        }
        do {
            x19 = 0;
            if (x0 != 0) goto loc_142c270;
            goto loc_142c278;
            loc_142c23c: // loop header
            x8 = (int64_t)((x8 - 8));
        } while (x0 == x8);
        goto loc_142c248;
        // 0x142c200..0x142c2cc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x24cd860) ---
    //   [0] 0x13acda4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13acf1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13ad024  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13ad0a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x13ade54  own implementation (rendered above); introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x9deb38  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
};
