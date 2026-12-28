// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSharkMinionAttackActionHandler | VTable: 0x23db0f8 (19 virtual slots) | type_info 0x23db190 | sizeof: 0x28 (40 bytes)
// C++ name: ZombossSharkMinionAttackActionHandler
// Inheritance (RTTI primary bases): ZombossSharkMinionAttackActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSharkMinionAttackActionHandler : public ZombieActionHandler {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)

    // vtable[0] @ 0xadbc70 (104 bytes, 26 instructions)
    // strings: ["ZombossSharkMinionAttackActionHandler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a20) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionHandler", call_1_2, &ZombossSharkMinionAttackActionHandler_construct_0xadbcd8);
            ZombossSharkMinionAttackActionHandler_registerClass_0xadbd74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        }
        return x0;
        // 0xadbc70..0xadbcd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xadbe54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xadbe54..0xadbe5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff8f4 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xbff8f4..0xbff940: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xadc164 (508 bytes, 127 instructions)
    // strings: ["onSummonAnimDone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_1485d04(this, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_3 = sub_1485d4c(this);
        ZombieAnimRig* props_4_4 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onSummonAnimDone";
        sub_6fdddc(&local_30, &local_20, sp);
        sub_1449460(props_4_4, &local_30);
        x21 = (int64_t)(call_4_3);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_8_3 = sub_adc360(x21, *(int32_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xadc164..0xadc360: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8fd02c (532 bytes, 133 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab));
        x24 = 0x1555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 2) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_8fd230;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_3_1);
            loc_8fd0b4: // loop header
            *(int64_t*)((x0 + (x23 * 12))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x8 = (int64_t)((x0 + (x23 * 12)));
            x9 = (int64_t)((x0 + (x24 * 12)));
            x10 = (int64_t)(((x0 + (x23 * 12)) + 12));
            x11 = (int64_t)((x22 - x20));
            if (x11 != 0) {
                auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x11 - 12)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x11 = (int64_t)(((uint64_t)(v5_1) >> 3));
                x12 = (int64_t)((((uint64_t)(v5_1) >> 3) + 1));
                if ((uint64_t)((x11 + 1)) >= (uint64_t)(4)) {
                    auto v6_1 = (((int32_t)(((uint64_t)((x22 - 8)) > (uint64_t)((x0 + (((x23 - 1) - x11) * 12)))))) & ((int32_t)(((uint64_t)((x22 + ((~x11) * 12))) < (uint64_t)(((x0 + (x23 * 12)) - 8))))));
                    x13 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - x11) * 12)) - 8))));
                    x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - x11) * 12)) - 4)) < (uint64_t)(x22)));
                    x15 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 8)) < (uint64_t)(((x0 + (x23 * 12)) - 4))));
                    x16 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 4)) < (uint64_t)(x8)));
                    if (((v6_1) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x13) & ((int32_t)x15)))) & 1) == 0) {
                            if ((((int32_t)((((int32_t)x14) & ((int32_t)x16)))) & 1) == 0) {
                                x8 = (int64_t)((x8 + (((((x12 & 3) - 1) - x11) + ((((x12 & 3) - 1) - x11) << 1)) << 2)));
                                int64_t prev_x11_9 = x11;
                                x11 = (int64_t)(((x0 + (x23 * 12)) - 48));
                                int64_t prev_x12_9 = x12;
                                x12 = (int64_t)((x12 - (x12 & 3)));
                                x13 = (int64_t)((prev_x12_9 & 3));
                                x14 = (int64_t)((x22 - 48));
                                x22 = (int64_t)((x22 + (((((prev_x12_9 & 3) - 1) - prev_x11_9) + ((((prev_x12_9 & 3) - 1) - prev_x11_9) << 1)) << 2)));
                                do {
                                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                                    *(__int128*)((char*)(x11) + 0x20) = *(__int128*)((char*)(x14) + 0x20);
                                    *(__int128*)(x11) = *(__int128*)(x14);
                                    x11 = (int64_t)((x11 - 0x30));
                                    x12 = (int64_t)((x12 - 4));
                                    x14 = (int64_t)((x14 - 0x30));
                                } while (x12 != 0);
                                if (x13 == 0) goto loc_8fd1f8;
                            }
                        }
                    }
                }
                do {
                    *(int64_t*)((x8 - 0xc)) = *(int64_t*)((x22 - 0xc));
                    *(int32_t*)((char*)((x8 - 0xc)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0xc)) + 0x8)));
                    x8 = (int64_t)((x8 - 0xc));
                    x22 = (int64_t)((x22 - 0xc));
                } while (x20 != x22);
            }
            loc_8fd1f8:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8fd230:
        x0 = 0;
        goto loc_8fd0b4;
        // 0x8fd02c..0x8fd240: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x99dab8 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x15c));
        x9 = (int64_t)(*(int32_t*)(&g_data_0x25752d0));
        if (((int32_t)(x9)) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x15c)))) {
            if (((int32_t)(*(int32_t*)((char*)(g_data_0x25752d0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x160)))) goto loc_99db2c;
            auto call_2_1 = sub_99dbac(arg0, /* sret_x8= */ sp);
            *(int64_t*)((arg0 + 348)) = local_0;
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(*(int32_t*)(&g_data_0x25752d0));
        }
        if (((int32_t)x9) == ((int32_t)x8)) {
            loc_99db2c:
            if (((int32_t)(*(int32_t*)((char*)(g_data_0x25752d0) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x160)))) goto loc_99db4c;
        }
        *(uint8_t*)((char*)(arg0) + 0x159) = 1;
        loc_99db4c:
        return x0;
        // 0x99dab8..0x99db74: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x99dbac (760 bytes, 190 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_c = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        x23 = 0;
        x24 = 1;
        x25 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))));
        x26 = 0xaaaaaaaaaaaaaaab;
        do {
            local_10 = 0;
            local_18 = 0;
            local_28 = (int64_t)(((int32_t)x23));
            local_2c = (int64_t)(((int32_t)x25));
            sub_99e124(arg0, &local_28, &local_10);
            if (x21 != x27) goto loc_99dc44;
            if (x21 != 0) {
                loc_99dd2c:
                operator_delete@plt(x21);
            }
            loc_99dd38:
            bool cond_18 = ((uint64_t)(((int32_t)x23)) < (uint64_t)(8));
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while (cond_18);
        x0 = (int64_t)(local_38);
        if (local_40 == x0) {
            d0 = (double)(*(double*)(&g_data_0x25752d0));
        } else {
            x1 = (int64_t)(local_50);
            if (local_58 != 0) {
                auto call_22_1 = sub_1557fc0();
                x8 = (int64_t)(((int32_t)(call_22_1)));
            } else {
                local_10 = 0;
                local_18 = (int64_t)((x1 - 1));
                auto call_23_1 = sub_14ceebc();
                auto call_23_2 = sub_5ccfd0(&local_10, call_23_1, &local_10);
                x8 = (int64_t)(call_23_2);
            }
            x0 = (int64_t)(local_38);
            x11 = (int64_t)((local_40 - local_38));
            s0 = (float)(0.0f);
            if ((local_40 - x0) != 0) {
                x9 = 0;
                x10 = 0;
                int64_t prev_x11_25 = x11;
                x11 = (int64_t)((x0 + 8));
                x12 = (int64_t)((((int64_t)(prev_x11_25) >> 2) * 0xaaaaaaaaaaaaaaab));
                loc_99ddc0: // loop header
                x10 = (int64_t)((((int32_t)(*(int32_t*)(x11))) + ((int32_t)x10)));
                if (((int32_t)x8) >= ((int32_t)(x10))) {
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 12));
                    if ((uint64_t)(x9) < (uint64_t)(x12)) goto loc_99ddc0;
                    goto loc_99dde8;
                }
                d0 = (double)(*(double*)((char*)(x11) - 0x8));
            }
        }
        loc_99dde8:
        *(double*)(sret_x8) = d0;
        if (((int32_t)(local_60)) != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                operator_delete@plt(x8);
                x0 = (int64_t)(local_38);
            }
        }
        local_58 = 0;
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_99dc28: // loop header
        local_50 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)(local_50))))));
        *(int32_t*)(x11) = ((int32_t)x24);
        loc_99dce8:
        x21 = (int64_t)((x21 + 8));
        if (x21 != x27) goto loc_99dc44;
        if (x21 == 0) {
            goto loc_99dd38;
        }
        goto loc_99dd2c;
        loc_99dc44: // loop header
        sub_9b1718(*(float*)((char*)(*(int64_t*)(x21)) + 0x18), *(float*)((char*)(*(int64_t*)(x21)) + 0x1c), /* sret_x8= */ &local_8);
        x8 = (int64_t)(local_40);
        x9 = (int64_t)(local_8);
        x11 = (int64_t)(local_38);
        x13 = (int64_t)((local_40 - local_38));
        if ((x8 - x11) == 0) {
            x10 = (int64_t)(local_c);
        } else {
            x10 = (int64_t)(local_c);
            x11 = (int64_t)((x11 + 8));
            x12 = 0;
            x13 = (int64_t)((((int64_t)(x13) >> 2) * x26));
            do {
                if (((int32_t)x9) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)))) {
                    if (((int32_t)x10) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x4)))) goto loc_99dc28;
                }
                x11 = (int64_t)((x11 + 12));
                x12 = (int64_t)((x12 + 1));
            } while ((uint64_t)(x12) < (uint64_t)(x13));
        }
        local_28 = (int64_t)(((int32_t)x9));
        local_2c = (int64_t)(((int32_t)x10));
        if ((uint64_t)(local_48) > (uint64_t)(x8)) {
            *(int32_t*)(x8) = ((int32_t)x9);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
            local_40 = (int64_t)((x8 + 12));
        } else {
            sub_8fd02c(&local_38, &local_28);
        }
        local_50 = (int64_t)(((int32_t)((((int32_t)(local_50)) + 1))));
        goto loc_99dce8;
        // 0x99dbac..0x99dea4: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0x99dea4 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) == 3) {
            sub_99dbac(arg0, /* sret_x8= */ sp);
            *(int64_t*)((arg0 + 348)) = local_0;
            x8 = (int64_t)(local_0);
            if (((int32_t)(*(int32_t*)(&g_data_0x25752d0))) != ((int32_t)(x8))) goto loc_99df18;
            if (((int32_t)(*(int32_t*)((char*)(g_data_0x25752d0) + 0x4))) != ((int32_t)(((uint64_t)(x8) >> 32)))) goto loc_99df18;
        }
        x0 = 0;
        loc_99df1c:
        return x0;
        loc_99df18:
        x0 = 1;
        goto loc_99df1c;
        // 0x99dea4..0x99df40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x99e124 (252 bytes, 63 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_86f2ec(sp, 36, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x0 = (int64_t)(call_0_1);
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_99e220(arg0, *(int64_t*)(x21));
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)(x21);
                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    } else {
                        auto call_4_1 = sub_87262c(arg2, x21);
                        x0 = (int64_t)(call_4_1);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        if (x21 != 0) {
            auto call_8_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x99e124..0x99e220: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x99e220 (448 bytes, 112 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto call_0_1 = sub_10b0428(arg0, &local_8);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x19 = 1;
                goto loc_99e324;
            }
            auto call_3_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_3_2 = arg1->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto call_4_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (((((vcall_4_2) & 1) != 0) ? arg1 : 0) + 272));
                x19 = (int64_t)RtWeakPtr_Resolve(sp);
        auto v11_2 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
        x8 = (int64_t)((x19 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
        if (v11_2 == 7) {
            auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x8 + 1)), "lilypad", 7);
            x19 = (int64_t)((((int32_t)(call_12_1)) == 0));
        } else {
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_99e324;
        // 0x99e220..0x99e3e0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xadbc08 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossSharkMinionAttackActionHandler_getRtClass_0xadbc08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a20) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionHandler", call_1_2, &ZombossSharkMinionAttackActionHandler_construct_0xadbcd8);
            ZombossSharkMinionAttackActionHandler_registerClass_0xadbd74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        }
        return x0;
        // 0xadbc08..0xadbc70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xadbcd8 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombossSharkMinionAttackActionHandler_construct_0xadbcd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossSharkMinionAttackActionHandler;
        return call_0_1;
        // 0xadbcd8..0xadbd74: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xadbd74 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossSharkMinionAttackActionHandler_registerClass_0xadbd74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("ZombossSharkMinionAttackActionHandler") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSharkMinionAttackActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossSharkMinionAttackActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossSharkMinionAttackActionHandler_buildSymbols_0xadbe5c, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xadbd74..0xadbe54: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xadbe5c (776 bytes, 194 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossSharkMinionAttackActionHandler_buildSymbols_0xadbe5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa20) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionHandler", call_1_2, &ZombossSharkMinionAttackActionHandler_construct_0xadbcd8);
            ZombossSharkMinionAttackActionHandler_registerClass_0xadbd74();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa20) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossSharkMinionAttackActionHandler", call_3_2, &ZombossSharkMinionAttackActionHandler_construct_0xadbcd8);
            ZombossSharkMinionAttackActionHandler_registerClass_0xadbd74();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580120), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_adbfb0: // loop header
            sso_20 = "onSummonAnimDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_8);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            auto vcall_7_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x25800f0, call_7_3, 0);
            x0 = (int64_t)(vcall_7_4);
            return x0;
        }
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x2580120);
        if (((int32_t)(call_13_1)) == 0) goto loc_adbfb0;
        *(int32_t*)((char*)(g_data_0x25800f0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25800f0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25800f0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xadc6f8);
        *(int64_t*)(g_data_0x25800f0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25800f0) + 0x28) = g_data_0xc13e44;
        __cxa_guard_release@plt(g_data_0x2580120);
        goto loc_adbfb0;
        // 0xadbe5c..0xadc164: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xadc360 (920 bytes, 230 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adc360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        local_30 = 0;
        local_28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x568));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x570));
        if (*(int64_t*)((char*)(x0) + 0x568) != *(int64_t*)((char*)(x0) + 0x570)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_5_2 = sub_99dea4(x21);
                x0 = (int64_t)(call_5_2);
                if (((x0) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
                    sub_ade1e8(&local_28, &local_18, 1);
                    auto call_6_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_6_4);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        if (((int32_t)x19) >= 1) {
            loc_adc454: // loop header
            if (local_30 != local_28) {
                sub_ade354(&local_28, /* sret_x8= */ &local_10);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                sub_99dab8(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                x8 = (int64_t)(local_28);
                if (local_30 == x8) {
                    loc_adc4ec: // loop header
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_15_2);
                    x19 = (int64_t)((((int32_t)x19) - 1));
                    if (x19 > 0) goto loc_adc454;
                    goto loc_adc5b0;
                }
                x24 = 0;
                do {
                    auto call_18_1 = sub_5ab660((x8 + (x24 << 4)), &local_8);
                    if (((call_18_1) & 1) != 0) {
                        local_40 = (int64_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(*(int32_t*)((char*)((local_28 + (x24 << 4))) + 0x8)))))));
                        x20 = (int64_t)((local_28 + (x24 << 4)));
                        x21 = (int64_t)(((local_28 + (x24 << 4)) + 16));
                        x25 = (int64_t)(local_30);
                        if ((x20 + 16) != x25) {
                            do {
                                sub_14d91c8(x20, (x20 + 16));
                                *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                                int64_t prev_x20_20 = x20;
                                x20 = (int64_t)((x20 + 16));
                                x22 = (int64_t)((prev_x20_20 + 16));
                            } while (x22 != x25);
                            x20 = (int64_t)(x22);
                            if (x21 == x20) goto loc_adc58c;
                        }
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 16));
                            x21 = (int64_t)((x21 - 16));
                        } while (x20 != x21);
                        loc_adc58c:
                        goto loc_adc598;
                    }
                    loc_adc598:
                    x8 = (int64_t)(local_28);
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((x20 - x8)) >> 4)));
                goto loc_adc4ec;
            }
        }
        loc_adc5b0:
        if (((int32_t)(local_50)) != 0) {
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                auto call_29_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_29_1);
            }
        }
        local_48 = 0;
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 16));
                    x19 = (int64_t)((x19 - 16));
                } while (x20 != x19);
                x0 = (int64_t)(local_28);
                goto loc_adc5fc;
            }
            x0 = (int64_t)(x20);
            loc_adc5fc:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0xadc360..0xadc6f8: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 62 basic blocks (6 unwind)
    }

    // helper @ 0xadc6f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adc6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1485d4c();
        return call_0_1->vfunc_61();
        // 0xadc6f8..0xadc714: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xade1e8 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ade1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 8;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x23) - 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_ade2e0;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 4)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        local_10 = (int64_t)(((int32_t)x19));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_14d90ec(x21, &local_8);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        } else {
            sub_c18058(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_ade2fc:
        return x0;
        loc_ade2e0:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_ade2fc;
        // 0xade1e8..0xade354: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xade354 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ade354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_1_1 = sub_1557fc0();
            x0 = (int64_t)(call_1_1);
        } else {
            local_8 = 0;
            auto call_2_1 = sub_14ceebc();
            auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_ade3f0;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_ade404:
        return x0;
        loc_ade3f0:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_ade404;
        // 0xade354..0xade440: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xc13e44 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c13e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc13e44..0xc13e60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18058 (528 bytes, 132 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_c181e4;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_c18108;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_c18108:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_c18114: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c1817c;
            }
            x24 = (int64_t)(x23);
            loc_c1817c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c181e4:
        x19 = 0;
        goto loc_c18114;
        // 0xc18058..0xc18268: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x1449460 (576 bytes, 144 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1449460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_86();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_14494fc;
                goto loc_144950c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_14494fc:
            memcpy@plt(x23, x21, x22);
            loc_144950c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449650;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449598;
                    goto loc_14495a8;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449598:
                memcpy@plt(x23, x22, x21);
                loc_14495a8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1449650:
        throw_length_error_0x5ac64c();
        // 0x1449460..0x14496a0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23db0f8) ---
    //   [0] 0xadbc70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xadbe54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xbff8f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xadc164  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xa7270c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [18] 0xa72710  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
};
