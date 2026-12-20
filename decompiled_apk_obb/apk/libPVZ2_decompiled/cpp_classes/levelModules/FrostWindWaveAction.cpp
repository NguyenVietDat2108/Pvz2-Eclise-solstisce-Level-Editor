// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FrostWindWaveAction | VTable: 0x24c6568 (18 virtual slots) | type_info 0x24c6600
// C++ name: FrostWindWaveAction
// Inheritance (RTTI primary bases): FrostWindWaveAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class FrostWindWaveAction : public WaveAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    float f32_1c; // +0x1c

    // vtable[0] @ 0x1349db0 (104 bytes, 26 instructions)
    // strings: ["FrostWindWaveAction"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591670));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591670) = call_1_1;
            auto call_1_2 = sub_8cd1d8();
            call_1_1->vfunc_8("FrostWindWaveAction", call_1_2, g_data_0x1349e18);
            sub_1349e90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591670));
        }
        return x0;
        // 0x1349db0..0x1349e18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1349f58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1349f58..0x1349f60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x134a9c8 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x134a9c8..0x134aa04: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x134a1d0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_134a20c(this);
        if (*(int64_t*)((char*)(call_0_1) + 0x60) != *(int64_t*)((char*)(call_0_1) + 0x58)) {
            sub_134a2c8(this);
            this->i32_18 = 0;
        }
        return sub_8cd6a0(this);
        // 0x134a1d0..0x134a20c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x134a41c (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_134a20c(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x60) - *(int64_t*)((char*)(call_0_1) + 0x58)));
        x20 = (int64_t)(call_0_1);
        if ((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58)) != 0) {
            x22 = (int64_t)(this->i32_18);
            if ((uint64_t)((((int64_t)(x8) >> 3) - 1)) > (uint64_t)(x22)) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(this->f32_1c);
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_3_2);
                    x21 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x21) + 0x24)); // 0x134a4a0
                if (s8 <= *(float*)((char*)(x21) + 0x24)) goto loc_134a4c0;
            }
        }
        return x0;
        loc_134a4c0:
        this->i32_18 = ((int32_t)((x22 + 1)));
        return sub_134a2c8(this, (*(int64_t*)((char*)(x20) + 0x58) + ((x22 + 1) << 3)));
        // 0x134a41c..0x134a4ec: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x134a4ec (1004 bytes, 251 instructions)
    // strings: ["effectobject_frostwind"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_134a20c();
        x19 = (int64_t)(arg1);
        x25 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x28 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        if (x27 != x28) {
            x26 = (int64_t)((&local_10 | 1));
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_134a848;
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x26);
                        if (x20 != 0) goto loc_134a6a8;
                        goto loc_134a6b8;
                    }
                    auto call_21_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_21_1);
                    loc_134a6a8:
                    memcpy@plt(x22, x21, x20);
                    loc_134a6b8:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_24_1 = sub_5cc9b8(x19, &local_30, &local_10);
                x21 = (int64_t)(call_24_1);
                if (*(int64_t*)(x21) == 0) goto loc_134a53c;
                if (((local_10) & 1) != 0) {
                    loc_134a6e0:
                    operator_delete@plt(local_20);
                }
                loc_134a6e8:
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_29_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((call_29_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x848) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_29_1) + 0x8) = (call_29_1 + 0x10);
            *(int32_t*)((char*)(call_29_1) + 0x3c) = -1;
            x20 = (int64_t)(call_29_1);
        }
        std::string sso_10 = "effectobject_frostwind";
        auto call_30_1 = sub_a0eb5c((x20 + 8), &sso_10);
        x21 = (int64_t)(call_30_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_a46930(x20, x19);
        auto call_39_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_39_3);
        return x0;
        loc_134a53c: // loop header
        auto call_2_1 = operator_new@plt(56);
        *(int64_t*)((call_2_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_2_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_2_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_2_1 + 0x20));
        x20 = (int64_t)(call_2_1);
        if (((local_10) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_20;
            *(__int128*)(x0) = *(__int128*)(&local_10);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_134a850;
            x1 = (int64_t)(local_20);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_134a5e0;
                goto loc_134a5ec;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_8_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(x1);
            x24 = (int64_t)(call_8_1);
            loc_134a5e0:
            memcpy@plt(x24, x1, x22);
            loc_134a5ec:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = local_30;
        *(int64_t*)(x21) = x20;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
        if (x8 != 0) {
            *(int64_t*)(x19) = x8;
            x20 = (int64_t)(*(int64_t*)(x21));
        }
        sub_5ad004(*(int64_t*)((char*)(x19) + 0x8), x20);
        *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
        if (((local_10) & 1) == 0) {
            goto loc_134a6e8;
        }
        goto loc_134a6e0;
        loc_134a848:
        throw_length_error_0x5ac64c(&local_10);
        loc_134a850:
        throw_length_error_0x5ac64c();
        // 0x134a4ec..0x134a8d8: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 55 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa46930 (220 bytes, 55 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a46930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x40)) {
            x21 = (int64_t)((arg1 + 8));
            do {
                auto call_2_1 = sub_8daa04(arg1, x21, &local_8, sp, x19);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(call_2_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x19, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x22) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_5_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_5_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x24 != x19);
        }
        return x0;
        // 0xa46930..0xa46a0c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1349e90 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1349e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FrostWindWaveAction";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1349f60, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1349e90..0x1349f58: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x134a20c (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_134a20c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_134a27c;
            }
        }
        x19 = 0;
        loc_134a27c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x134a20c..0x134a2c8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x134a2c8 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_134a2c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        std::string sso_0 = "effectobject_frostwind";
        auto call_0_2 = sub_aa2a78(call_0_1, sp, ((int32_t)(((((int32_t)(*(int32_t*)(arg1))) == 1) ? 0 : 9))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        sub_ac5370(x21, 0);
        if (((int32_t)(*(int32_t*)(arg1))) == 0) {
            auto call_3_1 = sub_5ec398(x21);
            sub_9e08ac(call_3_1, 1);
        }
        sub_5ec398(x21);
        auto call_4_2 = sub_9dbcd0(0.8f);
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_1c = (((TimeMgr*)(x20))->m_curTime + 0.4f);
        return x0;
        // 0x134a2c8..0x134a41c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c6568) ---
    //   [0] 0x1349db0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1349f58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c0560  inherited, implemented by WaveAction; introduced by Sexy::RtObject
    //   [3] 0x134a9c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x134a1d0  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x134a41c  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0x134a4ec  own implementation (rendered above); introduced by WaveAction
    //   [17] 0x7c05d4  inherited, implemented by WaveAction; introduced by WaveAction
};
