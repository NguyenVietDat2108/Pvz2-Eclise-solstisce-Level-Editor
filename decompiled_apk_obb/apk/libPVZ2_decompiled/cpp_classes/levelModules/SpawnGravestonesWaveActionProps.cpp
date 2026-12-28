// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnGravestonesWaveActionProps | VTable: 0x2426548 (18 virtual slots) | type_info 0x24265e0 | sizeof: 0x100 (256 bytes)
// C++ name: SpawnGravestonesWaveActionProps
// Inheritance (RTTI primary bases): SpawnGravestonesWaveActionProps -> SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnGravestonesWaveActionProps : public SpawnGridItemsWaveActionProps {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    void* SpawnEffectAnimID; // +0x58 (SpawnGridItemsWaveActionProps :: std::string, default="")
    void* SpawnEffectAnimPlay; // +0x70 (SpawnGridItemsWaveActionProps :: std::string, default="animation")
    void* SpawnSoundID; // +0x88 (SpawnGridItemsWaveActionProps :: std::string, default="")
    bool DisplacePlants; // +0xa0 (SpawnGridItemsWaveActionProps :: bool, default=true)
    bool ShakeScreen; // +0xa1 (SpawnGridItemsWaveActionProps :: bool, default=false)
    bool RandomPlacement; // +0xa2 (SpawnGridItemsWaveActionProps :: bool, default=true)
    int64_t GridClassesToDestroy; // +0xa8 (SpawnGridItemsWaveActionProps :: std::vector<std::string>, default=[])
    int64_t GravestonePool; // +0xc0 (SpawnGravestonesWaveActionProps :: std::vector<GridItemPoolEntry>, default=[])
    int64_t GravestonePool_end; // +0xc8 (SpawnGravestonesWaveActionProps::GravestonePool.__end_ :: int64_t)
    int64_t SpawnPositionsPool; // +0xd8 (SpawnGravestonesWaveActionProps :: std::vector<Point>, default=[])
    int64_t SpawnPositionsPool_end; // +0xe0 (SpawnGravestonesWaveActionProps::SpawnPositionsPool.__end_ :: int64_t)
    int32_t SpawnPositionsRect; // +0xf0 (SpawnGravestonesWaveActionProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t SpawnPositionsRect_mY; // +0xf4 (SpawnGravestonesWaveActionProps::SpawnPositionsRect.mY :: int32_t)
    int32_t SpawnPositionsRect_mWidth; // +0xf8 (SpawnGravestonesWaveActionProps::SpawnPositionsRect.mWidth :: int32_t)
    int32_t SpawnPositionsRect_mHeight; // +0xfc (SpawnGravestonesWaveActionProps::SpawnPositionsRect.mHeight :: int32_t)

    // vtable[0] @ 0xd01af8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnGravestonesWaveActionProps_getRtClass_0xd01a48(this);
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
        x0 = (int64_t)(this->SpawnPositionsPool);
        if (x0 != 0) {
            this->SpawnPositionsPool_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->GravestonePool);
        if (x21 != 0) {
            x20 = (int64_t)(this->GravestonePool_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->GravestonePool);
                goto loc_d051dc;
            }
            x0 = (int64_t)(x21);
            loc_d051dc:
            this->GravestonePool_end = x21;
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
        x0 = (int64_t)(this->SpawnPositionsPool);
        if (x0 != 0) {
            this->SpawnPositionsPool_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->GravestonePool);
        if (x21 != 0) {
            x20 = (int64_t)(this->GravestonePool_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->GravestonePool);
                goto loc_d05260;
            }
            x0 = (int64_t)(x21);
            loc_d05260:
            this->GravestonePool_end = x21;
            operator_delete@plt(x0);
        }
        SpawnGridItemsWaveActionProps_vfunc_2_0xd04e1c(this);
        return operator_delete@plt(this);
        // 0xd051f8..0xd05284: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd05284 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnGravestonesWaveAction_getRtClass_0xd01f68(this);
        // 0xd05284..0xd05288: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd05288 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_d05df4(sret_x8, &this->GravestonePool);
        // 0xd05288..0xd05294: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd04768 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x10 = (int64_t)(this->SpawnPositionsRect_mWidth);
        if (((int32_t)(x0->SpawnPositionsRect_mWidth)) >= 1) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            float fv1_1 = ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(this->SpawnPositionsRect))))))))))));
            nzcv = arm64_fcmp_nzcv(((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)(this->SpawnPositionsRect)))))))), fv1_1); // 0xd047c0
            x11 = (int64_t)(this->SpawnPositionsRect);
            x22 = (int64_t)(((int32_t)(((float)((int32_t)(((int32_t)(this->SpawnPositionsRect))))))));
            if (((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)(x11)))))))) < fv1_1) goto loc_d04864;
            x8 = (int64_t)(this->SpawnPositionsRect_mY);
            x9 = (int64_t)(this->SpawnPositionsRect_mHeight);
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
                            x8 = (int64_t)(this->SpawnPositionsRect_mY);
                            x9 = (int64_t)(this->SpawnPositionsRect_mHeight);
                        }
                        nzcv = arm64_fcmp_nzcv(((float)((int32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x8))))))), ((float)((int32_t)(((int32_t)((((int32_t)x23) + 1))))))); // 0xd0482c
                        x23 = (int64_t)((((int32_t)x23) + 1));
                    } while (((float)((int32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x8))))))) >= ((float)((int32_t)(((int32_t)(x23))))));
                    x10 = (int64_t)(this->SpawnPositionsRect_mWidth);
                    x11 = (int64_t)(this->SpawnPositionsRect);
                }
                nzcv = arm64_fcmp_nzcv(((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)x11))))))), ((float)((int32_t)(((int32_t)((((int32_t)x22) + 1))))))); // 0xd0484c
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((float)((int32_t)(((int32_t)((((int32_t)x10) + ((int32_t)x11))))))) >= ((float)((int32_t)(((int32_t)(x22))))));
            goto loc_d04864;
        }
        auto call_11_1 = sub_707be4(sret_x8, &this->SpawnPositionsPool);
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

    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd01164 (328 bytes, 82 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_SpawnGridItemsWaveActionProps;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        memset@plt((arg0 + 88), 0, 72);
        *(uint16_t*)((char*)(arg0) + 0xa0) = 1;
        *(uint8_t*)((char*)(arg0) + 0xa2) = 1;
        auto call_0_3 = sub_5afa28((arg0 + 112), "animation", 9);
        return call_0_3;
        // 0xd01164..0xd012ac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd01a48 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGravestonesWaveActionProps_getRtClass_0xd01a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5c0) = call_2_1;
                auto call_2_2 = WaveActionProperties_getRtClass_0x8ccd10();
                call_2_1->vfunc_8("SpawnGridItemsWaveActionProps", call_2_2, &SpawnGridItemsWaveActionProps_construct_0xd00fd8);
                SpawnGridItemsWaveActionProps_registerClass_0xd01018();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5c0));
            }
            ((auto(*)(...))(x22))(x19, "SpawnGravestonesWaveActionProps", x2, &SpawnGravestonesWaveActionProps_construct_0xd01afc);
            SpawnGravestonesWaveActionProps_registerClass_0xd01b5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c8));
        }
        return x0;
        // 0xd01a48..0xd01af8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd01afc (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SpawnGravestonesWaveActionProps_construct_0xd01afc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x100);
        sub_d01164();
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)(call_0_1) = &vtable_SpawnGravestonesWaveActionProps;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        return call_0_1;
        // 0xd01afc..0xd01b5c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd01b5c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGravestonesWaveActionProps_registerClass_0xd01b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnGravestonesWaveActionProps_buildSymbols_0xd01c44, 0x100, 0);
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

    // helper @ 0xd01c44 (804 bytes, 201 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGravestonesWaveActionProps_buildSymbols_0xd01c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = SpawnGravestonesWaveActionProps_getRtClass_0xd01a48(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnGravestonesWaveActionProps_getRtClass_0xd01a48();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_4);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xd) = *(__int128*)((char*)("SpawnGridItemsWaveActionProps") + 0xd);
        *(__int128*)(call_0_4) = *(__int128*)("SpawnGridItemsWaveActionProps");
        *(uint8_t*)((char*)(call_0_4) + 0x1d) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_20);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "GravestonePool";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xe) = *(__int128*)((char*)("std::vector<GridItemPoolEntry>") + 0xe);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<GridItemPoolEntry>");
        *(uint8_t*)((char*)(call_2_2) + 0x1e) = 0;
        auto call_2_3 = sub_d0586c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 192, call_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SpawnPositionsPool";
        local_20 = 36;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 36;
        std::string sso_0 = "std::vector<Point>";
        auto call_6_1 = sub_709ff8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 216, call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_30 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_20 = 0;
        local_20 = 36;
        local_10 = 0;
        sso_20 = "SpawnPositionsRect";
        auto call_10_1 = sub_161b22c(arg0, sp);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &sso_20, 240, call_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xd01c44..0xd01f68: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xd0586c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0586c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GridItemPoolEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd0586c..0xd05940: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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
