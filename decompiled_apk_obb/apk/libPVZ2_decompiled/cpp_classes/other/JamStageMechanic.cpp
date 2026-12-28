// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JamStageMechanic | VTable: 0x24956c0 (13 virtual slots) | type_info 0x2495730 | sizeof: 0x58 (88 bytes)
// C++ name: JamStageMechanic
// Inheritance (RTTI primary bases): JamStageMechanic -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JamStageMechanic : public GameObject {
public:
    // Member Fields (11 RtClass / accessed offsets):
    float f32_4; // +0x4
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float f32_c; // +0xc
    void* m_overridingJam; // +0x10 (JamStageMechanic :: std::string, default="")
    char* m_overridingJam_data; // +0x20 (JamStageMechanic::m_overridingJam.__data_ :: char*)
    void* m_lastJamPlayed; // +0x28 (JamStageMechanic :: std::string, default="")
    uint64_t m_lastJamPlayed_size; // +0x30 (JamStageMechanic::m_lastJamPlayed.__size_ :: uint64_t)
    char* m_lastJamPlayed_data; // +0x38 (JamStageMechanic::m_lastJamPlayed.__data_ :: char*)
    int32_t m_numberOfJamOverrides; // +0x40 (JamStageMechanic :: long, default=0)
    uint64_t m_jamEffectsTop; // +0x48 (JamStageMechanic :: RtWeakPtr<RtObject>)
    uint64_t m_jamEffectsBottom; // +0x50 (JamStageMechanic :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x10f1608 (104 bytes, 26 instructions)
    // strings: ["JamStageMechanic"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b098));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b098) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("JamStageMechanic", call_1_2, &JamStageMechanic_construct_0x10f1670);
            JamStageMechanic_registerClass_0x10f16b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b098));
        }
        return x0;
        // 0x10f1608..0x10f1670: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10f1770 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10f1770..0x10f1778: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10f1ed4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JamStageMechanic;
        RtWeakPtr_Reset_0x14d9154(&this->m_jamEffectsBottom);
        RtWeakPtr_Reset_0x14d9154(&this->m_jamEffectsTop);
        if (((this->m_lastJamPlayed) & 1) != 0) {
            operator_delete@plt(this->m_lastJamPlayed_data);
        }
        if (((this->m_overridingJam) & 1) != 0) {
            operator_delete@plt(this->m_overridingJam_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10f1ed4..0x10f1f34: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10f1f34 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JamStageMechanic;
        RtWeakPtr_Reset_0x14d9154(&this->m_jamEffectsBottom);
        RtWeakPtr_Reset_0x14d9154(&this->m_jamEffectsTop);
        if (((this->m_lastJamPlayed) & 1) != 0) {
            operator_delete@plt(this->m_lastJamPlayed_data);
        }
        if (((this->m_overridingJam) & 1) != 0) {
            operator_delete@plt(this->m_overridingJam_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10f1f34..0x10f1f9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10f1f9c (852 bytes, 213 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f22f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f22f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3574c, &local_38);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_vector_std_string_const);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f2358);
        local_60 = (int64_t)(g_data_0x10f3fcc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8ccd08, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f2398);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35770, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f2400);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35774, &local_38);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_GridItemJammable);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f2468);
        local_60 = (int64_t)(g_data_0x10f4028);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x10925c8, &local_38);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f24d0);
        local_60 = (int64_t)(g_data_0x10f3f90);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x10f1598, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10f250c);
        auto call_0_8 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0x10f159c, &local_38);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10f2688);
        auto v0_9 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0xa8);
        auto v0_10 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0xb0);
        x0 = (int64_t)(call_0_8);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
        x9 = (int64_t)(v0_9);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (x9 != v0_10) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = (x21 + 16);
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x8) + 0xa8) = (*(int64_t*)((char*)(x8) + 0xa8) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x8 + 160), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10f1f9c..0x10f22f0: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x10f2a38 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0x10f2a38..0x10f2a54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x10f2a54 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_numberOfJamOverrides)) >= 1) {
            return sub_10f2a8c(x0, (x0 + 16));
        }
        x8 = (int64_t)(*(uint8_t*)((x0 + 0x28)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_10f2a88:
                return x0;
            }
            loc_10f2a7c: // loop header
            return sub_10f2c14();
        }
        if (*(int64_t*)((char*)(x0) + 0x30) != 0) goto loc_10f2a7c;
        goto loc_10f2a88;
        // 0x10f2a54..0x10f2a8c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc3574c (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3574c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3574c..0xc35750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35770 (4 bytes, 1 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35770..0xc35774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35774 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35774..0xc35778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10925c8 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10925c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10925c8..0x10925cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f1598 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f1598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10f1598..0x10f159c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f159c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f159c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10f159c..0x10f15a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f15a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto JamStageMechanic_getRtClass_0x10f15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b098));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b098) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("JamStageMechanic", call_1_2, &JamStageMechanic_construct_0x10f1670);
            JamStageMechanic_registerClass_0x10f16b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b098));
        }
        return x0;
        // 0x10f15a0..0x10f1608: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f1670 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto JamStageMechanic_construct_0x10f1670(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_10f1e14();
        return call_0_1;
        // 0x10f1670..0x10f16b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10f16b0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto JamStageMechanic_registerClass_0x10f16b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JamStageMechanic";
                auto vcall_2_1 = x0->vfunc_5(sp, &JamStageMechanic_buildSymbols_0x10f1778, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10f16b0..0x10f1770: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10f1778 (1692 bytes, 423 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto JamStageMechanic_buildSymbols_0x10f1778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b098));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x98) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("JamStageMechanic", call_1_2, &JamStageMechanic_construct_0x10f1670);
            JamStageMechanic_registerClass_0x10f16b0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x98));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x98));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x98) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("JamStageMechanic", call_3_2, &JamStageMechanic_construct_0x10f1670);
            JamStageMechanic_registerClass_0x10f16b0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x98));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_overridingJam";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_40, 16, vcall_6_3);
        sso_40 = "m_lastJamPlayed";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 40, vcall_8_2);
        sso_40 = "m_numberOfJamOverrides";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 64, vcall_10_1);
        local_20 = 0;
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        std::string sso_28 = "m_jamEffectsTop";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 72, x21);
        sso_28 = "m_jamEffectsBottom";
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        local_21 = 0x3e7463;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_18_2 = sub_161b22c(arg0, &local_40);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 80, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b0d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_10f1bec: // loop header
            sso_40 = "onTransitionStopped";
            auto vcall_25_1 = arg0->vfunc_7(2, 0);
            sso_28 = "const std::string&";
            auto call_25_2 = sub_709e68(arg0, &sso_28);
            auto call_25_3 = sub_161be6c(arg0, 6, arg1, vcall_25_1, 1, call_25_2);
            auto vcall_25_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x258b0a0, call_25_3, 0);
            x0 = (int64_t)(vcall_25_4);
            return x0;
        }
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x258b0d0);
        if (((int32_t)(call_31_1)) == 0) goto loc_10f1bec;
        *(int32_t*)((char*)(g_data_0x258b0a0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258b0a0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258b0a0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x10f3958);
        *(int64_t*)(g_data_0x258b0a0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x258b0a0) + 0x28) = g_data_0x10f3f90;
        __cxa_guard_release@plt(g_data_0x258b0d0);
        goto loc_10f1bec;
        // 0x10f1778..0x10f1e14: 423 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (7 unwind)
    }

    // helper @ 0x10f1e14 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f1e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_JamStageMechanic;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x11) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(uint8_t*)((char*)(arg0) + 0x29) = 0;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        return call_0_3;
        // 0x10f1e14..0x10f1ed4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x10f22f0 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f22f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_13c21b4(sp, (arg0 + 40), arg1);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10f22f0..0x10f2358: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f2358 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f2358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(arg1) != *(int64_t*)((char*)(arg1) + 0x8)) {
            auto call_1_1 = sub_10f2ec8();
            return sub_10f2c14(arg0, call_1_1);
        }
        return x0;
        // 0x10f2358..0x10f2398: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f2398 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f2398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_13c2138(sp, (arg0 + 40), arg1);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10f2398..0x10f2400: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f2400 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f2400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_13c2138(sp, (arg0 + 40), arg1);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10f2400..0x10f2468: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f2468 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f2468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_13c2534(sp, arg1, g_data_0x258b068, (arg0 + 40));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10f2468..0x10f24d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f24d0 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f24d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x40));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x40))) <= 0) {
            auto call_1_1 = sub_10f2a8c(arg0);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x40));
        }
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)x8) + 1)));
        return x0;
        // 0x10f24d0..0x10f250c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f250c (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f250c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x40))) - 1));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x40))) - 1) >= 0) {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31)))));
            if ((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))) <= 0) {
                local_10 = 0;
                local_0 = 0;
                x20 = (int64_t)((arg0 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x20);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10f2664;
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((sp | 1));
                        if (x21 != 0) goto loc_10f25cc;
                        goto loc_10f25dc;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_10f25cc:
                    memcpy@plt(x23, x22, x21);
                    loc_10f25dc:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v11_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x10)))) & 1) != 0) ? *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) : ((arg0 + 0x10) + 1));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((arg0 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x10))) >> 1) : *(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
                sub_5afa28(x20, v11_1, v11_2);
                sub_10f2c14(arg0, sp);
                auto call_11_5 = sub_5afa28((arg0 + 0x10), g_data_0x1c7dc30, 0);
                x0 = (int64_t)(call_11_5);
                if (((local_0) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        loc_10f2664:
        throw_length_error_0x5ac64c(sp);
        // 0x10f250c..0x10f2688: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x10f2688 (944 bytes, 236 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f2688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_44 = 0, local_50 = 0;
        *(float*)(&local_40) = -470.5f;
        *(float*)(&local_44) = -61.5f;
        *(float*)(&local_30) = -470.5f;
        *(float*)(&local_34) = -61.5f;
        auto call_0_1 = operator_new@plt(80);
        *(__int128*)(&local_0) = *(__int128*)(&"Q") /* rodata 0x1c143d0: i32x4={81, 0, 65, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"Q") /* rodata 0x1c143d0: i32x4={81, 0, 65, 0} */;
        memcpy@plt(call_0_1, "POPANIM_BACKGROUNDS_BACKGROUND_EIGHTIES_ENVIRONMENTAL_EFFECTS_TOP", 65);
        *(uint8_t*)((char*)(call_0_1) + 0x41) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_28);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_6_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_6_1);
        sub_123251c(call_6_2, x21, 0);
        call_6_2->vfunc_14(1.0375f);
        sub_ac46dc(call_6_2, &local_40, -1);
        *(int32_t*)((char*)(call_6_2) + 0x1c) = 151000;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_6_2 + 8));
        sub_14d90fc(&local_10, &local_50);
        sub_14d91c8((arg0 + 72), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_ac4638(call_6_2, 0);
        auto call_6_13 = operator_new@plt(80);
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        memcpy@plt(call_6_13, "POPANIM_BACKGROUNDS_BACKGROUND_EIGHTIES_ENVIRONMENTAL_EFFECTS_BTM", 65);
        *(uint8_t*)((char*)(call_6_13) + 0x41) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_28);
        x23 = 0x2593760;
        s8 = (float)(1.0375f);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_12_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_12_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_12_1);
        sub_123251c(call_12_2, x21, 0);
        call_12_2->vfunc_14(d8);
        sub_ac46dc(call_12_2, &local_30, -1);
        *(int32_t*)((char*)(call_12_2) + 0x1c) = 500000;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_12_2 + 8));
        sub_14d90fc(&local_10, &local_50);
        sub_14d91c8((arg0 + 80), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_12_12 = sub_ac4638(call_12_2, 0);
        x0 = (int64_t)(call_12_12);
        return x0;
        // 0x10f2688..0x10f2a38: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (7 unwind)
    }

    // helper @ 0x10f2a8c (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10f2a8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)((this + 0x28));
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_10 = (int64_t)(this->m_overridingJam);
            *(__int128*)(&local_0) = this->vtable;
        } else {
            x22 = (int64_t)(this->m_lastJamPlayed_size);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10f2bf0;
            x23 = (int64_t)(this->m_lastJamPlayed_data);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_10f2b34;
                goto loc_10f2b44;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_10f2b34:
            memcpy@plt(x24, x23, x22);
            loc_10f2b44:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        x22 = (int64_t)(&this->m_overridingJam);
        if (x22 != arg1) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
        }
        auto call_11_1 = sub_10f2c14(this, x22);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)(sp);
        if (this != x8) {
            auto call_12_1 = sub_5afa28(this, ((((local_0) & 1) == 0) ? (x8 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_12_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_10f2bf0:
        throw_length_error_0x5ac64c(sp);
        // 0x10f2a8c..0x10f2c14: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x10f2c14 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10f2c14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(&vtable_JamApplier);
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258b068))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258b068)) >> 1) : *(int64_t*)((char*)(g_data_0x258b068) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)(g_data_0x258b068);
        x11 = (int64_t)(*(uint8_t*)(g_data_0x258b068));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x10) : (x10 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_10f2e60;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_10f2ce0;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_10f2e60;
            }
            if (x2 == 0) goto loc_10f2e60;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_10f2e60;
        }
        loc_10f2ce0:
        x21 = (int64_t)(&this->m_lastJamPlayed);
        if (((int32_t)(this->m_numberOfJamOverrides)) > 0) {
            if (x21 != arg1) goto loc_10f2e40;
            goto loc_10f2e60;
        }
        sub_13c1f54(&local_8, x21, arg1);
        sub_13c2728(&local_8, x21, arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        auto call_12_5 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_12_5) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(sp);
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x248))) != 0) {
                    sub_13c2338(&local_8, arg1);
                    sub_13c2444(&local_8, arg1);
                }
            }
        }
        sub_10f2fe0(this, x21, arg1);
        auto call_24_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_24_2);
        if (x21 != arg1) {
            loc_10f2e40:
            auto v25_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_25_2 = sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v25_1);
            x0 = (int64_t)(call_25_2);
        }
        loc_10f2e60:
        return x0;
        // 0x10f2c14..0x10f2ec8: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x10f2ec8 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f2ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            x23 = (int64_t)(*(int64_t*)(g_data_0x258b080));
            x24 = (int64_t)(*(int64_t*)((char*)(g_data_0x258b080) + 0x8));
            loc_10f2ef8: // loop header
            x25 = (int64_t)(x23);
            if (x24 != x25) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x19 = (int64_t)(v3_1);
                x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
                x25 = (int64_t)(x23);
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x25));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                    if (v4_1 == x19) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x19 == 0) goto loc_10f2fa4;
                            x8 = (int64_t)((x25 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_10f2f98;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_10f2fa4;
                        }
                        if (x19 == 0) goto loc_10f2fa4;
                        auto call_12_1 = memcmp@plt(x0, x20, x19);
                        if (((int32_t)(call_12_1)) == 0) goto loc_10f2fa4;
                    }
                    loc_10f2f98:
                    x25 = (int64_t)((x25 + 24));
                } while (x25 != x24);
            }
            loc_10f2fa4:
            if (x24 == x25) {
                x21 = (int64_t)((x21 + 24));
                if (x21 != x22) goto loc_10f2ef8;
            }
        }
        return ((x22 == x21) ? g_data_0x258b068 : x21);
        // 0x10f2ec8..0x10f2fe0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x10f2fe0 (2420 bytes, 605 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f2fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_5b = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_c8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 72), /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x19 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)((arg0 + 72));
        x25 = (int64_t)(arg0);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x22 = (int64_t)(call_2_1);
                goto loc_10f3068;
            }
        }
        x22 = 0;
        loc_10f3068:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_ac4638(x22, 1);
        x24 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
        sub_ac4638(x24, 1);
        x24 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_12_2 = sub_5ec398(x23);
        x8 = (int64_t)(*(int64_t*)(g_data_0x258b080));
        x23 = (int64_t)(call_12_2);
        x28 = (int64_t)(g_data_0x258b080);
        if (*(int64_t*)((char*)(x28) + 0x8) == x8) {
            loc_10f315c: // loop header
            local_50 = 0;
            local_58 = 0;
            local_50 = 20;
            local_60 = 0;
            local_59 = 28271;
            local_5b = 0;
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x23, &local_50, 0, &local_c8);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x19, /* sret_x8= */ &local_50);
            auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x23 = (int64_t)(call_15_1);
            if (((call_15_3) & 1) != 0) goto loc_10f3490;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_10f3490;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x22 = (int64_t)(call_17_1);
            goto loc_10f3494;
        }
        x19 = (int64_t)((arg2 + 1));
        x22 = (int64_t)((arg1 + 1));
        x24 = (int64_t)("_main_");
        x26 = 24;
        x27 = 0;
        do {
            sub_695840(x24, (x8 + (x27 * x26)), /* sret_x8= */ &local_38);
            auto call_19_2 = sub_60fb50(&local_38, "_intro", 6);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_19_2) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_19_2);
            *(int64_t*)((char*)(call_19_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_19_2) + 0x10) = 0;
            *(int64_t*)(call_19_2) = 0;
            auto v19_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v19_4 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26))) + 0x8));
            x2 = (int64_t)(v19_3);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x80));
            x11 = (int64_t)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26))));
            if (x2 == v19_4) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x27 * x26))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x9) & 1) != 0) goto loc_10f3308;
                if (x2 == 0) goto loc_10f331c;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)(x19);
                loc_10f32dc: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_10f32dc;
                    goto loc_10f331c;
                }
            }
            loc_10f3320:
            sub_9db8d0(x23, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_695840(x24, (*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26)), /* sret_x8= */ &local_38);
            auto call_34_2 = sub_60fb50(&local_38, "_outro", 6);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_34_2) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_34_2);
            *(int64_t*)((char*)(call_34_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_34_2) + 0x10) = 0;
            *(int64_t*)(call_34_2) = 0;
            auto v34_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v34_4 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26))) + 0x8));
            x2 = (int64_t)(v34_3);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x9 = (int64_t)(*(uint8_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x80));
            x11 = (int64_t)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + 0x80) + (x27 * x26))));
            if (x2 == v34_4) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x27 * x26))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x9) & 1) != 0) goto loc_10f3424;
                if (x2 == 0) goto loc_10f3438;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)(x22);
                loc_10f33f8: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_10f33f8;
                    goto loc_10f3438;
                }
            }
            loc_10f343c:
            sub_9db8d0(x23, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            x8 = (int64_t)(*(int64_t*)(x28));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x28) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x27));
        goto loc_10f315c;
        loc_10f3308:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_10f331c:
        }
        goto loc_10f3320;
        loc_10f3424:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_10f3438:
        }
        goto loc_10f343c;
        loc_10f3490:
        x22 = 0;
        loc_10f3494:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_52_2 = sub_5ec398(x22);
        x8 = (int64_t)(*(int64_t*)(x28));
        x22 = (int64_t)(call_52_2);
        if (*(int64_t*)((char*)(x28) + 0x8) == x8) {
            loc_10f34b4: // loop header
            local_50 = 0;
            local_58 = 0;
            local_50 = 20;
            local_60 = 0;
            local_59 = 28271;
            local_5b = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (local_10 + 8));
            sub_14d90fc(&local_30, &local_28);
            std::string sso_38 = "onTransitionStopped";
            sub_6fdddc(&local_70, &local_30, &sso_38);
            sub_9dbdb8(x22, &local_50, 0, &local_70);
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            RtWeakPtr_Reset_0x14d9154(&local_70);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_57_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_57_2);
            if (((local_50) & 1) != 0) {
                auto call_58_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_58_1);
            }
            return x0;
        }
        x19 = (int64_t)((arg2 + 1));
        x23 = (int64_t)("_main_");
        x25 = 24;
        x26 = (int64_t)((arg1 + 1));
        x27 = 0;
        do {
            sub_695840(x23, (x8 + (x27 * x25)), /* sret_x8= */ &local_38);
            auto call_62_2 = sub_60fb50(&local_38, "_intro", 6);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_62_2) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_62_2);
            *(int64_t*)((char*)(call_62_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_62_2) + 0x10) = 0;
            *(int64_t*)(call_62_2) = 0;
            auto v62_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v62_4 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25))) + 0x8));
            x2 = (int64_t)(v62_3);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
            x11 = (int64_t)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25))));
            if (x2 == v62_4) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x27 * x25))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x9) & 1) != 0) goto loc_10f36b8;
                if (x2 == 0) goto loc_10f36cc;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)(x19);
                loc_10f368c: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_10f368c;
                    goto loc_10f36cc;
                }
            }
            loc_10f36d0:
            sub_9db8d0(x22, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_695840(x23, (*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25)), /* sret_x8= */ &local_38);
            auto call_77_2 = sub_60fb50(&local_38, "_outro", 6);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_77_2) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_77_2);
            *(int64_t*)((char*)(call_77_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_77_2) + 0x10) = 0;
            *(int64_t*)(call_77_2) = 0;
            auto v77_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v77_4 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25))) + 0x8));
            x2 = (int64_t)(v77_3);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x9 = (int64_t)(*(uint8_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
            x11 = (int64_t)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x24) + 0x80) + (x27 * x25))));
            if (x2 == v77_4) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x27 * x25))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x9) & 1) != 0) goto loc_10f37d4;
                if (x2 == 0) goto loc_10f37e8;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)(x26);
                loc_10f37a8: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_10f37a8;
                    goto loc_10f37e8;
                }
            }
            loc_10f37ec:
            sub_9db8d0(x22, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            x8 = (int64_t)(*(int64_t*)(x28));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x28) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x27));
        goto loc_10f34b4;
        loc_10f36b8:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_10f36cc:
        }
        goto loc_10f36d0;
        loc_10f37d4:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_10f37e8:
        }
        goto loc_10f37ec;
        // 0x10f2fe0..0x10f3954: 605 instructions, 0 as __asm__ (0 UNLIFTED_REG), 8 hint/nop, 21 stack-frame save/restore/adjust; 129 basic blocks (17 unwind)
    }

    // helper @ 0x10f3958 (1592 bytes, 398 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f3958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_3f = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_98 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x40))) < 1) ? (arg0 + 40) : (arg0 + 16)));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10f3ed4;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_10f3a14;
                goto loc_10f3a24;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_10f3a14:
            memcpy@plt(x22, x21, x20);
            loc_10f3a24:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 72));
        auto call_13_2 = sub_5ec398(x20);
        x8 = (int64_t)(*(int64_t*)(g_data_0x258b080));
        x20 = (int64_t)(call_13_2);
        x23 = (int64_t)(g_data_0x258b080);
        if (*(int64_t*)((char*)(x23) + 0x8) == x8) {
            loc_10f3aa0: // loop header
            local_30 = 28;
            local_40 = 0;
            local_3f = 0;
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x20, &local_30, 0, &local_98);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, (arg0 + 80), /* sret_x8= */ &local_30);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x20 = (int64_t)(call_16_1);
            if (((call_16_3) & 1) != 0) goto loc_10f3cb4;
            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
            x0 = (int64_t)(call_17_2);
            if (x0 == 0) goto loc_10f3cb4;
            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x19 = (int64_t)(call_18_1);
            goto loc_10f3cb8;
        }
        x21 = (int64_t)("_main_");
        x22 = (int64_t)("_loop");
        x24 = 0xaaaaaaaaaaaaaaab;
        x25 = 0;
        x26 = 24;
        x28 = (int64_t)((&local_50 | 1));
        do {
            sub_695840(x21, (x8 + (x25 * x26)), /* sret_x8= */ &local_18);
            auto call_20_2 = sub_60fb50(&local_18, x22, 5);
            local_40 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_20_2);
            *(int64_t*)((char*)(call_20_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_20_2) + 0x10) = 0;
            *(int64_t*)(call_20_2) = 0;
            auto v20_3 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x27) + 0x80) + (x25 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x27) + 0x80) + (x25 * x26)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(x27) + 0x80) + (x25 * x26))) + 0x8));
            x2 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x8 = (int64_t)(((uint64_t)(local_50) >> 1));
            x9 = (int64_t)(local_50);
            x10 = (int64_t)(*(int64_t*)((char*)(x27) + 0x80));
            x11 = (int64_t)((*(int64_t*)((char*)(x27) + 0x80) + (x25 * x26)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x27) + 0x80) + (x25 * x26))));
            if (x2 == v20_3) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x25 * x26))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x9) & 1) != 0) goto loc_10f3c50;
                if (x2 == 0) goto loc_10f3c64;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)(x28);
                loc_10f3c24: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_10f3c24;
                    goto loc_10f3c64;
                }
            }
            loc_10f3c68:
            sub_9db8d0(x20, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x23) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x25));
        goto loc_10f3aa0;
        loc_10f3c50:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_10f3c64:
        }
        goto loc_10f3c68;
        loc_10f3cb4:
        x19 = 0;
        loc_10f3cb8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_38_2 = sub_5ec398(x19);
        x8 = (int64_t)(*(int64_t*)(x23));
        x19 = (int64_t)(call_38_2);
        if (*(int64_t*)((char*)(x23) + 0x8) == x8) {
            loc_10f3cd8: // loop header
            local_30 = 28;
            local_40 = 0;
            local_3f = 0;
            local_68 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_39_1 = sub_9dbedc(x19, &local_30, 0, &local_68);
            x0 = (int64_t)(call_39_1);
            if (((local_30) & 1) != 0) {
                auto call_40_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_40_1);
            }
            if (((local_50) & 1) != 0) {
                auto call_42_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_42_1);
            }
            return x0;
        }
        x20 = (int64_t)("_main_");
        x21 = (int64_t)("_loop");
        x22 = 0xaaaaaaaaaaaaaaab;
        x24 = (int64_t)((&local_50 | 1));
        x27 = 0;
        x28 = 24;
        do {
            sub_695840(x20, (x8 + (x27 * x28)), /* sret_x8= */ &local_18);
            auto call_46_2 = sub_60fb50(&local_18, x21, 5);
            local_40 = (int64_t)(*(int64_t*)((char*)(call_46_2) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_46_2);
            *(int64_t*)((char*)(call_46_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_46_2) + 0x10) = 0;
            *(int64_t*)(call_46_2) = 0;
            auto v46_3 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x80) + (x27 * x28))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x80) + (x27 * x28)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(x26) + 0x80) + (x27 * x28))) + 0x8));
            x2 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x8 = (int64_t)(((uint64_t)(local_50) >> 1));
            x9 = (int64_t)(local_50);
            x10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
            x11 = (int64_t)((*(int64_t*)((char*)(x26) + 0x80) + (x27 * x28)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x80) + (x27 * x28))));
            if (x2 == v46_3) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x27 * x28))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x9) & 1) != 0) goto loc_10f3e70;
                if (x2 == 0) goto loc_10f3e84;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)(x24);
                loc_10f3e44: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_10f3e44;
                    goto loc_10f3e84;
                }
            }
            loc_10f3e88:
            sub_9db8d0(x19, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x23) + 0x8) - x8)) >> 3) * x22)) > (uint64_t)(x27));
        goto loc_10f3cd8;
        loc_10f3e70:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_10f3e84:
        }
        goto loc_10f3e88;
        loc_10f3ed4:
        throw_length_error_0x5ac64c(&local_50);
        // 0x10f3958..0x10f3f90: 398 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 20 stack-frame save/restore/adjust; 88 basic blocks (8 unwind)
    }

    // helper @ 0x10f3f90 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f3f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10f3f90..0x10f3fac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f3fb0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f3fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10f3fb0..0x10f3fcc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f3fcc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f3fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10f3fcc..0x10f3fe8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f4028 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10f4028..0x10f4044: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f4044 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10f4044..0x10f4060: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13c1c70 (460 bytes, 115 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c1c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_13c1e3c(x19, 38, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x13c1c70..0x13c1e3c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13c1e3c (280 bytes, 70 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c1e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x13c1e3c..0x13c1f54: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x13c1f54 (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c1f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)(*(uint8_t*)(arg2));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_13c20e8;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_13c200c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_13c20e8;
            }
            if (x2 == 0) goto loc_13c20e8;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_13c20e8;
        }
        loc_13c200c:
        auto call_9_1 = sub_86e940(sp, 2);
        x0 = (int64_t)(call_9_1);
        if (x21 != x26) {
            do {
                auto call_10_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_10_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_4(call_10_1);
                x0 = (int64_t)(vcall_10_2);
                x22 = (int64_t)(((((vcall_10_2) & 1) != 0) ? *(int64_t*)(x21) : 0));
                if ((((int32_t)(*(uint8_t*)((char*)(((((x0) & 1) != 0) ? *(int64_t*)(x21) : 0)) + 0x24))) & (1ULL << 1)) != 0) {
                    auto call_11_1 = sub_c3e204(x22);
                    x0 = (int64_t)(call_11_1);
                    if (((x0) & 1) == 0) {
                        auto call_12_1 = sub_13c1c70();
                        auto call_12_2 = sub_13c3284((call_12_1 + 88), arg1);
                        x23 = (int64_t)(call_12_2);
                        if ((call_12_1 + 96) != x23) {
                            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x38))) != -1) {
                                auto call_14_1 = sub_c3e44c(x22);
                                if (((call_14_1) & 1) != 0) {
                                    sub_c420d0(x22, *(int32_t*)((char*)(x23) + 0x38));
                                }
                            }
                        }
                        auto vcall_16_1 = x22->vfunc_65();
                        auto call_16_2 = sub_13c21b4(vcall_16_1, arg2, x22);
                        x0 = (int64_t)(call_16_2);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x26 != x21);
        }
        if (x21 != 0) {
            auto call_20_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_20_1);
        }
        loc_13c20e8:
        return x0;
        // 0x13c1f54..0x13c2138: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x13c2138 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c2138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_13c1c70();
        auto call_0_2 = sub_13c3284((call_0_1 + 88), arg1);
        x20 = (int64_t)(call_0_2);
        if ((call_0_1 + 96) != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) != -1) {
                auto call_2_1 = sub_c3e44c(arg2);
                if (((call_2_1) & 1) != 0) {
                    sub_c420d0(arg2, *(int32_t*)((char*)(x20) + 0x38));
                }
            }
        }
        return arg2->vfunc_65();
        // 0x13c2138..0x13c21b4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13c21b4 (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c21b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_13c1c70();
        auto call_0_2 = sub_13c3284((call_0_1 + 88), arg1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if ((x21 + 96) != x0) {
            x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((int32_t)(x1)) != -1) {
                sub_c40cc0(arg2, x1, 0, 3.4028235e+38f, 0.0f);
            }
        }
        auto vcall_3_1 = arg2->vfunc_66(/* sret_x8= */ sp);
        auto v3_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(vcall_3_1);
        x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x8 = (int64_t)(local_0);
        x10 = (int64_t)(((uint64_t)(local_0) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x23 = (int64_t)(sp);
        if (x2 == v3_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : x21));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x9 = (int64_t)((x23 | 1));
            if ((((int32_t)x8) & 1) != 0) goto loc_13c22d8;
            if (x2 == 0) goto loc_13c22fc;
            x10 = (int64_t)((-x10));
            loc_13c2294: // loop header
            if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)((x10 + 1));
                if (x10 != 0) goto loc_13c2294;
                x20 = 1;
                if ((((int32_t)x8) & 1) != 0) goto loc_13c22c8;
                goto loc_13c22d0;
            }
        }
        x20 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_13c22c8:
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        loc_13c22d0:
        if ((((int32_t)x20) & 1) == 0) {
        } else {
            loc_13c22fc:
            auto vcall_19_1 = arg2->vfunc_64();
            x0 = (int64_t)(vcall_19_1);
        }
        loc_13c230c:
        return x0;
        loc_13c22d8:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            auto call_16_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_16_2);
            if (((int32_t)(((int32_t)(call_16_1)))) != 0) goto loc_13c230c;
            goto loc_13c22fc;
        }
        operator_delete@plt(x21);
        goto loc_13c22fc;
        // 0x13c21b4..0x13c2338: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x13c2338 (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c2338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_13c1c70();
        auto call_0_2 = sub_65632c((call_0_1 + 40), arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if ((call_0_1 + 48) != x0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            x8 = (int64_t)((x19 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_13c240c;
            x2 = (int64_t)((x8 + 1));
            goto loc_13c2410;
        }
        return x0;
        loc_13c240c:
        x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
        loc_13c2410:
        return sub_a38ea8(x0, "Music_Genre_Eighties", x2, 0);
        // 0x13c2338..0x13c2444: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13c2444 (240 bytes, 60 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c2444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_13c1c70();
        auto call_0_2 = sub_65632c((call_0_1 + 64), arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if ((call_0_1 + 72) != x0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            return sub_a38b88(x8, (x19 + 56), 0);
        }
        return x0;
        // 0x13c2444..0x13c2534: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x13c2534 (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c2534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(v0_1);
        x9 = (int64_t)(*(uint8_t*)(arg2));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg3));
        x20 = (int64_t)(arg3);
        if (x8 == v0_2) {
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_13c2688;
            if (x8 == 0) goto loc_13c26fc;
            x8 = (int64_t)((x2 + 1));
            x9 = (int64_t)((-x10));
            loc_13c25b8: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_13c25b8;
                goto loc_13c26fc;
            }
        }
        x8 = 1;
        if (arg1 != 0) {
            loc_13c25e4: // loop header
            if (((int32_t)x8) != 0) {
                arg1->vfunc_77(/* sret_x8= */ sp);
                auto v9_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x10 = (int64_t)(((uint64_t)(local_0) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg3));
                x23 = (int64_t)(sp);
                if (x2 == v9_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
                    x9 = (int64_t)((x23 | 1));
                    if ((((int32_t)x8) & 1) != 0) goto loc_13c26b8;
                    if (x2 == 0) goto loc_13c26cc;
                    x10 = (int64_t)((-x10));
                    loc_13c2658: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x10 != 0) goto loc_13c2658;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) == 0) goto loc_13c26ac;
                        loc_13c2680: // loop header
                        goto loc_13c26d8;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) goto loc_13c2680;
                loc_13c26ac:
                x8 = (int64_t)(*(int64_t*)(arg1));
                if (((int32_t)x20) == 0) {
                } else {
                    loc_13c26e8:
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x258));
                    goto loc_13c26f4;
                }
                loc_13c26f0:
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x260));
                loc_13c26f4:
                auto vcall_30_1 = ((auto(*)(...))(x8))(arg1);
                x0 = (int64_t)(vcall_30_1);
            }
        }
        loc_13c26fc:
        return x0;
        loc_13c2688:
        if (x8 != 0) {
            auto call_18_1 = memcmp@plt(x0, x1, x8);
            x0 = (int64_t)(call_18_1);
            x8 = (int64_t)((((int32_t)(call_18_1)) != 0));
            if (arg1 != 0) goto loc_13c25e4;
        }
        goto loc_13c26fc;
        loc_13c26b8:
        if (x2 != 0) {
            auto call_24_1 = memcmp@plt();
            x20 = (int64_t)((((int32_t)(call_24_1)) == 0));
        } else {
            x20 = 1;
        }
        loc_13c26d8:
        operator_delete@plt(x21);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if ((((int32_t)x20) & 1) == 0) goto loc_13c26f0;
        goto loc_13c26e8;
        loc_13c26cc:
        x8 = (int64_t)(*(int64_t*)(arg1));
        goto loc_13c26e8;
        // 0x13c2534..0x13c2728: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x13c2728 (380 bytes, 95 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c2728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)(*(uint8_t*)(arg2));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_13c2854;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_13c27e0;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_13c2854;
            }
            if (x2 == 0) goto loc_13c2854;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_13c2854;
        }
        loc_13c27e0:
        auto call_9_1 = sub_86e940(sp, 4);
        x0 = (int64_t)(call_9_1);
        if (x21 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x21));
                if (x22 != 0) {
                    auto call_11_1 = GridItemJammable_getRtClass_0x10925cc();
                    auto vcall_11_2 = x22->vfunc_4(call_11_1);
                    x0 = (int64_t)(vcall_11_2);
                    if (((x0) & 1) != 0) {
                        auto call_12_1 = sub_13c2534(x0, x22, arg1, arg2);
                        x0 = (int64_t)(call_12_1);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        if (x21 != 0) {
            auto call_16_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_16_1);
        }
        loc_13c2854:
        return x0;
        // 0x13c2728..0x13c28a4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x13c3284 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13c3284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_13c330c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_13c330c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13c3378;
                        goto loc_13c337c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_13c337c:
                    return x20;
                }
            }
        }
        loc_13c3378:
        x20 = (int64_t)(arg0);
        goto loc_13c337c;
        // 0x13c3284..0x13c3394: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24956c0) ---
    //   [0] 0x10f1608  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10f1770  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10f1ed4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10f1f34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x10f1f9c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x10f2a38  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x10f2a54  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
};
