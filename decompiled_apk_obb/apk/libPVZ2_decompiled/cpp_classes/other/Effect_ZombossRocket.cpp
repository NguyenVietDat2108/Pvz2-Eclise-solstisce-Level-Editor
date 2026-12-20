// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ZombossRocket | VTable: 0x23832d0 (22 virtual slots) | type_info 0x2383380
// C++ name: Effect_ZombossRocket
// Inheritance (RTTI primary bases): Effect_ZombossRocket -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ZombossRocket : public StandaloneEffect {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0x66c378 (104 bytes, 26 instructions)
    // strings: ["Effect_ZombossRocket"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bf80) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_ZombossRocket", call_1_2, g_data_0x66c3e0);
            sub_66c420();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        }
        return x0;
        // 0x66c378..0x66c3e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x66c598 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x66c598..0x66c5a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x66d508 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Effect_ZombossRocket;
        x20 = (int64_t)(this->ptr_e0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_e8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_e0);
                goto loc_66d56c;
            }
            x0 = (int64_t)(x20);
            loc_66d56c:
            this->ptr_e8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_c8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_d0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_c8);
                goto loc_66d5b4;
            }
            x0 = (int64_t)(x20);
            loc_66d5b4:
            this->ptr_d0 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 184));
        RtWeakPtr_Reset_0x14d9154((this + 176));
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x66d508..0x66d610: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x66d610 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Effect_ZombossRocket_vfunc_2_0x66d508(this);
        return operator_delete@plt(this);
        // 0x66d610..0x66d634: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x66d3b8 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 184));
        x19 = (int64_t)((this + 184));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x20);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0x66d3b8..0x66d508: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[18] @ 0x66d2d8 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 176));
        x21 = (int64_t)((this + 176));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x20 != 0) {
                auto call_6_1 = sub_66d034(this);
                x0 = (int64_t)(call_6_1);
                goto loc_66d378;
            }
        }
        auto call_7_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_7_1);
        loc_66d378:
        return x0;
        // 0x66d2d8..0x66d3b8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66c420 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66c420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_ZombossRocket";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x66c5a0, 248, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x66c420..0x66c4ec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66d034 (676 bytes, 169 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_66d034(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)((this + 0xc8)) + 0x8) - *(int64_t*)((this + 0xc8))));
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 0xc8));
        x25 = (int64_t)(*(int64_t*)((this + 0xc8)));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x256bf68)) >> 1) : *(int64_t*)((char*)(g_data_0x256bf68) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x256bf68) + 0x10) : (g_data_0x256bf68 + 1));
            x21 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)(v1_2);
            x26 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x27 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + (x21 * x27))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1) : *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x8));
                x8 = (int64_t)((x25 + (x21 * x27)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x21 * x27))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66d144;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66d134;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66d144;
                    }
                    if (x22 == 0) goto loc_66d144;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66d144;
                }
                loc_66d134:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x26) > (uint64_t)(x21));
        }
        loc_66d14c:
        auto call_14_1 = sub_66d654(this, g_data_0x256bf68);
        x21 = (int64_t)(((int32_t)(call_14_1)));
        do {
            this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
            auto call_15_2 = sub_66dab0((this->ptr_e0 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))));
            nzcv = arm64_fcmp_nzcv(call_15_2, 0.0f); // 0x66d18c
            d8 = (double)(call_15_2);
            if (d8 == 0.0f) {
                x20 = (int64_t)RtWeakPtr_Resolve((this + 176));
                auto call_20_2 = sub_a4dd70(x19);
                x0 = (int64_t)(call_20_2);
                goto loc_66d27c;
            }
            sub_9b1544((this + 192), /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 184));
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x66d260
            *(double*)(&local_8) = d0;
            *(float*)(&local_10) = s8;
            auto call_25_2 = sub_ac46dc(x19, &local_8, -1);
            x0 = (int64_t)(call_25_2);
            loc_66d27c:
            return x0;
            loc_66d144:
        } while (((int32_t)x21) != -1);
        goto loc_66d14c;
        // 0x66d034..0x66d2d8: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x66d654 (404 bytes, 101 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_66d6b8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_66d714;
        }
        sub_5ac6ac(arg0);
        loc_66d720:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_66d7e8((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_66d6b8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66d700;
                goto loc_66d710;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66d700:
            memcpy@plt(x20, x22, x21);
            loc_66d710:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66d714:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_66d720;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66d654..0x66d7e8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x66d7e8 (372 bytes, 93 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_66d94c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_66d86c: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_66d8f4;
            }
            x20 = (int64_t)(x11);
            loc_66d8f4:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66d94c:
        x0 = 0;
        goto loc_66d86c;
        // 0x66d7e8..0x66d95c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xa4dd70 (724 bytes, 181 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4dd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x0, sp);
        if (call_2_1 != 0) {
            auto call_3_1 = sub_1338440();
            if (((call_3_1) & 1) != 0) {
                sub_a4e044(arg0);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_5_1 = operator_new@plt(72);
                    memset@plt(call_5_1, 0, 72);
                    *(int64_t*)(call_5_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_5_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_5_1;
                    *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
                    auto call_5_3 = operator_new@plt(16);
                    *(int32_t*)(call_5_3) = 0;
                    *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
                    *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                x1 = (int64_t)("Play_Zomb_Future_Zomboss_Attack_Projectile_NoDamage");
                goto loc_a4dfc4;
            }
        }
        sub_a4e1ac(arg0);
        auto call_7_2 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_7_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_222(arg0);
        }
        auto call_13_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_13_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b79ce4(x20, arg0);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_20_1 = operator_new@plt(72);
            memset@plt(call_20_1, 0, 72);
            *(int64_t*)(call_20_1) = &vtable_AudioMgr;
            *(int64_t*)((call_20_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
            auto call_20_3 = operator_new@plt(16);
            *(int32_t*)(call_20_3) = 0;
            *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
        loc_a4dfc4:
        sub_a38d18(x8, x1, 0);
        auto call_22_2 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_22_2);
        return x0;
        // 0xa4dd70..0xa4e044: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xa4e044 (360 bytes, 90 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_a4e28c(arg0);
        sub_a4e36c(arg0);
        auto call_0_3 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_223(arg0);
        }
        auto call_6_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_6_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b7a048(x20, arg0);
        }
        auto call_12_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xa4e044..0xa4e1ac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa4e1ac (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 1.0f, 1.7f, 180.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa4e1ac..0xa4e28c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xb79ce4 (584 bytes, 146 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b79ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_a4db80(arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x21 = (int64_t)(call_0_1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9b9c18(x8, x21);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            sub_1337020(x0, 0);
        }
        local_30 = 0;
        local_38 = 0;
        auto call_4_1 = sub_a4db80(arg1);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)(call_4_1))));
        auto call_4_2 = sub_11d7814();
        sub_870600(&local_30, 4, ((int32_t)(*(int32_t*)(call_4_1))), ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x4))), call_4_2);
        if (local_30 == local_38) {
            auto call_5_1 = sub_11d7814();
            auto call_5_2 = sub_8ae4cc(call_5_1, 66, 1);
            auto call_5_3 = sub_b79704(arg0);
            local_20 = (int64_t)(local_28);
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_5_3) + 0x2c0))); // 0xb79dbc
            sub_11d8804(call_5_2, &local_20, 0, 0, s0);
        }
        auto call_6_1 = sub_b79704(arg0);
        auto call_6_2 = sub_b79704(arg0);
        sub_a4e658(arg1, (call_6_1 + 608), (call_6_2 + 680));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x4b8)) {
            *(int64_t*)(x8) = local_28;
            *(int64_t*)((char*)(arg0) + 0x4b0) = (x8 + 0x8);
        } else {
            sub_70a7b4((arg0 + 1192), &local_28);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_9_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_9_1);
        *(uint8_t*)((char*)(call_9_1) + 0x30) = 116;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact") + 0x10);
        *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)((char*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact") + 0x20);
        *(__int128*)(call_9_1) = *(__int128*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
        *(uint8_t*)((char*)(call_9_1) + 0x31) = 0;
        sub_10b0608(arg1, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xb79ce4..0xb79f2c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x1338440 (228 bytes, 57 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271f48(x20);
                if (((call_5_2) & 1) != 0) goto loc_13384e0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13384e4:
        return x0;
        loc_13384e0:
        x0 = 1;
        goto loc_13384e4;
        // 0x1338440..0x1338524: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x23832d0) ---
    //   [0] 0x66c378  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x66c598  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66d508  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x66d610  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x66d634  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66d3b8  own implementation (rendered above); introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x66d63c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x66d2d8  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x66d650  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
};
