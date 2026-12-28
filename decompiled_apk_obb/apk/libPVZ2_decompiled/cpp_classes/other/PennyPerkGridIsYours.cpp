// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkGridIsYours | VTable: 0x2378058 (21 virtual slots) | type_info 0x2378100 | sizeof: 0x28 (40 bytes)
// C++ name: PennyPerkGridIsYours
// Inheritance (RTTI primary bases): PennyPerkGridIsYours -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkGridIsYours : public PennyPerkTimedEffect {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_perkLevel; // +0x10 (PennyPerk :: long, default=0)
    uint64_t m_props; // +0x18 (PennyPerk :: RtWeakPtr<PennyPerkProperties>)
    bool m_activated; // +0x20 (PennyPerk :: bool, default=false)
    float m_nextUpdateTime; // +0x24 (PennyPerkTimedEffect :: float)

    // vtable[0] @ 0x5cf11c (104 bytes, 26 instructions)
    // strings: ["PennyPerkGridIsYours"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a190) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkGridIsYours", call_1_2, &PennyPerkGridIsYours_construct_0x5cf184);
            PennyPerkGridIsYours_registerClass_0x5cf1d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        }
        return x0;
        // 0x5cf11c..0x5cf184: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5cf2a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5cf2a0..0x5cf2a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5cfba0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkTimedEffect_vfunc_2_0x137ca18(this);
        return operator_delete@plt(this);
        // 0x5cfba0..0x5cfbc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x5cf438 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5cf43c(this);
        // 0x5cf438..0x5cf43c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x5cf644 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xd0)) + (this->m_perkLevel << 2)));
        s1 = (float)(simd_scvtf(s1)); // 0x5cf748
        return (s0 + s1);
        // 0x5cf644..0x5cf788: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5cee5c (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cee5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x21 + 8), (arg0 + 240));
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_3_2;
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x5cee5c..0x5cef24: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x5cf0b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PennyPerkGridIsYours_getRtClass_0x5cf0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a190) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkGridIsYours", call_1_2, &PennyPerkGridIsYours_construct_0x5cf184);
            PennyPerkGridIsYours_registerClass_0x5cf1d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        }
        return x0;
        // 0x5cf0b4..0x5cf11c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5cf184 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto PennyPerkGridIsYours_construct_0x5cf184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_137497c();
        *(int64_t*)(call_0_1) = &vtable_PennyPerkGridIsYours;
        return call_0_1;
        // 0x5cf184..0x5cf1d4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5cf1d4 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PennyPerkGridIsYours_registerClass_0x5cf1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkGridIsYours";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkGridIsYours_buildSymbols_0x5cf2a8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5cf1d4..0x5cf2a0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5cf2a8 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PennyPerkGridIsYours_buildSymbols_0x5cf2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a190) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkGridIsYours", call_1_2, &PennyPerkGridIsYours_construct_0x5cf184);
            PennyPerkGridIsYours_registerClass_0x5cf1d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a190) = call_3_1;
            auto call_3_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_3_1->vfunc_8("PennyPerkGridIsYours", call_3_2, &PennyPerkGridIsYours_construct_0x5cf184);
            PennyPerkGridIsYours_registerClass_0x5cf1d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PennyPerkTimedEffect";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x5cf2a8..0x5cf438: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5cf43c (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5cf43c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(this->m_perkLevel);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0xc0) - x8)) >> 2)) > (uint64_t)(x9)) {
            x21 = (int64_t)(*(int32_t*)((char*)(x8) + (x9 << 2)));
        } else {
            x21 = 1;
        }
        sub_5cee5c(x20, /* sret_x8= */ &local_10);
        auto call_7_2 = sub_5cf788(this);
        sub_1406534(&local_10, ((int32_t)(*(int32_t*)((char*)(x20) + 0xe8))), ((int32_t)(*(int32_t*)((char*)(x20) + 0xec))), ((int32_t)x21), ((int32_t)(*(int32_t*)((char*)(x20) + 0x108))), ((int32_t)(call_7_2)), *(uint8_t*)((char*)(x20) + 0x188), /* sret_x8= */ &local_18);
        auto call_7_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_7_4);
        x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0xec));
        if (this != x23) {
            int64_t prev_x20_8 = x20;
            x20 = (int64_t)((x20 + 320));
            x21 = (int64_t)((prev_x20_8 + 296));
            do {
                sub_10b035c(*(int64_t*)(x19), /* sret_x8= */ &local_8);
                auto vcall_9_2 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_44();
                auto call_9_3 = sub_5cf900(vcall_9_2, x21, x20, &local_8, ((int32_t)(vcall_9_2)));
                x0 = (int64_t)(call_9_3);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            auto call_12_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x5cf43c..0x5cf644: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x5cf788 (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cf788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        double d0 = 0.0, d1 = 0.0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x178));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x170));
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) > (uint64_t)(7)) goto loc_5cf850;
            x0 = 0;
            goto loc_5cf8a0;
        }
        x0 = 0;
        loc_5cf8b0:
        return x0;
        loc_5cf850:
        int64_t prev_x9_8 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_8 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0x5cf874
            d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0x5cf878
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_orr_16b(d1, d0)); // 0x5cf880
        d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0x5cf884
        d0 = (double)(simd_orr_16b(d0, d1)); // 0x5cf888
        double prev_d0_10_1 = d0;
        d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0x5cf890
        x0 = (int64_t)(std::bit_cast<uint32_t>(d0));
        if (x10 != x11) {
            loc_5cf8a0: // loop header
            x0 = (int64_t)((((int32_t)(*(int32_t*)(x9))) | ((int32_t)x0)));
            x9 = (int64_t)((x9 + 0x4));
            if (x8 != x9) goto loc_5cf8a0;
        }
        goto loc_5cf8b0;
        // 0x5cf788..0x5cf900: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x5cf900 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cf900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(arg1);
        if (v0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_1_1, call_1_2);
            sub_105cef0(arg1, /* sret_x8= */ &local_10);
            x22 = (int64_t)(call_1_5);
            x24 = (int64_t)(*(int32_t*)((char*)(x3) + 0x4));
            x25 = (int64_t)(*(int32_t*)(x3));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_12325f8(x21, 1);
            *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) << 6))) + 232))))));
            *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((192 + (((int32_t)x24) * 76)))))));
            sub_ac46dc(x21, sp, (((int32_t)x19) + 2));
            auto call_5_6 = sub_1232824(x21, arg2, 0);
            x0 = (int64_t)(call_5_6);
        }
        return x0;
        // 0x5cf900..0x5cfa98: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa2d10 (868 bytes, 217 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(arg0);
        x24 = 0;
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(4)) {
                auto v2_1 = ((arg0 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)x19))) << 2));
                if (((int32_t)(*(int32_t*)((char*)(v2_1) + 0x200))) == 1) {
                    auto v3_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
                    local_20 = (int64_t)((v3_1 + 16));
                    local_28 = 2;
                    *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
                    *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
                    auto call_3_2 = sub_aad2c0(arg0, &local_10, &local_20);
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)(call_3_2);
                    if (&local_20 != x0) {
                        if (x0 == 0) goto loc_aa2dfc;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_aa2df8;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_aa2df8:
                    ((auto(*)(...))(x8))(x0);
                    loc_aa2dfc:
                    if (x24 == 0) {
                        auto call_9_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
                        auto vcall_9_2 = call_9_1->vfunc_23(((int32_t)x20), ((int32_t)x19));
                        if (((vcall_9_2) & 1) != 0) {
                            local_c = 0;
                            auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6dc);
                            local_20 = (int64_t)(((int32_t)x20));
                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                            x23 = (int64_t)(*(int64_t*)(0x2513070));
                            x24 = (int64_t)(*(int64_t*)(vcall_10_1));
                            x26 = 0x2513070;
                            x27 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                            if (x24 != x27) {
                                do {
                                    x24->vfunc_5(&local_20, ((int32_t)x22), &local_c);
                                    x24 = (int64_t)((x24 + 48));
                                } while (x27 != x24);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            if (((int32_t)(local_c)) == 0) goto loc_aa2ee0;
                        }
                    }
                }
                x24 = 0;
            }
        }
        loc_aa2eac: // loop header
        return ((int32_t)x24);
        loc_aa2ee0:
        local_20 = 0;
        local_28 = 0;
        sub_86f2ec(&local_20, 5, ((int32_t)x20), ((int32_t)x19));
        x8 = (int64_t)(local_20);
        if (local_28 == x8) {
            loc_aa2f08: // loop header
            local_c = 0;
            auto vcall_20_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe6e0);
            local_10 = (int64_t)(((int32_t)x20));
            local_14 = (int64_t)(((int32_t)x19));
            *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(vcall_20_1));
            x20 = (int64_t)(*(int64_t*)((char*)(vcall_20_1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(x26));
            if (x19 != x20) {
                do {
                    x19->vfunc_5(&local_10, &local_c);
                    x19 = (int64_t)((x19 + 48));
                } while (x20 != x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            x0 = (int64_t)(local_20);
            x24 = (int64_t)((((int32_t)(local_c)) == 0));
            if (x0 != 0) goto loc_aa3000;
            goto loc_aa2eac;
        }
        x23 = 0;
        loc_aa2f98: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
        if (x22 != 0) {
            auto call_29_1 = Plant_getRtClass_0x126b964();
            auto vcall_29_2 = x22->vfunc_4(call_29_1);
            if (((vcall_29_2) & 1) != 0) {
                if ((((int32_t)x21) & 1) == 0) goto loc_aa2ff4;
            }
            x8 = (int64_t)(local_20);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_42();
        if (((vcall_32_1) & 1) == 0) {
            x8 = (int64_t)(local_20);
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x23)) goto loc_aa2f98;
            goto loc_aa2f08;
        }
        loc_aa2ff4:
        x0 = (int64_t)(local_20);
        x24 = 0;
        if (x0 == 0) goto loc_aa2eac;
        loc_aa3000:
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_aa2eac;
        // 0xaa2d10..0xaa3074: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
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

    // helper @ 0x1406420 (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1406420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x1)) != 2) {
            if (((int32_t)x1) != 1) goto loc_140646c;
            auto call_2_1 = sub_1407048(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_2_1);
            goto loc_140650c;
        }
        auto call_3_1 = sub_1407ae8(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_3_1);
        loc_140650c:
        return x0;
        loc_140646c:
        auto call_4_1 = std_chrono_system_clock_now@plt();
        auto v4_2 = ((uint64_t)(((unsigned __int128)(uint64_t)((call_4_1 & 0xffffffff)) * (unsigned __int128)(uint64_t)(0x200000005)) >> 64));
        auto v4_3 = ((((uint64_t)((v4_2 + ((uint64_t)(((call_4_1 & 0xffffffff) - v4_2)) >> 1))) >> 30) << 31) - ((uint64_t)((v4_2 + ((uint64_t)(((call_4_1 & 0xffffffff) - v4_2)) >> 1))) >> 30));
        local_8 = (int64_t)(((((call_4_1 & 0xffffffff) - v4_3) != 0) ? ((call_4_1 & 0xffffffff) - v4_3) : (0 + 1)));
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if ((x8 - x21) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            x19 = (int64_t)((x8 - 8));
            if ((uint64_t)(x19) > (uint64_t)(x21)) {
                x22 = (int64_t)((((uint64_t)(x9) >> 3) - 1));
                do {
                    local_10 = 0;
                    auto call_7_1 = sub_1408588(&local_20, &local_8, &local_10);
                    x0 = (int64_t)(call_7_1);
                    if (x0 != 0) {
                        *(int64_t*)(x21) = *(int64_t*)((char*)(x21) + (x0 << 3));
                        *(int64_t*)((char*)(x21) + (x0 << 3)) = *(int64_t*)(x21);
                    }
                    x21 = (int64_t)((x21 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x19) > (uint64_t)(x21));
            }
        }
        goto loc_140650c;
        // 0x1406420..0x1406534: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1406534 (1732 bytes, 433 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1406534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        x1 = (int64_t)(arg1);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg7)));
        x24 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x26)) < ((int32_t)(x1))) {
            loc_140659c: // loop header
            auto call_1_1 = sub_1406420(&local_90, ((int32_t)x4));
            x0 = (int64_t)(call_1_1);
            x1 = (int64_t)(local_98);
            x22 = (int64_t)(((int32_t)(x20)));
            if ((uint64_t)(((int64_t)((x1 - local_90)) >> 3)) < (uint64_t)(x22)) {
                auto call_2_1 = sub_1406bf8(&local_90, x1, local_78, local_80);
                auto v2_2 = (((uint64_t)(((int64_t)((local_98 - local_90)) >> 3)) < (uint64_t)(x22)) ? ((int32_t)(((int64_t)((local_98 - local_90)) >> 3))) : ((int32_t)x20));
                x0 = (int64_t)(call_2_1);
                x1 = (int64_t)(local_98);
                x20 = (int64_t)(v2_2);
            }
            if (((int32_t)x20) >= 1) {
                x23 = 1;
                loc_14065f8:
                local_98 = (int64_t)((x1 - 0x8));
                auto call_6_1 = sub_ce4d8c(x0, (x1 - 0x8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg0);
                auto call_6_4 = sub_aa2550(call_6_1, &local_30, ((int32_t)(*(float*)((x1 - 0x8)))), ((int32_t)(*(float*)((char*)((x1 - 0x8)) + 0x4))));
                local_58 = (int64_t)(call_6_4);
                x0 = (int64_t)(call_6_4);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    sub_1408974(sret_x8, &local_58);
                }
                auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)x23) < ((int32_t)x20)) goto loc_14065f0;
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                local_80 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_90);
            if (x0 != 0) {
                local_98 = (int64_t)(x0);
                auto call_13_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_13_1);
            }
            return x0;
        }
        local_20 = (int64_t)(((int32_t)x4));
        local_24 = (int64_t)(((int32_t)x6));
        local_2c = (int64_t)(((int32_t)x5));
        local_1c = (int64_t)(((int32_t)x1));
        x22 = 0xd20d20d20d20d21;
        x25 = 624;
        x27 = 0x9908b0df;
        s8 = (float)(2.3283064e-10f);
        s9 = (float)(0.1f);
        s10 = (float)(0.0f);
        do {
            x8 = 4;
            s11 = (float)(((float)((int32_t)x26)));
            do {
                auto call_18_1 = sub_ce4d8c();
                auto call_18_2 = sub_aa2d10(call_18_1, ((int32_t)x26), ((int32_t)x8), 1, ((int32_t)x23));
                x28 = (int64_t)(((int32_t)x8));
                if (((call_18_2) & 1) != 0) {
                    *(float*)(&local_70) = s11;
                    *(float*)(&local_74) = ((float)((int32_t)x28));
                    auto call_19_1 = sub_14ceebc();
                    auto v19_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_19_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x22)) >> 64));
                    auto v19_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_19_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x22)) >> 64));
                    auto v19_4 = *(int64_t*)((char*)(call_19_1) + (((*(int64_t*)((char*)(call_19_1) + 0x1380) + 1) - (((uint64_t)(v19_2) >> 1) * x25)) << 3));
                    auto v19_5 = *(int64_t*)((char*)(call_19_1) + (((*(int64_t*)((char*)(call_19_1) + 0x1380) + 397) - (((uint64_t)(v19_3) >> 1) * x25)) << 3));
                    auto v19_6 = ((v19_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_19_1) + (*(int64_t*)((char*)(call_19_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_19_1) + (*(int64_t*)((char*)(call_19_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v19_4)) & 1)))) & x27) ^ v19_5) ^ ((uint64_t)(v19_6) >> 1));
                    *(int64_t*)((char*)(call_19_1) + 0x1380) = ((*(int64_t*)((char*)(call_19_1) + 0x1380) + 1) - (((uint64_t)(v19_2) >> 1) * x25));
                    local_58 = 0;
                    local_60 = 0;
                    auto v19_7 = (((uint64_t)(*(int64_t*)((char*)(call_19_1) + (*(int64_t*)((char*)(call_19_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v19_8 = (0x9d2c5680 & ((v19_7 ^ *(int64_t*)((char*)(call_19_1) + (*(int64_t*)((char*)(call_19_1) + 0x1380) << 3))) << 7));
                    auto v19_9 = (0xefc60000 & ((v19_8 ^ (v19_7 ^ *(int64_t*)((char*)(call_19_1) + (*(int64_t*)((char*)(call_19_1) + 0x1380) << 3)))) << 15));
                    auto v19_10 = (v19_9 ^ (v19_8 ^ (v19_7 ^ *(int64_t*)((char*)(call_19_1) + (*(int64_t*)((char*)(call_19_1) + 0x1380) << 3)))));
                    float fv19_11 = (*(float*)(&local_70) + (((((float)((uint64_t)((v19_10 ^ ((uint64_t)(v19_10) >> 18))))) * s8) * s9) + s10));
                    *(float*)(&local_70) = fv19_11;
                    sub_86f2ec(&local_58, 4, ((int32_t)x26), ((int32_t)x28), fv19_11, (((((float)((uint64_t)((v19_10 ^ ((uint64_t)(v19_10) >> 18))))) * s8) * s9) + s10));
                    if (x22 != x27) {
                        local_28 = 0;
                        do {
                            x24 = (int64_t)(*(int64_t*)(x22));
                            if (x24 != 0) {
                                auto call_22_1 = GridItem_getRtClass_0x8051ec();
                                auto vcall_22_2 = x24->vfunc_4(call_22_1);
                                x24 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x24 : 0));
                            }
                            x24 = (int64_t)RtWeakPtr_Resolve((x24 + 272));
                            x25 = (int64_t)RtWeakPtr_Resolve(arg0);
                            auto v31_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
                            auto v31_3 = (((((int32_t)(*(uint8_t*)((x25 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1) : *(int64_t*)((char*)((x25 + 0x20)) + 0x8));
                            x2 = (int64_t)(v31_2);
                            x8 = (int64_t)((x24 + 0x20));
                            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1));
                            x10 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
                            x11 = (int64_t)((x25 + 0x20));
                            x12 = (int64_t)(*(uint8_t*)((x25 + 0x20)));
                            if (x2 == v31_3) {
                                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x30) : (x11 + 1)));
                                if ((((int32_t)x10) & 1) != 0) goto loc_140699c;
                                if (x2 == 0) goto loc_14069b8;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((-x9));
                                loc_140696c: // loop header
                                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    if (x9 != 0) goto loc_140696c;
                                    goto loc_14069b8;
                                }
                            }
                            loc_14069c8:
                            x22 = (int64_t)((x22 + 8));
                        } while (x22 != x27);
                        if (((local_28) & 1) != 0) goto loc_1406a98;
                    }
                    x1 = (int64_t)(local_2c);
                    if (((int32_t)(x1)) != 0) {
                        local_38 = 0;
                        local_40 = 0;
                        sub_86f2ec(&local_38, x1, ((int32_t)x26), ((int32_t)x28));
                        x0 = (int64_t)(local_38);
                        if (local_40 != x0) goto loc_1406a40;
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x8 = (int64_t)(local_98);
                    if (x8 != local_a0) {
                        *(int64_t*)(x8) = local_70;
                        local_98 = (int64_t)((local_98 + 8));
                        x0 = (int64_t)(local_58);
                        if (x0 != 0) goto loc_1406aa0;
                        goto loc_1406aa8;
                    }
                    sub_1408830(&local_90, &local_70);
                    loc_1406a98:
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        loc_1406aa0:
                        local_60 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    loc_1406aa8:
                    x22 = 0xd20d20d20d20d21;
                    x25 = 624;
                    x27 = 0x9908b0df;
                }
                x8 = (int64_t)((((int32_t)x28) - 1));
            } while (((int32_t)x28) != 0);
            bool cond_65 = (((int32_t)x26) > ((int32_t)(local_1c)));
            x4 = (int64_t)(local_20);
            x26 = (int64_t)((((int32_t)x26) - 1));
        } while (cond_65);
        goto loc_140659c;
        loc_14065f0: // loop header
        x1 = (int64_t)(local_98);
        x23 = (int64_t)((((int32_t)x23) + 1));
        goto loc_14065f8;
        loc_140699c:
        if (x2 != 0) {
            auto call_40_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x24 = (int64_t)(((int32_t)(call_40_1)));
            if (((int32_t)(x24)) != 0) goto loc_14069c8;
            goto loc_14069c0;
        }
        loc_14069b8:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        loc_14069c0:
        local_28 = 1;
        goto loc_14069c8;
        loc_1406a40:
        if (((local_24) & 1) != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != local_88) {
                *(int64_t*)(x8) = local_70;
                local_80 = (int64_t)((local_80 + 8));
            } else {
                sub_1408830(&local_78, &local_70);
            }
            x0 = (int64_t)(local_38);
        }
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_1406a98;
        // 0x1406534..0x1406bf8: 433 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 22 stack-frame save/restore/adjust; 99 basic blocks (11 unwind)
    }

    // helper @ 0x1406bf8 (756 bytes, 189 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1406bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_1406ed0;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_1406d7c;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1406ec8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1406d80;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_1406ea8:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_1406d18;
            }
            x9 = (int64_t)(x8);
            loc_1406d18:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_1406ea8;
        loc_1406d7c:
        x26 = 0x1fffffffffffffff;
        loc_1406d80:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_1406d8c: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_1406e2c;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_1406e3c;
            }
            loc_1406e2c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_1406e2c;
            loc_1406e3c:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1406e4c;
        }
        x21 = (int64_t)(x27);
        loc_1406e4c:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_1406ea8;
        loc_1406ec8:
        x23 = 0;
        goto loc_1406d8c;
        loc_1406ed0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1406bf8..0x1406eec: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x1407048 (1692 bytes, 423 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1407048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1407090: // loop header
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_14070b0:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_1407488;
            x22 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_14076e4(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), *(float*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))); // 0x140711c
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)((x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                if (*(float*)(x21) <= *(float*)(x24)) goto loc_1407260;
                *(int64_t*)(x24) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x24);
                nzcv = arm64_fcmp_nzcv(*(float*)(x24), *(float*)(x22)); // 0x140713c
                if (*(float*)(x24) <= *(float*)(x22)) goto loc_140720c;
                *(int64_t*)(x22) = *(int64_t*)(x24);
                *(int64_t*)(x24) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x140715c
                if (*(float*)(x22) <= *(float*)(x23)) goto loc_1407254;
                *(int64_t*)(x23) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x23);
                nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x20)); // 0x140717c
                if (*(float*)(x23) <= *(float*)(x20)) goto loc_140725c;
                *(int64_t*)(x20) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1407260;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x14071a8
            s0 = (float)(*(float*)(x22));
            s1 = (float)(*(float*)(x21));
            if (s0 > *(float*)(x20)) {
                nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14071b4
                x8 = (int64_t)(*(int64_t*)(x20));
                if (s1 <= s0) goto loc_1407214;
                *(int64_t*)(x20) = *(int64_t*)(x21);
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1407260;
            }
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14071d0
            if (s1 > s0) {
                *(int64_t*)(x22) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x14071f0
                if (*(float*)(x22) <= *(float*)(x20)) goto loc_140724c;
                *(int64_t*)(x20) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x20);
                loc_140723c:
                x0 = 2;
                goto loc_1407260;
            }
            x0 = 0;
            loc_1407260:
            nzcv = arm64_fcmp_nzcv(*(float*)(x20), *(float*)(x22)); // 0x1407268
            s0 = (float)(*(float*)(x20));
            s1 = (float)(*(float*)(x22));
            if (s0 > s1) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x20 == x8) goto loc_1407384;
                loc_1407284: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)(x8), s1); // 0x1407288
                if (*(float*)(x8) <= s1) {
                    x8 = (int64_t)((x8 - 8));
                    if (x20 != x8) goto loc_1407284;
                    goto loc_1407384;
                }
                *(int64_t*)(x20) = *(int64_t*)(x8);
                *(int64_t*)(x8) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x20 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_1407320;
                goto loc_1407344;
            }
            loc_14072e8:
            x9 = (int64_t)((x23 - 8));
            s0 = (float)(*(float*)(x22));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x9 + 0x8)), s0); // 0x14072f4
                x9 = (int64_t)((x9 + 0x8));
            } while (*(float*)(x9) > s0);
            x23 = (int64_t)((x9 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x8 - 0x8)), s0); // 0x1407304
                x8 = (int64_t)((x8 - 0x8));
            } while (*(float*)(x8) <= s0);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_14072cc;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_1407320:
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x1407328
                if (*(float*)(x22) > *(float*)(x23)) {
                    *(int64_t*)(x23) = *(int64_t*)(x22);
                    *(int64_t*)(x22) = *(int64_t*)(x23);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_1407344:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_1407820(x20, x23);
                auto call_46_2 = sub_1407820((x23 + 8), x19);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_1407434;
                if ((((int32_t)x24) & 1) != 0) goto loc_1407448;
            }
            if ((x23 - x20) < (x19 - x23)) goto loc_14070a0;
            goto loc_140707c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c410e4) + (x8 << 2)) + g_data_0x1c410e4)))))) { // jump table @ 0x1c410e4
            case 0: case 1: goto loc_1407584;
            case 2: goto loc_1407464;
            case 3: goto loc_14075a0;
            case 4: goto loc_14075d0;
            default: goto loc_1407584;
        }
        loc_1407584: // loop header
        return x0;
        loc_140707c: // loop header
        auto call_1_1 = sub_1407048((x23 + 8), x19);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x23);
        x22 = (int64_t)(x20);
        goto loc_1407090;
        loc_14070a0: // loop header
        auto call_3_1 = sub_1407048(x20, x23);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x23 + 8));
        goto loc_14070b0;
        loc_140720c:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1407260;
        loc_1407214:
        *(int64_t*)(x20) = *(int64_t*)(x22);
        *(int64_t*)(x22) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)x8))); // 0x1407228
        if (*(float*)(x21) > std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)(x22) = *(int64_t*)(x21);
            *(int64_t*)(x21) = x8;
            goto loc_140723c;
        }
        loc_140724c:
        x0 = 1;
        goto loc_1407260;
        loc_1407254:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1407260;
        loc_140725c:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1407260;
        loc_14072cc: // loop header
        *(int64_t*)(x9) = *(int64_t*)(x8);
        *(int64_t*)(x8) = *(int64_t*)(x9);
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_14072e8;
        loc_1407384:
        nzcv = arm64_fcmp_nzcv(s0, *(float*)(x21)); // 0x140738c
        x8 = (int64_t)((x20 + 8));
        if (s0 <= *(float*)(x21)) {
            if (x8 == x21) goto loc_1407584;
            x8 = (int64_t)((x20 + 16));
            loc_14073a0: // loop header
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x8) - 0x8)); // 0x14073a4
            if (s0 <= *(float*)((char*)(x8) - 0x8)) {
                x8 = (int64_t)((x8 + 8));
                if (x19 != x8) goto loc_14073a0;
                goto loc_1407584;
            }
            *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)(x21);
            *(int64_t*)(x21) = *(int64_t*)((char*)(x8) - 0x8);
        }
        if (x8 == x21) {
        } else {
            loc_14073e8:
            x22 = (int64_t)((x8 - 8));
            s0 = (float)(*(float*)(x20));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x22 + 0x8))); // 0x14073f4
                x22 = (int64_t)((x22 + 0x8));
            } while (s0 <= *(float*)(x22));
            x8 = (int64_t)((x22 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x21 - 0x8))); // 0x1407404
                x21 = (int64_t)((x21 - 0x8));
            } while (s0 > *(float*)(x21));
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_14073d8;
            x8 = 4;
            loc_1407418: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1407090;
            }
        }
        goto loc_1407584;
        loc_14073d8: // loop header
        *(int64_t*)(x22) = *(int64_t*)(x21);
        *(int64_t*)(x21) = *(int64_t*)(x22);
        goto loc_14073e8;
        loc_1407434:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x23));
        x22 = (int64_t)(x20);
        goto loc_1407418;
        loc_1407448:
        x8 = 2;
        goto loc_1407418;
        loc_1407464:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), *(float*)(x20)); // 0x140746c
        if (*(float*)((char*)(x19) - 0x8) > *(float*)(x20)) {
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)(x20);
        }
        goto loc_1407584;
        loc_1407488:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x1407494
        s0 = (float)(*(float*)((char*)(x20) + 0x10));
        s1 = (float)(*(float*)(x20));
        s2 = (float)(*(float*)((char*)(x20) + 0x8));
        if (s2 > s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14074a0
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s0 <= s2) goto loc_14074e8;
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_1407508;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14074bc
        if (s0 > s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x10))))); // 0x14074cc
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x8)))));
            if (s1 < std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(x20) = x8;
                *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
            }
        }
        loc_1407508:
        x8 = (int64_t)((x20 + 24));
        if (x8 != x19) {
            x9 = 0;
            loc_1407528:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x140752c
            s1 = (float)(*(float*)(x8));
            if (s1 > s0) {
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x11 = (int64_t)(x9);
                loc_140753c: // loop header
                *(int64_t*)((char*)((x20 + x11)) + 0x18) = *(int64_t*)((char*)((x20 + x11)) + 0x10);
                x12 = (int64_t)((x20 + x11));
                if (x11 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x12) + 0x8), s1); // 0x1407558
                    x11 = (int64_t)((x11 - 8));
                    if (*(float*)((char*)(x12) + 0x8) < s1) goto loc_140753c;
                    x11 = (int64_t)(((x20 + x11) + 24));
                    goto loc_1407570;
                }
                x11 = (int64_t)(x20);
                loc_1407570:
                *(float*)(x11) = s1;
                *(int32_t*)((char*)(x11) + 0x4) = ((int32_t)x10);
            }
            x10 = (int64_t)((x8 + 8));
            if (x10 != x19) goto loc_140751c;
        }
        goto loc_1407584;
        loc_14074e8:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x14074f0
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 > s1) {
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_1407508;
        loc_140751c: // loop header
        int64_t prev_x8_84 = x8;
        x8 = (int64_t)(x10);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_84));
        goto loc_1407528;
        loc_14075a0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x14075ac
        s0 = (float)(*(float*)((char*)(x20) + 0x8));
        s1 = (float)(*(float*)((char*)(x19) - 0x8));
        if (s0 > *(float*)(x20)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14075b8
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s1 <= s0) goto loc_14076bc;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = x8;
            goto loc_1407584;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1407684
        if (s1 <= s0) goto loc_1407584;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)((char*)(x20) + 0x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x14076a4
        if (*(float*)((char*)(x20) + 0x8) <= *(float*)(x20)) goto loc_1407584;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        loc_14076b0:
        *(int64_t*)(x20) = x8;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        goto loc_1407584;
        loc_14075d0:
        return sub_14076e4(x20, (x20 + 8), (x20 + 16), x21);
        loc_14076bc:
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x14076cc
        if (*(float*)((char*)(x19) - 0x8) <= std::bit_cast<float>(((int32_t)x8))) goto loc_1407584;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = x8;
        goto loc_1407584;
        // 0x1407048..0x14076e4: 423 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 109 basic blocks (1 unwind)
    }

    // helper @ 0x14076e4 (316 bytes, 79 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14076e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg1), *(float*)(arg0)); // 0x14076f0
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        s0 = (float)(*(float*)(arg2));
        s1 = (float)(*(float*)(arg1));
        if (*(float*)(x1) > *(float*)(x0)) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14076fc
            x8 = (int64_t)(*(int64_t*)(x0));
            if (s0 <= s1) goto loc_140775c;
            *(int64_t*)(x0) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_140779c;
        }
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x1407718
        if (s0 > s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x1407738
            x8 = (int64_t)(*(int64_t*)(x1));
            if (*(float*)(x1) <= *(float*)(x0)) goto loc_1407798;
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = 2;
            s0 = (float)(*(float*)(x2));
            goto loc_14077a0;
        }
        x8 = 0;
        loc_14077a0:
        nzcv = arm64_fcmp_nzcv(*(float*)(x3), s0); // 0x14077a4
        if (*(float*)(x3) > s0) {
            *(int64_t*)(x2) = *(int64_t*)(x3);
            *(int64_t*)(x3) = *(int64_t*)(x2);
            nzcv = arm64_fcmp_nzcv(*(float*)(x2), *(float*)(x1)); // 0x14077c4
            if (*(float*)(x2) <= *(float*)(x1)) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x14077e4
            if (*(float*)(x1) <= *(float*)(x0)) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_140775c:
        *(int64_t*)(x0) = *(int64_t*)(x1);
        *(int64_t*)(x1) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x2), std::bit_cast<float>(((int32_t)x8))); // 0x1407770
        s0 = (float)(*(float*)(x2));
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 > s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            x8 = 2;
            d0 = (double)(d1);
        } else {
            loc_140779c:
            x8 = 1;
        }
        goto loc_14077a0;
        loc_1407798:
        s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
        goto loc_140779c;
        // 0x14076e4..0x1407820: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1407820 (712 bytes, 178 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1407820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c410fc) + (x8 << 2)) + g_data_0x1c410fc)))))) { // jump table @ 0x1c410fc
                case 0: case 1: goto loc_1407ad4;
                case 2: goto loc_1407864;
                case 3: goto loc_1407888;
                case 4: goto loc_1407974;
                case 5: goto loc_14078b8;
                default: goto loc_1407940;
            }
            loc_1407ad4:
            return x0;
        }
        loc_1407940:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x140794c
        s0 = (float)(*(float*)((char*)(arg0) + 0x10));
        s1 = (float)(*(float*)(arg0));
        s2 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (s2 > s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1407958
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s0 <= s2) goto loc_1407a18;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_1407a38;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14079c4
        if (s0 > s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))))); // 0x14079d4
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
            if (s1 < std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_1407a38:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x9 = 0;
            x10 = 0;
            loc_1407a5c:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x1407a60
            s1 = (float)(*(float*)(x8));
            if (s1 > s0) {
                x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x12 = (int64_t)(x9);
                loc_1407a70: // loop header
                *(int64_t*)((char*)((arg0 + x12)) + 0x18) = *(int64_t*)((char*)((arg0 + x12)) + 0x10);
                x13 = (int64_t)((arg0 + x12));
                if (x12 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x13) + 0x8), s1); // 0x1407a8c
                    x12 = (int64_t)((x12 - 8));
                    if (*(float*)((char*)(x13) + 0x8) < s1) goto loc_1407a70;
                    x12 = (int64_t)(((arg0 + x12) + 24));
                    goto loc_1407aa4;
                }
                x12 = (int64_t)(arg0);
                loc_1407aa4:
                *(float*)(x12) = s1;
                *(int32_t*)((char*)(x12) + 0x4) = ((int32_t)x11);
                x0 = (int64_t)(((x8 + 8) == arg1));
                x10 = (int64_t)((((int32_t)x10) + 1));
                if (((int32_t)(x10)) == 8) goto loc_1407ad4;
            }
            x11 = (int64_t)((x8 + 8));
            if (x11 != arg1) goto loc_1407a50;
        }
        loc_1407ad0:
        x0 = 1;
        goto loc_1407ad4;
        loc_1407864:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)(arg0)); // 0x140786c
        if (*(float*)((char*)(arg1) - 0x8) > *(float*)(arg0)) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_1407ad0;
        loc_1407888:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x1407894
        s0 = (float)(*(float*)((char*)(arg0) + 0x8));
        s1 = (float)(*(float*)((char*)(arg1) - 0x8));
        if (s0 > *(float*)(arg0)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x14078a0
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s1 <= s0) goto loc_14079f0;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_1407ad0;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x140798c
        if (s1 > s0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x14079ac
            if (*(float*)((char*)(arg0) + 0x8) > *(float*)(arg0)) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                loc_14079b8:
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        goto loc_1407ad0;
        loc_14078b8:
        sub_14076e4(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)((char*)(arg0) + 0x18)); // 0x14078e0
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (*(float*)((char*)(arg1) - 0x8) > *(float*)((char*)(arg0) + 0x18)) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x22)); // 0x1407900
            if (*(float*)(x23) > *(float*)(x22)) {
                *(int64_t*)(x22) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)(*(int64_t*)(x23))))); // 0x1407920
                x8 = (int64_t)(*(int64_t*)(x23));
                s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)(x23)))));
                if (*(float*)(x21) < std::bit_cast<float>(((int32_t)(x8)))) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(arg0), s0); // 0x1407930
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                    if (*(float*)(arg0) >= s0) {
                        goto loc_1407ad0;
                    }
                    goto loc_14079b8;
                }
            }
        }
        goto loc_1407ad0;
        loc_1407974:
        sub_14076e4(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1407ad0;
        loc_14079f0:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x1407a00
        if (*(float*)((char*)(arg1) - 0x8) > std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_1407ad0;
        loc_1407a18:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x1407a20
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 > s1) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_1407a38;
        loc_1407a50: // loop header
        int64_t prev_x8_29 = x8;
        x8 = (int64_t)(x11);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_29));
        goto loc_1407a5c;
        // 0x1407820..0x1407ae8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1407ae8 (1692 bytes, 423 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1407ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1407b30: // loop header
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_1407b50:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_1407f28;
            x22 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_1408184(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), *(float*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))); // 0x1407bbc
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)((x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                if (*(float*)(x21) >= *(float*)(x24)) goto loc_1407d00;
                *(int64_t*)(x24) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x24);
                nzcv = arm64_fcmp_nzcv(*(float*)(x24), *(float*)(x22)); // 0x1407bdc
                if (*(float*)(x24) >= *(float*)(x22)) goto loc_1407cac;
                *(int64_t*)(x22) = *(int64_t*)(x24);
                *(int64_t*)(x24) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x1407bfc
                if (*(float*)(x22) >= *(float*)(x23)) goto loc_1407cf4;
                *(int64_t*)(x23) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x23);
                nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x20)); // 0x1407c1c
                if (*(float*)(x23) >= *(float*)(x20)) goto loc_1407cfc;
                *(int64_t*)(x20) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1407d00;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x1407c48
            s0 = (float)(*(float*)(x22));
            s1 = (float)(*(float*)(x21));
            if (s0 < *(float*)(x20)) {
                nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1407c54
                x8 = (int64_t)(*(int64_t*)(x20));
                if (s1 >= s0) goto loc_1407cb4;
                *(int64_t*)(x20) = *(int64_t*)(x21);
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1407d00;
            }
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1407c70
            if (s1 < s0) {
                *(int64_t*)(x22) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x20)); // 0x1407c90
                if (*(float*)(x22) >= *(float*)(x20)) goto loc_1407cec;
                *(int64_t*)(x20) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x20);
                loc_1407cdc:
                x0 = 2;
                goto loc_1407d00;
            }
            x0 = 0;
            loc_1407d00:
            nzcv = arm64_fcmp_nzcv(*(float*)(x20), *(float*)(x22)); // 0x1407d08
            s0 = (float)(*(float*)(x20));
            s1 = (float)(*(float*)(x22));
            if (s0 < s1) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x20 == x8) goto loc_1407e24;
                loc_1407d24: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)(x8), s1); // 0x1407d28
                if (*(float*)(x8) >= s1) {
                    x8 = (int64_t)((x8 - 8));
                    if (x20 != x8) goto loc_1407d24;
                    goto loc_1407e24;
                }
                *(int64_t*)(x20) = *(int64_t*)(x8);
                *(int64_t*)(x8) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x20 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_1407dc0;
                goto loc_1407de4;
            }
            loc_1407d88:
            x9 = (int64_t)((x23 - 8));
            s0 = (float)(*(float*)(x22));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x9 + 0x8)), s0); // 0x1407d94
                x9 = (int64_t)((x9 + 0x8));
            } while (*(float*)(x9) < s0);
            x23 = (int64_t)((x9 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((x8 - 0x8)), s0); // 0x1407da4
                x8 = (int64_t)((x8 - 0x8));
            } while (*(float*)(x8) >= s0);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_1407d6c;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_1407dc0:
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x23)); // 0x1407dc8
                if (*(float*)(x22) < *(float*)(x23)) {
                    *(int64_t*)(x23) = *(int64_t*)(x22);
                    *(int64_t*)(x22) = *(int64_t*)(x23);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_1407de4:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_14082c0(x20, x23);
                auto call_46_2 = sub_14082c0((x23 + 8), x19);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_1407ed4;
                if ((((int32_t)x24) & 1) != 0) goto loc_1407ee8;
            }
            if ((x23 - x20) < (x19 - x23)) goto loc_1407b40;
            goto loc_1407b1c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c41114) + (x8 << 2)) + g_data_0x1c41114)))))) { // jump table @ 0x1c41114
            case 0: case 1: goto loc_1408024;
            case 2: goto loc_1407f04;
            case 3: goto loc_1408040;
            case 4: goto loc_1408070;
            default: goto loc_1408024;
        }
        loc_1408024: // loop header
        return x0;
        loc_1407b1c: // loop header
        auto call_1_1 = sub_1407ae8((x23 + 8), x19);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x23);
        x22 = (int64_t)(x20);
        goto loc_1407b30;
        loc_1407b40: // loop header
        auto call_3_1 = sub_1407ae8(x20, x23);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x23 + 8));
        goto loc_1407b50;
        loc_1407cac:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1407d00;
        loc_1407cb4:
        *(int64_t*)(x20) = *(int64_t*)(x22);
        *(int64_t*)(x22) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)x8))); // 0x1407cc8
        if (*(float*)(x21) < std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)(x22) = *(int64_t*)(x21);
            *(int64_t*)(x21) = x8;
            goto loc_1407cdc;
        }
        loc_1407cec:
        x0 = 1;
        goto loc_1407d00;
        loc_1407cf4:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1407d00;
        loc_1407cfc:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1407d00;
        loc_1407d6c: // loop header
        *(int64_t*)(x9) = *(int64_t*)(x8);
        *(int64_t*)(x8) = *(int64_t*)(x9);
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_1407d88;
        loc_1407e24:
        nzcv = arm64_fcmp_nzcv(s0, *(float*)(x21)); // 0x1407e2c
        x8 = (int64_t)((x20 + 8));
        if (s0 >= *(float*)(x21)) {
            if (x8 == x21) goto loc_1408024;
            x8 = (int64_t)((x20 + 16));
            loc_1407e40: // loop header
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x8) - 0x8)); // 0x1407e44
            if (s0 >= *(float*)((char*)(x8) - 0x8)) {
                x8 = (int64_t)((x8 + 8));
                if (x19 != x8) goto loc_1407e40;
                goto loc_1408024;
            }
            *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)(x21);
            *(int64_t*)(x21) = *(int64_t*)((char*)(x8) - 0x8);
        }
        if (x8 == x21) {
        } else {
            loc_1407e88:
            x22 = (int64_t)((x8 - 8));
            s0 = (float)(*(float*)(x20));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x22 + 0x8))); // 0x1407e94
                x22 = (int64_t)((x22 + 0x8));
            } while (s0 >= *(float*)(x22));
            x8 = (int64_t)((x22 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((x21 - 0x8))); // 0x1407ea4
                x21 = (int64_t)((x21 - 0x8));
            } while (s0 < *(float*)(x21));
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_1407e78;
            x8 = 4;
            loc_1407eb8: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1407b30;
            }
        }
        goto loc_1408024;
        loc_1407e78: // loop header
        *(int64_t*)(x22) = *(int64_t*)(x21);
        *(int64_t*)(x21) = *(int64_t*)(x22);
        goto loc_1407e88;
        loc_1407ed4:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x23));
        x22 = (int64_t)(x20);
        goto loc_1407eb8;
        loc_1407ee8:
        x8 = 2;
        goto loc_1407eb8;
        loc_1407f04:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), *(float*)(x20)); // 0x1407f0c
        if (*(float*)((char*)(x19) - 0x8) < *(float*)(x20)) {
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)(x20);
        }
        goto loc_1408024;
        loc_1407f28:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x1407f34
        s0 = (float)(*(float*)((char*)(x20) + 0x10));
        s1 = (float)(*(float*)(x20));
        s2 = (float)(*(float*)((char*)(x20) + 0x8));
        if (s2 < s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1407f40
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s0 >= s2) goto loc_1407f88;
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_1407fa8;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1407f5c
        if (s0 < s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x10))))); // 0x1407f6c
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(x20) + 0x8)))));
            if (s1 > std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(x20) = x8;
                *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
            }
        }
        loc_1407fa8:
        x8 = (int64_t)((x20 + 24));
        if (x8 != x19) {
            x9 = 0;
            loc_1407fc8:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x1407fcc
            s1 = (float)(*(float*)(x8));
            if (s1 < s0) {
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x11 = (int64_t)(x9);
                loc_1407fdc: // loop header
                *(int64_t*)((char*)((x20 + x11)) + 0x18) = *(int64_t*)((char*)((x20 + x11)) + 0x10);
                x12 = (int64_t)((x20 + x11));
                if (x11 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x12) + 0x8), s1); // 0x1407ff8
                    x11 = (int64_t)((x11 - 8));
                    if (*(float*)((char*)(x12) + 0x8) > s1) goto loc_1407fdc;
                    x11 = (int64_t)(((x20 + x11) + 24));
                    goto loc_1408010;
                }
                x11 = (int64_t)(x20);
                loc_1408010:
                *(float*)(x11) = s1;
                *(int32_t*)((char*)(x11) + 0x4) = ((int32_t)x10);
            }
            x10 = (int64_t)((x8 + 8));
            if (x10 != x19) goto loc_1407fbc;
        }
        goto loc_1408024;
        loc_1407f88:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x1407f90
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 < s1) {
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_1407fa8;
        loc_1407fbc: // loop header
        int64_t prev_x8_84 = x8;
        x8 = (int64_t)(x10);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_84));
        goto loc_1407fc8;
        loc_1408040:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x140804c
        s0 = (float)(*(float*)((char*)(x20) + 0x8));
        s1 = (float)(*(float*)((char*)(x19) - 0x8));
        if (s0 < *(float*)(x20)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1408058
            x8 = (int64_t)(*(int64_t*)(x20));
            if (s1 >= s0) goto loc_140815c;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = x8;
            goto loc_1408024;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1408124
        if (s1 >= s0) goto loc_1408024;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)((char*)(x20) + 0x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8), *(float*)(x20)); // 0x1408144
        if (*(float*)((char*)(x20) + 0x8) >= *(float*)(x20)) goto loc_1408024;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        loc_1408150:
        *(int64_t*)(x20) = x8;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        goto loc_1408024;
        loc_1408070:
        return sub_1408184(x20, (x20 + 8), (x20 + 16), x21);
        loc_140815c:
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x140816c
        if (*(float*)((char*)(x19) - 0x8) >= std::bit_cast<float>(((int32_t)x8))) goto loc_1408024;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = x8;
        goto loc_1408024;
        // 0x1407ae8..0x1408184: 423 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 109 basic blocks (1 unwind)
    }

    // helper @ 0x1408184 (316 bytes, 79 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1408184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg1), *(float*)(arg0)); // 0x1408190
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        s0 = (float)(*(float*)(arg2));
        s1 = (float)(*(float*)(arg1));
        if (*(float*)(x1) < *(float*)(x0)) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x140819c
            x8 = (int64_t)(*(int64_t*)(x0));
            if (s0 >= s1) goto loc_14081fc;
            *(int64_t*)(x0) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_140823c;
        }
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14081b8
        if (s0 < s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x14081d8
            x8 = (int64_t)(*(int64_t*)(x1));
            if (*(float*)(x1) >= *(float*)(x0)) goto loc_1408238;
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = 2;
            s0 = (float)(*(float*)(x2));
            goto loc_1408240;
        }
        x8 = 0;
        loc_1408240:
        nzcv = arm64_fcmp_nzcv(*(float*)(x3), s0); // 0x1408244
        if (*(float*)(x3) < s0) {
            *(int64_t*)(x2) = *(int64_t*)(x3);
            *(int64_t*)(x3) = *(int64_t*)(x2);
            nzcv = arm64_fcmp_nzcv(*(float*)(x2), *(float*)(x1)); // 0x1408264
            if (*(float*)(x2) >= *(float*)(x1)) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            nzcv = arm64_fcmp_nzcv(*(float*)(x1), *(float*)(x0)); // 0x1408284
            if (*(float*)(x1) >= *(float*)(x0)) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_14081fc:
        *(int64_t*)(x0) = *(int64_t*)(x1);
        *(int64_t*)(x1) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)(x2), std::bit_cast<float>(((int32_t)x8))); // 0x1408210
        s0 = (float)(*(float*)(x2));
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 < s1) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            x8 = 2;
            d0 = (double)(d1);
        } else {
            loc_140823c:
            x8 = 1;
        }
        goto loc_1408240;
        loc_1408238:
        s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
        goto loc_140823c;
        // 0x1408184..0x14082c0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14082c0 (712 bytes, 178 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14082c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4112c) + (x8 << 2)) + g_data_0x1c4112c)))))) { // jump table @ 0x1c4112c
                case 0: case 1: goto loc_1408574;
                case 2: goto loc_1408304;
                case 3: goto loc_1408328;
                case 4: goto loc_1408414;
                case 5: goto loc_1408358;
                default: goto loc_14083e0;
            }
            loc_1408574:
            return x0;
        }
        loc_14083e0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x14083ec
        s0 = (float)(*(float*)((char*)(arg0) + 0x10));
        s1 = (float)(*(float*)(arg0));
        s2 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (s2 < s1) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x14083f8
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s0 >= s2) goto loc_14084b8;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            s0 = (float)(std::bit_cast<float>(((int32_t)x8)));
            goto loc_14084d8;
        }
        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1408464
        if (s0 < s2) {
            nzcv = arm64_fcmp_nzcv(s1, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))))); // 0x1408474
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
            if (s1 > std::bit_cast<float>(((int32_t)(x8)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_14084d8:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x9 = 0;
            x10 = 0;
            loc_14084fc:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), s0); // 0x1408500
            s1 = (float)(*(float*)(x8));
            if (s1 < s0) {
                x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                x12 = (int64_t)(x9);
                loc_1408510: // loop header
                *(int64_t*)((char*)((arg0 + x12)) + 0x18) = *(int64_t*)((char*)((arg0 + x12)) + 0x10);
                x13 = (int64_t)((arg0 + x12));
                if (x12 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x13) + 0x8), s1); // 0x140852c
                    x12 = (int64_t)((x12 - 8));
                    if (*(float*)((char*)(x13) + 0x8) > s1) goto loc_1408510;
                    x12 = (int64_t)(((arg0 + x12) + 24));
                    goto loc_1408544;
                }
                x12 = (int64_t)(arg0);
                loc_1408544:
                *(float*)(x12) = s1;
                *(int32_t*)((char*)(x12) + 0x4) = ((int32_t)x11);
                x0 = (int64_t)(((x8 + 8) == arg1));
                x10 = (int64_t)((((int32_t)x10) + 1));
                if (((int32_t)(x10)) == 8) goto loc_1408574;
            }
            x11 = (int64_t)((x8 + 8));
            if (x11 != arg1) goto loc_14084f0;
        }
        loc_1408570:
        x0 = 1;
        goto loc_1408574;
        loc_1408304:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)(arg0)); // 0x140830c
        if (*(float*)((char*)(arg1) - 0x8) < *(float*)(arg0)) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_1408570;
        loc_1408328:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x1408334
        s0 = (float)(*(float*)((char*)(arg0) + 0x8));
        s1 = (float)(*(float*)((char*)(arg1) - 0x8));
        if (s0 < *(float*)(arg0)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x1408340
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (s1 >= s0) goto loc_1408490;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_1408570;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x140842c
        if (s1 < s0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), *(float*)(arg0)); // 0x140844c
            if (*(float*)((char*)(arg0) + 0x8) < *(float*)(arg0)) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                loc_1408458:
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        goto loc_1408570;
        loc_1408358:
        sub_1408184(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), *(float*)((char*)(arg0) + 0x18)); // 0x1408380
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (*(float*)((char*)(arg1) - 0x8) < *(float*)((char*)(arg0) + 0x18)) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            nzcv = arm64_fcmp_nzcv(*(float*)(x23), *(float*)(x22)); // 0x14083a0
            if (*(float*)(x23) < *(float*)(x22)) {
                *(int64_t*)(x22) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x22);
                nzcv = arm64_fcmp_nzcv(*(float*)(x21), std::bit_cast<float>(((int32_t)(*(int64_t*)(x23))))); // 0x14083c0
                x8 = (int64_t)(*(int64_t*)(x23));
                s0 = (float)(std::bit_cast<float>(((int32_t)(*(int64_t*)(x23)))));
                if (*(float*)(x21) > std::bit_cast<float>(((int32_t)(x8)))) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(arg0), s0); // 0x14083d0
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                    if (*(float*)(arg0) <= s0) {
                        goto loc_1408570;
                    }
                    goto loc_1408458;
                }
            }
        }
        goto loc_1408570;
        loc_1408414:
        sub_1408184(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1408570;
        loc_1408490:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x8), std::bit_cast<float>(((int32_t)x8))); // 0x14084a0
        if (*(float*)((char*)(arg1) - 0x8) < std::bit_cast<float>(((int32_t)x8))) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_1408570;
        loc_14084b8:
        nzcv = arm64_fcmp_nzcv(s0, std::bit_cast<float>(((int32_t)x8))); // 0x14084c0
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
        if (s0 < s1) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            d0 = (double)(d1);
        }
        goto loc_14084d8;
        loc_14084f0: // loop header
        int64_t prev_x8_29 = x8;
        x8 = (int64_t)(x11);
        x9 = (int64_t)((x9 + 8));
        s0 = (float)(*(float*)(prev_x8_29));
        goto loc_14084fc;
        // 0x14082c0..0x1408588: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1408588 (680 bytes, 170 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1408588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x0 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        if ((*(int64_t*)((char*)(arg2) + 0x8) - x0) != 0) {
            x8 = (int64_t)((x8 + 1));
            if (x8 == 0) goto loc_1408764;
            x9 = (int64_t)((((uint64_t)(x8) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x8)))); // 0x140859c
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((64 - x9) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x9)) & 63)) & x8) == 0))) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
            auto v2_2 = (((64 - x9) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x9)) & 63)) & x8) == 0)) - (((uint64_t)(v2_1) >> 4) * 30));
            auto v2_3 = ((uint64_t)(((64 - x9) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x9)) & 63)) & x8) == 0))) / (uint64_t)(((v2_2 == 0) ? ((uint64_t)(v2_1) >> 4) : (((uint64_t)(v2_1) >> 4) + 1))));
            auto v2_4 = (0x7ffffffe - (((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x7ffffffe) >> (v2_3 & 63)) << (v2_3 & 63)) : 0));
            auto v2_5 = ((uint64_t)((((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x7ffffffe) >> (v2_3 & 63)) << (v2_3 & 63)) : 0)) / (uint64_t)(((v2_2 == 0) ? ((uint64_t)(v2_1) >> 4) : (((uint64_t)(v2_1) >> 4) + 1))));
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((v2_2 == 0) ? ((uint64_t)(v2_1) >> 4) : (((uint64_t)(v2_1) >> 4) + 1)));
            x10 = (int64_t)(v2_3);
            x11 = (int64_t)((((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x7ffffffe) >> (v2_3 & 63)) << (v2_3 & 63)) : 0));
            x13 = (int64_t)(((64 - prev_x9_2) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - prev_x9_2)) & 63)) & x8) == 0)));
            x15 = 0xffffffffffffffff;
            if ((uint64_t)(v2_4) > (uint64_t)(v2_5)) {
                auto v3_1 = (((uint64_t)(0x7ffffffe) >> (((uint64_t)(x13) / (uint64_t)((x9 + 1))) & 63)) << (((uint64_t)(x13) / (uint64_t)((x9 + 1))) & 63));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)(((uint64_t)(x13) / (uint64_t)((prev_x9_3 + 1))));
                x11 = (int64_t)((((uint64_t)(((uint64_t)(x13) / (uint64_t)((prev_x9_3 + 1)))) < (uint64_t)(64)) ? v3_1 : 0));
            }
            auto v4_1 = (((uint64_t)(x10) < (uint64_t)(63)) ? (((uint64_t)(0x7ffffffe) >> ((x10 + 1) & 63)) << ((x10 + 1) & 63)) : 0);
            x12 = (int64_t)((x10 + 1));
            int64_t prev_x13_4 = x13;
            x13 = 48271;
            x14 = (int64_t)((x9 - (prev_x13_4 - (((uint64_t)(prev_x13_4) / (uint64_t)(x9)) * x9))));
            int64_t prev_x15_4 = x15;
            x15 = (int64_t)(((x10 == 0) ? 0 : ((uint64_t)(x15) >> ((64 - x10) & 63))));
            x16 = (int64_t)(v4_1);
            x17 = (int64_t)((((uint64_t)(x10) < (uint64_t)(63)) ? ((uint64_t)(prev_x15_4) >> ((63 - x10) & 63)) : (~0)));
            x18 = 0x200000005;
            loc_140867c: // loop header
            x2 = 0;
            if (x14 != 0) {
                x3 = (int64_t)(*(int64_t*)(x1));
                x4 = 0;
                loc_140868c: // loop header
                auto v7_1 = ((x3 * x13) - ((uint64_t)(((unsigned __int128)(uint64_t)((x3 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)));
                auto v7_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x3 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)) + ((uint64_t)(v7_1) >> 1));
                int64_t prev_x3_7 = x3;
                x3 = (int64_t)(((x3 * x13) - ((((uint64_t)(v7_2) >> 30) << 31) - ((uint64_t)(v7_2) >> 30))));
                x5 = (int64_t)((((prev_x3_7 * x13) - ((((uint64_t)(v7_2) >> 30) << 31) - ((uint64_t)(v7_2) >> 30))) - 1));
                if ((uint64_t)((x3 - 1)) >= (uint64_t)(x11)) goto loc_140868c;
                x2 = (int64_t)(((x5 & x15) + (((uint64_t)(x10) < (uint64_t)(64)) ? (x2 << (x10 & 63)) : 0)));
                x4 = (int64_t)((x4 + 1));
                if (x4 != x14) goto loc_140868c;
                *(int64_t*)(x1) = x3;
                x3 = (int64_t)(x14);
                if ((uint64_t)(x3) < (uint64_t)(x9)) goto loc_1408700;
                loc_14086e8: // loop header
                if ((uint64_t)(x2) >= (uint64_t)(x8)) goto loc_140867c;
                goto loc_140875c;
            }
            x3 = 0;
            if ((uint64_t)(0) >= (uint64_t)(x9)) goto loc_14086e8;
            loc_1408700:
            x4 = (int64_t)(*(int64_t*)(x1));
            loc_1408704: // loop header
            auto v14_1 = ((x4 * x13) - ((uint64_t)(((unsigned __int128)(uint64_t)((x4 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)));
            auto v14_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x4 * x13)) * (unsigned __int128)(uint64_t)(x18)) >> 64)) + ((uint64_t)(v14_1) >> 1));
            int64_t prev_x4_14 = x4;
            x4 = (int64_t)(((x4 * x13) - ((((uint64_t)(v14_2) >> 30) << 31) - ((uint64_t)(v14_2) >> 30))));
            x5 = (int64_t)((((prev_x4_14 * x13) - ((((uint64_t)(v14_2) >> 30) << 31) - ((uint64_t)(v14_2) >> 30))) - 1));
            if ((uint64_t)((x4 - 1)) >= (uint64_t)(x16)) goto loc_1408704;
            x2 = (int64_t)(((x5 & x17) + (((uint64_t)(x10) < (uint64_t)(63)) ? (x2 << (x12 & 63)) : 0)));
            x3 = (int64_t)((x3 + 1));
            if (x3 != x9) goto loc_1408704;
            *(int64_t*)(x1) = x4;
            if ((uint64_t)(x2) >= (uint64_t)(x8)) goto loc_140867c;
            loc_140875c:
            x0 = (int64_t)((x2 + x0));
        }
        return x0;
        loc_1408764:
        x8 = (int64_t)(*(int64_t*)(x1));
        x9 = 48271;
        x11 = 0x200000005;
        do {
            auto v20_1 = ((x8 * x9) - ((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x9)) * (unsigned __int128)(uint64_t)(x11)) >> 64)));
            auto v20_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x9)) * (unsigned __int128)(uint64_t)(x11)) >> 64)) + ((uint64_t)(v20_1) >> 1));
            int64_t prev_x8_20 = x8;
            x8 = (int64_t)(((x8 * x9) - ((((uint64_t)(v20_2) >> 30) << 31) - ((uint64_t)(v20_2) >> 30))));
            x10 = (int64_t)((((prev_x8_20 * x9) - ((((uint64_t)(v20_2) >> 30) << 31) - ((uint64_t)(v20_2) >> 30))) - 1));
        } while ((uint64_t)(((uint64_t)((x8 - 1)) >> 21)) > (uint64_t)(1022));
        x11 = 48271;
        x12 = 0x200000005;
        do {
            auto v22_1 = ((x8 * x11) - ((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x11)) * (unsigned __int128)(uint64_t)(x12)) >> 64)));
            auto v22_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x11)) * (unsigned __int128)(uint64_t)(x12)) >> 64)) + ((uint64_t)(v22_1) >> 1));
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)(((x8 * x11) - ((((uint64_t)(v22_2) >> 30) << 31) - ((uint64_t)(v22_2) >> 30))));
            x9 = (int64_t)((((prev_x8_22 * x11) - ((((uint64_t)(v22_2) >> 30) << 31) - ((uint64_t)(v22_2) >> 30))) - 1));
        } while ((uint64_t)(((uint64_t)((x8 - 1)) >> 21)) > (uint64_t)(1022));
        *(int64_t*)(x1) = x8;
        x9 = (int64_t)((((uint64_t)(x9) & ~0xffffffffffe00000ULL) | ((((uint64_t)(x10) & 0x7ffffffffffULL)) << 21)));
        x10 = 48271;
        x11 = 0x200000005;
        do {
            auto v24_1 = ((x8 * x10) - ((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x10)) * (unsigned __int128)(uint64_t)(x11)) >> 64)));
            auto v24_2 = (((uint64_t)(((unsigned __int128)(uint64_t)((x8 * x10)) * (unsigned __int128)(uint64_t)(x11)) >> 64)) + ((uint64_t)(v24_1) >> 1));
            x0 = (int64_t)((((x8 * x10) - ((((uint64_t)(v24_2) >> 30) << 31) - ((uint64_t)(v24_2) >> 30))) - 1));
            x8 = (int64_t)(((x8 * x10) - ((((uint64_t)(v24_2) >> 30) << 31) - ((uint64_t)(v24_2) >> 30))));
        } while ((uint64_t)(((uint64_t)(x0) >> 22)) > (uint64_t)(510));
        *(int64_t*)(x1) = x8;
        return (((uint64_t)(x0) & ~0xffffffffffc00000ULL) | ((((uint64_t)(x9) & 0x3ffffffffffULL)) << 22));
        // 0x1408588..0x1408830: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1408830 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1408830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1408950;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14088dc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14088dc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14088e8: // loop header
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
        loc_1408950:
        x23 = 0;
        goto loc_14088e8;
        // 0x1408830..0x1408974: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1408974 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1408974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1408a94;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1408a20;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1408a20:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1408a2c: // loop header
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
        loc_1408a94:
        x23 = 0;
        goto loc_1408a2c;
        // 0x1408974..0x1408ab8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x2378058) ---
    //   [0] 0x5cf11c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5cf2a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x5cfba0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x5cf438  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x5cf644  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
