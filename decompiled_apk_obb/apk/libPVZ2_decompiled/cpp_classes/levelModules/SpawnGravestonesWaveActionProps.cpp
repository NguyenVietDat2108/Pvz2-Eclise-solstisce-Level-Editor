// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnGravestonesWaveActionProps | VTable: 0x2426548 (18 virtual slots) | type_info 0x24265e0
// C++ name: SpawnGravestonesWaveActionProps
// Inheritance (RTTI primary bases): SpawnGravestonesWaveActionProps -> SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnGravestonesWaveActionProps : public SpawnGridItemsWaveActionProps {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int32_t i32_f0; // +0xf0
    int32_t i32_f4; // +0xf4
    int32_t i32_f8; // +0xf8
    int32_t i32_fc; // +0xfc

    // vtable[0] @ 0xd01af8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d01a48(this);
        // 0xd01af8..0xd01afc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd01c3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd01c3c..0xd01c44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd05174 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnGravestonesWaveActionProps;
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            this->ptr_e0 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_c0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_c8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_d051dc;
            }
            x0 = (int64_t)(x21);
            loc_d051dc:
            this->ptr_c8 = x21;
            operator_delete@plt(x0);
        }
        return SpawnGridItemsWaveActionProps_vfunc_2_0xd04e1c(this);
        // 0xd05174..0xd051f8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd051f8 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnGravestonesWaveActionProps;
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            this->ptr_e0 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_c0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_c8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_d05260;
            }
            x0 = (int64_t)(x21);
            loc_d05260:
            this->ptr_c8 = x21;
            operator_delete@plt(x0);
        }
        SpawnGridItemsWaveActionProps_vfunc_2_0xd04e1c(this);
        return operator_delete@plt(this);
        // 0xd051f8..0xd05284: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd05284 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d01f68(this);
        // 0xd05284..0xd05288: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd05288 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_d05df4(sret_x8, (this + 192));
        // 0xd05288..0xd05294: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd04768 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x10 = (int64_t)(this->i32_f8);
        if (((int32_t)(x0->i32_f8)) >= 1) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            nzcv = arm64_fcmp_nzcv(((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)(this->i32_f0)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(this->i32_f0))))))))))))); // 0xd047c0
            x11 = (int64_t)(this->i32_f0);
            x22 = (int64_t)(((int32_t)(((float)((int32_t)(((int32_t)(this->i32_f0))))))));
            if (((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)(x11)))))))) < ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(x11))))))))))))) goto loc_d04864;
            x8 = (int64_t)(this->i32_f4);
            x9 = (int64_t)(this->i32_fc);
            do {
                nzcv = arm64_fcmp_nzcv(((float)((int32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x8))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)x8)))))))))); // 0xd047e4
                x23 = (int64_t)(((int32_t)(((float)((int32_t)x8)))));
                if (((float)((int32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x8))))))) >= ((float)((int32_t)(((int32_t)(x23)))))) {
                    do {
                        x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x10) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            *(int32_t*)(x10) = ((int32_t)x22);
                            *(int32_t*)((char*)(x10) + 0x4) = ((int32_t)x23);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (x10 + 0x8);
                        } else {
                            auto call_6_1 = sub_9bcc84(sret_x8, sp);
                            x0 = (int64_t)(call_6_1);
                            x8 = (int64_t)(this->i32_f4);
                            x9 = (int64_t)(this->i32_fc);
                        }
                        nzcv = arm64_fcmp_nzcv(((float)((int32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x8))))))), ((float)((int32_t)(((int32_t)((((int32_t)x23) + 1))))))); // 0xd0482c
                        x23 = (int64_t)((((int32_t)x23) + 1));
                    } while (((float)((int32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x8))))))) >= ((float)((int32_t)(((int32_t)(x23))))));
                    x10 = (int64_t)(this->i32_f8);
                    x11 = (int64_t)(this->i32_f0);
                }
                nzcv = arm64_fcmp_nzcv(((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)x11))))))), ((float)((int32_t)(((int32_t)((((int32_t)x22) + 1))))))); // 0xd0484c
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)x11))))))) >= ((float)((int32_t)(((int32_t)(x22))))));
            goto loc_d04864;
        }
        auto call_11_1 = sub_707be4(sret_x8, (this + 216));
        x0 = (int64_t)(call_11_1);
        loc_d04864:
        return x0;
        // 0xd04768..0xd048b0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x707be4 (368 bytes, 92 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_707be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x21) >> 61) != 0) goto loc_707d2c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x10 = (int64_t)(*(int64_t*)(arg1));
            if (x10 != x8) {
                x9 = (int64_t)(((x8 - 8) - x10));
                x11 = (int64_t)((((uint64_t)(((x8 - 8) - x10)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(x9) >> 3) + 1)) >= (uint64_t)(8)) goto loc_707c84;
                x12 = (int64_t)(x0);
                loc_707c54: // loop header
                *(int64_t*)(x12) = *(int64_t*)(x10);
                x10 = (int64_t)((x10 + 0x8));
                x12 = (int64_t)((x12 + 0x8));
                if (x8 != x10) goto loc_707c54;
                loc_707c64: // loop header
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x9 & 0xfffffffffffffff8)) + 8);
            }
        }
        return x0;
        loc_707c84:
        auto v8_1 = (((int32_t)(((uint64_t)(x0) < (uint64_t)(((x10 + (x9 & 0xfffffffffffffff8)) + 4))))) & ((int32_t)(((uint64_t)((x0 + ((x9 & 0xfffffffffffffff8) | 4))) > (uint64_t)(x10)))));
        x12 = (int64_t)(((uint64_t)((x0 + 4)) < (uint64_t)(((x10 + (x9 & 0xfffffffffffffff8)) + 8))));
        x13 = (int64_t)(((uint64_t)(((x0 + (x9 & 0xfffffffffffffff8)) + 8)) > (uint64_t)((x10 + 4))));
        if (((v8_1) & 1) == 0) {
            bool cond_9 = ((((int32_t)((((int32_t)x12) & ((int32_t)x13)))) & 1) != 0);
            x12 = (int64_t)(x0);
            if (cond_9) goto loc_707c54;
            int64_t prev_x10_10 = x10;
            x10 = (int64_t)((x10 + 32));
            x12 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
            x13 = (int64_t)((x11 & 0x3ffffffffffffff8));
            x14 = (int64_t)((prev_x10_10 + ((x11 & 0x3ffffffffffffff8) << 3)));
            x15 = (int64_t)((x0 + 32));
            x16 = (int64_t)((x11 & 0x3ffffffffffffff8));
            do {
                *(__int128*)((char*)(x15) - 0x20) = *(__int128*)((char*)(x10) - 0x20);
                *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x10) - 0x10);
                *(__int128*)(x15) = *(__int128*)(x10);
                *(__int128*)((char*)(x15) + 0x10) = *(__int128*)((char*)(x10) + 0x10);
                x10 = (int64_t)((x10 + 0x40));
                x15 = (int64_t)((x15 + 0x40));
                x16 = (int64_t)((x16 - 8));
            } while (x16 != 0);
            x10 = (int64_t)(x14);
            if (x11 != x13) goto loc_707c54;
            goto loc_707c64;
        }
        x12 = (int64_t)(x0);
        goto loc_707c54;
        loc_707d2c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x707be4..0x707d54: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x8ccd10 (104 bytes, 26 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ccd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e60) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("WaveActionProperties", call_1_2, g_data_0x8ccde0);
            sub_8ccde8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e60));
        }
        return x0;
        // 0x8ccd10..0x8ccd78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd00c94 (224 bytes, 56 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d00c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SpawnGridItemsWaveAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnGridItemsWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd00d7c, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd00c94..0xd00d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd01018 (332 bytes, 83 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemPoolEntry";
                x0->vfunc_5(sp, g_data_0xd012b4, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("SpawnGridItemsWaveActionProps") + 0xd);
                *(__int128*)(call_6_1) = *(__int128*)("SpawnGridItemsWaveActionProps");
                *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0xd014d8, 192, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xd01018..0xd01164: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd01a48 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25835c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5c0) = call_2_1;
                auto call_2_2 = sub_8ccd10();
                call_2_1->vfunc_8("SpawnGridItemsWaveActionProps", call_2_2, g_data_0xd00fd8);
                sub_d01018();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5c0));
            }
            ((auto(*)(...))(x22))(x19, "SpawnGravestonesWaveActionProps", x2, g_data_0xd01afc);
            sub_d01b5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c8));
        }
        return x0;
        // 0xd01a48..0xd01af8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd01b5c (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("SpawnGravestonesWaveActionProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnGravestonesWaveActionProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd01c44, 0x100, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd01b5c..0xd01c3c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd01f68 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25835d0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5b8) = call_2_1;
                auto call_2_2 = sub_8cd1d8();
                call_2_1->vfunc_8("SpawnGridItemsWaveAction", call_2_2, g_data_0xd00c1c);
                sub_d00c94();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5b8));
            }
            ((auto(*)(...))(x22))(x19, "SpawnGravestonesWaveAction", x2, g_data_0xd0201c);
            sub_d02094();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835d0));
        }
        return x0;
        // 0xd01f68..0xd02018: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd02094 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d02094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("SpawnGravestonesWaveAction") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnGravestonesWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd0217c, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd02094..0xd02174: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd05df4 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d05df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x20) >> 60) != 0) goto loc_d05e90;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 4));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 16));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_d05e90:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd05df4..0xd05efc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2426548) ---
    //   [0] 0xd01af8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd01c3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd05174  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd051f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0xd05284  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0xd05288  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [16] 0xd04768  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [17] 0xd04f84  inherited, implemented by SpawnGridItemsWaveActionProps; introduced by SpawnGridItemsWaveActionProps
};
