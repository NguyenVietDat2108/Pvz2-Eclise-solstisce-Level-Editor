// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LightningBolt | VTable: 0x24961b0 (52 virtual slots) | type_info 0x2496380
// C++ name: LightningBolt
// Inheritance (RTTI primary bases): LightningBolt -> RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x2496360 (offset_to_top -16, 4 slots): 0x11024a4, 0x11024ac, 0x628260, 0x134daa0
#pragma once
#include "../../arm64_intrinsics.h"

class LightningBolt : public RayEntity {
public:
    // Member Fields (33 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    float f32_108; // +0x108
    float f32_10c; // +0x10c
    float f32_110; // +0x110
    float f32_114; // +0x114
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int32_t i32_150; // +0x150
    int32_t i32_154; // +0x154
    float f32_158; // +0x158
    float f32_15c; // +0x15c
    int32_t i32_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    float f32_180; // +0x180
    float f32_184; // +0x184
    uint8_t u8_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x1100938 (104 bytes, 26 instructions)
    // strings: ["LightningBolt"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b1b0) = call_1_1;
            auto call_1_2 = sub_134ca18();
            call_1_1->vfunc_8("LightningBolt", call_1_2, g_data_0x11009a0);
            sub_1100a44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        }
        return x0;
        // 0x1100938..0x11009a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1100b0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1100b0c..0x1100b14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1102240 (384 bytes, 96 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LightningBolt;
        this->ptr_10 = (&vtable_LightningBolt + 448);
        if (((this->u8_1a0) & 1) == 0) {
            if (((this->u8_188) & 1) != 0) goto loc_1102298;
            loc_110227c: // loop header
            x21 = (int64_t)(this->ptr_168);
            if (x21 != 0) goto loc_11022a8;
            goto loc_11022dc;
        }
        operator_delete@plt(this->ptr_1b0);
        if (((this->u8_188) & 1) == 0) goto loc_110227c;
        loc_1102298:
        operator_delete@plt(this->ptr_198);
        x21 = (int64_t)(this->ptr_168);
        if (x21 != 0) {
            loc_11022a8:
            x20 = (int64_t)(this->ptr_170);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_168);
                goto loc_11022d4;
            }
            x0 = (int64_t)(x21);
            loc_11022d4:
            this->ptr_170 = x21;
            operator_delete@plt(x0);
        }
        loc_11022dc:
        this->vtable = &vtable_RayEntity;
        this->ptr_10 = (&vtable_RayEntity + 448);
        x21 = (int64_t)(this->ptr_138);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_140);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_138);
                goto loc_1102328;
            }
            x0 = (int64_t)(x21);
            loc_1102328:
            this->ptr_140 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 256));
        if (((this->u8_e0) & 1) == 0) {
            if (((this->u8_c8) & 1) != 0) goto loc_110238c;
            loc_1102348: // loop header
            if (((this->u8_b0) & 1) != 0) goto loc_110239c;
            loc_1102350: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_11023ac;
            loc_1102358: // loop header
            if (((this->u8_80) & 1) != 0) {
                loc_1102360: // loop header
                operator_delete@plt(this->ptr_90);
            }
            loc_1102368: // loop header
            return BoardEntity_vfunc_2_0x627d98(this);
        }
        operator_delete@plt(this->ptr_f0);
        if (((this->u8_c8) & 1) == 0) goto loc_1102348;
        loc_110238c:
        operator_delete@plt(this->ptr_d8);
        if (((this->u8_b0) & 1) == 0) goto loc_1102350;
        loc_110239c:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_1102358;
        loc_11023ac:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) != 0) goto loc_1102360;
        goto loc_1102368;
        // 0x1102240..0x11023c0: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11023c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LightningBolt_vfunc_2_0x1102240(this);
        return operator_delete@plt(this);
        // 0x11023c0..0x11023e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x11012c8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_180 = (((TimeMgr*)(x20))->m_curTime + this->f32_184);
        return (((TimeMgr*)(x20))->m_curTime + this->f32_184);
        // 0x11012c8..0x1101334: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x11019fc (200 bytes, 50 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        auto call_0_1 = sub_134dc84(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_108); // 0x1101a54
        s0 = (float)(this->f32_108);
        s1 = (float)(((TimeMgr*)(x20))->m_curTime);
        if (s1 < s0) {
            nzcv = arm64_fcmp_nzcv(s0, 3.4028235e+38f); // 0x1101a64
            if (s0 == 3.4028235e+38f) {
                nzcv = arm64_fcmp_nzcv(s1, this->f32_180); // 0x1101a70
                s0 = (float)(this->f32_180);
                if (s1 >= s0) {
                    if (((int32_t)(this->i32_150)) < ((int32_t)(this->i32_154))) {
                        auto call_6_1 = sub_1101ac4(this);
                        x0 = (int64_t)(call_6_1);
                        s0 = (float)(this->f32_180);
                    }
                    this->f32_108 = (s0 + this->f32_10c);
                }
            }
            return x0;
        }
        return sub_8aeb28(this);
        // 0x11019fc..0x1101ac4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x1101334 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        RayEntity_vfunc_50_0x134e2e8(this, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_5);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                sub_1101470(this, sp);
                auto call_6_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_4);
            }
        }
        return x0;
        // 0x1101334..0x1101470: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x870fcc (256 bytes, 64 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_871060;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_871060:
        throw_length_error_0x5ac8b8(arg0);
        // 0x870fcc..0x8710cc: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1100a44 (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1100a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LightningBolt";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1100b14, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1100a44..0x1100b0c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1101470 (1420 bytes, 355 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1101470(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_18);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x21 = (int64_t)(call_2_1);
                goto loc_11014ec;
            }
        }
        x21 = 0;
        loc_11014ec:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x21 != 0) {
            auto call_5_1 = sub_c36fe4();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_1101588;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_11_1 = sub_8051ec();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                loc_1101588:
                s8 = (float)(this->f32_158);
                if (this->ptr_170 != this->ptr_168) {
                    s8 = (float)((s8 * this->f32_15c));
                }
                x22 = (int64_t)(call_14_1);
                x21 = (int64_t)RtWeakPtr_Resolve((this + 256));
                *(float*)(&local_20) = s8;
                memset@plt(((char*)(&local_18) + 24), 0, 96);
                auto call_18_3 = RtObjectIdMgr_GetInstance_0x14d925c(x21);
                if (((call_18_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (x21 != 0) goto loc_110178c;
                }
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_25_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_25_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
                    *(int64_t*)((call_25_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_25_1;
                    *(int64_t*)((char*)(call_25_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_25_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_25_1) + 0x38) = 0;
                    *(int64_t*)(call_25_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_25_1) + 0x8) = (call_25_1 + 0x10);
                    *(int32_t*)((char*)(call_25_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_25_1);
                }
                auto call_26_1 = sub_5badac((x21 + 8), (this + 416));
                x22 = (int64_t)(call_26_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x0 = (int64_t)(((char*)(&local_18) + 96));
                if (x0 != (x21 + 120)) {
                    sub_644574(x0, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                loc_110178c:
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21->vfunc_35(&local_18);
                if (x21 != 0) {
                    x8 = (int64_t)(local_80);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_1101838;
                    }
                    x0 = (int64_t)(x21);
                    loc_1101838:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        x21 = (int64_t)(this->ptr_170);
        if (x21 != this->ptr_178) {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            auto call_56_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
            this->ptr_170 = (this->ptr_170 + 8);
            x0 = (int64_t)(call_56_2);
        } else {
            auto call_57_1 = sub_c18990((this + 360), arg1);
            x0 = (int64_t)(call_57_1);
        }
        return x0;
        // 0x1101470..0x11019fc: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 94 basic blocks (10 unwind)
    }

    // helper @ 0x1101ac4 (1916 bytes, 479 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1101ac4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_9b17d0(this, this->f32_110);
        auto call_0_2 = sub_9b17f8(this->f32_114);
        auto v0_3 = (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - 1)))) >> 31)));
        auto v0_4 = (((int32_t)((((int32_t)(call_0_2)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(call_0_2)) - 1)))) >> 31)));
        local_80 = 0;
        local_88 = 0;
        local_68 = (int64_t)(((int32_t)(v0_3)));
        local_70 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_0_1)))) + 2))) - ((int32_t)(v0_3))))));
        sub_86f180(&local_80, 6, &local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x8 = (int64_t)(local_80);
        x9 = (int64_t)((local_88 - local_80));
        if (((int32_t)(((uint64_t)((local_88 - x8)) >> 3))) > 0) {
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            local_10 = (int64_t)((this + 416));
            x28 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            loc_1101b90:
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + ((x28 - 1) << 3)));
            x26 = (int64_t)((x28 - 1));
            if (x21 != 0) {
                auto call_4_1 = sub_c36fe4();
                auto vcall_4_2 = x21->vfunc_4(call_4_1);
                x8 = (int64_t)(local_80);
                x21 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x21 : 0));
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x26 << 3)));
            if (x22 != 0) {
                auto call_6_1 = sub_8051ec();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                x22 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
            }
            x20 = (int64_t)(this->ptr_168);
            if (this->ptr_170 == x20) {
                loc_1101bf4: // loop header
                if (x22 != 0) {
                    auto vcall_9_1 = x22->vfunc_52();
                    if (((vcall_9_1) & 1) == 0) goto loc_1101ddc;
                }
                if (x21 == 0) goto loc_1101d30;
                auto call_11_1 = sub_c3e204(x21);
                if (((call_11_1) & 1) != 0) goto loc_1101ddc;
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x2e8));
                if (x22 == 0) {
                    auto call_13_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a018) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)(call_13_1) = local_8;
                    *(int64_t*)((call_13_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                    *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_13_1);
                }
                auto call_14_1 = sub_5badac((x22 + 8), local_10);
                x23 = (int64_t)(call_14_1);
                if ((x22 + 16) == x23) goto loc_1101d70;
                RtWeakPtr_InitNull_0x14d90dc(&local_98);
                RtWeakPtr_CopyAssign_0x14d920c(&local_98, (x23 + 56));
                goto loc_1101d78;
            }
            x25 = 0;
            x27 = 0;
            loc_1101ca8: // loop header
            x23 = (int64_t)RtWeakPtr_Resolve((x20 + x25));
            if (*(int64_t*)((char*)(local_80) + (x26 << 3)) != x23) {
                x20 = (int64_t)(this->ptr_168);
                x25 = (int64_t)((x25 + 8));
                x27 = (int64_t)((x27 + 1));
                if ((uint64_t)(((int64_t)((this->ptr_170 - x20)) >> 3)) > (uint64_t)(x27)) goto loc_1101ca8;
                goto loc_1101bf4;
            }
            loc_1101ddc:
            x20 = (int64_t)(((int64_t)((local_88 - ((local_80 + (x26 << 3)) + 8))) >> 3));
            x21 = (int64_t)((local_80 + (x26 << 3)));
            if ((local_88 - (x21 + 8)) != 0) {
                memmove@plt(x21);
            }
            local_88 = (int64_t)((x21 + (x20 << 3)));
            loc_1101e04: // loop header
            if (x28 >= 2) goto loc_1101b88;
            goto loc_1101e58;
        }
        x8 = (int64_t)((0 - 0));
        if (x8 != 0) {
            loc_1101e30: // loop header
            local_98 = 0;
            local_a0 = (int64_t)(((((int64_t)((uint64_t)(x8) << 29)) >> 32) - 1));
            auto call_41_1 = sub_14ceebc();
            auto call_41_2 = sub_5ccfd0(&local_98, call_41_1, &local_98);
            x0 = (int64_t)(call_41_2);
            x8 = (int64_t)(&local_68);
        } else {
            loc_1101e64:
            x0 = (int64_t)(local_50);
            x8 = (int64_t)((local_58 - local_50));
            if ((local_58 - x0) == 0) goto loc_1102084;
            local_98 = 0;
            local_a0 = (int64_t)(((((int64_t)((uint64_t)(x8) << 29)) >> 32) - 1));
            auto call_44_1 = sub_14ceebc();
            auto call_44_2 = sub_5ccfd0(&local_98, call_44_1, &local_98);
            x0 = (int64_t)(call_44_2);
            x8 = (int64_t)(&local_50);
        }
        int64_t prev_x8_45 = x8;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x8_45)) + (x0 << 3)));
        if (x8 == 0) {
            auto call_46_1 = sub_163a068();
            *(int64_t*)((char*)(x21) + 0x1b0) = call_46_1;
            auto call_46_2 = sub_134ca18();
            call_46_1->vfunc_8("LightningBolt", call_46_2, g_data_0x11009a0);
            sub_1100a44();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1b0));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_46_1)) + 0x40));
        }
        auto call_47_1 = sub_8ae4cc(x8, 66, 1);
        sub_628058(call_47_1, (this + 272));
        sub_870fcc(&local_30, (this + 360));
        x0 = (int64_t)((call_47_1 + 360));
        x20 = (int64_t)(call_47_1);
        x21 = (int64_t)(&local_30);
        if (x21 != x0) {
            sub_11024d4(x0, local_30, local_38);
        }
        if (x23 != 0) {
            if (x21 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x23 != x21);
                x0 = (int64_t)(local_30);
                goto loc_1101f5c;
            }
            x0 = (int64_t)(x23);
            loc_1101f5c:
            operator_delete@plt(x0);
        }
        *(int32_t*)((char*)(x20) + 0x154) = ((int32_t)(this->i32_154));
        *(int32_t*)((char*)(x20) + 0x184) = ((int32_t)(this->i32_184));
        if (this != x20) {
            sub_5afa28((x20 + 392), ((((this->u8_188) & 1) != 0) ? this->ptr_198 : ((this + 392) + 1)), ((((this->u8_188) & 1) == 0) ? ((uint64_t)(this->u8_188) >> 1) : this->ptr_190));
        }
        x0 = (int64_t)((x20 + 416));
        x8 = (int64_t)((this + 416));
        if (x8 != x0) {
            sub_5afa28(x0, ((((this->u8_1a0) & 1) != 0) ? this->ptr_1b0 : (x8 + 1)), ((((this->u8_1a0) & 1) == 0) ? ((uint64_t)(this->u8_1a0) >> 1) : this->ptr_1a8));
        }
        *(int64_t*)((char*)(x20) + 0x158) = this->ptr_158;
        *(int32_t*)((char*)(x20) + 0x160) = ((int32_t)(this->i32_160));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this + 256));
        sub_134d92c(x20, (this + 128), &local_28, this->f32_10c);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_20);
        x20->vfunc_50(&local_98);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(int32_t*)((char*)(x20) + 0x150) = ((int32_t)((((int32_t)(this->i32_150)) + 1)));
        x0 = (int64_t)(local_50);
        loc_1102084:
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            local_88 = (int64_t)(x0);
            auto call_65_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_65_1);
        }
        return x0;
        loc_1101b88: // loop header
        x8 = (int64_t)(local_80);
        x28 = (int64_t)(x26);
        goto loc_1101b90;
        loc_1101d30:
        if (x22 != 0) {
            local_98 = (int64_t)(x22);
            x8 = (int64_t)(local_58);
            if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                *(int64_t*)(x8) = x22;
                local_58 = (int64_t)((local_58 + 8));
                if (x28 >= 2) goto loc_1101b88;
                goto loc_1101e58;
            }
            sub_8724e8(&local_50, &local_98);
        }
        goto loc_1101e04;
        loc_1101d70:
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        loc_1101d78:
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_98);
        auto vcall_30_3 = ((auto(*)(...))(x25))(x21, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        if ((((int32_t)(((int32_t)(vcall_30_3)))) & 1) != 0) {
            local_98 = (int64_t)(x21);
            x8 = (int64_t)(local_70);
            if ((uint64_t)(x8) >= (uint64_t)(local_78)) goto loc_1101e10;
            *(int64_t*)(x8) = x21;
            local_70 = (int64_t)((local_70 + 8));
            if (x28 >= 2) goto loc_1101b88;
            goto loc_1101e58;
        }
        goto loc_1101ddc;
        loc_1101e10:
        sub_8724e8(&local_68, &local_98);
        goto loc_1101e04;
        loc_1101e58:
        x8 = (int64_t)((local_70 - local_68));
        if (x8 != 0) goto loc_1101e30;
        goto loc_1101e64;
        // 0x1101ac4..0x1102240: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 113 basic blocks (19 unwind)
    }

    // helper @ 0x11024d4 (496 bytes, 124 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11024d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_1102600;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_11025e8;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_11025ec;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_110268c:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_110268c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_110268c;
        loc_11025e8:
        x0 = (int64_t)(x22);
        loc_11025ec:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_1102600:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1102638;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_110263c;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_110263c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1102638:
        x24 = 0x1fffffffffffffff;
        loc_110263c:
        auto call_23_1 = operator_new@plt((x24 << 3));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (arg2 != x21);
        }
        goto loc_110268c;
        // 0x11024d4..0x11026c4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x134ca18 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134ca18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25916b0) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("RayEntity", call_1_2, g_data_0x134cae8);
            sub_134cb28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        }
        return x0;
        // 0x134ca18..0x134ca80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134cb28 (308 bytes, 77 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134cb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RayEntityData";
                x0->vfunc_5(sp, g_data_0x134cc64, 128, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "RayEntity";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x134cf8c, 336, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x134cb28..0x134cc5c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x134d92c (68 bytes, 17 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_134d970((arg0 + 128));
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 256), arg2);
        *(float*)((char*)(arg0) + 0x10c) = farg0;
        return call_0_2;
        // 0x134d92c..0x134d970: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134d970 (228 bytes, 57 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_12, v1_13);
        }
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return arg0;
        // 0x134d970..0x134da54: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134dc84 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (*(int64_t*)((char*)(x0) + 0x140) != *(int64_t*)((char*)(x0) + 0x138)) {
            x23 = 0;
            x24 = 0;
            x26 = (int64_t)(&vtable_TimeMgr);
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x21 + x23));
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = x26;
                    x21 = (int64_t)(call_7_1);
                }
                auto call_8_1 = sub_9dcc10(x20, *(float*)((char*)(x21) + 0x24), *(float*)((char*)(x21) + 0x28));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x140) - x21)) >> 3)) > (uint64_t)(x24));
        }
        return x0;
        // 0x134dc84..0x134ddc0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (52 slots of 0x24961b0) ---
    //   [0] 0x1100938  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1100b0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1102240  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11023c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x11012c8  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x134daec  inherited, implemented by RayEntity; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x11023e4  inherited, implemented by RayEntity; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x134ddc0  inherited, implemented by RayEntity; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x11019fc  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x134da54  inherited, implemented by RayEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x11023ec  inherited, implemented by RayEntity; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x1101334  own implementation (rendered above); introduced by RayEntity
    //   [51] 0x11023f4  inherited, implemented by RayEntity; introduced by RayEntity
};
