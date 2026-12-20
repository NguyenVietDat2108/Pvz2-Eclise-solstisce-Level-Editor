// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemBoostTile | VTable: 0x24b60d8 (68 virtual slots) | type_info 0x24b6330
// C++ name: GridItemBoostTile
// Inheritance (RTTI primary bases): GridItemBoostTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24b6308 (offset_to_top -16, 4 slots): 0x127f404, 0x127f444, 0x628260, 0x127f2d0
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemBoostTile : public GridItemAnimation {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_28; // +0x28
    int64_t ptr_120; // +0x120
    int32_t i32_124; // +0x124
    int32_t i32_140; // +0x140
    float f32_144; // +0x144
    int32_t i32_148; // +0x148

    // vtable[0] @ 0x127de34 (104 bytes, 26 instructions)
    // strings: ["GridItemBoostTile"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e728));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e728) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemBoostTile", call_1_2, g_data_0x127de9c);
            sub_127df20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e728));
        }
        return x0;
        // 0x127de34..0x127de9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x127dfe4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x127dfe4..0x127dfec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x127f374 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemBoostTile;
        this->ptr_10 = (&vtable_GridItemBoostTile + 576);
        RtWeakPtr_Reset_0x14d9154((this + 336));
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x127f374..0x127f3b4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x127f3b4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemBoostTile;
        this->ptr_10 = (&vtable_GridItemBoostTile + 576);
        RtWeakPtr_Reset_0x14d9154((this + 336));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x127f3b4..0x127f3fc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x127e3f8 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        GridItem_vfunc_7_0x80623c(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_BoardRegion);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x127e58c);
        local_30 = (int64_t)(g_data_0x127f48c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1464b04, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x127e624);
        local_30 = (int64_t)(g_data_0x127f4a8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x127e708);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x127e710);
        auto call_0_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x127e3f8..0x127e58c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x127eea4 (652 bytes, 163 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 336));
        x20 = (int64_t)((this + 336));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_127897c(x21);
                if (((call_10_2) & 1) != 0) {
                    auto call_11_1 = sub_127f130(this);
                    x8 = (int64_t)(*(int32_t*)((char*)(call_11_1) + 0x100));
                    if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                        if (((int32_t)(this->i32_140)) >= ((int32_t)x8)) goto loc_127f024;
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_1271678(x21);
                    this->i32_148 = 1;
                    this->i32_140 = ((int32_t)((((int32_t)(this->i32_140)) + 1)));
                    sub_127e7c8(this);
                }
                loc_127f024:
                sub_14d90e4(sp, 0);
                sub_14d91c8(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_19_1 = GridItemAnimation_vfunc_29_0x76da44(this);
        x0 = (int64_t)(call_19_1);
        if (((int32_t)(this->i32_148)) == 1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_144); // 0x127f098
            if (((TimeMgr*)(x20))->m_curTime >= this->f32_144) {
                this->i32_144 = 0x7f7fffff;
                auto call_23_1 = sub_127f130(this);
                x8 = (int64_t)(*(int32_t*)((char*)(call_23_1) + 0x100));
                if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                    if (((int32_t)(this->i32_140)) >= ((int32_t)x8)) goto loc_127f0cc;
                }
                x8 = 0;
                loc_127f0d0:
                this->i32_148 = ((int32_t)x8);
                auto call_27_1 = sub_127e7c8(this);
                x0 = (int64_t)(call_27_1);
            }
        }
        return x0;
        loc_127f0cc:
        x8 = 2;
        goto loc_127f0d0;
        // 0x127eea4..0x127f130: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // vtable[44] @ 0x127f2a8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(this);
        return sub_abb948(this->i32_124, 1);
        // 0x127f2a8..0x127f2d0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x127ec24 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        if (((int32_t)(this->i32_148)) == 1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_144); // 0x127ec94
            if (((TimeMgr*)(x20))->m_curTime >= this->f32_144) {
                this->i32_144 = 0x7f7fffff;
                auto call_4_1 = sub_127f130(this);
                x8 = (int64_t)(*(int32_t*)((char*)(call_4_1) + 0x100));
                if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                    if (((int32_t)(this->i32_140)) >= ((int32_t)x8)) goto loc_127ecc8;
                }
                x8 = 0;
                loc_127eccc:
                this->i32_148 = ((int32_t)x8);
                sub_127e7c8(this);
            }
        }
        auto call_9_1 = sub_ce4d8c();
        auto call_9_2 = sub_aa3074(call_9_1, sp);
        auto vcall_9_3 = this->vfunc_26((((int32_t)(((int32_t)(call_9_2)))) & 1), (((uint32_t)(((int32_t)(this->i32_28))) >> 2) & 0x1)) /* RealObject::vfunc_26 */;
        auto v9_4 = (((((int32_t)(((int32_t)(call_9_2)))) & 1) != 0) ? ((int32_t)((((int32_t)(this->i32_28)) | 4))) : ((int32_t)((((int32_t)(this->i32_28)) & 0xfffffffb))));
        this->i32_28 = ((int32_t)(v9_4));
        x0 = (int64_t)(vcall_9_3);
        return x0;
        loc_127ecc8:
        x8 = 2;
        goto loc_127eccc;
        // 0x127ec24..0x127ed4c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x127f3fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x127f3fc..0x127f404: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x127e73c (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_76d7f8(this);
        this->i32_140 = 0;
        this->i32_148 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 336), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_127e7c8(this);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x127e73c..0x127e7c8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa3074 (264 bytes, 66 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aa3114;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aa3110;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aa3110:
        ((auto(*)(...))(x8))(x0);
        loc_aa3114:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaa3074..0xaa317c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xabb948 (32 bytes, 8 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg1)) + (((int32_t)((5 - ((int32_t)(arg0))))) * -16000)))) + 300000);
        // 0xabb948..0xabb968: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271678 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
        // 0x1271678..0x1271688: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127897c (152 bytes, 38 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127897c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xd))) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) != 3) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                            ((RtObject*)((arg0 + 400)))->vfunc_3();
                            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        }
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) goto loc_12789fc;
                        }
                    }
                }
            }
        }
        return 0;
        loc_12789fc:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_40();
        // 0x127897c..0x1278a14: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x127da90 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127da90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemBoostTileProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x127db58, 264, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x127da90..0x127db50: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x127df20 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127df20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemBoostTile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x127dfec, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x127df20..0x127dfe4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x127e7c8 (1116 bytes, 279 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_127e7c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_148);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_148)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_127eb1c;
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (this + 312));
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_40, /* sret_x8= */ &local_28);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                x19 = (int64_t)(call_3_3);
                if (((call_3_5) & 1) != 0) goto loc_127ea00;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_127ea00;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x19 = (int64_t)(call_5_1);
                goto loc_127ea04;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 312));
            auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_8, /* sret_x8= */ &local_28);
            auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x20 = (int64_t)(call_6_3);
            if (((call_6_5) & 1) != 0) goto loc_127e928;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_127e928;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
            x20 = (int64_t)(call_8_1);
            goto loc_127e92c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        local_28 = 12;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x127f28c);
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(x20, &local_28, 0, &local_48);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        loc_127eb18:
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_28_1);
        loc_127eb1c:
        return x0;
        loc_127e928:
        x20 = 0;
        loc_127e92c:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_38 = 0;
        std::string sso_28 = "ACTIVE_IDLE";
        local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &sso_28, 0, &local_78);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_17_1 = sub_127f130(this);
        this->f32_144 = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_17_1) + 0x104));
        x0 = (int64_t)(call_17_1);
        goto loc_127eb1c;
        loc_127ea00:
        x19 = 0;
        loc_127ea04:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_28 = 0;
        local_30 = 0;
        local_28 = 30;
        local_18 = 0;
        local_10 = 0;
        sso_28 = "INACTIVE_UNUSED";
        x19->vfunc_13(&sso_28, 1, 0, &local_10);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_127eb18;
        // 0x127e7c8..0x127ec24: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // helper @ 0x127f130 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_127f130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemBoostTileProps>((void*)(x19));
        }
        return x19;
        // 0x127f130..0x127f28c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x24b60d8) ---
    //   [0] 0x127de34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x127dfe4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x127f374  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x127f3b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x127e3f8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x6bcf4c  inherited, implemented by GridItem; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x127eea4  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x127f2a8  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x127ec24  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0x127f3fc  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x127e73c  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
