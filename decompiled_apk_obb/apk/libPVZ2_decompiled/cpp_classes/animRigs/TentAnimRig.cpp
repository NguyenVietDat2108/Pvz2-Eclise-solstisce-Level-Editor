// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TentAnimRig | VTable: 0x23d65f8 (33 virtual slots) | type_info 0x2407870 | sizeof: 0x250 (592 bytes)
// C++ name: TentAnimRig
// Inheritance (RTTI primary bases): TentAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23d6710 (offset_to_top -16, 6 slots): 0xc0cb14, 0xc0cb1c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class TentAnimRig : public GravestoneAnimRig {
public:
    // Member Fields (22 RtClass / accessed offsets):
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
    bool m_inIntroAnim; // +0x249 (TentAnimRig :: bool, default=false)
    bool m_isDying; // +0x24a (TentAnimRig :: bool, default=false)

    // vtable[0] @ 0xba89b8 (104 bytes, 26 instructions)
    // strings: ["TentAnimRig"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d8f8) = call_1_1;
            auto call_1_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_1_1->vfunc_8("TentAnimRig", call_1_2, &TentAnimRig_construct_0xba8a20);
            TentAnimRig_registerClass_0xba8a80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        }
        return x0;
        // 0xba89b8..0xba8a20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xba8b48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xba8b48..0xba8b50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0caf0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc0caf0..0xc0cb14: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xba933c (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->m_inIntroAnim = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isDying)) == 0) {
            local_0 = 0;
            local_0 = 8;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xba933c..0xba93fc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[32] @ 0xba8dfc (1344 bytes, 336 instructions)
    // strings: ["tent_full","tent_full_damage_1","tent_full_damage_2","tent_full_damage_3","tent_full_damage_4","tent_full_damage_5"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_100 = 0, local_18 = 0, local_48 = 0, local_78 = 0, local_79 = 0, local_7d = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d918), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ba8e3c: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x257d900));
            x21 = (int64_t)(g_data_0x257d900);
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x22 = 0;
                x23 = 0;
                x24 = (int64_t)(((int32_t)x1));
                x25 = 0xaaaaaaaaaaaaaaab;
                do {
                    sub_9db8d0(this, (x8 + x22), (x24 == x23));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x22 = (int64_t)((x22 + 24));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x25)) > (uint64_t)(x23));
            }
            if (((int32_t)(this->m_inIntroAnim)) != 0) {
                local_78 = 0;
                local_80 = 0;
                local_78 = 10;
                local_79 = 0x72746e69;
                local_7d = 111;
                local_88 = 0;
                local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_5_1 = sub_9dbce4(this, &local_78, 0, &local_48);
                x0 = (int64_t)(call_5_1);
            } else {
                local_78 = 0;
                local_80 = 0;
                local_78 = 8;
                local_88 = 0;
                local_79 = 0x656c6469;
                local_7d = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_6_1 = sub_9dbce4(this, &local_78, 0, &local_18);
                x0 = (int64_t)(call_6_1);
            }
            if (((local_78) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_88);
                x0 = (int64_t)(call_8_1);
            }
            return x0;
        }
        local_c = (int64_t)(((int32_t)x1));
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x257d918);
        x1 = (int64_t)(local_c);
        if (((int32_t)(call_11_1)) == 0) goto loc_ba8e3c;
        std::string sso_78 = "tent_full";
        std::string sso_90 = "tent_full_damage_1";
        local_90 = 36;
        *(uint16_t*)((char*)(&sso_78) + 0x29) = 12639;
        local_a8 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_a8 = 36;
        *(__int128*)((char*)(&sso_78) + 0x31) = *(__int128*)("tent_full_damage_2");
        *(uint16_t*)((char*)(&sso_78) + 0x41) = 12895;
        local_d0 = 0;
        local_c0 = 36;
        *(__int128*)((char*)(&sso_78) + 0x49) = *(__int128*)("tent_full_damage_3");
        *(uint16_t*)((char*)(&sso_78) + 0x59) = 13151;
        local_d8 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 36;
        *(__int128*)((char*)(&sso_78) + 0x61) = *(__int128*)("tent_full_damage_4");
        *(uint16_t*)((char*)(&sso_78) + 0x71) = 13407;
        local_f0 = 36;
        *(int64_t*)(g_data_0x257d900) = 0;
        *(int64_t*)((char*)(g_data_0x257d900) + 0x8) = 0;
        local_100 = 0;
        *(__int128*)((char*)(&sso_78) + 0x79) = *(__int128*)("tent_full_damage_5");
        *(uint16_t*)((char*)(&sso_78) + 0x89) = 13663;
        *(int64_t*)((char*)(g_data_0x257d900) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(144, /* sret_x8= */ &sso_78);
        *(int64_t*)(g_data_0x257d900) = call_12_1;
        *(int64_t*)((char*)(g_data_0x257d900) + 0x8) = call_12_1;
        *(int64_t*)((char*)(g_data_0x257d900) + 0x10) = (call_12_1 + 144);
        x20 = (int64_t)(call_12_1);
        x24 = (int64_t)(g_data_0x257d900);
        x25 = 0;
        x26 = (int64_t)(&sso_78);
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x26 + x25));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ba9218;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_ba9128;
                    goto loc_ba9138;
                }
                auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_19_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_19_1);
                loc_ba9128:
                memcpy@plt(x20, x22, x21);
                loc_ba9138:
                *(uint8_t*)((char*)(x20) + x21) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            }
            *(int64_t*)((char*)(x24) + 0x8) = (x20 + 24);
            x20 = (int64_t)((x20 + 24));
            x25 = (int64_t)((x25 + 24));
        } while (x25 != 144);
        if (((local_f0) & 1) == 0) {
            if (((local_d8) & 1) != 0) goto loc_ba91d0;
            loc_ba9164: // loop header
            if (((local_c0) & 1) != 0) goto loc_ba91e0;
            loc_ba916c: // loop header
            if (((local_a8) & 1) != 0) goto loc_ba91f0;
            loc_ba9174: // loop header
            if (((local_90) & 1) != 0) goto loc_ba9200;
            loc_ba917c: // loop header
            loc_ba918c: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d900, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257d918);
            x1 = (int64_t)(local_c);
            goto loc_ba8e3c;
        }
        operator_delete@plt(local_100);
        if (((local_d8) & 1) == 0) goto loc_ba9164;
        loc_ba91d0:
        operator_delete@plt(local_e8);
        if (((local_c0) & 1) == 0) goto loc_ba916c;
        loc_ba91e0:
        operator_delete@plt(local_d0);
        if (((local_a8) & 1) == 0) goto loc_ba9174;
        loc_ba91f0:
        operator_delete@plt(local_b8);
        if (((local_90) & 1) == 0) goto loc_ba917c;
        loc_ba9200:
        operator_delete@plt(local_a0);
        if (((local_78) & 1) != 0) goto loc_ba9184;
        goto loc_ba918c;
        loc_ba9218:
        throw_length_error_0x5ac64c(x20);
        // 0xba8dfc..0xba933c: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 66 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xba8950 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto TentAnimRig_getRtClass_0xba8950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d8f8) = call_1_1;
            auto call_1_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_1_1->vfunc_8("TentAnimRig", call_1_2, &TentAnimRig_construct_0xba8a20);
            TentAnimRig_registerClass_0xba8a80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        }
        return x0;
        // 0xba8950..0xba89b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xba8a20 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto TentAnimRig_construct_0xba8a20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(592);
        sub_9d9c4c();
        *(int64_t*)(call_0_1) = &vtable_TentAnimRig;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_TentAnimRig + 296);
        *(uint16_t*)((call_0_1 + 585)) = 0;
        return call_0_1;
        // 0xba8a20..0xba8a80: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xba8a80 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto TentAnimRig_registerClass_0xba8a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TentAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, &TentAnimRig_buildSymbols_0xba8b50, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba8a80..0xba8b48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xba8b50 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto TentAnimRig_buildSymbols_0xba8b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d8f8) = call_1_1;
            auto call_1_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_1_1->vfunc_8("TentAnimRig", call_1_2, &TentAnimRig_construct_0xba8a20);
            TentAnimRig_registerClass_0xba8a80();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d8f8) = call_3_1;
            auto call_3_2 = GravestoneAnimRig_getRtClass_0x1496360();
            call_3_1->vfunc_8("TentAnimRig", call_3_2, &TentAnimRig_construct_0xba8a20);
            TentAnimRig_registerClass_0xba8a80();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257d8f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GravestoneAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_inIntroAnim";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 585, vcall_6_2);
        sso_0 = "m_isDying";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 586, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xba8b50..0xba8dbc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xc0cb14 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto TentAnimRig_0x10_vfunc_0_0xc0cb14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PopAnimRig_vfunc_2_0x9d9ee8((this - 16));
        // 0xc0cb14..0xc0cb1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0cb1c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto TentAnimRig_0x10_vfunc_1_0xc0cb1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopAnimRig_vfunc_2_0x9d9ee8((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc0cb1c..0xc0cb44: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (33 slots of 0x23d65f8) ---
    //   [0] 0xba89b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xba8b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d9ee8  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0caf0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x9deb38  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [22] 0xba933c  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0xba8dfc  own implementation (rendered above); introduced by GravestoneAnimRig
};
