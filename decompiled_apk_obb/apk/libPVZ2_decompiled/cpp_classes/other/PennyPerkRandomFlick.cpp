// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkRandomFlick | VTable: 0x23bcbe8 (21 virtual slots) | type_info 0x23bcc90 | sizeof: 0x28 (40 bytes)
// C++ name: PennyPerkRandomFlick
// Inheritance (RTTI primary bases): PennyPerkRandomFlick -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkRandomFlick : public PennyPerkTimedEffect {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_perkLevel; // +0x10 (PennyPerk :: long, default=0)
    uint64_t m_props; // +0x18 (PennyPerk :: RtWeakPtr<PennyPerkProperties>)
    bool m_activated; // +0x20 (PennyPerk :: bool, default=false)
    float m_nextUpdateTime; // +0x24 (PennyPerkTimedEffect :: float)

    // vtable[0] @ 0x9d1ad4 (104 bytes, 26 instructions)
    // strings: ["PennyPerkRandomFlick"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f48) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkRandomFlick", call_1_2, &PennyPerkRandomFlick_construct_0x9d1b3c);
            PennyPerkRandomFlick_registerClass_0x9d1b8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        }
        return x0;
        // 0x9d1ad4..0x9d1b3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d1c58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9d1c58..0x9d1c60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d2490 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkTimedEffect_vfunc_2_0x137ca18(this);
        return operator_delete@plt(this);
        // 0x9d2490..0x9d24b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x9d1df0 (476 bytes, 119 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        local_8 = 0;
        local_10 = 0;
        sub_86e940(&local_8, 2);
        local_30 = (int64_t)(&local_28);
        auto call_4_4 = sub_9d24b4(local_8, local_10, &local_30, /* sret_x8= */ &local_28);
        x0 = (int64_t)(call_4_4);
        if (x20 != x23) {
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_28) + 0xd0)) + (this->m_perkLevel << 2)));
            x25 = 0;
            do {
                auto call_6_1 = sub_c3e258(*(int64_t*)(x20));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((x0) & 1) == 0) {
                    auto call_7_1 = sub_c4cdf4(x21);
                    x0 = (int64_t)(call_7_1);
                    if (((x0) & 1) != 0) {
                        auto vcall_8_1 = x21->vfunc_96();
                        x0 = (int64_t)(vcall_8_1);
                        if (((x0) & 1) != 0) {
                            auto call_9_1 = sub_c3e204(x21);
                            x0 = (int64_t)(call_9_1);
                            if (((x0) & 1) == 0) {
                                auto call_10_1 = sub_9d1fcc(this, x21);
                                x0 = (int64_t)(call_10_1);
                                x25 = (int64_t)((((int32_t)x25) + 1));
                                if (((int32_t)(x25)) >= ((int32_t)x24)) goto loc_9d1f3c;
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            loc_9d1f3c:
        }
        if (x20 != 0) {
            auto call_14_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x9d1df0..0x9d1fcc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[20] @ 0x9d21e0 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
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
        // 0x9d21e0..0x9d2320: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9d1a6c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PennyPerkRandomFlick_getRtClass_0x9d1a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f48) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkRandomFlick", call_1_2, &PennyPerkRandomFlick_construct_0x9d1b3c);
            PennyPerkRandomFlick_registerClass_0x9d1b8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        }
        return x0;
        // 0x9d1a6c..0x9d1ad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d1b3c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto PennyPerkRandomFlick_construct_0x9d1b3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_137497c();
        *(int64_t*)(call_0_1) = &vtable_PennyPerkRandomFlick;
        return call_0_1;
        // 0x9d1b3c..0x9d1b8c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9d1b8c (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PennyPerkRandomFlick_registerClass_0x9d1b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkRandomFlick";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkRandomFlick_buildSymbols_0x9d1c60, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9d1b8c..0x9d1c58: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9d1c60 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PennyPerkRandomFlick_buildSymbols_0x9d1c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f48) = call_1_1;
            auto call_1_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_1_1->vfunc_8("PennyPerkRandomFlick", call_1_2, &PennyPerkRandomFlick_construct_0x9d1b3c);
            PennyPerkRandomFlick_registerClass_0x9d1b8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f48) = call_3_1;
            auto call_3_2 = PennyPerkTimedEffect_getRtClass_0x1374a44();
            call_3_1->vfunc_8("PennyPerkRandomFlick", call_3_2, &PennyPerkRandomFlick_construct_0x9d1b3c);
            PennyPerkRandomFlick_registerClass_0x9d1b8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PennyPerkTimedEffect";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x9d1c60..0x9d1df0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9d1fcc (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9d1fcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_props);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x10c), *(float*)((char*)(arg1) + 0x20)); // 0x9d2080
        s1 = (float)(((*(float*)((char*)(x20) + 0x10c) < *(float*)((char*)(arg1) + 0x20)) ? *(float*)((char*)(arg1) + 0x20) : *(float*)((char*)(x20) + 0x10c))); // 0x9d2084
        *(float*)(&local_20) = (*(float*)((char*)(arg1) + 0x18) + 850.0f);
        *(float*)(&local_28) = s1;
        sub_c52bfc(arg1, &local_20, *(float*)((char*)(x20) + 0x108), *(float*)((char*)(x20) + 0x110), *(float*)((char*)(x20) + 0x10c), 850.0f);
        auto call_4_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_4) + 0xf) = *(__int128*)((char*)("Play_UI_PowerUp_Flick_Secondary") + 0xf);
        *(__int128*)(call_4_4) = *(__int128*)("Play_UI_PowerUp_Flick_Secondary");
        *(uint8_t*)((char*)(call_4_4) + 0x1f) = 0;
        sub_10b0608(arg1, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_6_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_6_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_7_1 = x20->vfunc_5(2);
                x0 = (int64_t)(vcall_7_1);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_10_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x9d1fcc..0x9d21e0: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x9d24b4 (1632 bytes, 408 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d24b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg0);
        x28 = (int64_t)(arg1);
        loc_9d24fc: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x28 - 8));
        loc_9d2524:
        x8 = (int64_t)(((int64_t)((x28 - x21)) >> 3));
        x9 = (int64_t)((x28 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_9d2988;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= 7993) {
                auto call_7_1 = sub_9d2de8(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_9d2b14(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x21));
            auto call_9_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x23));
            x24 = (int64_t)(((int32_t)x0));
            if (((int32_t)(((int32_t)(call_9_1)))) > ((int32_t)(call_9_2))) {
                x28 = (int64_t)(x22);
            } else {
                if (x21 == x28) {
                    goto loc_9d27a0;
                }
                loc_9d2604:
                auto call_14_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x28));
                auto call_14_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x23));
                if (((int32_t)(((int32_t)(call_14_1)))) <= ((int32_t)(call_14_2))) goto loc_9d25f8;
                *(int64_t*)(x21) = *(int64_t*)(x28);
                *(int64_t*)(x28) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x20 = (int64_t)((x21 + 8));
            if ((uint64_t)(x20) >= (uint64_t)(x28)) {
            } else {
                loc_9d267c:
                x25 = (int64_t)((x20 - 8));
                do {
                    auto call_20_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((x25 + 0x8)));
                    auto call_20_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x23));
                    x25 = (int64_t)((x25 + 0x8));
                } while (((int32_t)(((int32_t)(call_20_1)))) > ((int32_t)(call_20_2)));
                x20 = (int64_t)((x25 + 8));
                do {
                    auto call_22_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((x28 - 0x8)));
                    auto call_22_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x23));
                    x28 = (int64_t)((x28 - 0x8));
                } while (((int32_t)(((int32_t)(call_22_1)))) <= ((int32_t)(call_22_2)));
                if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_9d2660;
                x20 = (int64_t)(x25);
            }
            if (x20 != x23) {
                auto call_26_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x23));
                auto call_26_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x20));
                if (((int32_t)(((int32_t)(call_26_1)))) > ((int32_t)(call_26_2))) {
                    *(int64_t*)(x20) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x20);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_9d2f84(x21, x20, arg2);
                auto call_29_2 = sub_9d2f84((x20 + 8), x28, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x20 + 8));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_9d2908;
                if ((((int32_t)x24) & 1) != 0) goto loc_9d2920;
            }
            if ((x20 - x21) < (x28 - x20)) goto loc_9d2510;
            goto loc_9d24e4;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bc209c) + (x8 << 2)) + g_data_0x1bc209c)))(x0);
        loc_9d24e4: // loop header
        auto call_1_1 = sub_9d24b4((x20 + 8), x28, arg2);
        x0 = (int64_t)(call_1_1);
        x23 = (int64_t)(x21);
        x28 = (int64_t)(x20);
        goto loc_9d24fc;
        loc_9d2510: // loop header
        auto call_3_1 = sub_9d24b4(x21, x20, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x20 + 8));
        goto loc_9d2524;
        loc_9d25f8: // loop header
        x28 = (int64_t)((x28 - 8));
        if (x21 == x28) goto loc_9d27a0;
        goto loc_9d2604;
        loc_9d2660: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_9d267c;
        loc_9d27a0:
        auto call_33_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x21));
        auto call_33_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x22));
        x0 = (int64_t)(call_33_2);
        x26 = (int64_t)((x21 + 0x8));
        if (((int32_t)(((int32_t)(call_33_1)))) <= ((int32_t)(x0))) {
            if (x26 == x22) {
                loc_9d2a58:
                return x0;
            }
            x26 = (int64_t)((x21 + 16));
            loc_9d27ec: // loop header
            auto call_36_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x21));
            auto call_36_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((char*)(x26) - 0x8));
            x0 = (int64_t)(call_36_2);
            if (((int32_t)(((int32_t)(call_36_1)))) <= ((int32_t)(x0))) {
                x26 = (int64_t)((x26 + 8));
                if (x28 != x26) goto loc_9d27ec;
                goto loc_9d2a58;
            }
            *(int64_t*)((char*)(x26) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x26) - 0x8);
        }
        if (x26 == x22) {
        } else {
            loc_9d2860:
            x23 = (int64_t)((x26 - 8));
            do {
                auto call_44_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x21));
                auto call_44_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((int32_t)(((int32_t)(call_44_1)))) <= ((int32_t)(call_44_2)));
            x26 = (int64_t)((x23 + 8));
            do {
                auto call_46_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x21));
                auto call_46_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x22 - 0x8));
            } while (((int32_t)(((int32_t)(call_46_1)))) > ((int32_t)(x0)));
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_9d2850;
            x8 = 4;
            loc_9d28e4: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_9d24fc;
            }
        }
        goto loc_9d2a58;
        loc_9d2850: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_9d2860;
        loc_9d2908:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x23 = (int64_t)(x21);
        x28 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x28 : x20));
        goto loc_9d28e4;
        loc_9d2920:
        x8 = 2;
        goto loc_9d28e4;
        loc_9d2988:
        auto call_57_1 = sub_9d2b14(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_57_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x28) {
            x26 = 0;
            do {
                auto call_59_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x8));
                auto call_59_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x22));
                x0 = (int64_t)(call_59_2);
                x22 = (int64_t)(x8);
                if (((int32_t)(((int32_t)(call_59_1)))) > ((int32_t)(x0))) {
                    x20 = (int64_t)(x26);
                    x23 = (int64_t)(*(int64_t*)(x22));
                    loc_9d29f4: // loop header
                    *(int64_t*)((char*)((x21 + x20)) + 0x18) = *(int64_t*)((char*)((x21 + x20)) + 0x10);
                    x27 = (int64_t)((x21 + x20));
                    if (x20 != -16) {
                        auto call_62_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), x23);
                        auto call_62_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((char*)(x27) + 0x8));
                        x0 = (int64_t)(call_62_2);
                        x20 = (int64_t)((x20 - 8));
                        if (((int32_t)(((int32_t)(call_62_1)))) > ((int32_t)(x0))) goto loc_9d29f4;
                    }
                    *(int64_t*)((char*)(x27) + 0x10) = x23;
                }
                x8 = (int64_t)((x22 + 8));
                x26 = (int64_t)((x26 + 8));
            } while (x8 != x28);
        }
        goto loc_9d2a58;
        // 0x9d24b4..0x9d2b14: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 39 stack-frame save/restore/adjust; 69 basic blocks (4 unwind)
    }

    // helper @ 0x9d2b14 (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d2b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), *(int64_t*)(arg1));
        auto call_0_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), *(int64_t*)(arg0));
        auto call_0_3 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), *(int64_t*)(arg2));
        auto call_0_4 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), *(int64_t*)(arg1));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        if (((int32_t)(((int32_t)(call_0_1)))) > ((int32_t)(((int32_t)(call_0_2))))) {
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)x24) <= ((int32_t)x0)) goto loc_9d2c2c;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x23;
            x0 = 1;
            goto loc_9d2c90;
        }
        if (((int32_t)x24) > ((int32_t)x0)) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto call_4_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), *(int64_t*)(arg1));
            auto call_4_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), *(int64_t*)(arg0));
            if (((int32_t)(((int32_t)(call_4_1)))) > ((int32_t)(call_4_2))) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_9d2c7c:
                x0 = 2;
                goto loc_9d2c90;
            }
            loc_9d2c84:
            x0 = 1;
            goto loc_9d2c90;
        }
        x0 = 0;
        loc_9d2c90:
        return x0;
        loc_9d2c2c:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x23;
        auto call_6_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), *(int64_t*)(arg2));
        auto call_6_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg3)) + 232), x23);
        if (((int32_t)(((int32_t)(call_6_1)))) > ((int32_t)(call_6_2))) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_9d2c7c;
        }
        goto loc_9d2c84;
        // 0x9d2b14..0x9d2ca8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9d2ca8 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d2ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_9d2b14(arg0, arg1, arg2, arg4);
        auto call_0_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg4)) + 232), *(int64_t*)(arg3));
        auto call_0_3 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg4)) + 232), *(int64_t*)(arg2));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        if (((int32_t)(((int32_t)(call_0_2)))) > ((int32_t)(call_0_3))) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto call_1_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg4)) + 232), *(int64_t*)(arg2));
            auto call_1_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg4)) + 232), *(int64_t*)(arg1));
            if (((int32_t)(((int32_t)(call_1_1)))) > ((int32_t)(call_1_2))) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto call_2_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg4)) + 232), *(int64_t*)(arg1));
                auto call_2_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg4)) + 232), *(int64_t*)(arg0));
                if (((int32_t)(((int32_t)(call_2_1)))) <= ((int32_t)(call_2_2))) goto loc_9d2dc8;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_9d2dcc;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_9d2dcc:
        return ((int32_t)x19);
        loc_9d2dc8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_9d2dcc;
        // 0x9d2ca8..0x9d2de8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9d2de8 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d2de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_9d2ca8(arg0, arg1, arg2, arg3, arg5);
        auto call_0_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg4));
        auto call_0_3 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg3));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg4);
        if (((int32_t)(((int32_t)(call_0_2)))) > ((int32_t)(call_0_3))) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto call_1_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg3));
            auto call_1_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg2));
            if (((int32_t)(((int32_t)(call_1_1)))) > ((int32_t)(call_1_2))) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto call_2_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg2));
                auto call_2_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg1));
                if (((int32_t)(((int32_t)(call_2_1)))) <= ((int32_t)(call_2_2))) goto loc_9d2f58;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto call_3_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg1));
                auto call_3_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg5)) + 232), *(int64_t*)(arg0));
                if (((int32_t)(((int32_t)(call_3_1)))) <= ((int32_t)(call_3_2))) goto loc_9d2f60;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_9d2f64;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_9d2f64:
        return ((int32_t)x19);
        loc_9d2f58:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_9d2f64;
        loc_9d2f60:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_9d2f64;
        // 0x9d2de8..0x9d2f84: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x9d2f84 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d2f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x25 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc20b4) + (x8 << 2)) + g_data_0x1bc20b4)))))) { // jump table @ 0x1bc20b4
                case 0: case 1: goto loc_9d3170;
                case 2: goto loc_9d2fd8;
                case 3: goto loc_9d3024;
                case 4: goto loc_9d3134;
                case 5: goto loc_9d3150;
                default: goto loc_9d303c;
            }
            loc_9d3170:
            return x0;
        }
        loc_9d303c:
        sub_9d2b14(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x20 = 0;
            x27 = 0;
            do {
                auto call_7_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x8));
                auto call_7_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(x22));
                x22 = (int64_t)(x8);
                if (((int32_t)(((int32_t)(call_7_1)))) > ((int32_t)(call_7_2))) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x26 = (int64_t)(x20);
                    loc_9d30b0: // loop header
                    *(int64_t*)((char*)((arg0 + x26)) + 0x18) = *(int64_t*)((char*)((arg0 + x26)) + 0x10);
                    x28 = (int64_t)((arg0 + x26));
                    if (x26 != -16) {
                        auto call_10_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), x23);
                        auto call_10_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((char*)(x28) + 0x8));
                        x25 = (int64_t)(((int32_t)(call_10_1)));
                        x26 = (int64_t)((x26 - 8));
                        if (((int32_t)(x25)) > ((int32_t)(call_10_2))) goto loc_9d30b0;
                    }
                    *(int64_t*)((char*)(x28) + 0x10) = x23;
                    x0 = (int64_t)(((x22 + 8) == x25));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_9d3170;
                }
                x8 = (int64_t)((x22 + 8));
                x20 = (int64_t)((x20 + 8));
            } while (x8 != x25);
        }
        loc_9d316c:
        x0 = 1;
        goto loc_9d3170;
        loc_9d2fd8:
        auto call_2_1 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)((char*)(arg1) - 0x8));
        auto call_2_2 = sub_1108cf8((*(int64_t*)(*(int64_t*)(arg2)) + 232), *(int64_t*)(arg0));
        if (((int32_t)(((int32_t)(call_2_1)))) > ((int32_t)(call_2_2))) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_9d316c;
        loc_9d3024:
        sub_9d2b14(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_9d316c;
        loc_9d3134:
        sub_9d2ca8(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_9d316c;
        loc_9d3150:
        sub_9d2de8(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_9d316c;
        // 0x9d2f84..0x9d3190: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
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

    // helper @ 0x1108cf8 (88 bytes, 22 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x22) {
            loc_1108d1c: // loop header
            auto call_1_1 = sub_1366d8c(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 40));
                x20 = (int64_t)((((int32_t)x20) + 1));
                if (x22 != x19) goto loc_1108d1c;
            }
        }
        return ((int32_t)x20);
        // 0x1108cf8..0x1108d50: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (21 slots of 0x23bcbe8) ---
    //   [0] 0x9d1ad4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9d1c58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x9d2490  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x9d1df0  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x9d21e0  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
