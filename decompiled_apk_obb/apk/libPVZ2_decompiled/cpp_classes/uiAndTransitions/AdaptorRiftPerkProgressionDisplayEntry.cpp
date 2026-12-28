// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftPerkProgressionDisplayEntry | VTable: 0x2493a90 (102 virtual slots) | type_info 0x2493e50 | sizeof: 0x168 (360 bytes)
// C++ name: AdaptorRiftPerkProgressionDisplayEntry
// Inheritance (RTTI primary bases): AdaptorRiftPerkProgressionDisplayEntry -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2493dd0 (offset_to_top -184, 9 slots): 0x10dfcac, 0x10dfd10, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2493e28 (offset_to_top -192, 4 slots): 0x10dfd7c, 0x10dfde0, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRiftPerkProgressionDisplayEntry : public HotUIAdaptor {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_98; // +0x98
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    float f32_110; // +0x110
    float f32_114; // +0x114
    float f32_118; // +0x118
    float f32_11c; // +0x11c
    int32_t i32_120; // +0x120
    uint8_t u8_128; // +0x128
    uint8_t u8_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160

    // vtable[0] @ 0x10decb0 (104 bytes, 26 instructions)
    // strings: ["AdaptorRiftPerkProgressionDisplayEntry"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ac80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftPerkProgressionDisplayEntry", call_1_2, &AdaptorRiftPerkProgressionDisplayEntry_construct_0x10ded18);
            AdaptorRiftPerkProgressionDisplayEntry_registerClass_0x10dedfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        }
        return x0;
        // 0x10decb0..0x10ded18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10deedc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10deedc..0x10deee4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10dfbdc (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
        this->vtable = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
        this->u8_b8 = fv0_1;
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x10dfbdc..0x10dfc40: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10dfc40 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
        this->vtable = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
        this->u8_b8 = fv0_1;
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x10dfc40..0x10dfcac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x10df104 (400 bytes, 100 instructions)
    // strings: ["PerkGlowrays"]
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            std::string sso_0 = "PerkGlowrays";
            auto call_1_1 = sub_125bf1c(x0, sp);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x70))) != 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(fabsf((this->f32_114 - this->f32_110)), 0.001f); // 0x10df1dc
                x0 = (int64_t)(this->i32_120);
                s0 = (float)(this->f32_110);
                s1 = (float)((this->f32_114 - this->f32_110));
                if (fabsf((this->f32_114 - s0)) < 0.001f) {
                    loc_10df1e4: // loop header
                    if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                        if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_10df244;
                    }
                    s0 = (float)(this->f32_11c);
                    goto loc_10df248;
                }
                nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x10df214
                s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10df220
                    if (s0 >= 1.0f) goto loc_10df1e4;
                    auto call_12_1 = sub_7ca638();
                    x0 = (int64_t)(call_12_1);
                    s0 = (float)((this->f32_118 + (call_12_1 * (this->f32_11c - this->f32_118))));
                    goto loc_10df248;
                }
                loc_10df244:
                s0 = (float)(this->f32_118);
                loc_10df248:
                *(float*)((char*)(x20) + 0x28c) = s0;
            }
        }
        return x0;
        // 0x10df104..0x10df294: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[101] @ 0x10df294 (804 bytes, 201 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_138) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)((this + 312)) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)((this + 312));
        } else {
            x20 = (int64_t)(this->ptr_140);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10df4f8;
            x21 = (int64_t)(this->ptr_148);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_10df334;
                goto loc_10df344;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_10df334:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_10df344:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x8 = (int64_t)(local_30);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) != 0) {
            if (((this->u8_150) & 1) != 0) goto loc_10df380;
            x20 = (int64_t)(((this + 336) + 1));
            goto loc_10df384;
        }
        if (((int32_t)((((int32_t)x8) & 1))) == 0) {
        } else {
            loc_10df4bc:
            auto call_26_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_26_1);
        }
        loc_10df4c4:
        return x0;
        loc_10df380:
        x20 = (int64_t)(this->ptr_160);
        loc_10df384:
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_15_1 = strlen@plt(x20);
        x21 = (int64_t)(call_15_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_10df3e0;
                goto loc_10df3f0;
            }
            auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_19_1);
            loc_10df3e0:
            memcpy@plt(x22, x20, x21);
            loc_10df3f0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_5b5dd8(&local_10, *(int32_t*)(0x2574508), /* sret_x8= */ &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 16;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
            sub_81ca6c(this, &local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            sub_10df5b8(this, this->u8_128);
            auto call_25_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_25_2);
            if (((int32_t)((((int32_t)(local_30)) & 1))) == 0) goto loc_10df4c4;
            goto loc_10df4bc;
        }
        throw_length_error_0x5ac64c(&local_10);
        loc_10df4f8:
        throw_length_error_0x5ac64c(&local_30);
        // 0x10df294..0x10df5b8: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10dec48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto AdaptorRiftPerkProgressionDisplayEntry_getRtClass_0x10dec48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ac80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftPerkProgressionDisplayEntry", call_1_2, &AdaptorRiftPerkProgressionDisplayEntry_construct_0x10ded18);
            AdaptorRiftPerkProgressionDisplayEntry_registerClass_0x10dedfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        }
        return x0;
        // 0x10dec48..0x10decb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10ded18 (228 bytes, 57 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftPerkProgressionDisplayEntry_construct_0x10ded18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(360);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
        *(int64_t*)(call_0_1) = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
        *(uint8_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x12c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        sub_5afa28((call_0_1 + 312), g_data_0x1c7dc30, 0);
        sub_5afa28((call_0_1 + 336), g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(call_0_1) + 0x130) = 0;
        return call_0_1;
        // 0x10ded18..0x10dedfc: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x10dedfc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto AdaptorRiftPerkProgressionDisplayEntry_registerClass_0x10dedfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("AdaptorRiftPerkProgressionDisplayEntry") + 0x1e);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorRiftPerkProgressionDisplayEntry");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorRiftPerkProgressionDisplayEntry") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorRiftPerkProgressionDisplayEntry_buildSymbols_0x10deee4, 360, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10dedfc..0x10deedc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10deee4 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto AdaptorRiftPerkProgressionDisplayEntry_buildSymbols_0x10deee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ac80) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftPerkProgressionDisplayEntry", call_1_2, &AdaptorRiftPerkProgressionDisplayEntry_construct_0x10ded18);
            AdaptorRiftPerkProgressionDisplayEntry_registerClass_0x10dedfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ac80) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorRiftPerkProgressionDisplayEntry", call_3_2, &AdaptorRiftPerkProgressionDisplayEntry_construct_0x10ded18);
            AdaptorRiftPerkProgressionDisplayEntry_registerClass_0x10dedfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ac80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x10deee4..0x10df074: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10df5b8 (1096 bytes, 274 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10df5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_3f = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        sub_153bc10(&local_58, 170, 170, 170);
        x0 = (int64_t)(&local_48);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x20) & 1) != 0) {
            sub_153bc90(x0, 1);
        } else {
            sub_153bb9c(x0, &local_58);
        }
        local_40 = 0;
        local_30 = 28;
        local_3f = 0;
        sub_81c994(arg0, &local_30, &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "UpgradeIcon";
        sub_81cc84(arg0, &sso_30, (((int32_t)((~((int32_t)x20)))) & 1));
        sso_30 = "PerkBackground";
        sub_81cc84(arg0, &sso_30, (((int32_t)x20) & 1));
        sso_30 = "ThresholdGlow";
        sub_81cc84(arg0, &sso_30, (((int32_t)x20) & 1));
        local_40 = 0;
        local_30 = 28;
        local_3f = 0;
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x12c), /* sret_x8= */ &local_18);
        sub_81c924(arg0, &local_30, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 20;
        local_39 = 27749;
        local_3b = 0;
        sub_81cc84(arg0, &local_30, (((int32_t)x20) & 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x20) & 1) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 20;
            local_39 = 27749;
            local_3b = 0;
            auto call_18_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_30);
            x20 = (int64_t)(call_18_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (x20 != 0) {
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x210))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)((x20 + 528)) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)((x20 + 528));
                } else {
                    sub_5b5b84(&local_30, *(int64_t*)((char*)(x20) + 0x220), *(int64_t*)((char*)(x20) + 0x218));
                }
                sub_14d5980("%", (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) + 1), /* sret_x8= */ sp);
                sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
                x20->vfunc_103(&local_18);
                if (((local_18) & 1) != 0) goto loc_10df944;
                if (((local_0) & 1) != 0) goto loc_10df954;
                loc_10df8bc: // loop header
                if (((local_30) & 1) != 0) {
                    loc_10df8c4: // loop header
                    operator_delete@plt(local_40);
                }
            }
        }
        loc_10df8cc: // loop header
        sso_30 = "PerkGlowrays";
        auto call_28_1 = sub_81cc84(arg0, &sso_30, 0);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_10df944:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_10df8bc;
        loc_10df954:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_10df8c4;
        goto loc_10df8cc;
        // 0x10df5b8..0x10dfa00: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0x10dfcac (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftPerkProgressionDisplayEntry_0xb8_vfunc_0_0x10dfcac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x10dfcac..0x10dfd10: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10dfd10 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftPerkProgressionDisplayEntry_0xb8_vfunc_1_0x10dfd10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_98) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x10dfd10..0x10dfd7c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10dfd7c (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftPerkProgressionDisplayEntry_0xc0_vfunc_0_0x10dfd7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x150))) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x10dfd7c..0x10dfde0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10dfde0 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftPerkProgressionDisplayEntry_0xc0_vfunc_1_0x10dfde0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorRiftPerkProgressionDisplayEntry;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftPerkProgressionDisplayEntry + 848)), 1, (&vtable_AdaptorRiftPerkProgressionDisplayEntry + 936));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x150))) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x10dfde0..0x10dfe4c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x2493a90) ---
    //   [0] 0x10decb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10deedc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10dfbdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10dfc40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x10df104  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x10df294  own implementation (rendered above); introduced by AdaptorRiftPerkProgressionDisplayEntry
};
