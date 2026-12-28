// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkShockwave | VTable: 0x237bfd8 (21 virtual slots) | type_info 0x237c080 | sizeof: 0x28 (40 bytes)
// C++ name: PennyPerkShockwave
// Inheritance (RTTI primary bases): PennyPerkShockwave -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkShockwave : public PennyPerkTimedEffect {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_perkLevel; // +0x10 (PennyPerk :: long, default=0)
    uint64_t m_props; // +0x18 (PennyPerk :: RtWeakPtr<PennyPerkProperties>)
    bool m_activated; // +0x20 (PennyPerk :: bool, default=false)
    float m_nextUpdateTime; // +0x24 (PennyPerkTimedEffect :: float)

    // vtable[0] @ 0x5fc31c (104 bytes, 26 instructions)
    // strings: ["PennyPerkShockwave"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad08) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkShockwave", call_1_2, &PennyPerkShockwave_construct_0x5fc384);
            PennyPerkShockwave_registerClass_0x5fc3d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        }
        return x0;
        // 0x5fc31c..0x5fc384: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5fc49c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5fc49c..0x5fc4a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5fd648 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkTimedEffect_vfunc_2_0x137ca18(this);
        return operator_delete@plt(this);
        // 0x5fd648..0x5fd66c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x5fc634 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5fc638(this);
        // 0x5fc634..0x5fc638: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x5fcac0 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xb8)) + (this->m_perkLevel << 2)));
        return (s0 + s1);
        // 0x5fcac0..0x5fcc00: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fc2b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PennyPerkShockwave_getRtClass_0x5fc2b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad08) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkShockwave", call_1_2, &PennyPerkShockwave_construct_0x5fc384);
            PennyPerkShockwave_registerClass_0x5fc3d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        }
        return x0;
        // 0x5fc2b4..0x5fc31c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5fc384 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto PennyPerkShockwave_construct_0x5fc384(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_137497c();
        *(int64_t*)(call_0_1) = &vtable_PennyPerkShockwave;
        return call_0_1;
        // 0x5fc384..0x5fc3d4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5fc3d4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PennyPerkShockwave_registerClass_0x5fc3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkShockwave";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkShockwave_buildSymbols_0x5fc4a4, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5fc3d4..0x5fc49c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5fc4a4 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto PennyPerkShockwave_buildSymbols_0x5fc4a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad08) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkShockwave", call_1_2, &PennyPerkShockwave_construct_0x5fc384);
            PennyPerkShockwave_registerClass_0x5fc3d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad08) = call_3_1;
            auto call_3_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_3_1->vfunc_8("PennyPerkShockwave", call_3_2, &PennyPerkShockwave_construct_0x5fc384);
            PennyPerkShockwave_registerClass_0x5fc3d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PennyPerkTimedEffect";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x5fc4a4..0x5fc634: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5fc638 (1160 bytes, 290 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_5fc638(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_40) = *(__int128*)((char*)("ShockwavePerkProjectileDefault") + 0xe);
        *(__int128*)(&local_30) = *(__int128*)("ShockwavePerkProjectileDefault");
        local_20 = (int64_t)(&vtable_PVZDB);
        local_18 = (int64_t)(&vtable_Sexy_Event0);
        x20 = (int64_t)(&this->m_props);
        x21 = (int64_t)(g_data_0x1c48058);
        x25 = 198;
        x26 = -1;
        x28 = (int64_t)((&local_90 | 4));
        s8 = (float)(200.0f);
        do {
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd8));
            if (x23 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)(call_2_1) = local_20;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(x19) + 0xd8) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = local_18;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x23 = (int64_t)(call_2_1);
            }
            auto call_3_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_3_1);
            *(uint8_t*)((char*)(call_3_1) + 0x1e) = 0;
            *(__int128*)(&local_70) = *(__int128*)(&local_50);
            *(__int128*)((char*)(call_3_1) + 0xe) = *(__int128*)(&local_40);
            *(__int128*)(call_3_1) = *(__int128*)(&local_30);
            sub_14cfd1c(&local_70, /* sret_x8= */ &local_90);
            auto call_3_3 = sub_14d8788();
            auto call_3_4 = sub_14d8934(call_3_3, ((((local_90) & 1) == 0) ? x28 : x24));
            local_a8 = (int64_t)(((int32_t)(call_3_4)));
            auto call_3_5 = sub_14d8788();
            sub_14d89c4(call_3_5, local_a8);
            auto call_3_7 = sub_14d8788();
            auto call_3_8 = sub_14d896c(call_3_7, local_a8);
            local_b0 = (int64_t)(call_3_8);
            sub_5fcc00(x23, 24, &local_a8, /* sret_x8= */ &local_b8);
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            auto call_3_13 = sub_14d8788();
            sub_14d89ec(call_3_13, local_a8);
            local_b0 = (int64_t)(x21);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_11_3 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_c0);
            auto call_11_6 = sub_aae5b4(call_11_3, &local_60, 0, d8, ((float)((int32_t)x25)), 0.0f);
            int64_t prev_x19_11 = x19;
            x19 = (int64_t)(x20);
            x20 = (int64_t)(x21);
            x21 = (int64_t)(((int32_t)x25));
            x24 = (int64_t)(call_11_6);
            x28 = (int64_t)(prev_x19_11);
            if (x24 != 0) {
                x22 = (int64_t)rt_dynamic_cast<PennyPerkShockwaveProjectile>((void*)(x24));
                goto loc_5fc950;
            }
            x22 = 0;
            loc_5fc950:
            RtWeakPtr_Reset_0x14d9154(&local_60);
            ((PennyPerkShockwaveProjectile*)(x22))->m_teamFlags = 1;
            ((PennyPerkShockwaveProjectile*)(x22))->m_mirrored = 1;
            std::bit_cast<int32_t>(((PennyPerkShockwaveProjectile*)(x22))->m_knockbackDistance) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0xd0)) + (this->m_perkLevel << 2))));
            auto call_16_2 = RtWeakPtr_Reset_0x14d9154(&local_c0);
            x0 = (int64_t)(call_16_2);
            int64_t prev_x19_16 = x19;
            x19 = (int64_t)(x28);
            int64_t prev_x20_16 = x20;
            x20 = (int64_t)(prev_x19_16);
            int64_t prev_x21_16 = x21;
            x21 = (int64_t)(prev_x20_16);
            x25 = (int64_t)((((int32_t)prev_x21_16) + 76));
            x26 = (int64_t)((((int32_t)x26) + 1));
        } while ((uint64_t)(((int32_t)(x26))) < (uint64_t)(4));
        return x0;
        // 0x5fc638..0x5fcac0: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 39 basic blocks (7 unwind)
    }

    // helper @ 0x5fcc00 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fcc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x5fcc00..0x5fcd18: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x137497c (84 bytes, 21 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137497c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_PennyPerk;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x18));
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        return call_0_2;
        // 0x137497c..0x13749d0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x237bfd8) ---
    //   [0] 0x5fc31c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5fc49c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x5fd648  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x1374e28  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerk
    //   [15] 0x1374f9c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [16] 0x5fc634  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x5fcac0  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
