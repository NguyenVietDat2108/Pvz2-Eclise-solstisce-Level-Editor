// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomBeachTideChanger | VTable: 0x24b2b90 (23 virtual slots) | type_info 0x24b2c50 | sizeof: 0x790 (1936 bytes)
// C++ name: DangerRoomBeachTideChanger
// Inheritance (RTTI primary bases): DangerRoomBeachTideChanger -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomBeachTideChanger : public DangerRoomLevelDesigner {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t StartingTideLevel; // +0x28 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t FinalTideLevel; // +0xd0 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t MinimumTideLevel; // +0x178 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t MaximumTideLevel; // +0x220 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t MinimumTideDelta; // +0x2c8 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t MaximumTideDelta; // +0x370 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t LowTideEventsPerFlagWave; // +0x418 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t LowTideStartLevel; // +0x4c0 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t LowTideRecedeAmount; // +0x568 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    void* BasicLowTideZombieType; // +0x610 (DangerRoomBeachTideChanger :: std::string, default="")
    char* BasicLowTideZombieType_data; // +0x620 (DangerRoomBeachTideChanger::BasicLowTideZombieType.__data_ :: char*)
    int64_t BasicLowTideZombiesPerLowTideEvent; // +0x628 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t SpecialLowTideZombieTypes; // +0x6d0 (DangerRoomBeachTideChanger :: std::vector<std::string>, default=[])
    int64_t SpecialLowTideZombieTypes_end; // +0x6d8 (DangerRoomBeachTideChanger::SpecialLowTideZombieTypes.__end_ :: int64_t)
    int64_t SpecialLowTideZombiesPerLowTideEvent; // +0x6e8 (DangerRoomBeachTideChanger :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})

    // vtable[0] @ 0x122981c (104 bytes, 26 instructions)
    // strings: ["DangerRoomBeachTideChanger"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dfe0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBeachTideChanger", call_1_2, &DangerRoomBeachTideChanger_construct_0x1229884);
            DangerRoomBeachTideChanger_registerClass_0x12298c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfe0));
        }
        return x0;
        // 0x122981c..0x1229884: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1229c40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1229c40..0x1229c48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x122c664 (320 bytes, 80 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomBeachTideChanger;
        BoundedRandomRegion_vfunc_2_0x122c994(&this->SpecialLowTideZombiesPerLowTideEvent);
        x20 = (int64_t)(this->SpecialLowTideZombieTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->SpecialLowTideZombieTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SpecialLowTideZombieTypes);
                goto loc_122c6d0;
            }
            x0 = (int64_t)(x20);
            loc_122c6d0:
            this->SpecialLowTideZombieTypes_end = x20;
            operator_delete@plt(x0);
        }
        BoundedRandomRegion_vfunc_2_0x122c994(&this->BasicLowTideZombiesPerLowTideEvent);
        if (((this->BasicLowTideZombieType) & 1) != 0) {
            operator_delete@plt(this->BasicLowTideZombieType_data);
        }
        BoundedRandomRegion_vfunc_2_0x122c994(&this->LowTideRecedeAmount);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->LowTideStartLevel);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->LowTideEventsPerFlagWave);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->MaximumTideDelta);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->MinimumTideDelta);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->MaximumTideLevel);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->MinimumTideLevel);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->FinalTideLevel);
        BoundedRandomRegion_vfunc_2_0x122c994(&this->StartingTideLevel);
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_122c788;
            }
            x0 = (int64_t)(x20);
            loc_122c788:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x122c664..0x122c7a4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x122c7a4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomBeachTideChanger_vfunc_2_0x122c664(this);
        return operator_delete@plt(this);
        // 0x122c7a4..0x122c7c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x122a624 (920 bytes, 230 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_2c = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)((arg2 + 0x28)) + 0x8) - *(int64_t*)((arg2 + 0x28)))) >> 3))) * 0xaaaaaaab);
        local_20 = (int64_t)(v0_1);
        local_2c = (int64_t)(((int32_t)(*(int32_t*)((char*)((arg2 + 0x28)) + 0x18))));
        auto call_0_2 = sub_13f4154(&this->StartingTideLevel, ((int32_t)(*(int32_t*)(arg1))), *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_3 = sub_13f4154(&this->FinalTideLevel, ((int32_t)(*(int32_t*)(arg1))), *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_4 = sub_13f4154(&this->MinimumTideLevel, ((int32_t)(*(int32_t*)(arg1))), *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_5 = sub_13f4154(&this->MaximumTideLevel, ((int32_t)(*(int32_t*)(arg1))), *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_6 = sub_13f4154(&this->MinimumTideDelta, ((int32_t)(*(int32_t*)(arg1))), *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_7 = sub_13f4154(&this->MaximumTideDelta, ((int32_t)(*(int32_t*)(arg1))), *(int64_t*)((char*)(arg1) + 0x8));
        local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_8 = ((((int32_t)(((int32_t)(call_0_2)))) < ((int32_t)(((int32_t)(call_0_5))))) ? ((int32_t)(((int32_t)(call_0_2)))) : ((int32_t)(((int32_t)(call_0_5)))));
        auto v0_9 = ((((int32_t)(((int32_t)(call_0_2)))) > ((int32_t)(((int32_t)(call_0_4))))) ? ((int32_t)(v0_8)) : ((int32_t)(((int32_t)(call_0_4)))));
        auto v0_10 = ((((int32_t)(((int32_t)(call_0_3)))) < ((int32_t)(((int32_t)(call_0_5))))) ? ((int32_t)(((int32_t)(call_0_3)))) : ((int32_t)(((int32_t)(call_0_5)))));
        auto v0_11 = ((((int32_t)(((int32_t)(call_0_3)))) > ((int32_t)(((int32_t)(call_0_4))))) ? ((int32_t)(v0_10)) : ((int32_t)(((int32_t)(call_0_4)))));
        sub_122aa9c(this, &local_78, /* sret_x8= */ &local_60);
        auto call_0_13 = sub_122ac70(this, &local_78, &local_60, /* sret_x8= */ &local_48);
        auto call_0_14 = sub_122add4(call_0_13, &local_60, ((int32_t)(call_0_6)));
        sub_122b0b4(call_0_14, &local_48, ((int32_t)(call_0_6)));
        auto call_0_16 = sub_ce4d8c();
        auto call_0_17 = TideModule_getRtClass_0x80968c();
        auto call_0_18 = sub_a84a1c(*(int64_t*)((char*)(call_0_16) + 0x3e0), call_0_17);
        x19 = (int64_t)((arg2 + 0x28));
        x20 = (int64_t)(call_0_18);
        x21 = (int64_t)(v0_9);
        x22 = (int64_t)(this);
        if (x20 != 0) {
            sub_80ac70(&local_30, arg2);
            sub_80adac(x20, ((int32_t)x21), &local_30);
            if (x20 != 0) {
                if (this != x20) {
                    x21 = (int64_t)(this);
                    do {
                        int64_t prev_x21_4 = x21;
                        x21 = (int64_t)((x21 - 0x18));
                        x23 = (int64_t)(*(int64_t*)((prev_x21_4 - 0x18)));
                        if (*(int64_t*)(x21) != 0) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                            if (x19 != x23) {
                                do {
                                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                    x19 = (int64_t)((x19 - 8));
                                } while (x23 != x19);
                                x0 = (int64_t)(*(int64_t*)(x21));
                                goto loc_122a810;
                            }
                            x0 = (int64_t)(x23);
                            loc_122a810:
                            *(int64_t*)((char*)(x22) - 0x10) = x23;
                            operator_delete@plt(x0);
                        }
                        x22 = (int64_t)(x21);
                    } while (x22 != x20);
                    x0 = (int64_t)(local_30);
                    goto loc_122a830;
                }
                x0 = (int64_t)(x20);
                loc_122a830:
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x19) {
                do {
                    sub_5ac5a0((x8 - 24), *(int64_t*)((char*)(x8) - 0x10));
                    x8 = (int64_t)((x8 - 40));
                } while (x19 != x8);
                x0 = (int64_t)(local_60);
                goto loc_122a884;
            }
            x0 = (int64_t)(x19);
            loc_122a884:
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x122a624..0x122a9bc: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c04bc (24 bytes, 6 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c04bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 0) ? *(float*)((char*)(arg0) + 0x5c) : (*(float*)((char*)(arg0) + 0x5c) + farg0))); // 0x7c04cc
        return;
        // 0x7c04bc..0x7c04d4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x80a9dc (660 bytes, 165 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        d8 = (double)(farg0);
        if (x19 != x23) {
            d9 = (double)(d8);
            do {
                auto call_2_1 = sub_80c95c(&local_8, x19);
                x0 = (int64_t)(call_2_1);
                if (x20 != x24) {
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                        x21 = (int64_t)RtWeakPtr_Resolve(sp);
                        if (x21 != 0) {
                            auto call_8_1 = TidalChangeWaveActionProps_getRtClass_0x7bf784();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            if (((vcall_8_2) & 1) != 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                                if (x21 != 0) {
                                    auto call_14_1 = TidalChangeWaveActionProps_getRtClass_0x7bf784();
                                    x21->vfunc_4(call_14_1);
                                } else {
                                }
                                auto call_16_1 = sub_7c04bc(d9);
                                nzcv = arm64_fcmp_nzcv(s8, call_16_1); // 0x80ab50
                                float prev_s8_16_2 = s8;
                                s8 = (float)(((s8 < call_16_1) ? call_16_1 : s8)); // 0x80ab54
                                d9 = (double)(call_16_1);
                            }
                        }
                        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_17_1);
                        x20 = (int64_t)((x20 + 8));
                    } while (x24 != x20);
                }
                if (x20 != 0) {
                    if (x21 != x20) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x20 != x21);
                        x0 = (int64_t)(local_8);
                        goto loc_80aba0;
                    }
                    x0 = (int64_t)(x20);
                    loc_80aba0:
                    auto call_24_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_24_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x19 != x23);
        }
        return d8;
        // 0x80a9dc..0x80ac70: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x80ac70 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80ac70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_80ad20;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_80c95c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_80ad20:
        throw_length_error_0x5ac8b8(arg0);
        // 0x80ac70..0x80adac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x80adac (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80adac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        *(float*)((char*)(arg0) + 0x18) = ((float)((int32_t)(((int32_t)(arg1)))));
        auto call_0_1 = sub_80ac70(sp, arg2);
        auto call_0_2 = sub_80a9dc(call_0_1, sp, ((float)((int32_t)(((int32_t)(arg1))))));
        *(float*)((char*)(arg0) + 0x34) = call_0_2;
        x0 = (int64_t)(call_0_2);
        if (x21 != 0) {
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x19 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x24 != x19);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_80ae48;
                        }
                        x0 = (int64_t)(x24);
                        loc_80ae48:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(local_0);
                goto loc_80ae68;
            }
            x0 = (int64_t)(x21);
            loc_80ae68:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x80adac..0x80af20: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x80c95c (256 bytes, 64 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_80c9f0;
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
        loc_80c9f0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x80c95c..0x80ca5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9a4d5c (460 bytes, 115 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a4d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x22 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
            }
            auto vcall_5_1 = x20->vfunc_8(x22, x21, ((double)(farg0)));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_9a4e90: // loop header
        return arg0;
        // 0x9a4d5c..0x9a4f28: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x12297b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto DangerRoomBeachTideChanger_getRtClass_0x12297b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dfe0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBeachTideChanger", call_1_2, &DangerRoomBeachTideChanger_construct_0x1229884);
            DangerRoomBeachTideChanger_registerClass_0x12298c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfe0));
        }
        return x0;
        // 0x12297b4..0x122981c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1229884 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto DangerRoomBeachTideChanger_construct_0x1229884(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1936);
        sub_12299a4();
        return call_0_1;
        // 0x1229884..0x12298c4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12298c4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto DangerRoomBeachTideChanger_registerClass_0x12298c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("DangerRoomBeachTideChanger") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomBeachTideChanger");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomBeachTideChanger_buildSymbols_0x1229c48, 1936, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12298c4..0x12299a4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12299a4 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_12299a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_DangerRoomBeachTideChanger;
        sub_122c894((arg0 + 40));
        sub_122c894((arg0 + 208));
        sub_122c894((arg0 + 376));
        sub_122c894((arg0 + 544));
        sub_122c894((arg0 + 712));
        sub_122c894((arg0 + 880));
        sub_122c894((arg0 + 1048));
        sub_122c894((arg0 + 1216));
        sub_122c894((arg0 + 1384));
        *(int64_t*)((char*)(arg0) + 0x620) = 0;
        *(__int128*)((char*)(arg0) + 0x610) = 0.0;
        sub_122c894((arg0 + 1576));
        *(int64_t*)((char*)(arg0) + 0x6e0) = 0;
        *(__int128*)((char*)(arg0) + 0x6d0) = 0.0;
        auto call_0_12 = sub_122c894((arg0 + 1768));
        return call_0_12;
        // 0x12299a4..0x1229c40: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 42 basic blocks (11 unwind)
    }

    // helper @ 0x1229c48 (2524 bytes, 631 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto DangerRoomBeachTideChanger_buildSymbols_0x1229c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_40 = 0, local_50 = 0, local_51 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dfe0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfe0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBeachTideChanger", call_1_2, &DangerRoomBeachTideChanger_construct_0x1229884);
            DangerRoomBeachTideChanger_registerClass_0x12298c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfe0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfe0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfe0) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomBeachTideChanger", call_3_2, &DangerRoomBeachTideChanger_construct_0x1229884);
            DangerRoomBeachTideChanger_registerClass_0x12298c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfe0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_4_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_40);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_40 = "StartingTideLevel";
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_40 = 34;
        local_30 = 0;
        *(__int128*)(&local_10) = *(__int128*)("BoundedRandomRegion");
        std::string sso_20 = "BoundedRandomRegion";
        auto call_6_2 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 40, call_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        sso_40 = "FinalTideLevel";
        local_30 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_10_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 208, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "MinimumTideLevel";
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_40 = 32;
        local_30 = 0;
        local_51 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_14_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 376, call_14_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "MaximumTideLevel";
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_40 = 32;
        local_30 = 0;
        local_51 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_18_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 544, call_18_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "MinimumTideDelta";
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_40 = 32;
        local_30 = 0;
        local_51 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_22_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 712, call_22_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "MaximumTideDelta";
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_40 = 32;
        local_30 = 0;
        local_51 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_26_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 880, call_26_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_30_1 = operator_new@plt(32);
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_50 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        local_30 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0x10) = *(int64_t*)((char*)("LowTideEventsPerFlagWave") + 0x10);
        *(__int128*)(call_30_1) = *(__int128*)("LowTideEventsPerFlagWave");
        local_31 = 0x6e6f69;
        auto call_30_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 1048, call_30_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "LowTideStartLevel";
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_40 = 34;
        local_30 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_34_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 1216, call_34_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "LowTideRecedeAmount";
        local_40 = 38;
        local_51 = 0x746e75;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 38;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_38_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 1384, call_38_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "BasicLowTideZombieType";
        auto vcall_42_1 = arg0->vfunc_7(4, 1);
        auto vcall_42_2 = arg0->vfunc_10(0, vcall_42_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 1552, vcall_42_2);
        auto call_44_1 = operator_new@plt(48);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(uint16_t*)((char*)(call_44_1) + 0x20) = 29806;
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_50 = (int64_t)(call_44_1);
        *(__int128*)(call_44_1) = *(__int128*)("BasicLowTideZombiesPerLowTideEvent");
        *(__int128*)((char*)(call_44_1) + 0x10) = *(__int128*)((char*)("BasicLowTideZombiesPerLowTideEvent") + 0x10);
        *(uint8_t*)((char*)(call_44_1) + 0x22) = 0;
        local_30 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0x6e6f69;
        auto call_44_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 1576, call_44_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_48_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_48_1);
        *(uint8_t*)((char*)(call_48_1) + 0x19) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_48_1) + 0x9) = *(__int128*)((char*)("SpecialLowTideZombieTypes") + 0x9);
        *(__int128*)(call_48_1) = *(__int128*)("SpecialLowTideZombieTypes");
        local_30 = 0;
        auto call_48_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_48_2);
        *(int64_t*)((char*)(call_48_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_48_2) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_48_2) + 0x18) = 0;
        auto call_48_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 1744, call_48_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_52_1 = operator_new@plt(48);
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_30 = 0;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(int32_t*)((char*)(call_52_1) + 0x20) = 0x746e6576;
        local_50 = (int64_t)(call_52_1);
        *(uint8_t*)((char*)(call_52_1) + 0x24) = 0;
        *(__int128*)(call_52_1) = *(__int128*)("SpecialLowTideZombiesPerLowTideEvent");
        *(__int128*)((char*)(call_52_1) + 0x10) = *(__int128*)((char*)("SpecialLowTideZombiesPerLowTideEvent") + 0x10);
        local_31 = 0x6e6f69;
        auto call_52_2 = sub_161b22c(arg0, &local_20);
        auto vcall_52_3 = arg0->vfunc_13(arg1, &local_40, 1768, call_52_2);
        x0 = (int64_t)(vcall_52_3);
        if (((local_20) & 1) != 0) {
            auto call_53_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_53_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_55_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_55_1);
        }
        return x0;
        // 0x1229c48..0x122a624: 631 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 78 basic blocks (12 unwind)
    }

    // helper @ 0x122aa9c (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_122aa9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_1318b2c(*(int32_t*)((char*)(arg1) + 0x4), *(int32_t*)((char*)(arg1) + 0x8), /* sret_x8= */ sp);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x20 = (int64_t)(arg1);
        if (x22 != x23) {
            do {
                sub_122b1fc(this, arg1, x22, sret_x8);
                x22 = (int64_t)((x22 + 32));
            } while (x23 != x22);
            x22 = (int64_t)(*(int64_t*)((sret_x8 + 0x8)));
            x23 = (int64_t)(*(int64_t*)(sret_x8));
            x25 = (int64_t)((sret_x8 + 0x8));
            if (x23 == x22) goto loc_122ab50;
            do {
                sub_122b3c8(this, arg1, x23);
                x23 = (int64_t)((x23 + 40));
            } while (x22 != x23);
            x22 = (int64_t)(*(int64_t*)(sret_x8));
            goto loc_122ab50;
        }
        x22 = 0;
        x25 = (int64_t)((sret_x8 + 8));
        loc_122ab50:
        auto call_6_1 = sub_122cca4(x22, *(int64_t*)(x25));
        x0 = (int64_t)(call_6_1);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != sret_x8) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                    x20 = (int64_t)((x8 - 32));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_0);
                goto loc_122ab9c;
            }
            x0 = (int64_t)(sret_x8);
            loc_122ab9c:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x122aa9c..0x122ac70: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x122ac70 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_122ac70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_122b4e4(this, *(int32_t*)((char*)(arg1) + 0x4), (arg1 + 12), arg2, /* sret_x8= */ sp);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(sret_x8);
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_122b7e8(x0, arg1, x21, sret_x8);
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 + 32));
            } while (x23 != x21);
            goto loc_122acf4;
        }
        loc_122acf4:
        auto call_4_1 = sub_122eb6c();
        x0 = (int64_t)(call_4_1);
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                    x20 = (int64_t)((x8 - 32));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_122ad38;
            }
            x0 = (int64_t)(arg1);
            loc_122ad38:
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x122ac70..0x122add4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x122add4 (736 bytes, 184 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122add4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != *(int64_t*)((char*)(arg1) + 0x8)) {
            x26 = 24;
            d8 = (double)(32.00000751018524); /* rodata 0x1c29cc8: f32x2={0.5f, 3.0f} */
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x8));
                if (((int32_t)(x8)) != 0) {
                    auto call_3_1 = TidalChangeWaveActionProps_getRtClass_0x7bf784();
                    auto call_3_2 = sub_8ae4cc(call_3_1, 79, 1);
                    *(int32_t*)((char*)(call_3_2) + 0x58) = 0;
                    *(float*)((char*)(call_3_2) + 0x5c) = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) - ((int32_t)x8)))))));
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_3_2 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                    x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)(x23) * x26)) + 0x8)));
                    x20 = (int64_t)(*(int32_t*)(x23));
                    x21 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)(x23) * x26)) + 0x8));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                    x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) - ((int32_t)x8)));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(((x22 + (x20 * x26)) + 0x8)) + 0x8))) {
                        sub_14d90ec(x0, &local_20);
                        *(int64_t*)(x21) = (*(int64_t*)(x21) + 8);
                    } else {
                        sub_8db024((x22 + (x20 * x26)), &local_20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_6_2);
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    x28 = (int64_t)((x23 + 24));
                    if (x22 != x28) {
                        x25 = (int64_t)((9 - ((int32_t)x25)));
                        x27 = (int64_t)((9 - ((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))));
                        loc_122aef0: // loop header
                        auto call_8_1 = BeachStageEventZombieSpawnerProps_getRtClass_0x12b5170();
                        auto call_8_2 = sub_8ae4cc(call_8_1, 79, 1);
                        x0 = (int64_t)((call_8_2 + 112));
                        x20 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                        x21 = (int64_t)(call_8_2);
                        x24 = (int64_t)((x22 + 32));
                        if (x0 != x24) {
                            auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x24 + 1));
                            auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                            sub_5afa28(x0, v9_1, v9_2);
                        }
                        *(int32_t*)((char*)(x21) + 0x58) = 1;
                        *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)x20);
                        *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)x27);
                        *(int32_t*)((char*)(x21) + 0x6c) = ((int32_t)x25);
                        *(double*)((char*)(x21) + 0x60) = d8;
                        sub_5afa28((x21 + 136), "[WARNING_LOW_TIDE]", 18);
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                        x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)(x23) * x26)) + 0x8)));
                        x20 = (int64_t)(*(int32_t*)(x23));
                        x21 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)(x23) * x26)) + 0x8));
                        x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(((x24 + (x20 * x26)) + 0x8)) + 0x8))) {
                            sub_14d90ec(x0, &local_20);
                            *(int64_t*)(x21) = (*(int64_t*)(x21) + 8);
                        } else {
                            sub_8db024((x24 + (x20 * x26)), &local_20);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                        x0 = (int64_t)(call_13_2);
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_14 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x22 = (int64_t)(prev_x8_14);
                            } while (x22 != 0);
                            goto loc_122b014;
                        }
                        x8 = (int64_t)((x22 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                            do {
                                bool cond_17 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                int64_t prev_x8_17 = x8;
                                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_17) + 0x10)));
                            } while (cond_17);
                            loc_122b014:
                            if (x22 != x28) goto loc_122aef0;
                            goto loc_122b02c;
                        }
                        x22 = (int64_t)(x9);
                        if (x22 != x28) goto loc_122aef0;
                    }
                }
                loc_122b02c:
                x23 = (int64_t)((x23 + 40));
            } while (x23 != local_10);
        }
        return x0;
        // 0x122add4..0x122b0b4: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x122b0b4 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122b0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x23) {
            x24 = 24;
            do {
                auto call_2_1 = TidalChangeWaveActionProps_getRtClass_0x7bf784();
                auto call_2_2 = sub_8ae4cc(call_2_1, 79, 1);
                s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x4))); // 0x122b10c
                *(int32_t*)((char*)(call_2_2) + 0x58) = 0;
                *(float*)((char*)(call_2_2) + 0x5c) = s0;
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_2_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)(x22) * x24)) + 0x8)));
                x20 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)(x22) * x24)) + 0x8));
                x25 = (int64_t)(*(int32_t*)(x22));
                x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x8))) {
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)(x20) = (*(int64_t*)(x20) + 8);
                } else {
                    sub_8db024((x26 + (x25 * x24)), &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_5_2);
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        // 0x122b0b4..0x122b1fc: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x122b1fc (460 bytes, 115 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122b1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13f4154((arg0 + 1048), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x28));
        x22 = (int64_t)((arg2 + 0x8));
        x24 = (int64_t)(((int32_t)(call_0_1)));
        if (((int32_t)(*(int32_t*)(arg2))) != 0) {
            auto call_1_1 = sub_1318998();
            x0 = (int64_t)(call_1_1);
            if (((int32_t)x24) >= 1) goto loc_122b280;
            goto loc_122b37c;
        }
        auto call_3_1 = sub_1318a2c();
        x0 = (int64_t)(call_3_1);
        x24 = (int64_t)(((int32_t)(((int32_t)(((((int32_t)x24) >= 0) ? ((int32_t)x24) : (((int32_t)x24) + 1))))) >> 1));
        if (((int32_t)(x24)) >= 1) {
            loc_122b280:
            x23 = (int64_t)((sp + 16));
            x26 = (int64_t)((sp + 24));
            x27 = (int64_t)((((int32_t)x24) + 1));
            loc_122b290: // loop header
            if (*(int64_t*)((char*)(arg2) + 0x8) != *(int64_t*)((char*)(arg2) + 0x10)) {
                auto call_6_1 = sub_1318abc(arg2, *(int64_t*)((char*)(arg1) + 0x28));
                local_0 = (int64_t)(((int32_t)(((int32_t)(call_6_1)))));
                local_8 = 0;
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                x24 = (int64_t)(((int32_t)(call_6_1)));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_8));
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(x8) + 0x10) = local_10;
                    *(int64_t*)((char*)(x8) + 0x18) = local_18;
                    *(int64_t*)((char*)(x8) + 0x20) = local_20;
                    x9 = (int64_t)(local_18);
                    x10 = (int64_t)((x8 + 24));
                    if (local_20 == 0) goto loc_122b318;
                    *(int64_t*)((char*)(x9) + 0x10) = x10;
                    *(int64_t*)(x26) = 0;
                    *(int64_t*)((char*)(x26) + 0x8) = 0;
                    goto loc_122b31c;
                }
                sub_122e9a8(arg3, sp);
                loc_122b328:
                sub_5ac5a0(x23, local_18);
                sub_1318920(arg2, (((int32_t)x24) - 2));
                sub_1318920(arg2, (((int32_t)x24) - 1));
                sub_1318920(arg2, ((int32_t)x24));
                sub_1318920(arg2, (((int32_t)x24) + 1));
                auto call_12_6 = sub_1318920(arg2, (((int32_t)x24) + 2));
                x0 = (int64_t)(call_12_6);
                x27 = (int64_t)((((int32_t)x27) - 1));
                if (((int32_t)(x27)) > 1) goto loc_122b290;
            }
        }
        loc_122b37c:
        return x0;
        loc_122b318:
        *(int64_t*)((char*)(x8) + 0x10) = x10;
        loc_122b31c:
        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 40);
        goto loc_122b328;
        // 0x122b1fc..0x122b3c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x122b3c8 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122b3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        auto call_0_1 = sub_13f4154((arg0 + 1216), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x28));
        auto v0_2 = ((((int32_t)(call_0_1)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)))) ? ((int32_t)(call_0_1)) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        auto v0_3 = ((((int32_t)(call_0_1)) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)))) ? ((int32_t)(v0_2)) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))));
        *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(v0_3));
        auto call_0_4 = sub_13f4154((arg0 + 1384), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x28));
        auto v0_5 = ((((int32_t)(call_0_4)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)))) ? ((int32_t)(call_0_4)) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        auto v0_6 = ((((int32_t)(call_0_4)) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)))) ? ((int32_t)(v0_5)) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))));
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(v0_6));
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
        if (((int32_t)((((int32_t)(x8)) - ((int32_t)(v0_6))))) < ((int32_t)(x9))) {
            *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)((((int32_t)x8) - ((int32_t)x9))));
        }
        auto call_2_1 = sub_13f4154((arg0 + 1576), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x28));
        x22 = (int64_t)(((int32_t)(call_2_1)));
        if (((int32_t)(x22)) >= 1) {
            auto call_3_1 = sub_5abaf8((arg2 + 16), (arg0 + 1552));
            *(int32_t*)(call_3_1) = ((int32_t)x22);
        }
        auto call_4_1 = sub_13f4154((arg0 + 1768), *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x28));
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)(((int32_t)(call_4_1)));
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            auto v5_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x6d8) - *(int64_t*)((char*)(arg0) + 0x6d0))) >> 3) * 0xaaaaaaaaaaaaaaab);
            auto call_5_2 = sub_1557f98(*(int64_t*)((char*)(arg1) + 0x28), v5_1);
            auto call_5_3 = sub_5abaf8((arg2 + 16), (*(int64_t*)((char*)(arg0) + 0x6d0) + (call_5_2 * 24)));
            *(int32_t*)(call_5_3) = ((int32_t)x22);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0x122b3c8..0x122b4e4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x122b4e4 (772 bytes, 193 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122b4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg2);
        x23 = 0;
        x25 = (int64_t)(*(int32_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)(arg3));
        x28 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x27 != x28) {
            x22 = (int64_t)(((char*)(&local_8) + 8));
            do {
                local_8 = (int64_t)(((int32_t)x25));
                local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x4))));
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                sub_1318890(x22, ((int32_t)x23), (((int32_t)(*(int32_t*)(x27))) - 1));
                x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)((char*)(x23) + 0x18) = 0;
                    *(int64_t*)(x23) = local_8;
                    *(int64_t*)((x23 + 0x8)) = 0;
                    x0 = (int64_t)((local_8 - x24));
                    x26 = (int64_t)((x23 + 0x8));
                    if (x0 != 0) {
                        x24 = (int64_t)(((int64_t)(x0) >> 2));
                        if (((uint64_t)(x24) >> 62) != 0) goto loc_122b730;
                        auto call_5_1 = operator_new@plt(x0);
                        *(int64_t*)((char*)(x23) + 0x8) = call_5_1;
                        *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
                        *(int64_t*)((char*)(x23) + 0x18) = (call_5_1 + (x24 << 2));
                        x0 = (int64_t)(call_5_1);
                        x25 = (int64_t)(call_5_1);
                        x26 = (int64_t)(((call_5_1 + (x24 << 2)) - x24));
                        if (((x0 + (x24 << 2)) - x24) >= 1) {
                            auto call_6_1 = memcpy@plt(x25, x24, x26);
                            *(int64_t*)((char*)(x23) + 0x10) = (x25 + x26);
                            x0 = (int64_t)(call_6_1);
                        }
                    }
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 32);
                    goto loc_122b5fc;
                }
                auto call_8_1 = sub_122f5ac(sret_x8, &local_8);
                x0 = (int64_t)(call_8_1);
                loc_122b5fc:
                x23 = (int64_t)((((int32_t)(*(int32_t*)(x27))) + 1));
                x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(x27) + 0x8)))));
                if (x24 != 0) {
                    auto call_10_1 = operator_delete@plt(x24);
                    x0 = (int64_t)(call_10_1);
                }
                x27 = (int64_t)((x27 + 40));
            } while (x28 != x27);
        }
        if (((int32_t)x23) < ((int32_t)x20)) {
            local_8 = (int64_t)(((int32_t)x25));
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
            sub_1318890(((char*)(&local_8) + 8), ((int32_t)x23), (((int32_t)x20) - 1));
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_122b718;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = 0;
            *(int64_t*)(x23) = local_8;
            *(int64_t*)((x23 + 0x8)) = 0;
            x0 = (int64_t)((local_8 - x20));
            x21 = (int64_t)((x23 + 0x8));
            if (x0 != 0) {
                x20 = (int64_t)(((int64_t)(x0) >> 2));
                if (((uint64_t)(x20) >> 62) != 0) goto loc_122b73c;
                auto call_16_1 = operator_new@plt(x0);
                *(int64_t*)((char*)(x23) + 0x8) = call_16_1;
                *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
                *(int64_t*)((char*)(x23) + 0x18) = (call_16_1 + (x20 << 2));
                x0 = (int64_t)(call_16_1);
                x21 = (int64_t)(((call_16_1 + (x20 << 2)) - x20));
                x22 = (int64_t)(call_16_1);
                if (((x0 + (x20 << 2)) - x20) >= 1) {
                    auto call_17_1 = memcpy@plt(x22, x20, x21);
                    *(int64_t*)((char*)(x23) + 0x10) = (x22 + x21);
                    x0 = (int64_t)(call_17_1);
                }
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 32);
            if (x20 != 0) {
                loc_122b6d8: // loop header
                auto call_19_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_122b6e4: // loop header
        return x0;
        loc_122b718:
        auto call_22_1 = sub_122f5ac(sret_x8, &local_8);
        x0 = (int64_t)(call_22_1);
        if (x20 != 0) goto loc_122b6d8;
        goto loc_122b6e4;
        loc_122b730:
        throw_length_error_0x5ac8b8(x26);
        loc_122b73c:
        throw_length_error_0x5ac8b8(x21);
        // 0x122b4e4..0x122b7e8: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // helper @ 0x122b7e8 (460 bytes, 115 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122b7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_1318998((arg2 + 8));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x122b838
        s1 = (float)(simd_scvtf(*(float*)(arg2))); // 0x122b83c
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x20))); // 0x122b844
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)ceilf((fabsf((s0 - s1)) / s2))));
        x22 = (int64_t)((arg2 + 8));
        if (((int32_t)(x8)) >= 1) {
            x25 = (int64_t)((((int32_t)x8) + 1));
            loc_122b860: // loop header
            if (*(int64_t*)((char*)(arg2) + 0x8) != *(int64_t*)((char*)(arg2) + 0x10)) {
                auto call_3_1 = sub_1318abc(x22, *(int64_t*)((char*)(arg1) + 0x28));
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_3_1)))));
                x8 = (int64_t)(local_18);
                x23 = (int64_t)(((int32_t)(call_3_1)));
                if ((uint64_t)(x8) < (uint64_t)(local_20)) {
                    *(int64_t*)(x8) = local_8;
                    local_18 = (int64_t)((local_18 + 8));
                } else {
                    sub_122f834(&local_10, &local_8);
                }
                auto call_6_1 = sub_1318920(x22, ((int32_t)x23));
                x0 = (int64_t)(call_6_1);
                x25 = (int64_t)((((int32_t)x25) - 1));
                if (((int32_t)(x25)) > 1) goto loc_122b860;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
            x23 = (int64_t)(*(int32_t*)(arg2));
            x25 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) == ((int32_t)(*(int32_t*)(arg2)))) ? -1 : (--1)));
            if (x22 != x0) {
                x26 = (int64_t)((x0 - 8));
                loc_122b8f4:
                auto v10_1 = (((int32_t)x8) - ((int32_t)((((int32_t)x23) + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) * ((int32_t)x25))))));
                auto v10_2 = ((((int32_t)((((int32_t)(v10_1)) * ((int32_t)x25)))) < 0) ? ((int32_t)x8) : ((int32_t)((((int32_t)x23) + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) * ((int32_t)x25))))));
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(v10_2));
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                x23 = (int64_t)(v10_2);
                if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                    *(int64_t*)(x8) = *(int64_t*)(x22);
                    *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    if (x26 != x22) goto loc_122b8ec;
                    goto loc_122b950;
                }
                sub_122f978(arg3, x22);
                if (x26 != x22) goto loc_122b8ec;
                loc_122b950:
                x0 = (int64_t)(local_10);
            }
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        loc_122b8ec: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        x22 = (int64_t)((x22 + 8));
        goto loc_122b8f4;
        // 0x122b7e8..0x122b9b4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x122c894 (256 bytes, 64 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122c894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_BoundedRandomRegion;
        local_0 = 0;
        sub_122ca8c((arg0 + 0x8), sp, &local_4, 0x2593cb8, 0x2593cd8);
        local_0 = 0;
        auto call_0_3 = sub_122ca8c((arg0 + 88), sp, &local_4, 0x2593cb8, 0x2593cd8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x122c894..0x122c994: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x122ca8c (448 bytes, 112 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122ca8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_BoundedLine;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) - 0x4) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc10;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_122cb50;
                goto loc_122cb60;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_122cb50:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_122cb60:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg3) + 0x18);
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc18;
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_122cbdc;
                goto loc_122cbec;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_122cbdc:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_122cbec:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg4) + 0x18);
        return x0;
        loc_122cc10:
        throw_length_error_0x5ac64c(arg0);
        loc_122cc18:
        throw_length_error_0x5ac64c(x22);
        // 0x122ca8c..0x122cc4c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x122cca4 (2868 bytes, 717 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122cca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_28 = (int64_t)(((char*)(&local_30) + 16));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg0);
        x27 = (int64_t)(arg1);
        x28 = (int64_t)(((char*)(&local_30) + 24));
        loc_122cd04: // loop header
        local_8 = (int64_t)((x27 - 80));
        x19 = 0xcccccccccccccccd;
        x26 = (int64_t)(x23);
        loc_122cd34:
        x8 = (int64_t)((x27 - x26));
        x9 = (int64_t)((((int64_t)((x27 - x26)) >> 3) * x19));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x19)) > (uint64_t)(5)) {
            if (x8 <= 279) goto loc_122d51c;
            auto v6_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64))) >> 6);
            x9 = (int64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64)));
            x24 = (int64_t)((x26 + (v6_1 * 40)));
            if (x8 >= 39961) {
                auto call_7_1 = sub_122e12c(x26, (x26 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 2)) << 3)), x24, (x24 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 2)) << 3)), local_18);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_122d7d8(x26, x24, local_18);
                x0 = (int64_t)(call_8_1);
            }
            x8 = (int64_t)(*(int32_t*)(x26));
            x9 = (int64_t)(*(int32_t*)(x24));
            x23 = (int64_t)(((int32_t)x0));
            if (((int32_t)(x8)) < ((int32_t)(x9))) {
            } else {
                bool cond_11 = (x26 == local_8);
                x26 = (int64_t)(local_8);
                if (cond_11) goto loc_122d1d4;
                loc_122cdd4: // loop header
                if (((int32_t)(*(int32_t*)(x26))) >= ((int32_t)x9)) {
                    x26 = (int64_t)((x26 - 40));
                    if (local_20 != x26) goto loc_122cdd4;
                    goto loc_122d1d4;
                }
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                local_30 = (int64_t)(*(int64_t*)(x21));
                local_40 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                local_48 = (int64_t)(*(int64_t*)((char*)((x21 + 0x10)) + 0x8));
                local_50 = (int64_t)(*(int64_t*)((char*)((x21 + 0x10)) + 0x10));
                x1 = (int64_t)(*(int64_t*)((char*)((x21 + 0x10)) + 0x8));
                x25 = (int64_t)((x21 + 0x10));
                if (*(int64_t*)((char*)(x25) + 0x10) != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x28;
                    *(int64_t*)((x21 + 0x18)) = 0;
                    *(int64_t*)((char*)((x21 + 0x18)) - 0x8) = (x21 + 0x18);
                    *(int64_t*)((char*)((x21 + 0x18)) + 0x8) = 0;
                    x20 = (int64_t)((x21 + 0x18));
                } else {
                    x20 = (int64_t)((x21 + 24));
                }
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x8)));
                *(int64_t*)(x21) = *(int64_t*)(x26);
                sub_5ac5a0(x25);
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                *(int64_t*)(x20) = *(int64_t*)((x26 + 0x18));
                *(int64_t*)((char*)(x21) + 0x20) = *(int64_t*)((char*)((x26 + 0x18)) + 0x8);
                x8 = (int64_t)(*(int64_t*)((x26 + 0x18)));
                x19 = (int64_t)((x26 + 0x18));
                if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x20;
                    *(int64_t*)((char*)(x26) + 0x18) = 0;
                    *(int64_t*)((char*)(x26) + 0x20) = 0;
                    *(int64_t*)((char*)(x26) + 0x10) = x19;
                } else {
                    *(int64_t*)(x25) = x20;
                }
                *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(local_38));
                *(int64_t*)(x26) = local_30;
                sub_5ac5a0((x26 + 16));
                *(int64_t*)((char*)(x26) + 0x10) = local_40;
                *(int64_t*)((char*)(x26) + 0x18) = local_48;
                *(int64_t*)((char*)(x26) + 0x20) = local_50;
                x1 = (int64_t)(local_48);
                if (local_50 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x19;
                    *(int64_t*)(x28) = 0;
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                } else {
                    *(int64_t*)((char*)(x26) + 0x10) = x19;
                }
                sub_5ac5a0(local_28);
                x23 = (int64_t)((((int32_t)x23) + 1));
            }
            x25 = (int64_t)((local_20 + 40));
            if ((uint64_t)(x25) >= (uint64_t)(x26)) {
            } else {
                loc_122cf1c:
                x8 = (int64_t)(*(int32_t*)(x24));
                x27 = (int64_t)((x25 - 40));
                do {
                    x27 = (int64_t)((x27 + 0x28));
                } while (((int32_t)(*(int32_t*)(x27))) < ((int32_t)x8));
                x19 = (int64_t)((x26 + 32));
                x25 = (int64_t)((x27 + 40));
                do {
                    bool cond_31 = (((int32_t)(*(int32_t*)((char*)(x19) - 0x48))) >= ((int32_t)x8));
                    x19 = (int64_t)((x19 - 40));
                } while (cond_31);
                x26 = (int64_t)((x19 - 32));
                if ((uint64_t)(x27) <= (uint64_t)(x26)) {
                    local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x8))));
                    local_30 = (int64_t)(*(int64_t*)(x27));
                    local_40 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    local_48 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    local_50 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    x1 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (*(int64_t*)((char*)(x27) + 0x20) != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x28;
                        *(int64_t*)((x27 + 0x18)) = 0;
                        *(int64_t*)((char*)((x27 + 0x18)) - 0x8) = (x27 + 0x18);
                        *(int64_t*)((char*)((x27 + 0x18)) + 0x8) = 0;
                        x22 = (int64_t)((x27 + 0x18));
                    } else {
                        x22 = (int64_t)((x27 + 24));
                    }
                    *(int64_t*)(x27) = *(int64_t*)((x19 - 0x20));
                    *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x18)));
                    sub_5ac5a0((x27 + 16));
                    *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x19) - 0x10);
                    *(int64_t*)(x22) = *(int64_t*)((x19 - 0x8));
                    *(int64_t*)((char*)(x27) + 0x20) = *(int64_t*)(x19);
                    x8 = (int64_t)(*(int64_t*)((x19 - 0x8)));
                    x20 = (int64_t)((x19 - 0x20));
                    x21 = (int64_t)((x19 - 0x8));
                    if (*(int64_t*)(x19) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x22;
                        *(int64_t*)((char*)(x19) - 0x8) = 0;
                        *(int64_t*)(x19) = 0;
                        *(int64_t*)((char*)(x19) - 0x10) = x21;
                    } else {
                        *(int64_t*)((char*)(x27) + 0x10) = x22;
                    }
                    *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(local_38));
                    *(int64_t*)(x20) = local_30;
                    sub_5ac5a0((x19 - 16));
                    *(int64_t*)((char*)(x19) - 0x10) = local_40;
                    *(int64_t*)((char*)(x19) - 0x8) = local_48;
                    *(int64_t*)(x19) = local_50;
                    x1 = (int64_t)(local_48);
                    if (local_50 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x21;
                        *(int64_t*)(x28) = 0;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                        goto loc_122cf08;
                    }
                    *(int64_t*)((char*)(x19) - 0x10) = x21;
                    goto loc_122cf08;
                }
                x25 = (int64_t)(x27);
            }
            if (x25 != x24) {
                if (((int32_t)(*(int32_t*)(x24))) < ((int32_t)(*(int32_t*)(x25)))) {
                    local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
                    local_30 = (int64_t)(*(int64_t*)(x25));
                    local_40 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                    local_48 = (int64_t)(*(int64_t*)((char*)((x25 + 0x10)) + 0x8));
                    local_50 = (int64_t)(*(int64_t*)((char*)((x25 + 0x10)) + 0x10));
                    x1 = (int64_t)(*(int64_t*)((char*)((x25 + 0x10)) + 0x8));
                    x21 = (int64_t)(x20);
                    x26 = (int64_t)((x25 + 0x10));
                    if (*(int64_t*)((char*)(x26) + 0x10) != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x28;
                        *(int64_t*)((x25 + 0x18)) = 0;
                        *(int64_t*)((char*)((x25 + 0x18)) - 0x8) = (x25 + 0x18);
                        *(int64_t*)((char*)((x25 + 0x18)) + 0x8) = 0;
                        x20 = (int64_t)((x25 + 0x18));
                    } else {
                        x20 = (int64_t)((x25 + 24));
                    }
                    *(int32_t*)((char*)(x25) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x8)));
                    *(int64_t*)(x25) = *(int64_t*)(x24);
                    sub_5ac5a0(x26);
                    *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((x24 + 0x10));
                    *(int64_t*)(x20) = *(int64_t*)((x24 + 0x18));
                    *(int64_t*)((char*)(x25) + 0x20) = *(int64_t*)((char*)((x24 + 0x18)) + 0x8);
                    x8 = (int64_t)(*(int64_t*)((x24 + 0x18)));
                    x19 = (int64_t)((x24 + 0x18));
                    x27 = (int64_t)((x24 + 0x10));
                    if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x20;
                        *(int64_t*)(x27) = x19;
                        *(int64_t*)(x19) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x26) = x20;
                    }
                    *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(local_38));
                    *(int64_t*)(x24) = local_30;
                    sub_5ac5a0(x27);
                    *(int64_t*)((char*)(x24) + 0x10) = local_40;
                    *(int64_t*)((char*)(x24) + 0x18) = local_48;
                    *(int64_t*)((char*)(x24) + 0x20) = local_50;
                    x1 = (int64_t)(local_48);
                    x20 = (int64_t)(x21);
                    if (local_50 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x19;
                        *(int64_t*)(x28) = 0;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x27) = x19;
                    }
                    sub_5ac5a0(local_28);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                }
            }
            if (((int32_t)x23) == 0) {
                auto call_56_1 = sub_122e60c(x20, x25);
                auto call_56_2 = sub_122e60c((x25 + 40), x27);
                x0 = (int64_t)(call_56_2);
                x23 = (int64_t)((x25 + 40));
                x24 = (int64_t)(((int32_t)(call_56_1)));
                if (((x0) & 1) != 0) goto loc_122d484;
                if ((((int32_t)x24) & 1) != 0) goto loc_122d49c;
            }
            x19 = 0xcccccccccccccccd;
            if ((((int64_t)((x25 - x20)) >> 3) * x19) < (((int64_t)((x27 - x25)) >> 3) * x19)) goto loc_122cd24;
            goto loc_122ccf0;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c29cd0) + (x9 << 2)) + g_data_0x1c29cd0)))(x0);
        loc_122ccf0: // loop header
        auto call_1_1 = sub_122cca4((x25 + 40), x27);
        x0 = (int64_t)(call_1_1);
        x23 = (int64_t)(x20);
        x27 = (int64_t)(x25);
        goto loc_122cd04;
        loc_122cd24: // loop header
        auto call_3_1 = sub_122cca4(x20, x25);
        x0 = (int64_t)(call_3_1);
        x26 = (int64_t)((x25 + 40));
        goto loc_122cd34;
        loc_122cf08: // loop header
        sub_5ac5a0(local_28);
        x23 = (int64_t)((((int32_t)x23) + 1));
        x24 = (int64_t)(((x24 == x27) ? x26 : x24));
        goto loc_122cf1c;
        loc_122d1d4:
        x24 = (int64_t)((x22 + 40));
        if (((int32_t)x8) >= ((int32_t)(*(int32_t*)(x21)))) {
            if (x24 == x21) goto loc_122d7a0;
            x24 = (int64_t)((x22 + 80));
            loc_122d1f4: // loop header
            if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(x24) - 0x28)))) {
                x24 = (int64_t)((x24 + 40));
                if (x27 != x24) goto loc_122d1f4;
                goto loc_122d7a0;
            }
            local_30 = (int64_t)(*(int64_t*)((x24 - 0x28)));
            local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x24 - 0x28)) + 0x8))));
            local_40 = (int64_t)(*(int64_t*)((char*)((x24 - 0x28)) + 0x10));
            local_48 = (int64_t)(*(int64_t*)((char*)((x24 - 0x28)) + 0x18));
            local_50 = (int64_t)(*(int64_t*)((char*)((x24 - 0x28)) + 0x20));
            x1 = (int64_t)(*(int64_t*)((char*)((x24 - 0x28)) + 0x18));
            x8 = (int64_t)((x24 - 0x28));
            if (*(int64_t*)((char*)(x8) + 0x20) != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x28;
                *(int64_t*)((x24 - 0x10)) = 0;
                *(int64_t*)((char*)((x24 - 0x10)) - 0x8) = (x24 - 0x10);
                *(int64_t*)((char*)((x24 - 0x10)) + 0x8) = 0;
                x20 = (int64_t)((x24 - 0x10));
            } else {
                x20 = (int64_t)((x24 - 16));
            }
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
            *(int64_t*)(x8) = *(int64_t*)(x21);
            sub_5ac5a0((x24 - 24));
            *(int64_t*)((char*)(x24) - 0x18) = *(int64_t*)((x27 - 0x18));
            *(int64_t*)(x20) = *(int64_t*)((x27 - 0x10));
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)((char*)((x27 - 0x10)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((x27 - 0x10)));
            x19 = (int64_t)((x27 - 0x10));
            x23 = (int64_t)((x27 - 0x18));
            if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x20;
                *(int64_t*)(x23) = x19;
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
            } else {
                *(int64_t*)((char*)(x24) - 0x18) = x20;
            }
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_38));
            *(int64_t*)(x21) = local_30;
            sub_5ac5a0(x23);
            *(int64_t*)((char*)(x27) - 0x18) = local_40;
            *(int64_t*)((char*)(x27) - 0x10) = local_48;
            *(int64_t*)((char*)(x27) - 0x8) = local_50;
            x1 = (int64_t)(local_48);
            if (local_50 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x19;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
            } else {
                *(int64_t*)(x23) = x19;
            }
            auto call_75_1 = sub_5ac5a0(local_28);
            x0 = (int64_t)(call_75_1);
        }
        if (x24 != x21) {
            loc_122d32c:
            x8 = (int64_t)(*(int32_t*)(x22));
            x23 = (int64_t)((x24 - 40));
            do {
                x23 = (int64_t)((x23 + 0x28));
            } while (((int32_t)x8) >= ((int32_t)(*(int32_t*)(x23))));
            x24 = (int64_t)((x23 + 40));
            x25 = (int64_t)((x26 + 32));
            do {
                bool cond_82 = (((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(x25) - 0x48))));
                x25 = (int64_t)((x25 - 40));
            } while (cond_82);
            x26 = (int64_t)((x25 - 32));
            if ((uint64_t)(x23) < (uint64_t)(x26)) {
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x8))));
                local_30 = (int64_t)(*(int64_t*)(x23));
                local_40 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                local_48 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                local_50 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                if (*(int64_t*)((char*)(x23) + 0x20) != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x28;
                    *(int64_t*)((x23 + 0x18)) = 0;
                    *(int64_t*)((char*)((x23 + 0x18)) - 0x8) = (x23 + 0x18);
                    *(int64_t*)((char*)((x23 + 0x18)) + 0x8) = 0;
                    x20 = (int64_t)((x23 + 0x18));
                } else {
                    x20 = (int64_t)((x23 + 24));
                }
                *(int64_t*)(x23) = *(int64_t*)((x25 - 0x20));
                *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) - 0x18)));
                sub_5ac5a0((x23 + 16));
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x25) - 0x10);
                *(int64_t*)(x20) = *(int64_t*)((x25 - 0x8));
                *(int64_t*)((char*)(x23) + 0x20) = *(int64_t*)(x25);
                x8 = (int64_t)(*(int64_t*)((x25 - 0x8)));
                x19 = (int64_t)((x25 - 0x8));
                x21 = (int64_t)((x25 - 0x20));
                if (*(int64_t*)(x25) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x20;
                    *(int64_t*)((char*)(x25) - 0x8) = 0;
                    *(int64_t*)(x25) = 0;
                    *(int64_t*)((char*)(x25) - 0x10) = x19;
                } else {
                    *(int64_t*)((char*)(x23) + 0x10) = x20;
                }
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_38));
                *(int64_t*)(x21) = local_30;
                sub_5ac5a0((x25 - 16));
                *(int64_t*)((char*)(x25) - 0x10) = local_40;
                *(int64_t*)((char*)(x25) - 0x8) = local_48;
                *(int64_t*)(x25) = local_50;
                x1 = (int64_t)(local_48);
                if (local_50 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x19;
                    *(int64_t*)(x28) = 0;
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                    goto loc_122d324;
                }
                *(int64_t*)((char*)(x25) - 0x10) = x19;
                goto loc_122d324;
            }
            x8 = 4;
            loc_122d460: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_122cd04;
            }
        }
        loc_122d7a0:
        return x0;
        loc_122d324: // loop header
        auto call_78_1 = sub_5ac5a0(local_28);
        x0 = (int64_t)(call_78_1);
        goto loc_122d32c;
        loc_122d484:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x23 = (int64_t)(x20);
        x27 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x27 : x25));
        goto loc_122d460;
        loc_122d49c:
        x8 = 2;
        goto loc_122d460;
        loc_122d51c:
        auto call_103_1 = sub_122d7d8(x26, (x26 + 40), (x26 + 80));
        x0 = (int64_t)(call_103_1);
        x8 = (int64_t)((x26 + 120));
        x21 = (int64_t)((x26 + 80));
        if (x8 != x27) {
            x22 = (int64_t)(((char*)(&local_30) + 16));
            x23 = 0;
            x24 = (int64_t)(((char*)(&local_30) + 24));
            do {
                bool cond_105 = (((int32_t)(*(int32_t*)(x8))) >= ((int32_t)(*(int32_t*)(x21))));
                x21 = (int64_t)(x8);
                if (!cond_105) {
                    local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                    local_30 = (int64_t)(*(int64_t*)(x21));
                    local_40 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    local_48 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if (*(int64_t*)((char*)(x21) + 0x20) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x24;
                        *(int64_t*)((x21 + 0x18)) = 0;
                        *(int64_t*)((char*)((x21 + 0x18)) - 0x8) = (x21 + 0x18);
                        *(int64_t*)((char*)((x21 + 0x18)) + 0x8) = 0;
                    } else {
                    }
                    x8 = (int64_t)(x23);
                    loc_122d5a4: // loop header
                    *(int32_t*)((char*)((x26 + x8)) + 0x80) = ((int32_t)(*(int32_t*)((char*)((x26 + x8)) + 0x58)));
                    *(int64_t*)((char*)((x26 + x8)) + 0x78) = *(int64_t*)((char*)((x26 + x8)) + 0x50);
                    sub_5ac5a0(((x26 + x8) + 136), *(int64_t*)(((x26 + x8) + 0x90)));
                    *(int64_t*)((char*)((x26 + x8)) + 0x88) = *(int64_t*)((char*)(((x26 + x8) + 0x68)) - 0x8);
                    *(int64_t*)(((x26 + x8) + 0x90)) = *(int64_t*)(((x26 + x8) + 0x68));
                    *(int64_t*)((char*)(((x26 + x8) + 0x68)) + 0x30) = *(int64_t*)((char*)(((x26 + x8) + 0x68)) + 0x8);
                    int64_t prev_x8_110 = x8;
                    x8 = (int64_t)(((x26 + x8) + 0x68));
                    x9 = (int64_t)(*(int64_t*)(((x26 + prev_x8_110) + 0x68)));
                    x19 = (int64_t)(prev_x8_110);
                    x20 = (int64_t)((x26 + prev_x8_110));
                    x25 = (int64_t)(((x26 + prev_x8_110) + 0x90));
                    if (*(int64_t*)((char*)(x19) + 0x19) != 0) {
                        *(int64_t*)((char*)(x9) + 0x10) = x25;
                        *(int64_t*)((char*)(x20) + 0x68) = 0;
                        *(int64_t*)((char*)(x20) + 0x70) = 0;
                        *(int64_t*)((char*)(x20) + 0x60) = x8;
                        if (x19 != -80) goto loc_122d610;
                        goto loc_122d628;
                    }
                    *(int64_t*)((char*)(x20) + 0x88) = x25;
                    if (x19 != -80) {
                        loc_122d610:
                        x8 = (int64_t)((x19 - 40));
                        if (((int32_t)(local_30)) < ((int32_t)(*(int32_t*)((char*)((x26 + x19)) + 0x28)))) goto loc_122d5a4;
                    }
                    loc_122d628:
                    *(int32_t*)((char*)(((x26 + x19) + 0x68)) - 0x10) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(((x26 + x19) + 0x68)) - 0x18) = local_30;
                    sub_5ac5a0((((x26 + x19) + 0x68) - 8), *(int64_t*)(((x26 + x19) + 0x68)));
                    *(int64_t*)((char*)(((x26 + x19) + 0x68)) - 0x8) = local_40;
                    *(int64_t*)(((x26 + x19) + 0x68)) = local_48;
                    *(int64_t*)((char*)(((x26 + x19) + 0x68)) + 0x8) = local_50;
                    x8 = (int64_t)(local_48);
                    int64_t prev_x19_115 = x19;
                    x19 = (int64_t)(((x26 + x19) + 0x68));
                    x20 = (int64_t)((x26 + prev_x19_115));
                    if (local_50 != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x19;
                        *(int64_t*)(x24) = 0;
                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x20) + 0x60) = x19;
                    }
                    auto call_118_1 = sub_5ac5a0(x22);
                    x0 = (int64_t)(call_118_1);
                }
                x8 = (int64_t)((x21 + 40));
                x23 = (int64_t)((x23 + 40));
            } while (x8 != x27);
        }
        goto loc_122d7a0;
        // 0x122cca4..0x122d7d8: 717 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 39 stack-frame save/restore/adjust; 135 basic blocks (4 unwind)
    }

    // helper @ 0x122d7d8 (1432 bytes, 358 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122d7d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int32_t*)(arg1));
        x9 = (int64_t)(*(int32_t*)(arg2));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(x8)) < ((int32_t)(*(int32_t*)(x21)))) {
            if (((int32_t)x9) >= ((int32_t)x8)) goto loc_122d8d4;
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
            local_0 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            local_18 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            local_20 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            x20 = (int64_t)((arg0 + 0x10));
            x23 = (int64_t)((sp + 24));
            if (*(int64_t*)((char*)(x20) + 0x10) == 0) goto loc_122d92c;
            *(int64_t*)((char*)(x1) + 0x10) = x23;
            *(int64_t*)((arg0 + 0x18)) = 0;
            *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
            *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
            x26 = (int64_t)((arg0 + 0x18));
            goto loc_122d934;
        }
        if (((int32_t)x9) < ((int32_t)x8)) {
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
            local_0 = (int64_t)(*(int64_t*)(arg1));
            local_10 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            local_18 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x8));
            local_20 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x8));
            x22 = (int64_t)((arg1 + 0x10));
            x25 = (int64_t)((sp + 24));
            if (*(int64_t*)((char*)(x22) + 0x10) == 0) goto loc_122d984;
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)((arg1 + 0x18)) = 0;
            *(int64_t*)((char*)((arg1 + 0x18)) - 0x8) = (arg1 + 0x18);
            *(int64_t*)((char*)((arg1 + 0x18)) + 0x8) = 0;
            x27 = (int64_t)((arg1 + 0x18));
            goto loc_122d98c;
        }
        x0 = 0;
        loc_122dd3c:
        return x0;
        loc_122d8d4:
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        local_0 = (int64_t)(*(int64_t*)(arg0));
        local_10 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        local_18 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        local_20 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x10));
        x1 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        x26 = (int64_t)((sp + 24));
        if (*(int64_t*)((char*)(x23) + 0x10) != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x26;
            *(int64_t*)((arg0 + 0x18)) = 0;
            *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
            *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
            x27 = (int64_t)((arg0 + 0x18));
        } else {
            x27 = (int64_t)((arg0 + 24));
        }
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        sub_5ac5a0(x23);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((arg1 + 0x10));
        *(int64_t*)(x27) = *(int64_t*)((arg1 + 0x18));
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)((arg1 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
        x22 = (int64_t)((arg1 + 0x10));
        x25 = (int64_t)((arg1 + 0x18));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x27;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        } else {
            *(int64_t*)(x23) = x27;
        }
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(local_8));
        *(int64_t*)(arg1) = local_0;
        sub_5ac5a0(x22);
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        *(int64_t*)((char*)(arg1) + 0x18) = local_18;
        *(int64_t*)((char*)(arg1) + 0x20) = local_20;
        x1 = (int64_t)(local_18);
        if (local_20 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x25;
        }
        sub_5ac5a0((sp + 16));
        x21 = (int64_t)(sp);
        if (((int32_t)(*(int32_t*)(arg2))) < ((int32_t)(*(int32_t*)(arg1)))) {
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
            local_0 = (int64_t)(*(int64_t*)(arg1));
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            local_18 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            x23 = (int64_t)((x21 + 24));
            if (*(int64_t*)((char*)(arg1) + 0x20) == 0) goto loc_122dc48;
            *(int64_t*)((char*)(x1) + 0x10) = x23;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            goto loc_122dc4c;
        }
        loc_122dbec:
        x0 = 1;
        goto loc_122dd3c;
        loc_122d92c:
        x26 = (int64_t)((arg0 + 24));
        loc_122d934:
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg2);
        sub_5ac5a0(x20);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((arg2 + 0x10));
        *(int64_t*)(x26) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)((arg2 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
        x22 = (int64_t)((arg2 + 0x10));
        x25 = (int64_t)((arg2 + 0x18));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x26;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        } else {
            *(int64_t*)(x20) = x26;
        }
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(local_8));
        *(int64_t*)(arg2) = local_0;
        sub_5ac5a0(x22);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        x1 = (int64_t)(local_18);
        if (local_20 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x25;
        }
        sub_5ac5a0((sp + 16), /* sret_x8= */ sp);
        x0 = 1;
        goto loc_122dd3c;
        loc_122d984:
        x27 = (int64_t)((arg1 + 24));
        loc_122d98c:
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        sub_5ac5a0(x22);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((arg2 + 0x10));
        *(int64_t*)(x27) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)((arg2 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
        x23 = (int64_t)((arg2 + 0x10));
        x26 = (int64_t)((arg2 + 0x18));
        if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x27;
            *(int64_t*)(x23) = x26;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x27;
        }
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(local_8));
        *(int64_t*)(arg2) = local_0;
        sub_5ac5a0(x23);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        x1 = (int64_t)(local_18);
        if (local_20 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x26;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        } else {
            *(int64_t*)(x23) = x26;
        }
        sub_5ac5a0((sp + 16));
        x23 = (int64_t)(sp);
        if (((int32_t)(*(int32_t*)(arg1))) < ((int32_t)(*(int32_t*)(arg0)))) {
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
            local_0 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            local_18 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            local_20 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            x19 = (int64_t)((arg0 + 0x10));
            x23 = (int64_t)((x23 + 24));
            if (*(int64_t*)((char*)(x19) + 0x10) == 0) goto loc_122dbf4;
            *(int64_t*)((char*)(x1) + 0x10) = x23;
            *(int64_t*)((arg0 + 0x18)) = 0;
            *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
            *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
            x26 = (int64_t)((arg0 + 0x18));
            goto loc_122dbfc;
        }
        goto loc_122dbec;
        loc_122dbf4:
        x26 = (int64_t)((arg0 + 24));
        loc_122dbfc:
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        sub_5ac5a0(x19);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)(x26) = *(int64_t*)((arg1 + 0x18));
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)((arg1 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
        x25 = (int64_t)((arg1 + 0x18));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x26;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        } else {
            *(int64_t*)(x19) = x26;
        }
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(local_8));
        *(int64_t*)(arg1) = local_0;
        sub_5ac5a0(x22);
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        *(int64_t*)((char*)(arg1) + 0x18) = local_18;
        *(int64_t*)((char*)(arg1) + 0x20) = local_20;
        x1 = (int64_t)(local_18);
        if (local_20 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            loc_122dd10:
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            goto loc_122dd2c;
        }
        *(int64_t*)(x22) = x25;
        loc_122dd2c:
        sub_5ac5a0((sp + 16), /* sret_x8= */ sp);
        x0 = 2;
        goto loc_122dd3c;
        loc_122dc48:
        loc_122dc4c:
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        sub_5ac5a0(x22);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((arg2 + 0x10));
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)((arg2 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
        x21 = (int64_t)((arg2 + 0x10));
        x26 = (int64_t)((arg2 + 0x18));
        if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x25;
            *(int64_t*)(x21) = x26;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x25;
        }
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(local_8));
        *(int64_t*)(arg2) = local_0;
        sub_5ac5a0(x21);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        x1 = (int64_t)(local_18);
        if (local_20 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x26;
            goto loc_122dd10;
        }
        *(int64_t*)(x21) = x26;
        goto loc_122dd2c;
        // 0x122d7d8..0x122dd70: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (0 unwind)
    }

    // helper @ 0x122dd70 (956 bytes, 239 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122dd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_122d7d8(arg0);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(arg3);
        x26 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)(x24))) < ((int32_t)(*(int32_t*)(x26)))) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
            local_20 = (int64_t)(*(int64_t*)((arg2 + 0x10)));
            local_28 = (int64_t)(*(int64_t*)((char*)((arg2 + 0x10)) + 0x8));
            local_30 = (int64_t)(*(int64_t*)((char*)((arg2 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg2 + 0x10)) + 0x8));
            x23 = (int64_t)((arg2 + 0x10));
            x27 = (int64_t)(((char*)(&local_10) + 24));
            if (*(int64_t*)((char*)(x23) + 0x10) != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x27;
                *(int64_t*)((arg2 + 0x18)) = 0;
                *(int64_t*)((char*)((arg2 + 0x18)) - 0x8) = (arg2 + 0x18);
                *(int64_t*)((char*)((arg2 + 0x18)) + 0x8) = 0;
                x22 = (int64_t)((arg2 + 0x18));
            } else {
                x22 = (int64_t)((arg2 + 24));
            }
            *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)));
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            sub_5ac5a0(x23);
            *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((arg3 + 0x10));
            *(int64_t*)(x22) = *(int64_t*)((arg3 + 0x18));
            *(int64_t*)((char*)(arg2) + 0x20) = *(int64_t*)((char*)((arg3 + 0x18)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg3 + 0x18)));
            x25 = (int64_t)((arg3 + 0x10));
            x28 = (int64_t)((arg3 + 0x18));
            if (*(int64_t*)((char*)(x28) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x22;
                *(int64_t*)(x25) = x28;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
            } else {
                *(int64_t*)(x23) = x22;
            }
            *(int32_t*)((char*)(arg3) + 0x8) = ((int32_t)(local_18));
            *(int64_t*)(arg3) = local_10;
            sub_5ac5a0(x25);
            *(int64_t*)((char*)(arg3) + 0x10) = local_20;
            *(int64_t*)((char*)(arg3) + 0x18) = local_28;
            *(int64_t*)((char*)(arg3) + 0x20) = local_30;
            x1 = (int64_t)(local_28);
            if (local_30 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x28;
                *(int64_t*)(x27) = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
            } else {
                *(int64_t*)(x25) = x28;
            }
            sub_5ac5a0(((char*)(&local_10) + 16));
            x22 = (int64_t)(&local_10);
            if (((int32_t)(*(int32_t*)(arg2))) < ((int32_t)(*(int32_t*)(arg1)))) {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
                local_10 = (int64_t)(*(int64_t*)(arg1));
                local_20 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
                local_28 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x8));
                local_30 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x10));
                x1 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x8));
                x24 = (int64_t)((arg1 + 0x10));
                x25 = (int64_t)((x22 + 24));
                if (*(int64_t*)((char*)(x24) + 0x10) == 0) goto loc_122df2c;
                *(int64_t*)((char*)(x1) + 0x10) = x25;
                *(int64_t*)((arg1 + 0x18)) = 0;
                *(int64_t*)((char*)((arg1 + 0x18)) - 0x8) = (arg1 + 0x18);
                *(int64_t*)((char*)((arg1 + 0x18)) + 0x8) = 0;
                x22 = (int64_t)((arg1 + 0x18));
                goto loc_122df34;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_122e0f4:
        return ((int32_t)x19);
        loc_122df2c:
        x22 = (int64_t)((arg1 + 24));
        loc_122df34:
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        sub_5ac5a0(x24);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(int64_t*)(x22) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)((arg2 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
        x27 = (int64_t)((arg2 + 0x18));
        if (*(int64_t*)((char*)(x27) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x22;
            *(int64_t*)(x23) = x27;
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
        } else {
            *(int64_t*)(x24) = x22;
        }
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(local_18));
        *(int64_t*)(arg2) = local_10;
        sub_5ac5a0(x23);
        *(int64_t*)((char*)(arg2) + 0x10) = local_20;
        *(int64_t*)((char*)(arg2) + 0x18) = local_28;
        *(int64_t*)((char*)(arg2) + 0x20) = local_30;
        x1 = (int64_t)(local_28);
        if (local_30 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x27;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        } else {
            *(int64_t*)(x23) = x27;
        }
        sub_5ac5a0(((char*)(&local_10) + 16));
        x23 = (int64_t)(&local_10);
        if (((int32_t)(*(int32_t*)(arg1))) < ((int32_t)(*(int32_t*)(arg0)))) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
            local_10 = (int64_t)(*(int64_t*)(arg0));
            local_20 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            local_28 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            x22 = (int64_t)((arg0 + 0x10));
            x23 = (int64_t)((x23 + 24));
            if (*(int64_t*)((char*)(x22) + 0x10) == 0) goto loc_122e040;
            *(int64_t*)((char*)(x1) + 0x10) = x23;
            *(int64_t*)((arg0 + 0x18)) = 0;
            *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
            *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
            x26 = (int64_t)((arg0 + 0x18));
            goto loc_122e048;
        }
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_122e0f4;
        loc_122e040:
        x26 = (int64_t)((arg0 + 24));
        loc_122e048:
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        sub_5ac5a0(x22);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)(x26) = *(int64_t*)((arg1 + 0x18));
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)((arg1 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
        x25 = (int64_t)((arg1 + 0x18));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x26;
            *(int64_t*)(x24) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x26;
        }
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(local_18));
        *(int64_t*)(arg1) = local_10;
        sub_5ac5a0(x24);
        *(int64_t*)((char*)(arg1) + 0x10) = local_20;
        *(int64_t*)((char*)(arg1) + 0x18) = local_28;
        *(int64_t*)((char*)(arg1) + 0x20) = local_30;
        x1 = (int64_t)(local_28);
        if (local_30 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
        } else {
            *(int64_t*)(x24) = x25;
        }
        sub_5ac5a0(((char*)(&local_10) + 16), /* sret_x8= */ &local_10);
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_122e0f4;
        // 0x122dd70..0x122e12c: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x122e12c (1248 bytes, 312 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122e12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_c = 0;
        auto call_0_1 = sub_122dd70(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x27 = (int64_t)(arg4);
        x28 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)(x27))) < ((int32_t)(*(int32_t*)(x19)))) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))));
            local_10 = (int64_t)(*(int64_t*)(arg3));
            local_c = (int64_t)(((int32_t)x0));
            local_20 = (int64_t)(*(int64_t*)((arg3 + 0x10)));
            local_28 = (int64_t)(*(int64_t*)((char*)((arg3 + 0x10)) + 0x8));
            local_30 = (int64_t)(*(int64_t*)((char*)((arg3 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg3 + 0x10)) + 0x8));
            x21 = (int64_t)(x28);
            x24 = (int64_t)((arg3 + 0x10));
            x28 = (int64_t)(((char*)(&local_10) + 24));
            if (*(int64_t*)((char*)(x24) + 0x10) != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x28;
                *(int64_t*)((arg3 + 0x18)) = 0;
                *(int64_t*)((char*)((arg3 + 0x18)) - 0x8) = (arg3 + 0x18);
                *(int64_t*)((char*)((arg3 + 0x18)) + 0x8) = 0;
                x23 = (int64_t)((arg3 + 0x18));
            } else {
                x23 = (int64_t)((arg3 + 24));
            }
            *(int32_t*)((char*)(arg3) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg4) + 0x8)));
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            sub_5ac5a0(x24);
            *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((arg4 + 0x10));
            *(int64_t*)(x23) = *(int64_t*)((arg4 + 0x18));
            *(int64_t*)((char*)(arg3) + 0x20) = *(int64_t*)((char*)((arg4 + 0x18)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg4 + 0x18)));
            x25 = (int64_t)((arg4 + 0x18));
            x26 = (int64_t)((arg4 + 0x10));
            if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x23;
                *(int64_t*)(x26) = x25;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
            } else {
                *(int64_t*)(x24) = x23;
            }
            *(int32_t*)((char*)(arg4) + 0x8) = ((int32_t)(local_18));
            *(int64_t*)(arg4) = local_10;
            sub_5ac5a0(x26);
            *(int64_t*)((char*)(arg4) + 0x10) = local_20;
            *(int64_t*)((char*)(arg4) + 0x18) = local_28;
            *(int64_t*)((char*)(arg4) + 0x20) = local_30;
            x1 = (int64_t)(local_28);
            if (local_30 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x25;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
            } else {
                *(int64_t*)(x26) = x25;
            }
            sub_5ac5a0(((char*)(&local_10) + 16));
            x23 = (int64_t)(&local_10);
            x28 = (int64_t)(x21);
            if (((int32_t)(*(int32_t*)(arg3))) < ((int32_t)(*(int32_t*)(arg2)))) {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_10 = (int64_t)(*(int64_t*)(arg2));
                local_20 = (int64_t)(*(int64_t*)((arg2 + 0x10)));
                local_28 = (int64_t)(*(int64_t*)((char*)((arg2 + 0x10)) + 0x8));
                local_30 = (int64_t)(*(int64_t*)((char*)((arg2 + 0x10)) + 0x10));
                x1 = (int64_t)(*(int64_t*)((char*)((arg2 + 0x10)) + 0x8));
                x25 = (int64_t)((arg2 + 0x10));
                x26 = (int64_t)((x23 + 24));
                if (*(int64_t*)((char*)(x25) + 0x10) == 0) goto loc_122e2f8;
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)((arg2 + 0x18)) = 0;
                *(int64_t*)((char*)((arg2 + 0x18)) - 0x8) = (arg2 + 0x18);
                *(int64_t*)((char*)((arg2 + 0x18)) + 0x8) = 0;
                x23 = (int64_t)((arg2 + 0x18));
                goto loc_122e300;
            }
            x0 = (int64_t)((((int32_t)(local_c)) + 1));
        }
        loc_122e5d8:
        return x0;
        loc_122e2f8:
        x23 = (int64_t)((arg2 + 24));
        loc_122e300:
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)));
        *(int64_t*)(arg2) = *(int64_t*)(arg3);
        sub_5ac5a0(x25);
        *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
        *(int64_t*)(x23) = *(int64_t*)((arg3 + 0x18));
        *(int64_t*)((char*)(arg2) + 0x20) = *(int64_t*)((char*)((arg3 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg3 + 0x18)));
        x27 = (int64_t)((arg3 + 0x18));
        if (*(int64_t*)((char*)(x27) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x23;
            *(int64_t*)(x24) = x27;
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
        } else {
            *(int64_t*)(x25) = x23;
        }
        *(int32_t*)((char*)(arg3) + 0x8) = ((int32_t)(local_18));
        *(int64_t*)(arg3) = local_10;
        sub_5ac5a0(x24);
        *(int64_t*)((char*)(arg3) + 0x10) = local_20;
        *(int64_t*)((char*)(arg3) + 0x18) = local_28;
        *(int64_t*)((char*)(arg3) + 0x20) = local_30;
        x1 = (int64_t)(local_28);
        if (local_30 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x27;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x24) = x27;
        }
        sub_5ac5a0(((char*)(&local_10) + 16));
        x19 = (int64_t)(&local_10);
        if (((int32_t)(*(int32_t*)(arg2))) < ((int32_t)(*(int32_t*)(arg1)))) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
            local_10 = (int64_t)(*(int64_t*)(arg1));
            local_20 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            local_28 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x8));
            local_30 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x10)) + 0x8));
            x23 = (int64_t)((arg1 + 0x10));
            x24 = (int64_t)((x19 + 24));
            if (*(int64_t*)((char*)(x23) + 0x10) == 0) goto loc_122e40c;
            *(int64_t*)((char*)(x1) + 0x10) = x24;
            *(int64_t*)((arg1 + 0x18)) = 0;
            *(int64_t*)((char*)((arg1 + 0x18)) - 0x8) = (arg1 + 0x18);
            *(int64_t*)((char*)((arg1 + 0x18)) + 0x8) = 0;
            x19 = (int64_t)((arg1 + 0x18));
            goto loc_122e414;
        }
        x0 = (int64_t)((((int32_t)(local_c)) + 2));
        goto loc_122e5d8;
        loc_122e40c:
        x19 = (int64_t)((arg1 + 24));
        loc_122e414:
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        sub_5ac5a0(x23);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(int64_t*)(x19) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)((arg2 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
        x26 = (int64_t)((arg2 + 0x18));
        if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x19;
            *(int64_t*)(x25) = x26;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x23) = x19;
        }
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(local_18));
        *(int64_t*)(arg2) = local_10;
        sub_5ac5a0(x25);
        *(int64_t*)((char*)(arg2) + 0x10) = local_20;
        *(int64_t*)((char*)(arg2) + 0x18) = local_28;
        *(int64_t*)((char*)(arg2) + 0x20) = local_30;
        x1 = (int64_t)(local_28);
        if (local_30 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x26;
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = 0;
        } else {
            *(int64_t*)(x25) = x26;
        }
        sub_5ac5a0(((char*)(&local_10) + 16));
        x19 = (int64_t)(&local_10);
        if (((int32_t)(*(int32_t*)(arg1))) < ((int32_t)(*(int32_t*)(x21)))) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
            local_10 = (int64_t)(*(int64_t*)(x21));
            local_20 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            local_28 = (int64_t)(*(int64_t*)((char*)((x21 + 0x10)) + 0x8));
            local_30 = (int64_t)(*(int64_t*)((char*)((x21 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((x21 + 0x10)) + 0x8));
            x22 = (int64_t)((x21 + 0x10));
            x24 = (int64_t)((x19 + 24));
            if (*(int64_t*)((char*)(x22) + 0x10) == 0) goto loc_122e524;
            *(int64_t*)((char*)(x1) + 0x10) = x24;
            *(int64_t*)((x21 + 0x18)) = 0;
            *(int64_t*)((char*)((x21 + 0x18)) - 0x8) = (x21 + 0x18);
            *(int64_t*)((char*)((x21 + 0x18)) + 0x8) = 0;
            x19 = (int64_t)((x21 + 0x18));
            goto loc_122e52c;
        }
        x0 = (int64_t)((((int32_t)(local_c)) + 3));
        goto loc_122e5d8;
        loc_122e524:
        x19 = (int64_t)((x21 + 24));
        loc_122e52c:
        *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)(x21) = *(int64_t*)(arg1);
        sub_5ac5a0(x22);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)(x19) = *(int64_t*)((arg1 + 0x18));
        *(int64_t*)((char*)(x21) + 0x20) = *(int64_t*)((char*)((arg1 + 0x18)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
        x25 = (int64_t)((arg1 + 0x18));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x19;
            *(int64_t*)(x23) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x19;
        }
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(local_18));
        *(int64_t*)(arg1) = local_10;
        sub_5ac5a0(x23);
        *(int64_t*)((char*)(arg1) + 0x10) = local_20;
        *(int64_t*)((char*)(arg1) + 0x18) = local_28;
        *(int64_t*)((char*)(arg1) + 0x20) = local_30;
        x1 = (int64_t)(local_28);
        if (local_30 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = 0;
        } else {
            *(int64_t*)(x23) = x25;
        }
        sub_5ac5a0(((char*)(&local_10) + 16), /* sret_x8= */ &local_10);
        x0 = (int64_t)((((int32_t)(local_c)) + 4));
        goto loc_122e5d8;
        // 0x122e12c..0x122e60c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 47 basic blocks (0 unwind)
    }

    // helper @ 0x122e60c (924 bytes, 231 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122e60c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x23 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c29ce8) + (x8 << 2)) + g_data_0x1c29ce8)))))) { // jump table @ 0x1c29ce8
                case 0: case 1: goto loc_122e970;
                case 2: goto loc_122e674;
                case 3: goto loc_122e6d8;
                case 4: goto loc_122e8a4;
                case 5: goto loc_122e888;
                default: goto loc_122e6ec;
            }
            loc_122e970:
            return ((int32_t)x23);
        }
        loc_122e6ec:
        sub_122d7d8(arg0, (arg0 + 40), (arg0 + 80));
        x8 = (int64_t)((arg0 + 120));
        x21 = (int64_t)((arg0 + 80));
        if (x8 != arg1) {
            local_8 = (int64_t)(((char*)(&local_10) + 16));
            x25 = 0;
            x26 = 0;
            x27 = (int64_t)(((char*)(&local_10) + 24));
            do {
                bool cond_8 = (((int32_t)(*(int32_t*)(x8))) >= ((int32_t)(*(int32_t*)(x21))));
                x21 = (int64_t)(x8);
                if (!cond_8) {
                    local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                    local_10 = (int64_t)(*(int64_t*)(x21));
                    local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    local_28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if (*(int64_t*)((char*)(x21) + 0x20) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x27;
                        *(int64_t*)((x21 + 0x18)) = 0;
                        *(int64_t*)((char*)((x21 + 0x18)) - 0x8) = (x21 + 0x18);
                        *(int64_t*)((char*)((x21 + 0x18)) + 0x8) = 0;
                    } else {
                    }
                    x8 = (int64_t)(x25);
                    loc_122e77c: // loop header
                    *(int32_t*)((char*)((arg0 + x8)) + 0x80) = ((int32_t)(*(int32_t*)((char*)((arg0 + x8)) + 0x58)));
                    *(int64_t*)((char*)((arg0 + x8)) + 0x78) = *(int64_t*)((char*)((arg0 + x8)) + 0x50);
                    sub_5ac5a0(((arg0 + x8) + 136), *(int64_t*)(((arg0 + x8) + 0x90)));
                    *(int64_t*)((char*)((arg0 + x8)) + 0x88) = *(int64_t*)((char*)(((arg0 + x8) + 0x68)) - 0x8);
                    *(int64_t*)(((arg0 + x8) + 0x90)) = *(int64_t*)(((arg0 + x8) + 0x68));
                    *(int64_t*)((char*)(((arg0 + x8) + 0x68)) + 0x30) = *(int64_t*)((char*)(((arg0 + x8) + 0x68)) + 0x8);
                    int64_t prev_x8_13 = x8;
                    x8 = (int64_t)(((arg0 + x8) + 0x68));
                    x9 = (int64_t)(*(int64_t*)(((arg0 + prev_x8_13) + 0x68)));
                    x22 = (int64_t)(((arg0 + prev_x8_13) + 0x90));
                    x23 = (int64_t)(prev_x8_13);
                    x28 = (int64_t)((arg0 + prev_x8_13));
                    if (*(int64_t*)((char*)(x23) + 0x23) != 0) {
                        *(int64_t*)((char*)(x9) + 0x10) = x22;
                        *(int64_t*)((char*)(x28) + 0x68) = 0;
                        *(int64_t*)((char*)(x28) + 0x70) = 0;
                        *(int64_t*)((char*)(x28) + 0x60) = x8;
                        if (x23 != -80) goto loc_122e7e8;
                        goto loc_122e800;
                    }
                    *(int64_t*)((char*)(x28) + 0x88) = x22;
                    if (x23 != -80) {
                        loc_122e7e8:
                        x8 = (int64_t)((x23 - 40));
                        if (((int32_t)(local_10)) < ((int32_t)(*(int32_t*)((char*)((arg0 + x23)) + 0x28)))) goto loc_122e77c;
                    }
                    loc_122e800:
                    *(int32_t*)((char*)(((arg0 + x23) + 0x68)) - 0x10) = ((int32_t)(local_18));
                    *(int64_t*)((char*)(((arg0 + x23) + 0x68)) - 0x18) = local_10;
                    sub_5ac5a0((((arg0 + x23) + 0x68) - 8), *(int64_t*)(((arg0 + x23) + 0x68)));
                    *(int64_t*)((char*)(((arg0 + x23) + 0x68)) - 0x8) = local_20;
                    *(int64_t*)(((arg0 + x23) + 0x68)) = local_28;
                    *(int64_t*)((char*)(((arg0 + x23) + 0x68)) + 0x8) = local_30;
                    x8 = (int64_t)(local_28);
                    int64_t prev_x23_18 = x23;
                    x23 = (int64_t)(((arg0 + x23) + 0x68));
                    x28 = (int64_t)((arg0 + prev_x23_18));
                    if (local_30 != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x23;
                        *(int64_t*)(x27) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x28) + 0x60) = x23;
                    }
                    sub_5ac5a0(local_8);
                    x23 = (int64_t)(((x21 + 40) == arg1));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    if (((int32_t)(x26)) == 8) goto loc_122e970;
                }
                x8 = (int64_t)((x21 + 40));
                x25 = (int64_t)((x25 + 40));
            } while (x8 != arg1);
        }
        loc_122e96c:
        x23 = 1;
        goto loc_122e970;
        loc_122e674:
        x25 = (int64_t)((arg1 - 0x28));
        if (((int32_t)(*(int32_t*)(x25))) < ((int32_t)(*(int32_t*)(arg0)))) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
            local_10 = (int64_t)(*(int64_t*)(arg0));
            local_20 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            local_28 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x10));
            x1 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
            x21 = (int64_t)((arg0 + 0x10));
            x23 = (int64_t)(((char*)(&local_10) + 24));
            if (*(int64_t*)((char*)(x21) + 0x10) != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x23;
                *(int64_t*)((arg0 + 0x18)) = 0;
                *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
                *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
                x27 = (int64_t)((arg0 + 0x18));
            } else {
                x27 = (int64_t)((arg0 + 24));
            }
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
            *(int64_t*)(arg0) = *(int64_t*)(x25);
            sub_5ac5a0(x21);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((arg1 - 0x18));
            *(int64_t*)(x27) = *(int64_t*)((arg1 - 0x10));
            *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)((arg1 - 0x10)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg1 - 0x10)));
            x22 = (int64_t)((arg1 - 0x18));
            x26 = (int64_t)((arg1 - 0x10));
            if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x27;
                *(int64_t*)(x22) = x26;
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
            } else {
                *(int64_t*)(x21) = x27;
            }
            *(int32_t*)((char*)(x25) + 0x8) = ((int32_t)(local_18));
            *(int64_t*)(x25) = local_10;
            sub_5ac5a0(x22);
            *(int64_t*)((char*)(arg1) - 0x18) = local_20;
            *(int64_t*)((char*)(arg1) - 0x10) = local_28;
            *(int64_t*)((char*)(arg1) - 0x8) = local_30;
            x1 = (int64_t)(local_28);
            if (local_30 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x23) = 0;
                *(int64_t*)((char*)(x23) + 0x8) = 0;
            } else {
                *(int64_t*)(x22) = x26;
            }
            sub_5ac5a0(((char*)(&local_10) + 16), /* sret_x8= */ &local_10);
        }
        goto loc_122e96c;
        loc_122e6d8:
        sub_122d7d8(arg0, (arg0 + 40), (arg1 - 40));
        goto loc_122e96c;
        loc_122e888:
        sub_122e12c(arg0, (arg0 + 40), (arg0 + 80), (arg0 + 120), (arg1 - 40));
        goto loc_122e96c;
        loc_122e8a4:
        sub_122dd70(arg0, (arg0 + 40), (arg0 + 80), (arg1 - 40));
        goto loc_122e96c;
        // 0x122e60c..0x122e9a8: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x122e9a8 (452 bytes, 113 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122e9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x666666666666666;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_122eb5c;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_122ea30: // loop header
            *(int32_t*)((char*)((x0 + (x24 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((x0 + (x24 * 40))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x24 * 40))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x0 + (x24 * 40))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)((x0 + (x24 * 40))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            x8 = (int64_t)((x0 + (x24 * 40)));
            x9 = 40;
            x10 = (int64_t)(((x0 + (x24 * 40)) + 24));
            x11 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if (*(int64_t*)((char*)(arg1) + 0x20) != 0) {
                *(int64_t*)((char*)(x11) + 0x10) = x10;
                *(int64_t*)((arg1 + 0x18)) = 0;
                *(int64_t*)((char*)((arg1 + 0x18)) - 0x8) = (arg1 + 0x18);
                *(int64_t*)((char*)((arg1 + 0x18)) + 0x8) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                *(int64_t*)((x8 + 16)) = x10;
            }
            x9 = (int64_t)((x0 + (x23 * x9)));
            x10 = (int64_t)((x8 + 40));
            if (x22 != x20) {
                x11 = 0;
                x12 = (int64_t)((x20 - x22));
                do {
                    *(int32_t*)((char*)((x8 + x11)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0x20)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x28) = *(int64_t*)((char*)((x22 + x11)) - 0x28);
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x22 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = *(int64_t*)((char*)((x22 + x11)) - 0x10);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x22 + x11)) - 0x8);
                    x13 = (int64_t)((x22 + x11));
                    x14 = (int64_t)((x8 + x11));
                    x15 = (int64_t)(*(int64_t*)((char*)((x22 + x11)) - 0x10));
                    x16 = (int64_t)(((x8 + x11) - 16));
                    if (*(int64_t*)((char*)(x13) - 0x8) != 0) {
                        *(int64_t*)((char*)(x15) + 0x10) = x16;
                        *(int64_t*)((x13 - 0x10)) = 0;
                        *(int64_t*)((char*)((x13 - 0x10)) - 0x8) = (x13 - 0x10);
                        *(int64_t*)((char*)((x13 - 0x10)) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x14) - 0x18) = x16;
                    }
                    x11 = (int64_t)((x11 - 40));
                } while (x12 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    auto call_15_1 = sub_5ac5a0((x22 - 24), *(int64_t*)((char*)(x22) - 0x10));
                    x0 = (int64_t)(call_15_1);
                    x22 = (int64_t)((x22 - 40));
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_122eb5c:
        x0 = 0;
        goto loc_122ea30;
        // 0x122e9a8..0x122eb6c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x122eb6c (1644 bytes, 411 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122eb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_122ebb4: // loop header
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_122ebd4:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_122efa8;
            x22 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_122f1d8(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)((x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)(x21))) >= ((int32_t)(*(int32_t*)(x24)))) goto loc_122ed80;
                *(int64_t*)(x24) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x24);
                if (((int32_t)(*(int32_t*)(x24))) >= ((int32_t)(*(int32_t*)(x22)))) goto loc_122ed30;
                *(int64_t*)(x22) = *(int64_t*)(x24);
                *(int64_t*)(x24) = *(int64_t*)(x22);
                if (((int32_t)(*(int32_t*)(x22))) >= ((int32_t)(*(int32_t*)(x23)))) goto loc_122ed74;
                *(int64_t*)(x23) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x23);
                if (((int32_t)(*(int32_t*)(x23))) >= ((int32_t)(*(int32_t*)(x20)))) goto loc_122ed7c;
                *(int64_t*)(x20) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_122ed80;
            }
            x9 = (int64_t)(*(int32_t*)(x22));
            x10 = (int64_t)(*(int32_t*)(x21));
            if (((int32_t)(x9)) < ((int32_t)(*(int32_t*)(x20)))) {
                x8 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)x10) >= ((int32_t)x9)) goto loc_122ed38;
                *(int64_t*)(x20) = *(int64_t*)(x21);
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_122ed80;
            }
            if (((int32_t)x10) < ((int32_t)x9)) {
                *(int64_t*)(x22) = *(int64_t*)(x21);
                *(int64_t*)(x21) = *(int64_t*)(x22);
                if (((int32_t)(*(int32_t*)(x22))) >= ((int32_t)(*(int32_t*)(x20)))) goto loc_122ed6c;
                *(int64_t*)(x20) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x20);
                loc_122ed5c:
                x0 = 2;
                goto loc_122ed80;
            }
            x0 = 0;
            loc_122ed80:
            x9 = (int64_t)(*(int32_t*)(x20));
            x10 = (int64_t)(*(int32_t*)(x22));
            if (((int32_t)(x9)) < ((int32_t)(x10))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x20 == x8) goto loc_122eea4;
                loc_122eda4: // loop header
                if (((int32_t)(*(int32_t*)(x8))) >= ((int32_t)x10)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x20 != x8) goto loc_122eda4;
                    goto loc_122eea4;
                }
                *(int64_t*)(x20) = *(int64_t*)(x8);
                *(int64_t*)(x8) = *(int64_t*)(x20);
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x20 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_122ee40;
                goto loc_122ee64;
            }
            loc_122ee08:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)(x22));
            do {
                x9 = (int64_t)((x9 + 0x8));
            } while (((int32_t)(*(int32_t*)(x9))) < ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                x8 = (int64_t)((x8 - 0x8));
            } while (((int32_t)(*(int32_t*)(x8))) >= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_122edec;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_122ee40:
                if (((int32_t)(*(int32_t*)(x22))) < ((int32_t)(*(int32_t*)(x23)))) {
                    *(int64_t*)(x23) = *(int64_t*)(x22);
                    *(int64_t*)(x22) = *(int64_t*)(x23);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_122ee64:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_122f310(x20, x23);
                auto call_46_2 = sub_122f310((x23 + 8), x19);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_122ef54;
                if ((((int32_t)x24) & 1) != 0) goto loc_122ef68;
            }
            if ((x23 - x20) < (x19 - x23)) goto loc_122ebc4;
            goto loc_122eba0;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c29d00) + (x8 << 2)) + g_data_0x1c29d00)))))) { // jump table @ 0x1c29d00
            case 0: case 1: goto loc_122f080;
            case 2: goto loc_122ef84;
            case 3: goto loc_122f09c;
            case 4: goto loc_122f0cc;
            default: goto loc_122f080;
        }
        loc_122f080: // loop header
        return x0;
        loc_122eba0: // loop header
        auto call_1_1 = sub_122eb6c((x23 + 8), x19);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x23);
        x22 = (int64_t)(x20);
        goto loc_122ebb4;
        loc_122ebc4: // loop header
        auto call_3_1 = sub_122eb6c(x20, x23);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x23 + 8));
        goto loc_122ebd4;
        loc_122ed30:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_122ed80;
        loc_122ed38:
        *(int64_t*)(x20) = *(int64_t*)(x22);
        *(int64_t*)(x22) = x8;
        if (((int32_t)(*(int32_t*)(x21))) < ((int32_t)x8)) {
            *(int64_t*)(x22) = *(int64_t*)(x21);
            *(int64_t*)(x21) = x8;
            goto loc_122ed5c;
        }
        loc_122ed6c:
        x0 = 1;
        goto loc_122ed80;
        loc_122ed74:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_122ed80;
        loc_122ed7c:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_122ed80;
        loc_122edec: // loop header
        *(int64_t*)(x9) = *(int64_t*)(x8);
        *(int64_t*)(x8) = *(int64_t*)(x9);
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_122ee08;
        loc_122eea4:
        x8 = (int64_t)((x20 + 8));
        if (((int32_t)x9) >= ((int32_t)(*(int32_t*)(x21)))) {
            if (x8 == x21) goto loc_122f080;
            x8 = (int64_t)((x20 + 16));
            loc_122eec0: // loop header
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x8) - 0x8)))) {
                x8 = (int64_t)((x8 + 8));
                if (x19 != x8) goto loc_122eec0;
                goto loc_122f080;
            }
            *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)(x21);
            *(int64_t*)(x21) = *(int64_t*)((char*)(x8) - 0x8);
        }
        if (x8 == x21) {
        } else {
            loc_122ef08:
            x9 = (int64_t)(*(int32_t*)(x20));
            x22 = (int64_t)((x8 - 8));
            do {
                x22 = (int64_t)((x22 + 0x8));
            } while (((int32_t)x9) >= ((int32_t)(*(int32_t*)(x22))));
            x8 = (int64_t)((x22 + 8));
            do {
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x9) < ((int32_t)(*(int32_t*)(x21))));
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_122eef8;
            x8 = 4;
            loc_122ef38: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_122ebb4;
            }
        }
        goto loc_122f080;
        loc_122eef8: // loop header
        *(int64_t*)(x22) = *(int64_t*)(x21);
        *(int64_t*)(x21) = *(int64_t*)(x22);
        goto loc_122ef08;
        loc_122ef54:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x23));
        x22 = (int64_t)(x20);
        goto loc_122ef38;
        loc_122ef68:
        x8 = 2;
        goto loc_122ef38;
        loc_122ef84:
        if (((int32_t)(*(int32_t*)((char*)(x19) - 0x8))) < ((int32_t)(*(int32_t*)(x20)))) {
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)(x20);
        }
        goto loc_122f080;
        loc_122efa8:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
        x9 = (int64_t)(*(int32_t*)(x20));
        x10 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
        if (((int32_t)(x10)) < ((int32_t)(x9))) {
            x9 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)x8) >= ((int32_t)x10)) goto loc_122effc;
            *(int64_t*)((char*)(x20) + 0x10) = x9;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x10);
            goto loc_122f014;
        }
        if (((int32_t)x8) < ((int32_t)x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (((int32_t)x9) > ((int32_t)(x10))) {
                *(int64_t*)(x20) = x10;
                *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
            }
        }
        loc_122f018:
        x9 = (int64_t)((x20 + 24));
        if (x9 != x19) {
            x10 = 0;
            loc_122f038:
            if (((int32_t)(*(int32_t*)(x9))) < ((int32_t)x8)) {
                x8 = (int64_t)(*(int64_t*)(x9));
                x11 = (int64_t)(x10);
                loc_122f04c: // loop header
                *(int64_t*)((char*)((x20 + x11)) + 0x18) = *(int64_t*)((char*)((x20 + x11)) + 0x10);
                x12 = (int64_t)((x20 + x11));
                if (x11 != -16) {
                    x11 = (int64_t)((x11 - 8));
                    if (((int32_t)(*(int32_t*)((char*)(x12) + 0x8))) > ((int32_t)x8)) goto loc_122f04c;
                }
                *(int64_t*)((char*)(x12) + 0x10) = x8;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x19) goto loc_122f02c;
        }
        goto loc_122f080;
        loc_122effc:
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x9;
        if (((int32_t)x8) < ((int32_t)x9)) {
            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(x20) + 0x10) = x9;
            loc_122f014:
            x8 = (int64_t)(((int32_t)x9));
        }
        goto loc_122f018;
        loc_122f02c: // loop header
        x8 = (int64_t)(*(int32_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_122f038;
        loc_122f09c:
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
        x10 = (int64_t)(*(int32_t*)((char*)(x19) - 0x8));
        if (((int32_t)(x9)) < ((int32_t)(*(int32_t*)(x20)))) {
            x8 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_122f1b4;
            *(int64_t*)(x20) = *(int64_t*)((char*)(x19) - 0x8);
            *(int64_t*)((char*)(x19) - 0x8) = x8;
            goto loc_122f080;
        }
        if (((int32_t)x10) >= ((int32_t)x9)) goto loc_122f080;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = *(int64_t*)((char*)(x20) + 0x8);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)(*(int32_t*)(x20)))) goto loc_122f080;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        loc_122f1a8:
        *(int64_t*)(x20) = x8;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)(x20);
        goto loc_122f080;
        loc_122f0cc:
        return sub_122f1d8(x20, (x20 + 8), (x20 + 16), x21);
        loc_122f1b4:
        *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)((char*)(x20) + 0x8) = x8;
        if (((int32_t)(*(int32_t*)((char*)(x19) - 0x8))) >= ((int32_t)x8)) goto loc_122f080;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) - 0x8);
        *(int64_t*)((char*)(x19) - 0x8) = x8;
        goto loc_122f080;
        // 0x122eb6c..0x122f1d8: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x122f1d8 (312 bytes, 78 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122f1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x10 = (int64_t)(*(int32_t*)(arg2));
        if (((int32_t)(*(int32_t*)(x1))) < ((int32_t)(*(int32_t*)(x0)))) {
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)x10) >= ((int32_t)x8)) goto loc_122f24c;
            *(int64_t*)(x0) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x9;
            x8 = 1;
            goto loc_122f290;
        }
        if (((int32_t)x10) < ((int32_t)x8)) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            x9 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(*(int32_t*)(x1))) >= ((int32_t)(*(int32_t*)(x0)))) goto loc_122f280;
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x9 = (int64_t)(*(int32_t*)(x2));
            loc_122f270:
            x8 = 2;
            goto loc_122f290;
        }
        x8 = 0;
        loc_122f28c:
        x9 = (int64_t)(((int32_t)x10));
        loc_122f290:
        if (((int32_t)(*(int32_t*)(x3))) < ((int32_t)x9)) {
            *(int64_t*)(x2) = *(int64_t*)(x3);
            *(int64_t*)(x3) = *(int64_t*)(x2);
            if (((int32_t)(*(int32_t*)(x2))) >= ((int32_t)(*(int32_t*)(x1)))) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = *(int64_t*)(x1);
            if (((int32_t)(*(int32_t*)(x1))) >= ((int32_t)(*(int32_t*)(x0)))) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = *(int64_t*)(x0);
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_122f24c:
        *(int64_t*)(x0) = *(int64_t*)(x1);
        *(int64_t*)(x1) = x9;
        x10 = (int64_t)(*(int32_t*)(x2));
        if (((int32_t)(x10)) < ((int32_t)x9)) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x9;
            goto loc_122f270;
        }
        x8 = 1;
        goto loc_122f28c;
        loc_122f280:
        x8 = 1;
        goto loc_122f290;
        // 0x122f1d8..0x122f310: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x122f310 (668 bytes, 167 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122f310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c29d18) + (x8 << 2)) + g_data_0x1c29d18)))))) { // jump table @ 0x1c29d18
                case 0: case 1: goto loc_122f598;
                case 2: goto loc_122f354;
                case 3: goto loc_122f378;
                case 4: goto loc_122f45c;
                case 5: goto loc_122f3a8;
                default: goto loc_122f42c;
            }
            loc_122f598:
            return x0;
        }
        loc_122f42c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int32_t*)(arg0));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x10)) < ((int32_t)(x9))) {
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)x8) >= ((int32_t)x10)) goto loc_122f4f4;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            goto loc_122f50c;
        }
        if (((int32_t)x8) < ((int32_t)x10)) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (((int32_t)x9) > ((int32_t)(x10))) {
                *(int64_t*)(arg0) = x10;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_122f510:
        x9 = (int64_t)((arg0 + 24));
        if (x9 != arg1) {
            x10 = 0;
            x11 = 0;
            loc_122f534:
            if (((int32_t)(*(int32_t*)(x9))) < ((int32_t)x8)) {
                x8 = (int64_t)(*(int64_t*)(x9));
                x13 = (int64_t)(x10);
                loc_122f548: // loop header
                *(int64_t*)((char*)((arg0 + x13)) + 0x18) = *(int64_t*)((char*)((arg0 + x13)) + 0x10);
                x12 = (int64_t)((arg0 + x13));
                if (x13 != -16) {
                    x13 = (int64_t)((x13 - 8));
                    if (((int32_t)(*(int32_t*)((char*)(x12) + 0x8))) > ((int32_t)x8)) goto loc_122f548;
                }
                *(int64_t*)((char*)(x12) + 0x10) = x8;
                x0 = (int64_t)(((x9 + 8) == arg1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_122f598;
            }
            x12 = (int64_t)((x9 + 8));
            if (x12 != arg1) goto loc_122f528;
        }
        loc_122f594:
        x0 = 1;
        goto loc_122f598;
        loc_122f354:
        if (((int32_t)(*(int32_t*)((char*)(arg1) - 0x8))) < ((int32_t)(*(int32_t*)(arg0)))) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_122f594;
        loc_122f378:
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) - 0x8));
        if (((int32_t)(x9)) < ((int32_t)(*(int32_t*)(arg0)))) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_122f4d0;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_122f594;
        }
        if (((int32_t)x10) < ((int32_t)x9)) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) < ((int32_t)(*(int32_t*)(arg0)))) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                loc_122f4a0:
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        goto loc_122f594;
        loc_122f3a8:
        sub_122f1d8(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(arg1) - 0x8))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)))) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            if (((int32_t)(*(int32_t*)(x23))) < ((int32_t)(*(int32_t*)(x22)))) {
                *(int64_t*)(x22) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x22);
                x8 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)(x21))) > ((int32_t)(x8))) {
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                    if (((int32_t)(*(int32_t*)(arg0))) <= ((int32_t)x8)) {
                        goto loc_122f594;
                    }
                    goto loc_122f4a0;
                }
            }
        }
        goto loc_122f594;
        loc_122f45c:
        sub_122f1d8(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_122f594;
        loc_122f4d0:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        if (((int32_t)(*(int32_t*)((char*)(arg1) - 0x8))) < ((int32_t)x8)) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_122f594;
        loc_122f4f4:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        if (((int32_t)x8) < ((int32_t)x9)) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            loc_122f50c:
            x8 = (int64_t)(((int32_t)x9));
        }
        goto loc_122f510;
        loc_122f528: // loop header
        x8 = (int64_t)(*(int32_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 8));
        goto loc_122f534;
        // 0x122f310..0x122f5ac: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x122f5ac (648 bytes, 162 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122f5ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        x22 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x9 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x9 == 0) goto loc_122f7d4;
                if (((uint64_t)(x9) >> 59) == 0) goto loc_122f660;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = 0x7ffffffffffffff;
            loc_122f660:
            local_8 = (int64_t)(x9);
            auto call_6_1 = operator_new@plt((x9 << 5));
            x0 = (int64_t)(call_6_1);
            loc_122f66c: // loop header
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x18) = 0;
            *(int64_t*)((x0 + (x21 << 5))) = *(int64_t*)(arg1);
            *(int64_t*)(((x0 + (x21 << 5)) + 0x8)) = 0;
            x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            x23 = (int64_t)((x0 + (x21 << 5)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x27 = (int64_t)(((x0 + (x21 << 5)) + 0x8));
            if (x22 != 0) {
                local_0 = (int64_t)(x0);
                int64_t prev_x21_8 = x21;
                x21 = (int64_t)(((int64_t)(x22) >> 2));
                x28 = (int64_t)(prev_x21_8);
                if (((uint64_t)(x28) >> 62) != 0) goto loc_122f7e8;
                auto call_9_1 = operator_new@plt(x22);
                *(int64_t*)(((local_0 + (x28 << 5)) + 0x10)) = call_9_1;
                *(int64_t*)(x27) = call_9_1;
                *(int64_t*)((char*)(((local_0 + (x28 << 5)) + 0x10)) + 0x8) = (call_9_1 + (x21 << 2));
                x0 = (int64_t)(local_0);
                x21 = (int64_t)(x28);
                x25 = (int64_t)(call_9_1);
                x28 = (int64_t)(((local_0 + (x28 << 5)) + 0x10));
                if (x22 >= 1) {
                    memcpy@plt(x25, x24, x22);
                    *(int64_t*)(x28) = (x25 + x22);
                    x0 = (int64_t)(local_0);
                }
            }
            x8 = (int64_t)((x0 + (local_8 << 5)));
            x9 = (int64_t)((x23 + 32));
            x10 = (int64_t)((x26 - x19));
            if (x10 != 0) {
                x10 = (int64_t)(((x21 - 1) - ((uint64_t)((x10 - 32)) >> 5)));
                x11 = (int64_t)((x0 + ((x21 - 1) << 5)));
                do {
                    *(int64_t*)((char*)(x11) + 0x10) = 0;
                    *(int64_t*)((char*)(x11) + 0x18) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((x26 - 0x20));
                    *(int64_t*)((char*)(x11) + 0x8) = 0;
                    *(__int128*)((char*)(x11) + 0x8) = *(__int128*)((char*)((x26 - 0x20)) + 0x8);
                    *(int64_t*)((char*)(x11) + 0x18) = *(int64_t*)((char*)((x26 - 0x20)) + 0x18);
                    *(int64_t*)((char*)((x26 - 0x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((x26 - 0x20)) + 0x10) = 0;
                    *(int64_t*)((char*)((x26 - 0x20)) + 0x18) = 0;
                    x11 = (int64_t)((x11 - 32));
                    x26 = (int64_t)((x26 - 0x20));
                } while (x19 != x26);
                *(int64_t*)(arg0) = (x0 + (x10 << 5));
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x18));
                        x20 = (int64_t)((x11 - 32));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x10) = x0;
                            auto call_16_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_16_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_122f7b4:
                    return x0;
                }
                loc_122f784: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_122f784;
            goto loc_122f7b4;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_122f7d4:
        local_8 = 0;
        x0 = 0;
        goto loc_122f66c;
        loc_122f7e8:
        throw_length_error_0x5ac8b8(x27);
        // 0x122f5ac..0x122f834: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x122f834 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122f834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_122f954;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_122f8e0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_122f8e0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_122f8ec: // loop header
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
        loc_122f954:
        x23 = 0;
        goto loc_122f8ec;
        // 0x122f834..0x122f978: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x122f978 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122f978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_122fa98;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_122fa24;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_122fa24:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_122fa30: // loop header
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
        loc_122fa98:
        x23 = 0;
        goto loc_122fa30;
        // 0x122f978..0x122fabc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1318890 (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) <= ((int32_t)(x19))) {
            do {
                local_4 = (int64_t)(((int32_t)x20));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                    *(int32_t*)(x8) = ((int32_t)x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
                } else {
                    auto call_3_1 = sub_5ff174(arg0, &local_4);
                    x0 = (int64_t)(call_3_1);
                }
                bool cond_4 = (((int32_t)x20) < ((int32_t)x19));
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (cond_4);
        }
        return x0;
        // 0x1318890..0x1318920: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1318920 (120 bytes, 30 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x8) {
            loc_1318944: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x21)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1318944;
            }
        }
        if (x20 != x8) {
            x22 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x20 + (x22 << 2));
        }
        return ((int32_t)x21);
        // 0x1318920..0x1318998: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1318998 (148 bytes, 37 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        sub_131b6ac(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8), sp);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int32_t*)(*(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != x8) {
            x23 = (int64_t)(((int64_t)((x8 - (x21 + 4))) >> 2));
            if ((x8 - (x21 + 4)) != 0) {
                memmove@plt(x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (x23 << 2));
        }
        return ((int32_t)x20);
        // 0x1318998..0x1318a2c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1318a2c (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_131b6ac(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8), sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1)) >> 1));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)((((int64_t)((x8 - x20)) >> 2) + 1)) >> 1) != 0) {
            x22 = (int64_t)(((int64_t)((x8 - (x20 + (x9 << 2)))) >> 2));
            if ((x8 - (x20 + (x9 << 2))) != 0) {
                auto call_2_1 = memmove@plt(x20);
                x0 = (int64_t)(call_2_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x20 + (x22 << 2));
        }
        return x0;
        // 0x1318a2c..0x1318abc: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1318abc (60 bytes, 15 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557f98(arg1, ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        return *(int32_t*)((char*)(*(int64_t*)(arg0)) + (call_0_1 << 2));
        // 0x1318abc..0x1318af8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1318b2c (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            x23 = 0;
            x24 = (int64_t)(((char*)(&local_8) + 8));
            do {
                x25 = (int64_t)(((int32_t)(((int32_t)x23)) / (int32_t)(((int32_t)x20))));
                if (((int32_t)((((int32_t)(x25)) * ((int32_t)x20)))) == ((int32_t)x23)) {
                    local_8 = (int64_t)(((int32_t)x25));
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                        *(int32_t*)(x8) = ((int32_t)x25);
                        *(int64_t*)((char*)(x8) + 0x10) = 0;
                        *(int64_t*)((char*)(x8) + 0x18) = 0;
                        *(int64_t*)((char*)(x8) + 0x8) = 0;
                        *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_10);
                        *(int64_t*)((char*)(x8) + 0x18) = local_20;
                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                        *(int64_t*)(x24) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 32);
                    } else {
                        sub_131c01c(sret_x8, &local_8);
                        x0 = (int64_t)(local_10);
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                    }
                }
                local_8 = (int64_t)(((int32_t)x23));
                x8 = (int64_t)(((*(int64_t*)(sret_x8) + (((int32_t)(x25)) << 5)) + 0x10));
                x9 = (int64_t)(*(int64_t*)(((*(int64_t*)(sret_x8) + (((int32_t)(x25)) << 5)) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(sret_x8) + (((int32_t)(x25)) << 5)));
                if (*(int64_t*)(x8) != *(int64_t*)((char*)(x8) + 0x8)) {
                    *(int32_t*)(x9) = ((int32_t)x23);
                    *(int64_t*)(x8) = (x9 + 0x4);
                } else {
                    auto call_9_1 = sub_5ff174((x10 + 8), &local_8);
                    x0 = (int64_t)(call_9_1);
                }
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)(x23)) < ((int32_t)x21));
        }
        return x0;
        // 0x1318b2c..0x1318ce4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x131b6ac (1384 bytes, 346 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131b6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x26 = 1;
        x27 = 21;
        loc_131b6f4: // loop header
        x22 = (int64_t)((x20 - 4));
        x28 = (int64_t)((x20 - 8));
        loc_131b714:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 2));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 123) goto loc_131ba00;
            x23 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 1) & 0xfffffffffffffffc)));
            if (x9 >= 3997) {
                auto call_7_1 = sub_131bc14(x19, (x19 + (((x8 < 0) ? (x8 + 3) : x8) & 0xfffffffffffffffc)), x23, (x23 + (((x8 < 0) ? (x8 + 3) : x8) & 0xfffffffffffffffc)), x22, arg2);
                x0 = (int64_t)(call_7_1);
                loc_131b774: // loop header
                x9 = (int64_t)(*(int32_t*)(x19));
                x10 = (int64_t)(*(int32_t*)(x23));
                if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_131b7b8;
                x8 = (int64_t)(x22);
                goto loc_131b818;
            }
            x8 = (int64_t)(*(int32_t*)(x19));
            x9 = (int64_t)(*(int32_t*)(x23));
            x10 = (int64_t)(*(int32_t*)(x22));
            if (((int32_t)(x9)) < ((int32_t)(x8))) {
                if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131b8e0;
                *(int32_t*)(x19) = ((int32_t)x10);
                *(int32_t*)(x22) = ((int32_t)x8);
                x0 = 1;
                goto loc_131b774;
            }
            if (((int32_t)x10) < ((int32_t)x9)) {
                *(int32_t*)(x23) = ((int32_t)x10);
                *(int32_t*)(x22) = ((int32_t)x9);
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int32_t*)(x19));
                if (((int32_t)(x8)) >= ((int32_t)(x9))) goto loc_131b90c;
                *(int32_t*)(x19) = ((int32_t)x8);
                *(int32_t*)(x23) = ((int32_t)x9);
                loc_131b8fc:
                x0 = 2;
                goto loc_131b774;
            }
            x0 = 0;
            goto loc_131b774;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c34968) + (x8 << 2)) + g_data_0x1c34968)))))) { // jump table @ 0x1c34968
            case 0: case 1: goto loc_131bacc;
            case 2: goto loc_131b9e4;
            case 3: goto loc_131bae8;
            case 4: goto loc_131bb40;
            default: goto loc_131bacc;
        }
        loc_131bacc: // loop header
        return x0;
        loc_131b6e0: // loop header
        auto call_1_1 = sub_131b6ac((x24 + 4), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x24);
        goto loc_131b6f4;
        loc_131b700: // loop header
        auto call_3_1 = sub_131b6ac(x19, x24, arg2);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x24 + 4));
        goto loc_131b714;
        loc_131b7b8:
        x8 = (int64_t)(x28);
        if (x19 != x8) {
            loc_131b7c4: // loop header
            x11 = (int64_t)(*(int32_t*)(x8));
            if (((int32_t)(x11)) >= ((int32_t)x10)) {
                x8 = (int64_t)((x8 - 4));
                if (x19 != x8) goto loc_131b7c4;
                goto loc_131b914;
            }
            *(int32_t*)(x19) = ((int32_t)x11);
            *(int32_t*)(x8) = ((int32_t)x9);
            x0 = (int64_t)((((int32_t)x0) + 1));
            loc_131b818:
            x24 = (int64_t)((x19 + 4));
            if ((uint64_t)(x24) >= (uint64_t)(x8)) {
                if (x24 != x23) goto loc_131b87c;
                goto loc_131b898;
            }
            loc_131b844:
            x9 = (int64_t)((x24 - 4));
            x10 = (int64_t)(*(int32_t*)(x23));
            do {
                int64_t prev_x9_26 = x9;
                x9 = (int64_t)((x9 + 0x4));
                x11 = (int64_t)(*(int32_t*)((prev_x9_26 + 0x4)));
            } while (((int32_t)(*(int32_t*)(x9))) < ((int32_t)x10));
            x24 = (int64_t)((x9 + 4));
            do {
                int64_t prev_x8_28 = x8;
                x8 = (int64_t)((x8 - 0x4));
                x12 = (int64_t)(*(int32_t*)((prev_x8_28 - 0x4)));
            } while (((int32_t)(*(int32_t*)(x8))) >= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_131b830;
            x24 = (int64_t)(x9);
            if (x24 != x23) {
                loc_131b87c:
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int32_t*)(x24));
                if (((int32_t)(x8)) < ((int32_t)(x9))) {
                    *(int32_t*)(x24) = ((int32_t)x8);
                    *(int32_t*)(x23) = ((int32_t)x9);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_131b898:
            if (((int32_t)x0) == 0) {
                auto call_34_1 = sub_131bd9c(x19, x24, arg2);
                auto call_34_2 = sub_131bd9c((x24 + 4), x20, arg2);
                x0 = (int64_t)(call_34_2);
                x23 = (int64_t)((x24 + 4));
                x25 = (int64_t)(((int32_t)(call_34_1)));
                if (((x0) & 1) != 0) goto loc_131b9b4;
                if ((((int32_t)x25) & 1) != 0) goto loc_131b9c4;
            }
            if ((x24 - x19) < (x20 - x24)) goto loc_131b700;
            goto loc_131b6e0;
        }
        loc_131b914:
        x8 = (int64_t)((x19 + 4));
        x10 = (int64_t)(*(int32_t*)(x22));
        if (((int32_t)x9) >= ((int32_t)(x10))) {
            if (x8 == x22) goto loc_131bacc;
            x8 = (int64_t)((x19 + 8));
            loc_131b930: // loop header
            x11 = (int64_t)(*(int32_t*)((char*)(x8) - 0x4));
            if (((int32_t)x9) >= ((int32_t)(x11))) {
                x8 = (int64_t)((x8 + 4));
                if (x20 != x8) goto loc_131b930;
                goto loc_131bacc;
            }
            *(int32_t*)((char*)(x8) - 0x4) = ((int32_t)x10);
            *(int32_t*)(x22) = ((int32_t)x11);
        }
        if (x8 == x22) {
        } else {
            loc_131b968:
            x10 = (int64_t)(*(int32_t*)(x19));
            do {
                bool cond_54 = (((int32_t)x10) >= ((int32_t)(*(int32_t*)(x8))));
                int64_t prev_x8_54 = x8;
                x8 = (int64_t)((x8 + 0x4));
                x9 = (int64_t)(*(int32_t*)(prev_x8_54));
            } while (cond_54);
            x11 = (int64_t)((x8 - 4));
            do {
                x12 = (int64_t)(*(int32_t*)((x22 - 0x4)));
                x22 = (int64_t)((x22 - 0x4));
            } while (((int32_t)x10) < ((int32_t)(x12)));
            if ((uint64_t)(x11) < (uint64_t)(x22)) goto loc_131b960;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_131b998: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_131b6f4;
            }
        }
        goto loc_131bacc;
        loc_131b830: // loop header
        *(int32_t*)(x9) = ((int32_t)x12);
        *(int32_t*)(x8) = ((int32_t)x11);
        x0 = (int64_t)((((int32_t)x0) + 1));
        x23 = (int64_t)(((x23 == x9) ? x8 : x23));
        goto loc_131b844;
        loc_131b8e0:
        *(int32_t*)(x19) = ((int32_t)x9);
        *(int32_t*)(x23) = ((int32_t)x8);
        x9 = (int64_t)(*(int32_t*)(x22));
        if (((int32_t)(x9)) < ((int32_t)x8)) {
            *(int32_t*)(x23) = ((int32_t)x9);
            *(int32_t*)(x22) = ((int32_t)x8);
            goto loc_131b8fc;
        }
        loc_131b90c:
        x0 = 1;
        goto loc_131b774;
        loc_131b960: // loop header
        *(int32_t*)(x11) = ((int32_t)x12);
        *(int32_t*)(x22) = ((int32_t)x9);
        goto loc_131b968;
        loc_131b9b4:
        x8 = (int64_t)((((((int32_t)x25) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x20 : x24));
        goto loc_131b998;
        loc_131b9c4:
        x8 = 2;
        x19 = (int64_t)(x23);
        goto loc_131b998;
        loc_131b9e4:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) - 0x4));
        x9 = (int64_t)(*(int32_t*)(x19));
        if (((int32_t)(x8)) < ((int32_t)(x9))) {
            *(int32_t*)(x19) = ((int32_t)x8);
            *(int32_t*)((char*)(x20) - 0x4) = ((int32_t)x9);
        }
        goto loc_131bacc;
        loc_131ba00:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
        x9 = (int64_t)(*(int32_t*)(x19));
        x10 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8));
        if (((int32_t)(x8)) < ((int32_t)(x9))) {
            if (((int32_t)x10) >= ((int32_t)x8)) goto loc_131ba3c;
            *(int32_t*)(x19) = ((int32_t)x10);
            goto loc_131ba4c;
        }
        if (((int32_t)x10) < ((int32_t)x8)) {
            *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x8);
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131ba5c;
            *(int32_t*)(x19) = ((int32_t)x10);
            *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x9);
            goto loc_131ba5c;
        }
        loc_131ba58:
        x8 = (int64_t)(((int32_t)x10));
        loc_131ba5c:
        x9 = (int64_t)((x19 + 12));
        if (x9 != x20) {
            x10 = 0;
            loc_131ba7c:
            x11 = (int64_t)(*(int32_t*)(x9));
            if (((int32_t)(x11)) < ((int32_t)x8)) {
                x12 = (int64_t)(x10);
                loc_131ba8c: // loop header
                *(int32_t*)((char*)((x19 + x12)) + 0xc) = ((int32_t)x8);
                x13 = (int64_t)((x19 + x12));
                if (x12 != -8) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x13) + 0x4));
                    x12 = (int64_t)((x12 - 4));
                    if (((int32_t)x11) < ((int32_t)(x8))) goto loc_131ba8c;
                    x8 = (int64_t)(((x19 + x12) + 12));
                    goto loc_131babc;
                }
                x8 = (int64_t)(x19);
                loc_131babc:
                *(int32_t*)(x8) = ((int32_t)x11);
            }
            x11 = (int64_t)((x9 + 4));
            if (x11 != x20) goto loc_131ba70;
        }
        goto loc_131bacc;
        loc_131ba3c:
        *(int32_t*)(x19) = ((int32_t)x8);
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x9);
        if (((int32_t)x10) < ((int32_t)x9)) {
            *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x10);
            loc_131ba4c:
            *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x9);
            x8 = (int64_t)(((int32_t)x9));
            goto loc_131ba5c;
        }
        goto loc_131ba58;
        loc_131ba70: // loop header
        x8 = (int64_t)(*(int32_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 4));
        goto loc_131ba7c;
        loc_131bae8:
        x8 = (int64_t)(*(int32_t*)(x19));
        x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
        x10 = (int64_t)(*(int32_t*)((char*)(x20) - 0x4));
        if (((int32_t)(x9)) < ((int32_t)(x8))) {
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131bba0;
            *(int32_t*)(x19) = ((int32_t)x10);
            *(int32_t*)((char*)(x20) - 0x4) = ((int32_t)x8);
            goto loc_131bacc;
        }
        if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131bacc;
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x10);
        *(int32_t*)((char*)(x20) - 0x4) = ((int32_t)x9);
        x8 = (int64_t)(*(int32_t*)(x19));
        x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
        if (((int32_t)(x9)) >= ((int32_t)(x8))) goto loc_131bacc;
        *(int32_t*)(x19) = ((int32_t)x9);
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x8);
        goto loc_131bacc;
        loc_131bb40:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
        x9 = (int64_t)(*(int32_t*)(x19));
        x10 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8));
        if (((int32_t)(x8)) < ((int32_t)(x9))) {
            if (((int32_t)x10) >= ((int32_t)x8)) goto loc_131bbbc;
            *(int32_t*)(x19) = ((int32_t)x10);
            goto loc_131bbcc;
        }
        if (((int32_t)x10) < ((int32_t)x8)) {
            *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x8);
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131bbdc;
            *(int32_t*)(x19) = ((int32_t)x10);
            *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x9);
            goto loc_131bbdc;
        }
        loc_131bbd8:
        x8 = (int64_t)(((int32_t)x10));
        loc_131bbdc:
        x9 = (int64_t)(*(int32_t*)((char*)(x20) - 0x4));
        if (((int32_t)(x9)) >= ((int32_t)x8)) goto loc_131bacc;
        *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x20) - 0x4) = ((int32_t)x8);
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
        if (((int32_t)(x8)) >= ((int32_t)(x9))) goto loc_131bacc;
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x8);
        *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x9);
        x10 = (int64_t)(*(int32_t*)(x19));
        if (((int32_t)x8) >= ((int32_t)(x10))) goto loc_131bacc;
        *(int32_t*)(x19) = ((int32_t)x8);
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x10);
        goto loc_131bacc;
        loc_131bba0:
        *(int32_t*)(x19) = ((int32_t)x9);
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x8);
        x9 = (int64_t)(*(int32_t*)((char*)(x20) - 0x4));
        if (((int32_t)(x9)) >= ((int32_t)x8)) goto loc_131bacc;
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x9);
        *(int32_t*)((char*)(x20) - 0x4) = ((int32_t)x8);
        goto loc_131bacc;
        loc_131bbbc:
        *(int32_t*)(x19) = ((int32_t)x8);
        *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x9);
        if (((int32_t)x10) < ((int32_t)x9)) {
            *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x10);
            loc_131bbcc:
            *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x9);
            x8 = (int64_t)(((int32_t)x9));
            goto loc_131bbdc;
        }
        goto loc_131bbd8;
        // 0x131b6ac..0x131bc14: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 112 basic blocks (1 unwind)
    }

    // helper @ 0x131bc14 (392 bytes, 98 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131bc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x9 = (int64_t)(*(int32_t*)(arg2));
        x10 = (int64_t)(*(int32_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(*(int32_t*)(x1))) < ((int32_t)(*(int32_t*)(x0)))) {
            if (((int32_t)x9) >= ((int32_t)x11)) goto loc_131bc74;
            *(int32_t*)(x0) = ((int32_t)x9);
            *(int32_t*)(x2) = ((int32_t)x10);
            x8 = 1;
            goto loc_131bc94;
        }
        if (((int32_t)x9) < ((int32_t)x11)) {
            *(int32_t*)(x1) = ((int32_t)x9);
            *(int32_t*)(x2) = ((int32_t)x11);
            x8 = (int64_t)(*(int32_t*)(x1));
            x9 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x8)) >= ((int32_t)(x9))) goto loc_131bca4;
            *(int32_t*)(x0) = ((int32_t)x8);
            *(int32_t*)(x1) = ((int32_t)x9);
            x8 = 2;
            x9 = (int64_t)(*(int32_t*)(x2));
            goto loc_131bcb4;
        }
        x8 = 0;
        loc_131bcb4:
        x10 = (int64_t)(*(int32_t*)(x3));
        if (((int32_t)(x10)) < ((int32_t)x9)) {
            *(int32_t*)(x2) = ((int32_t)x10);
            *(int32_t*)(x3) = ((int32_t)x9);
            x9 = (int64_t)(*(int32_t*)(x2));
            x10 = (int64_t)(*(int32_t*)(x1));
            if (((int32_t)(x9)) < ((int32_t)(x10))) {
                *(int32_t*)(x1) = ((int32_t)x9);
                *(int32_t*)(x2) = ((int32_t)x10);
                x9 = (int64_t)(*(int32_t*)(x1));
                x10 = (int64_t)(*(int32_t*)(x0));
                if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_131bd08;
                *(int32_t*)(x0) = ((int32_t)x9);
                *(int32_t*)(x1) = ((int32_t)x10);
                x8 = (int64_t)((((int32_t)x8) + 3));
                goto loc_131bd0c;
            }
            x8 = (int64_t)((((int32_t)x8) + 1));
        }
        loc_131bd0c:
        x9 = (int64_t)(*(int32_t*)(x4));
        x10 = (int64_t)(*(int32_t*)(x3));
        if (((int32_t)(x9)) < ((int32_t)(x10))) {
            *(int32_t*)(x3) = ((int32_t)x9);
            *(int32_t*)(x4) = ((int32_t)x10);
            x9 = (int64_t)(*(int32_t*)(x3));
            x10 = (int64_t)(*(int32_t*)(x2));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int32_t*)(x2) = ((int32_t)x9);
            *(int32_t*)(x3) = ((int32_t)x10);
            x9 = (int64_t)(*(int32_t*)(x2));
            x10 = (int64_t)(*(int32_t*)(x1));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int32_t*)(x1) = ((int32_t)x9);
            *(int32_t*)(x2) = ((int32_t)x10);
            x9 = (int64_t)(*(int32_t*)(x1));
            x10 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) {
                return ((int32_t)((((int32_t)x8) + 3)));
            }
            *(int32_t*)(x0) = ((int32_t)x9);
            *(int32_t*)(x1) = ((int32_t)x10);
            x8 = (int64_t)((((int32_t)x8) + 4));
        }
        return ((int32_t)x8);
        loc_131bc74:
        *(int32_t*)(x0) = ((int32_t)x11);
        *(int32_t*)(x1) = ((int32_t)x10);
        x9 = (int64_t)(*(int32_t*)(x2));
        if (((int32_t)(x9)) < ((int32_t)x10)) {
            *(int32_t*)(x1) = ((int32_t)x9);
            *(int32_t*)(x2) = ((int32_t)x10);
            x8 = 2;
            loc_131bc94:
            x9 = (int64_t)(((int32_t)x10));
            goto loc_131bcb4;
        }
        x8 = 1;
        goto loc_131bcb4;
        loc_131bca4:
        x8 = 1;
        x9 = (int64_t)(((int32_t)x11));
        goto loc_131bcb4;
        loc_131bd08:
        x8 = (int64_t)((((int32_t)x8) + 2));
        goto loc_131bd0c;
        // 0x131bc14..0x131bd9c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x131bd9c (640 bytes, 160 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131bd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 2));
        x9 = (int64_t)(arg2);
        if ((uint64_t)(((int64_t)((x1 - x0)) >> 2)) <= (uint64_t)(5)) {
            x8 = 1;
            switch (((uint32_t)(1))) { // jump table @ 0x1c34980
                case 0: case 1: goto loc_131be50;
                case 2: goto loc_131bdc8;
                case 3: goto loc_131be04;
                case 4: goto loc_131be58;
                case 5: goto loc_131be24;
                default: goto loc_131bde4;
            }
            loc_131be50: // loop header
            return ((int32_t)x8);
        }
        loc_131bde4:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
        x9 = (int64_t)(*(int32_t*)(x0));
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        if (((int32_t)(x8)) < ((int32_t)(x9))) {
            if (((int32_t)x10) >= ((int32_t)x8)) goto loc_131bedc;
            *(int32_t*)(x0) = ((int32_t)x10);
            goto loc_131beec;
        }
        if (((int32_t)x10) < ((int32_t)x8)) {
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x8);
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131befc;
            *(int32_t*)(x0) = ((int32_t)x10);
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x9);
            goto loc_131befc;
        }
        loc_131bef8:
        x8 = (int64_t)(((int32_t)x10));
        loc_131befc:
        x9 = (int64_t)((x0 + 12));
        if (x9 != x1) {
            x10 = 0;
            x11 = 0;
            loc_131bf20:
            x12 = (int64_t)(*(int32_t*)(x9));
            if (((int32_t)(x12)) < ((int32_t)x8)) {
                x13 = (int64_t)(x10);
                loc_131bf30: // loop header
                *(int32_t*)((char*)((x0 + x13)) + 0xc) = ((int32_t)x8);
                x14 = (int64_t)((x0 + x13));
                if (x13 != -8) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x14) + 0x4));
                    x13 = (int64_t)((x13 - 4));
                    if (((int32_t)x12) < ((int32_t)(x8))) goto loc_131bf30;
                    x13 = (int64_t)(((x0 + x13) + 12));
                    goto loc_131bf60;
                }
                x13 = (int64_t)(x0);
                loc_131bf60:
                *(int32_t*)(x13) = ((int32_t)x12);
                x8 = (int64_t)(((x9 + 4) == x1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_131be50;
            }
            x12 = (int64_t)((x9 + 4));
            if (x12 != x1) goto loc_131bf14;
        }
        loc_131c010:
        return 1;
        loc_131bdc8:
        x8 = (int64_t)(*(int32_t*)((char*)(x1) - 0x4));
        x9 = (int64_t)(*(int32_t*)(x0));
        if (((int32_t)(x8)) < ((int32_t)(x9))) {
            *(int32_t*)(x0) = ((int32_t)x8);
            *(int32_t*)((char*)(x1) - 0x4) = ((int32_t)x9);
        }
        goto loc_131c010;
        loc_131be04:
        x8 = (int64_t)(*(int32_t*)(x0));
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
        x10 = (int64_t)(*(int32_t*)((char*)(x1) - 0x4));
        if (((int32_t)(x9)) < ((int32_t)(x8))) {
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131bf8c;
            *(int32_t*)(x0) = ((int32_t)x10);
            goto loc_131bfa0;
        }
        if (((int32_t)x10) < ((int32_t)x9)) {
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x1) - 0x4) = ((int32_t)x9);
            x8 = (int64_t)(*(int32_t*)(x0));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) < ((int32_t)(x8))) {
                *(int32_t*)(x0) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x8);
                return 1;
            }
        }
        goto loc_131c010;
        loc_131be24:
        sub_131bc14(x0, (x0 + 4), (x0 + 8), (x0 + 12), (x1 - 4), x9);
        x8 = 1;
        goto loc_131be50;
        loc_131be58:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
        x9 = (int64_t)(*(int32_t*)(x0));
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        if (((int32_t)(x8)) < ((int32_t)(x9))) {
            if (((int32_t)x10) >= ((int32_t)x8)) goto loc_131bfb0;
            *(int32_t*)(x0) = ((int32_t)x10);
            goto loc_131bfc0;
        }
        if (((int32_t)x10) < ((int32_t)x8)) {
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x8);
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_131bfd0;
            *(int32_t*)(x0) = ((int32_t)x10);
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x9);
            goto loc_131bfd0;
        }
        loc_131bfcc:
        x8 = (int64_t)(((int32_t)x10));
        loc_131bfd0:
        x9 = (int64_t)(*(int32_t*)((char*)(x1) - 0x4));
        if (((int32_t)(x9)) < ((int32_t)x8)) {
            *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x9);
            *(int32_t*)((char*)(x1) - 0x4) = ((int32_t)x8);
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x8)) < ((int32_t)(x9))) {
                *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x9);
                x10 = (int64_t)(*(int32_t*)(x0));
                if (((int32_t)x8) < ((int32_t)(x10))) {
                    *(int32_t*)(x0) = ((int32_t)x8);
                    *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x10);
                    return 1;
                }
            }
        }
        goto loc_131c010;
        loc_131bedc:
        *(int32_t*)(x0) = ((int32_t)x8);
        *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x9);
        if (((int32_t)x10) < ((int32_t)x9)) {
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x10);
            loc_131beec:
            *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x9);
            x8 = (int64_t)(((int32_t)x9));
            goto loc_131befc;
        }
        goto loc_131bef8;
        loc_131bf14: // loop header
        x8 = (int64_t)(*(int32_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 4));
        goto loc_131bf20;
        loc_131bf8c:
        *(int32_t*)(x0) = ((int32_t)x9);
        *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x8);
        x9 = (int64_t)(*(int32_t*)((char*)(x1) - 0x4));
        if (((int32_t)(x9)) < ((int32_t)x8)) {
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x9);
            loc_131bfa0:
            *(int32_t*)((char*)(x1) - 0x4) = ((int32_t)x8);
            return 1;
        }
        goto loc_131c010;
        loc_131bfb0:
        *(int32_t*)(x0) = ((int32_t)x8);
        *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x9);
        if (((int32_t)x10) < ((int32_t)x9)) {
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x10);
            loc_131bfc0:
            *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x9);
            x8 = (int64_t)(((int32_t)x9));
            goto loc_131bfd0;
        }
        goto loc_131bfcc;
        // 0x131bd9c..0x131c01c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x131c01c (456 bytes, 114 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131c01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x22 == 0) goto loc_131c1c0;
                if (((uint64_t)(x22) >> 59) == 0) goto loc_131c0c0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x22 = 0x7ffffffffffffff;
            loc_131c0c0:
            auto call_6_1 = operator_new@plt((x22 << 5));
            x0 = (int64_t)(call_6_1);
            loc_131c0c8: // loop header
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x18) = 0;
            *(int32_t*)((x0 + (x21 << 5))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x0 + (x21 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)((x0 + (x21 << 5)));
            x9 = (int64_t)((x0 + (x22 << 5)));
            x10 = (int64_t)(((x0 + (x21 << 5)) + 32));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x11) {
                int64_t prev_x11_8 = x11;
                x11 = (int64_t)((x11 - x12));
                x13 = (int64_t)(((x21 - 1) - ((uint64_t)(((x12 - 32) - prev_x11_8)) >> 5)));
                x14 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x14)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x14)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x14)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x14)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x14)) - 0x20)));
                    *(__int128*)((char*)((x8 + x14)) - 0x18) = *(__int128*)((char*)((x12 + x14)) - 0x18);
                    *(int64_t*)((char*)((x8 + x14)) - 0x8) = *(int64_t*)((char*)((x12 + x14)) - 0x8);
                    *(int64_t*)((char*)((x12 + x14)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x14)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x14)) - 0x8) = 0;
                    x14 = (int64_t)((x14 - 32));
                } while (x11 != x14);
                x8 = (int64_t)((x0 + (x13 << 5)));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_131c168;
            }
            x20 = (int64_t)(x11);
            loc_131c168:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x18));
                    x19 = (int64_t)((x11 - 32));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_14_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_14_1);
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
        loc_131c1c0:
        x0 = 0;
        goto loc_131c0c8;
        // 0x131c01c..0x131c1e4: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1351f3c (616 bytes, 154 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1351f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        local_c0 = (int64_t)(v0_2);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_50) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
        local_28 = 0;
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
        local_38 = 0;
        sub_637210(((char*)(&local_40) + 24), &local_28);
        x19 = (int64_t)(((char*)(&local_40) + 128));
        x21 = (int64_t)(((char*)(&local_40) + 32));
        x23 = (int64_t)(((char*)(&local_40) + 24));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_9a4d5c(((char*)(&local_40) + 16), *(float*)(arg1), /* sret_x8= */ &local_40);
        sub_637518(x23, /* sret_x8= */ &local_10);
        sub_13f2dc8(arg0, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = (int64_t)((x26 + 24));
        local_c0 = (int64_t)((x26 + 104));
        local_50 = (int64_t)((x26 + 64));
        local_58 = (int64_t)((x27 + 16));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_58 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x21);
        auto call_6_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x1351f3c..0x13521a4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x13f2dc8 (752 bytes, 188 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f2dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_90 = 0;
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(uint8_t*)(arg1));
        if (((x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x22 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x22) > (uint64_t)(8)) ? 8 : x22) != 0) {
            auto call_6_1 = memcmp@plt(x0, "Infinity");
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e98;
            if (((int32_t)x0) != 0) goto loc_13f2e98;
            loc_13f2e74: // loop header
            x8 = 1;
            x9 = 0x3f800000;
            goto loc_13f2eec;
        }
        if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e74;
        loc_13f2e98:
        if ((((int32_t)x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x21 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x21) > (uint64_t)(9)) ? 9 : x21) != 0) {
            auto call_14_1 = memcmp@plt(x0, "-Infinity");
            x0 = (int64_t)(call_14_1);
            if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) == ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2f10;
            if (((int32_t)x0) != 0) goto loc_13f2f10;
            loc_13f2ee4: // loop header
            x8 = 1;
            x9 = 0xbf800000;
            loc_13f2eec:
            *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x9);
            goto loc_13f3028;
        }
        if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) != ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2ee4;
        loc_13f2f10:
        auto v19_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v19_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_90 = (int64_t)(v19_1);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, v19_2);
        std_ios_base_init@plt(((char*)(&local_10) + 128), ((char*)(&local_10) + 24));
        double fv19_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_20) = fv19_4;
        std_locale_locale_ctor@plt(((char*)(&local_10) + 32));
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        sub_637210(((char*)(&local_10) + 24), arg1);
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        sub_13f30b8(&local_10, (arg0 + 28));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 64));
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        x21 = (int64_t)(((char*)(&local_10) + 128));
        x22 = (int64_t)(((char*)(&local_10) + 32));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x22);
        auto call_21_2 = std_ios_base_ios_base_dtor@plt(x21);
        x0 = (int64_t)(call_21_2);
        loc_13f3028:
        return x0;
        // 0x13f2dc8..0x13f30b8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x13f30b8 (304 bytes, 76 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f30b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_c = 0;
        sub_1051d9c(&local_10, arg0, 0);
        if (((int32_t)(local_10)) != 0) {
            local_c = 0;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_2 = std_locale_use_facet@plt(sp, std_num_get_char_std_istreambuf_iterator_char_std_char_traits_char_id);
            call_1_2->vfunc_10(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28), 0, (arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), &local_c, arg1);
            std_locale_locale_dtor@plt(sp);
            auto v1_5 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(local_c)));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v1_5);
        }
        loc_13f316c: // loop header
        return arg0;
        // 0x13f30b8..0x13f31e8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x13f32a0 (592 bytes, 148 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f32a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
        x24 = (int64_t)((arg1 + 0x18));
        x25 = (int64_t)((arg0 + 0x18));
        if (((int32_t)(*(uint8_t*)((x0 + 0x18)))) != 0) {
            x8 = (int64_t)((((int32_t)x9) == 0));
            s0 = (float)(*(float*)((char*)(x0) + 0x1c));
            if x8 goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f32e0
            if (s0 >= 0.0f) goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f32ec
            if (*(float*)((char*)(x1) + 0x1c) <= 0.0f) goto loc_13f3320;
            goto loc_13f3374;
        }
        if (((int32_t)x9) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f3300
            if (*(float*)((char*)(x1) + 0x1c) > 0.0f) goto loc_13f3374;
            goto loc_13f33c4;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x1) + 0x1c)); // 0x13f336c
        if (*(float*)((char*)(x0) + 0x1c) < *(float*)((char*)(x1) + 0x1c)) {
            loc_13f3374:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x1);
                goto loc_13f34c8;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3444;
            loc_13f33b0: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f3464;
            goto loc_13f3474;
        }
        loc_13f33c4:
        x24 = (int64_t)((x2 + 0x18));
        if (((int32_t)(*(uint8_t*)(x24))) != 0) {
            loc_13f33d0:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x1c), 0.0f); // 0x13f33d4
            if (*(float*)((char*)(x2) + 0x1c) < 0.0f) goto loc_13f3340;
            loc_13f33dc: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x0);
                goto loc_13f34c4;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3490;
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f34b0;
            goto loc_13f34c0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x2) + 0x1c)); // 0x13f3484
        if (*(float*)((char*)(x0) + 0x1c) <= *(float*)((char*)(x2) + 0x1c)) goto loc_13f33dc;
        goto loc_13f3340;
        loc_13f330c:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f330c
        if (((int32_t)((((int32_t)((s0 < 0.0f))) & ((int32_t)x8)))) != 1) {
            loc_13f3320:
            x8 = (int64_t)(*(uint8_t*)((x2 + 0x18)));
            x24 = (int64_t)((x2 + 0x18));
            if (((int32_t)(x8)) != 0) {
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f332c
                if (s0 > 0.0f) goto loc_13f33d0;
            }
            if (((int32_t)x8) != 0) goto loc_13f33dc;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f3338
            if (s0 <= 0.0f) goto loc_13f33dc;
            loc_13f3340: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) goto loc_13f342c;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
            goto loc_13f34c8;
        }
        goto loc_13f3374;
        loc_13f342c:
        x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_13f33b0;
            loc_13f3444:
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_32_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_32_1);
            loc_13f3464:
            auto call_33_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_33_1);
            loc_13f3474:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_13f34c8:
            *(int64_t*)((char*)(sret_x8) + 0x18) = *(int64_t*)(x24);
            return x0;
        }
        loc_13f34e8:
        throw_length_error_0x5ac64c(sret_x8);
        loc_13f3490:
        auto call_37_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
        *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x22 = (int64_t)(call_37_1);
        loc_13f34b0:
        auto call_38_1 = memcpy@plt(x22, x21, x20);
        x0 = (int64_t)(call_38_1);
        loc_13f34c0:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        loc_13f34c4:
        x24 = (int64_t)(arg0);
        goto loc_13f34c8;
        // 0x13f32a0..0x13f34f0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x13f34f0 (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f34f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_44 = 0, local_8 = 0;
        *(float*)(&local_4) = ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8));
        sub_1351f3c(&local_8, &local_4, ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8)), *(float*)((char*)(arg0) + 0xc), *(float*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_13f32a0(&local_8, (arg0 + 16), (arg0 + 48), /* sret_x8= */ &local_28);
        x0 = (int64_t)(call_0_2);
        s8 = (float)(*(float*)(&local_44));
        if (((local_28) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return d8;
        // 0x13f34f0..0x13f35b0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13f4154 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13f34f0((arg0 + 8), ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_2 = sub_13f34f0((arg0 + 88), ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_3 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_0_1))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_0_2)))) + 1)))))));
        return ((int32_t)floorf(call_0_3));
        // 0x13f4154..0x13f41c0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1557f98 (40 bytes, 10 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return (call_0_1 - (((uint64_t)(call_0_1) / (uint64_t)(arg1)) * arg1));
        // 0x1557f98..0x1557fc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15580a8 (68 bytes, 17 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15580a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        float fv0_2 = (((float)(((((double)((uint64_t)(call_0_1))) / 2147483647.0) * ((double)((farg1 - farg0)))))) + farg0);
        return call_0_1;
        // 0x15580a8..0x15580ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24b2b90) ---
    //   [0] 0x122981c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1229c40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x122c664  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x122c7a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b33e4  inherited, implemented by DangerRoomLevelDesigner; introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x122a624  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
