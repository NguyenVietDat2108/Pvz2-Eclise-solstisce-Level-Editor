// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkGridIsYours | VTable: 0x2378058 (21 virtual slots) | type_info 0x2378100
// C++ name: PennyPerkGridIsYours
// Inheritance (RTTI primary bases): PennyPerkGridIsYours -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkGridIsYours : public PennyPerkTimedEffect {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x5cf11c (104 bytes, 26 instructions)
    // strings: ["PennyPerkGridIsYours"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a190));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a190) = call_1_1;
            auto call_1_2 = sub_1374a44();
            call_1_1->vfunc_8("PennyPerkGridIsYours", call_1_2, g_data_0x5cf184);
            sub_5cf1d4();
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
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xd0)) + (this->i32_10 << 2)));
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

    // helper @ 0x5cf1d4 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cf1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkGridIsYours";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5cf2a8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5cf1d4..0x5cf2a0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5cf43c (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5cf43c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(this->i32_10);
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
            auto call_1_2 = sub_1230edc();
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

    // helper @ 0xaa2d10 (868 bytes, 217 instructions, role=helper_d3, classCallers=7)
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
            auto call_29_1 = sub_126b964();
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

    // helper @ 0x1374a44 (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d50) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, g_data_0x1374480);
                sub_13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkTimedEffect", x2, g_data_0x1374af8);
            sub_1374b78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        }
        return x0;
        // 0x1374a44..0x1374af4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1374b78 (204 bytes, 51 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkTimedEffect";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1374c4c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1374b78..0x1374c44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1406420 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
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
                                auto call_22_1 = sub_8051ec();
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
