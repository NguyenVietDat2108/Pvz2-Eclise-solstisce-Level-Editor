// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantDandelion | VTable: 0x243ed70 (121 virtual slots) | type_info 0x24661f0 | sizeof: 0x40 (64 bytes)
// C++ name: PlantDandelion
// Inheritance (RTTI primary bases): PlantDandelion -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantDandelion : public PlantFramework {
public:
    // Member Fields (8 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_lastNormalRowOffset; // +0x10 (PlantDandelion :: long, default=-1)
    int64_t m_targetedBoardEntities; // +0x18 (PlantDandelion :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_targetedBoardEntities_end; // +0x20 (PlantDandelion::m_targetedBoardEntities.__end_ :: int64_t)
    int64_t m_targetedBoardEntities_cap; // +0x28 (PlantDandelion::m_targetedBoardEntities.__end_cap_ :: int64_t)
    int32_t m_timesSpecialFired; // +0x30 (PlantDandelion :: long)
    float f32_34; // +0x34
    int32_t i32_38; // +0x38

    // vtable[0] @ 0xef3ed0 (104 bytes, 26 instructions)
    // strings: ["PlantDandelion"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587200) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDandelion", call_1_2, &PlantDandelion_construct_0xef3f38);
            PlantDandelion_registerClass_0xef3fa0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        }
        return x0;
        // 0xef3ed0..0xef3f38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef4064 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef4064..0xef406c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xef440c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantDandelion;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_ef4464;
            }
            x0 = (int64_t)(x21);
            loc_ef4464:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xef440c..0xef4480: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xef4480 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantDandelion;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_ef44d8;
            }
            x0 = (int64_t)(x21);
            loc_ef44d8:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xef4480..0xef44fc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xef4968 (1148 bytes, 287 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_4 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_70 = 0;
        DandelionProps* props_0_1 = Get_DandelionProps_0xef4de4(this);
        auto v0_2 = ((((int32_t)(props_0_1->PlantfoodProjectilesToFire)) > 1) ? ((int32_t)(props_0_1->PlantfoodProjectilesToFire)) : (0 + 1));
        sub_870fcc(&local_58, &this->m_targetedBoardEntities);
        auto call_0_4 = sub_7c7838(this, ((int32_t)(v0_2)), &local_58, /* sret_x8= */ &local_70);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(this);
        x20 = (int64_t)(v0_2);
        x21 = (int64_t)(&this->m_targetedBoardEntities);
        if (x23 != 0) {
            if (x22 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x23 != x22);
                x0 = (int64_t)(local_58);
                goto loc_ef4a00;
            }
            x0 = (int64_t)(x23);
            loc_ef4a00:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if (x22 != x25) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, x22);
                x23 = (int64_t)(this->m_targetedBoardEntities_end);
                if (x23 != this->m_targetedBoardEntities_cap) {
                    RtWeakPtr_InitNull_0x14d90dc(x23);
                    RtWeakPtr_CopyAssign_0x14d920c(x23, &local_50);
                    this->m_targetedBoardEntities_end = (this->m_targetedBoardEntities_end + 8);
                } else {
                    sub_c18990(x21, &local_50);
                }
                x23 = (int64_t)RtWeakPtr_Resolve(&local_50);
                *(__int128*)(&local_0) = *(double*)((char*)(x23) + 0x18);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
                sub_ef4f40(this, &local_48, &local_50, *(__int128*)(&local_0), *(float*)(&local_4), *(float*)((char*)(x23) + 0x20));
                RtWeakPtr_Reset_0x14d9154(&local_48);
                auto call_14_6 = RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = (int64_t)(call_14_6);
                x20 = (int64_t)((((int32_t)x20) - 1));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x22);
        }
        if (((int32_t)x20) != 0) {
            sub_870fcc(&local_18, x21);
            auto call_16_2 = sub_7c7eac(this, ((int32_t)x20), &local_18, /* sret_x8= */ &local_30);
            x0 = (int64_t)(call_16_2);
            if (x21 != 0) {
                if (x20 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x20 - 8));
                        x20 = (int64_t)((x20 - 8));
                    } while (x21 != x20);
                    x0 = (int64_t)(local_18);
                    goto loc_ef4b70;
                }
                x0 = (int64_t)(x21);
                loc_ef4b70:
                auto call_21_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_21_1);
            }
            if (x20 != x21) {
                x22 = 76;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    float fv24_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)(x20))))) << 6))) + 232))))));
                    float fv24_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x4))))) * ((int32_t)x22)))) + 222))))));
                    sub_ef4f40(this, &local_10, &local_50, fv24_3, fv24_4, 0.0f);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    auto call_24_7 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_24_7);
                    x20 = (int64_t)((x20 + 12));
                } while (x20 != x21);
            }
            if (x20 != 0) {
                auto call_27_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_27_1);
            }
        }
        this->m_timesSpecialFired = ((int32_t)((((int32_t)(this->m_timesSpecialFired)) + 1)));
        if (x20 != 0) {
            if (this != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_70);
                goto loc_ef4c40;
            }
            x0 = (int64_t)(x20);
            loc_ef4c40:
            auto call_33_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0xef4968..0xef4de4: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 39 stack-frame save/restore/adjust; 76 basic blocks (11 unwind)
    }

    // vtable[18] @ 0xef51b4 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantDandelion::vfunc_16 */;
        } else {
            auto vcall_2_1 = this->vfunc_55() /* PlantFramework::vfunc_55 */;
            if (((vcall_2_1) & 1) == 0) goto loc_ef5234;
            DandelionProps* props_3_1 = Get_DandelionProps_0xef4de4(this);
            this->i32_38 = ((int32_t)(props_3_1->WindHelperProjectilesToFire));
            sub_ef4764(this);
        }
        return 0;
        loc_ef5234:
        return sub_ef5254(this, arg1, ((int32_t)x20), 1);
        // 0xef51b4..0xef5254: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xef46c8 (156 bytes, 39 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_34, 3.4028235e+38f); // 0xef46ec
        x0 = (int64_t)(this);
        s8 = (float)(this->f32_34);
        if (x0->f32_34 != 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xef4730
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                return sub_ef4764(this);
            }
        }
        return x0;
        // 0xef46c8..0xef4764: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xef48f4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_55() /* PlantFramework::vfunc_55 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xef48f4..0xef4918: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xef4918 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->m_targetedBoardEntities_end);
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_targetedBoardEntities_end = x21;
        this->m_timesSpecialFired = 0;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xef4918..0xef4968: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xef4574 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_2c = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_622de8(&local_8, (*(int64_t*)((char*)(x20) + 0x98) + 240));
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14a4210(*(float*)(&local_2c), *(float*)(&local_30));
        this->vfunc_43() /* PlantFramework::vfunc_43 */;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8), /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xef4574..0xef46c8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[106] @ 0xef44fc (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(arg1)) == 0) {
            auto vcall_1_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            if (((vcall_1_1) & 1) == 0) {
                auto vcall_2_1 = this->vfunc_55() /* PlantFramework::vfunc_55 */;
                if (((vcall_2_1) & 1) == 0) {
                    auto vcall_3_1 = this->vfunc_45() /* PlantFramework::vfunc_45 */;
                    if (((vcall_3_1) & 1) == 0) goto loc_ef455c;
                }
            }
        }
        x0 = 0;
        loc_ef4550: // loop header
        return x0;
        loc_ef455c:
        this->vfunc_51() /* PlantFramework::vfunc_51 */;
        x0 = 1;
        goto loc_ef4550;
        // 0xef44fc..0xef4574: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c7838 (1372 bytes, 343 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        arg0->vfunc_20(2, 8, /* sret_x8= */ &local_18);
        sub_7c7d94(local_18, local_20);
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)(((int32_t)(arg1)));
        x26 = 0;
        if (((int32_t)(x22)) >= 1) {
            if ((uint64_t)(x23) < (uint64_t)(x8)) {
                x26 = 0;
                loc_7c78b8: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x23);
                x24 = (int64_t)(*(int64_t*)(arg2));
                x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x27 != x24) {
                    loc_7c78d8: // loop header
                    auto call_4_1 = sub_5ab660(x24, &local_38);
                    if (((call_4_1) & 1) == 0) {
                        x24 = (int64_t)((x24 + 8));
                        if (x27 != x24) goto loc_7c78d8;
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x27 == x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
                    auto vcall_8_3 = arg0->vfunc_25(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if ((((int32_t)(((int32_t)(vcall_8_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if (((int32_t)x26) < ((int32_t)x22)) {
                    x23 = (int64_t)((x23 + 8));
                    if ((uint64_t)(x23) < (uint64_t)(local_20)) goto loc_7c78b8;
                }
            }
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_16_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)(call_16_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_16_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_16_1 + 0x80)) = 0;
            memset@plt((call_16_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_16_1) + 0x78) = (call_16_1 + 0x80);
            *(int64_t*)((call_16_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_16_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x90) = (call_16_1 + 0x98);
            *(int32_t*)((char*)(call_16_1) + 0xa8) = 141;
            x23 = (int64_t)(call_16_1);
        }
        sub_11beef0(x23, 73, /* sret_x8= */ &local_38);
        loc_7c7a38: // loop header
        auto call_18_1 = sub_14ea3cc(&local_38);
        if ((((int32_t)((((int32_t)(call_18_1)) & ((int32_t)((((int32_t)x26) < ((int32_t)x22))))))) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_23_2 = x23->vfunc_52();
            if (((vcall_23_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x24 != x23) {
                    loc_7c7af0: // loop header
                    auto call_25_1 = sub_5ab660(x23, &local_8);
                    if (((call_25_1) & 1) == 0) {
                        x23 = (int64_t)((x23 + 8));
                        if (x24 != x23) goto loc_7c7af0;
                    }
                    x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x24 == x23) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    auto vcall_29_3 = arg0->vfunc_26(sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(vcall_29_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_38);
            goto loc_7c7a38;
        }
        auto call_35_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_35_1);
        if (arg2 != 0) {
            if (sret_x8 != arg2) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (arg2 != x19);
                x0 = (int64_t)(local_18);
                goto loc_7c7bf0;
            }
            x0 = (int64_t)(arg2);
            loc_7c7bf0:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x7c7838..0x7c7d94: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 89 basic blocks (17 unwind)
    }

    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x7c7eac (504 bytes, 126 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x25 = 0;
            x26 = 0xaaaaaaaaaaaaaaab;
            x28 = 12;
            loc_7c7f04: // loop header
            auto call_3_1 = sub_14cee00();
            auto call_3_2 = sub_ce4d8c();
            auto call_3_3 = sub_14cee00();
            auto call_3_4 = sub_ce4d8c();
            auto v3_5 = ((uint64_t)(call_3_1) / (uint64_t)((*(int32_t*)((char*)(call_3_2) + 0xd8) - *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))));
            auto v3_6 = (((int32_t)(call_3_1)) - (((int32_t)(v3_5)) * ((int32_t)((*(int32_t*)((char*)(call_3_2) + 0xd8) - *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))))));
            auto v3_7 = (((int32_t)(call_3_3)) - (((int32_t)(((uint64_t)(call_3_3) / (uint64_t)(*(int32_t*)((char*)(call_3_4) + 0xdc))))) * ((int32_t)(*(int32_t*)((char*)(call_3_4) + 0xdc)))));
            auto v3_8 = ((int32_t)((((int32_t)(v3_6)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))))));
            auto vcall_3_9 = arg0->vfunc_111(v3_8, ((int32_t)(v3_7)));
            x0 = (int64_t)(vcall_3_9);
            x22 = (int64_t)((((int32_t)(v3_6)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc)))));
            x23 = (int64_t)(v3_7);
            if (((x0) & 1) == 0) goto loc_7c7f04;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            s8 = (float)(((float)((int32_t)x23)));
            s9 = (float)(((float)((int32_t)x22)));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(float*)(x9) = s9;
                *(float*)((char*)(x9) + 0x4) = s8;
                *(int32_t*)((char*)(x9) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 12);
            } else {
                int64_t prev_x9_6 = x9;
                x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(sret_x8))) >> 2) * x26) + 1));
                x22 = (int64_t)(*(int64_t*)(sret_x8));
                x23 = (int64_t)((prev_x9_6 - *(int64_t*)(sret_x8)));
                x24 = (int64_t)((((int64_t)((prev_x9_6 - *(int64_t*)(sret_x8))) >> 2) * x26));
                x27 = 0x1555555555555555;
                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_7c8078;
                x8 = (int64_t)((((int64_t)((x8 - x22)) >> 2) * x26));
                if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                    x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x27 == 0) goto loc_7c7efc;
                }
                auto call_9_1 = operator_new@plt(((x27 + (x27 << 1)) << 2));
                x0 = (int64_t)(call_9_1);
                loc_7c7fec:
                auto v10_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 1);
                auto v10_2 = (v10_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 63));
                *(float*)((x0 + (x24 * x28))) = s9;
                *(float*)((char*)((x0 + (x24 * x28))) + 0x4) = s8;
                *(int32_t*)((char*)((x0 + (x24 * x28))) + 0x8) = 0;
                int64_t prev_x24_10 = x24;
                x24 = (int64_t)(((x0 + (x24 * x28)) + (v10_2 * x28)));
                x26 = (int64_t)(((x0 + (prev_x24_10 * x28)) + 12));
                x27 = (int64_t)((x0 + (x27 * x28)));
                if (x23 >= 1) {
                    auto call_11_1 = memcpy@plt(x24, x22, x23);
                    x0 = (int64_t)(call_11_1);
                }
                *(int64_t*)(sret_x8) = x24;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x26;
                *(int64_t*)((char*)(sret_x8) + 0x10) = x27;
                x26 = 0xaaaaaaaaaaaaaaab;
                if (x22 != 0) {
                    auto call_13_1 = operator_delete@plt(x22);
                    x0 = (int64_t)(call_13_1);
                }
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
            if (((int32_t)(x25)) < ((int32_t)x20)) goto loc_7c7f04;
        }
        return x0;
        loc_7c7efc: // loop header
        x0 = 0;
        goto loc_7c7fec;
        loc_7c8078:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x7c7eac..0x7c80a4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xca1d38 (124 bytes, 31 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s1 = 0.0f;
        double d1 = 0.0;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x1c), farg1); // 0xca1d58
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4)));
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        *(double*)((char*)(arg0) + 0x88) = *(double*)((char*)(arg0) + 0x1c);
        *(float*)((char*)(arg0) + 0x20) = farg2;
        x0 = (int64_t)(arg0);
        s1 = (float)(farg1);
        if (*(double*)((char*)(x0) + 0x1c) != s1) {
            auto call_1_1 = sub_9b18a8(d1);
            *(int32_t*)((char*)(arg0) + 0xb4) = ((int32_t)(((int32_t)(call_1_1))));
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) == -1) {
                *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x8);
            }
            auto call_3_1 = sub_abb938(412000, ((int32_t)x8), 0);
            *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(call_3_1));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xca1d38..0xca1db4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xef3e68 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantDandelion_getRtClass_0xef3e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587200) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDandelion", call_1_2, &PlantDandelion_construct_0xef3f38);
            PlantDandelion_registerClass_0xef3fa0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        }
        return x0;
        // 0xef3e68..0xef3ed0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xef3f38 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantDandelion_construct_0xef3f38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x10) = -1;
        *(int64_t*)(call_0_1) = &vtable_PlantDandelion;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x34) = 0x7f7fffff;
        return call_0_1;
        // 0xef3f38..0xef3fa0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xef3fa0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantDandelion_registerClass_0xef3fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantDandelion";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantDandelion_buildSymbols_0xef406c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef3fa0..0xef4064: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef406c (856 bytes, 214 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantDandelion_buildSymbols_0xef406c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587200) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDandelion", call_1_2, &PlantDandelion_construct_0xef3f38);
            PlantDandelion_registerClass_0xef3fa0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587200) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantDandelion", call_3_2, &PlantDandelion_construct_0xef3f38);
            PlantDandelion_registerClass_0xef3fa0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587200));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_lastNormalRowOffset";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("m_targetedBoardEntities") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("m_targetedBoardEntities");
        local_10 = 0;
        auto call_8_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_2);
        *(int32_t*)((char*)(call_8_2) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_8_2) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_8_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_8_2) + 0x24) = 0;
        auto call_8_3 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 24, call_8_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_timesSpecialFired";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 48, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xef406c..0xef43c4: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xef4764 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_ef4764(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_ef5254(this, 0, 2, 0);
        this->i32_38 = ((int32_t)((((int32_t)(this->i32_38)) - 1)));
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->i32_38)) >= 2) {
            x20 = (int64_t)TimeMgr::GetInstance();
            DandelionProps* props_3_1 = Get_DandelionProps_0xef4de4(this);
            auto call_3_2 = sub_14ceebc();
            auto v3_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_3_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v3_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_3_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v3_5 = *(int64_t*)((char*)(call_3_2) + (((*(int64_t*)((char*)(call_3_2) + 0x1380) + 1) - (((uint64_t)(v3_3) >> 1) * 624)) << 3));
            auto v3_6 = *(int64_t*)((char*)(call_3_2) + (((*(int64_t*)((char*)(call_3_2) + 0x1380) + 397) - (((uint64_t)(v3_4) >> 1) * 624)) << 3));
            auto v3_7 = ((v3_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_3_2) + (*(int64_t*)((char*)(call_3_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_3_2) + (*(int64_t*)((char*)(call_3_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v3_5)) & 1)))) & 0x9908b0df) ^ v3_6) ^ ((uint64_t)(v3_7) >> 1));
            *(int64_t*)((char*)(call_3_2) + 0x1380) = ((*(int64_t*)((char*)(call_3_2) + 0x1380) + 1) - (((uint64_t)(v3_3) >> 1) * 624));
            auto v3_8 = (((uint64_t)(*(int64_t*)((char*)(call_3_2) + (*(int64_t*)((char*)(call_3_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v3_9 = (0x9d2c5680 & ((v3_8 ^ *(int64_t*)((char*)(call_3_2) + (*(int64_t*)((char*)(call_3_2) + 0x1380) << 3))) << 7));
            auto v3_10 = (0xefc60000 & ((v3_9 ^ (v3_8 ^ *(int64_t*)((char*)(call_3_2) + (*(int64_t*)((char*)(call_3_2) + 0x1380) << 3)))) << 15));
            auto v3_11 = (v3_10 ^ (v3_9 ^ (v3_8 ^ *(int64_t*)((char*)(call_3_2) + (*(int64_t*)((char*)(call_3_2) + 0x1380) << 3)))));
            float fv3_12 = ((props_3_1->WindHelpProjectilePeriod_Max - props_3_1->WindHelpProjectilePeriod) * ((((float)((uint64_t)((v3_11 ^ ((uint64_t)(v3_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            x0 = (int64_t)(call_3_2);
            s0 = (float)((((TimeMgr*)(x20))->m_curTime + (props_3_1->WindHelpProjectilePeriod + fv3_12)));
            goto loc_ef48dc;
        }
        s0 = (float)(3.4028235e+38f);
        loc_ef48dc:
        this->f32_34 = s0;
        return x0;
        // 0xef4764..0xef48f4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xef4de4 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto Get_DandelionProps_0xef4de4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DandelionProps>((void*)(x19));
        }
        return x19;
        // 0xef4de4..0xef4f40: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xef4f40 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_ef4f40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_50 = 0, local_60 = 0, local_8 = 0;
        this->m_plant->m_currentPlantActionIdx = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_ef4fdc;
            }
        }
        x22 = 0;
        loc_ef4fdc:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto call_7_1 = sub_1276144(x21, x1, 1);
        *(int64_t*)((char*)(call_7_1) + 0xf8) = (*(int64_t*)((char*)(call_7_1) + 0xf8) | 0x1000);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x22 = (int64_t)(call_7_4);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_622de8(&local_8, (*(int64_t*)((char*)(x22) + 0x98) + (this->m_plant->m_currentPlantActionIdx * 120)));
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_11_4 = this->vfunc_27(&local_8, this->m_plant->m_baseScale) /* PlantFramework::vfunc_27 */;
        sub_ca1d38(x21, (farg0 + vcall_11_4), (farg1 + s1), (farg2 + s2));
        RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), arg2);
        this->m_plant->m_currentPlantActionIdx = -1;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8), /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0xef4f40..0xef51b4: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xef5254 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_ef5254(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        this->m_plant->m_currentPlantActionIdx = ((int32_t)(((int32_t)(arg2))));
        auto call_0_1 = sub_1276144(this->m_plant);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(this);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto call_1_1 = sub_ef5360(this, ((int32_t)x20));
            *(int32_t*)(&this->m_lastNormalRowOffset) = ((int32_t)(((int32_t)(call_1_1))));
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (x19 == 0) goto loc_ef533c;
            loc_ef52a4: // loop header
            x0 = (int64_t)rt_dynamic_cast<DandelionProjectile>((void*)(x19));
            goto loc_ef5340;
        }
        auto v5_1 = ((((int32_t)((4 - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((this + 0x10)) - 0x8)) + 0xb8)))))) < 1) ? ((int32_t)((4 - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((this + 0x10)) - 0x8)) + 0xb8)))))) : (0 + 1));
        auto v5_2 = ((((int32_t)(v5_1)) <= ((int32_t)(*(int32_t*)((this + 0x10))))) ? ((int32_t)(((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((this + 0x10)) - 0x8)) + 0xb8))) != 0) ? -1 : 0))) : (((int32_t)(*(int32_t*)((this + 0x10)))) + 1));
        *(int32_t*)((this + 0x10)) = ((int32_t)(v5_2));
        x20 = (int64_t)(v5_2);
        if (x19 != 0) goto loc_ef52a4;
        loc_ef533c:
        x0 = 0;
        loc_ef5340:
        sub_ef549c(x0, ((int32_t)x20));
        return x19;
        // 0xef5254..0xef5360: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xef5360 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef5360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) < ((int32_t)(((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) != 0) ? -1 : 0)))) ? ((int32_t)(((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) != 0) ? -1 : 0))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(v0_1)));
        x24 = (int64_t)(v0_1);
        x25 = 4;
        loc_ef53b4: // loop header
        auto v1_1 = ((((int32_t)((((int32_t)x25) - ((int32_t)x8)))) < 1) ? ((int32_t)((((int32_t)x25) - ((int32_t)x8)))) : (0 + 1));
        auto v1_2 = ((((int32_t)(v1_1)) <= ((int32_t)x21)) ? ((int32_t)(((((int32_t)x8) != 0) ? -1 : 0))) : (((int32_t)x21) + 1));
        sub_12728c4(x0, (((int32_t)(v1_2)) + ((int32_t)x8)), ((int32_t)x19), /* sret_x8= */ sp);
        auto call_1_4 = sub_5d8abc(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(v1_2);
        if ((((int32_t)(((int32_t)(call_1_4)))) & 1) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8));
            if (((int32_t)x21) != ((int32_t)x24)) goto loc_ef53b4;
            auto v3_1 = ((((int32_t)(((((int32_t)((4 - ((int32_t)x8)))) < 1) ? ((int32_t)((4 - ((int32_t)x8)))) : (0 + 1)))) <= ((int32_t)x24)) ? ((int32_t)(((((int32_t)x8) != 0) ? -1 : 0))) : (((int32_t)x24) + 1));
            x21 = (int64_t)(v3_1);
        }
        return ((int32_t)x21);
        // 0xef5360..0xef5470: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xef549c (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef549c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != 0) {
            auto call_1_1 = sub_7e04c0(arg0);
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(call_1_1);
            if (x0 != 0) {
                DandelionProjectileProps* cast_vcall_4_1 = rt_dynamic_cast<DandelionProjectileProps>((void*)(x21));
                x0 = (int64_t)((cast_vcall_4_1 != nullptr));
                x8 = (int64_t)cast_vcall_4_1;
                goto loc_ef5538;
            }
            x8 = 0;
            loc_ef5538:
            float fv6_1 = (*(float*)((char*)(arg0) + 0x1c) + (*(float*)((char*)(x8) + 0x284) * ((float)((int32_t)x20))));
            *(float*)((char*)(arg0) + 0x1c) = fv6_1;
            *(float*)((char*)(arg0) + 0x94) = (*(float*)((char*)(x8) + 0x288) * ((float)((int32_t)x20)));
        }
        return x0;
        // 0xef549c..0xef5574: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12728c4 (704 bytes, 176 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12728c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_112(((int32_t)(((int32_t)(arg2)))));
        local_28 = (int64_t)(vcall_0_1);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_113(((int32_t)(((int32_t)(arg2)))));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(vcall_0_2)));
        if ((((int32_t)(x23)) & (1ULL << 1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_22(((int32_t)x22), ((int32_t)x20), &local_24, &local_28, /* sret_x8= */ &local_30);
            auto call_1_2 = sub_5d8abc(&local_30);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_30, /* sret_x8= */ &local_8);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x20 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1272a80;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1272a80;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_4_1);
                goto loc_1272a84;
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        if ((((int32_t)x23) & (1ULL << 2)) != 0) {
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
            *(double*)(&local_10) = 2.1219957954e-314;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_24(&local_8, ((int32_t)x20), /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
                goto loc_1272abc;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_1272ac4:
        return x0;
        loc_1272a80:
        x20 = 0;
        loc_1272a84:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_1272abc:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_16_1);
        goto loc_1272ac4;
        // 0x12728c4..0x1272b84: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243ed70) ---
    //   [0] 0xef3ed0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef4064  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xef440c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xef4480  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xef4968  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xef51b4  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xef46c8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xef48f4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xef4918  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0xef4574  own implementation (rendered above); introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0xef44fc  own implementation (rendered above); introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
