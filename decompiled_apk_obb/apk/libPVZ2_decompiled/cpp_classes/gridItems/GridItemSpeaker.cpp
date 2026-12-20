// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemSpeaker | VTable: 0x2431560 (73 virtual slots) | type_info 0x2431880
// C++ name: GridItemSpeaker
// Inheritance (RTTI primary bases): GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24317b8 (offset_to_top -16, 4 slots): 0xd9a0d4, 0xd9a100, 0x628260, 0x1329550
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemSpeaker : public GridItemBreakableTarget {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_50; // +0x50
    int32_t i32_118; // +0x118
    int32_t i32_11c; // +0x11c
    int64_t ptr_120; // +0x120
    int32_t i32_15c; // +0x15c
    int32_t i32_160; // +0x160
    int64_t ptr_168; // +0x168
    float f32_180; // +0x180

    // vtable[0] @ 0xd9944c (104 bytes, 26 instructions)
    // strings: ["GridItemSpeaker"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585318));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585318) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemSpeaker", call_1_2, g_data_0xd994b4);
            sub_d994f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585318));
        }
        return x0;
        // 0xd9944c..0xd994b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd999fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd999fc..0xd99a04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd9d890 (140 bytes, 35 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemSpeaker;
        this->ptr_10 = (&vtable_GridItemSpeaker + 616);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->ptr_168 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Sexy_RtObject_vfunc_2_0x163b344((this + 360));
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0xd9d890..0xd9d91c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd9a0dc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemSpeaker_vfunc_2_0xd9d890(this);
        return operator_delete@plt(this);
        // 0xd9a0dc..0xd9a100: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xd9a41c (460 bytes, 115 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 272), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_d9a48c;
            }
        }
        x20 = 0;
        loc_d9a48c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_13f6218(x20, this->i32_50, /* sret_x8= */ &local_8);
        sub_14d91c8((this + 296), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        BoardEntity_vfunc_11_0x628bf4(this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bc5c90) /* rodata 0x1bc5c90: i32x4={568, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(x20, &local_18);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xd9a41c..0xd9a5e8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // vtable[12] @ 0xd9a85c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ModularRealObject_vfunc_12_0x7befe8(this);
        return sub_13ef0ac((this + 360));
        // 0xd9a85c..0xd9a880: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xd9a880 (336 bytes, 84 instructions)
    // floats: [0.15,0,1,1000,0,1]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        if (((int32_t)(this->i32_15c)) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            this->f32_180 = (((TimeMgr*)(x20))->m_deltaTime + this->f32_180);
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_deltaTime + this->f32_180), 0.15f); // 0xd9a8ec
            s0 = (float)((((TimeMgr*)(x20))->m_deltaTime + this->f32_180));
            if (s0 >= 0.15f) {
                sub_13eef00((this + 360), this, 3, 1);
                s0 = (float)(this->f32_180);
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xd9a90c
            s1 = (float)(0.0f);
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xd9a91c
                if (s0 < 1.0f) {
                    auto call_7_1 = sub_7ca638(4);
                    float fv7_2 = ((float)((int32_t)(((int32_t)(((int32_t)(((call_7_1 * *(float*)((char*)(x20) + 0x238)) + 0.0f))))))));
                    s1 = (float)(fv7_2);
                } else {
                    s1 = (float)(*(float*)((char*)(x20) + 0x238));
                }
            }
            sub_d9a9d0(this, d1);
            nzcv = arm64_fcmp_nzcv(this->f32_180, 1.0f); // 0xd9a964
            if (this->f32_180 >= 1.0f) {
                sub_13ef074((this + 360), this);
                this->vfunc_72(2) /* GridItemSpeaker::vfunc_72 */;
            }
        }
        if (((int32_t)(this->i32_160)) != -1) {
            if (((int32_t)(this->i32_15c)) == 2) {
                this->vfunc_72() /* GridItemSpeaker::vfunc_72 */;
                this->i32_160 = -1;
            }
        }
        return GridItemBreakableTarget_vfunc_29_0x132a5b4(this);
        // 0xd9a880..0xd9a9d0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xd9d864 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xd9d864..0xd9d86c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xd9ac74 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = GridItem_vfunc_55_0x806e14();
        local_4 = 22;
        x0 = (int64_t)(call_0_1);
        x8 = 22;
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
        } else {
            auto call_2_1 = sub_80e174(arg2, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xd9ac74..0xd9ace8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xd9a128 (408 bytes, 102 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        GridItemBreakableTarget_vfunc_61_0x1329568(this);
        auto call_0_2 = sub_d9a2c0(this);
        this->i32_24 = 2;
        this->i32_11c = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x28)));
        this->i32_118 = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x28)));
        this->vfunc_26(1, (((uint32_t)(((int32_t)(this->i32_28))) >> 2) & 0x1)) /* RealObject::vfunc_26 */;
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) | 4)));
        this->vfunc_72(0) /* GridItemSpeaker::vfunc_72 */;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bc5c90) /* rodata 0x1bc5c90: i32x4={568, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(x20, &local_18);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_180 = 0;
        this->i32_160 = -1;
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd9a128..0xd9a2c0: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[63] @ 0xd9a5e8 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        local_20 = (int64_t)(((int32_t)(this->i32_18)));
        *(float*)(&local_24) = (this->f32_1c - this->f32_20);
        auto call_0_1 = sub_d9a698(this, &local_20, &local_8, (this->f32_1c - this->f32_20), this->f32_20);
        x0 = (int64_t)(call_0_1);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd9a5e8..0xd9a698: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[71] @ 0xd9b928 (220 bytes, 55 instructions)
    // strings: ["hit_ground"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "hit_ground", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
                }
                auto call_4_1 = sub_9b9c18(x0, sp);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    auto call_5_1 = sub_1336b30(x0, 0x1000000000, 0);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0xd9b928..0xd9ba04: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xd9ace8 (2260 bytes, 565 instructions)
    // strings: ["onAnimEnded","onAnimEnded","onAnimEnded"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_100 = 0, local_20 = 0, local_28 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_71 = 0, local_75 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_m38 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_mc0 = 0;
        this->i32_15c = ((int32_t)(arg1));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf32e4
                case 0: goto loc_d9ad30;
                case 1: goto loc_d9aebc;
                case 2: goto loc_d9adf0;
                case 3: goto loc_d9ae5c;
                case 4: goto loc_d9ad90;
                default: goto loc_d9b314;
            }
            loc_d9ad30:
            x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
            local_70 = 0;
            local_78 = 0;
            local_70 = 8;
            local_80 = 0;
            local_71 = 0x656c6469;
            local_75 = 0;
            local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x20, &local_70, 0, &local_m38);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) | 1)));
            auto vcall_40_2 = this->vfunc_26(0, (((uint32_t)(((int32_t)(this->i32_28))) >> 2) & 0x1)) /* RealObject::vfunc_26 */;
            this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) & 0xfffffffb)));
            x0 = (int64_t)(vcall_40_2);
        }
        loc_d9b314:
        return x0;
        loc_d9ad90:
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        local_71 = 0x73616c62;
        local_75 = 116;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        sub_14d90fc(&local_10, &local_8);
        std::string sso_40 = "onAnimEnded";
        sub_6fdddc(&local_90, &local_10, &sso_40);
        sub_9dbdb8(x20, &local_70, 0, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_24_2 = sub_d9b5bc(this);
        x0 = (int64_t)(call_24_2);
        goto loc_d9b314;
        loc_d9adf0:
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) & 0xfffffffe)));
        x19 = (int64_t)RtWeakPtr_Resolve((this + 312));
        local_70 = 0;
        local_78 = 0;
        local_70 = 8;
        local_80 = 0;
        local_71 = 0x656c6469;
        local_75 = 0;
        local_mc0 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x19, &local_70, 0, &local_mc0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        loc_d9b310:
        auto call_49_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_49_1);
        goto loc_d9b314;
        loc_d9ae5c:
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        local_71 = 0x656c6469;
        local_75 = 50;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        sso_40 = "onAnimEnded";
        sub_6fdddc(&local_e8, &local_28, &sso_40);
        sub_9dbdb8(x20, &local_70, 0, &local_e8);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        goto loc_d9b310;
        loc_d9aebc:
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) & 0xfffffffe)));
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 8;
        local_71 = 0x706f7264;
        local_75 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (this + 8));
        sub_14d90fc(&local_60, &local_58);
        sso_40 = "onAnimEnded";
        sub_6fdddc(&local_m90, &local_60, &sso_40);
        sub_9dbdb8(x20, &local_70, 0, &local_m90);
        if (((local_m88) & 1) != 0) {
            operator_delete@plt(local_m78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        goto loc_d9b310;
        // 0xd9ace8..0xd9b5bc: 565 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 121 basic blocks (24 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ec290 (264 bytes, 66 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x5ec96c(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_5ec310;
            }
        }
        x19 = 0;
        loc_5ec310:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x5ec290..0x5ec398: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x822c14 (292 bytes, 73 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 464));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822d14;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822cb8;
                goto loc_822cc8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822cb8:
            memcpy@plt(x22, x21, x20);
            loc_822cc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_822d14:
        throw_length_error_0x5ac64c(sp);
        // 0x822c14..0x822d38: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735b8);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x9066c4..0x906a1c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735e0);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906a1c..0x906d74: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573608);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906d74..0x9070cc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9070cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        sub_aa317c(call_0_1);
        sub_822c14(/* sret_x8= */ &local_20);
        x22 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x21, x22, 0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(g_data_0x2573678) + 0x4))); // 0x9071b4
        s0 = (float)(simd_scvtf(*(float*)(g_data_0x2573678))); // 0x9071b8
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = ((s9 + s1) + -10.0f);
        sub_ac46dc(x21, &local_8, -1, (s8 + s0), ((s9 + s1) + -10.0f), -10.0f);
        auto vcall_4_5 = arg0->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_4_5)) + 1)));
        std::string sso_8 = "tomb_dirt_anim";
        sub_1232824(x21, &sso_8, 0);
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9070cc..0x9072bc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9072bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, g_data_0x9079a4);
            sub_907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573640);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573668, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1232604(x20, 1.0f, 1.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        std::string sso_8 = "animation";
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_24_3 = sub_9de0d4();
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0x9072bc..0x90768c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (12 unwind)
    }

    // helper @ 0x907a00 (224 bytes, 56 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_907a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("Effect_GroundEffectSurf") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("Effect_GroundEffectSurf");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x907ae8, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x907a00..0x907ae0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9dbc20 (32 bytes, 8 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 284)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x110) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x9dbc20..0x9dbc40: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9910c (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9910c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemSpeakerProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd991e0, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd9910c..0xd991d8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd994f4 (1288 bytes, 322 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d994f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 38;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "SPEAKERSTATE_RISING";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "SPEAKERSTATE_DROPPING";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SPEAKERSTATE_IDLE";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SPEAKERSTATE_PULSING";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SPEAKERSTATE_ATTACKING";
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SPEAKERSTATE_ROWCLEAR";
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_22_1 = sub_1624024();
        if (call_22_1 != 0) {
            auto call_23_1 = sub_162413c();
            x0 = (int64_t)(call_23_1);
            if (x0 != 0) {
                sso_18 = "SpeakerState";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_d998c4;
            }
            x0 = (int64_t)(x20);
            loc_d998c4:
            operator_delete@plt(x0);
        }
        auto call_35_1 = sub_1624024();
        x0 = (int64_t)(call_35_1);
        if (x0 != 0) {
            auto call_36_1 = sub_162413c();
            x0 = (int64_t)(call_36_1);
            if (x0 != 0) {
                sso_18 = "GridItemSpeaker";
                auto vcall_37_1 = x0->vfunc_5(&sso_18, g_data_0xd99a04, 392, 0);
                x0 = (int64_t)(vcall_37_1);
            }
        }
        return x0;
        // 0xd994f4..0xd999fc: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 64 basic blocks (8 unwind)
    }

    // helper @ 0xd9a2c0 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9a2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemSpeakerProps>((void*)(x19));
        }
        return x19;
        // 0xd9a2c0..0xd9a41c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xd9a698 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9a698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_80S_SPEAKER") + 0xb);
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_80S_SPEAKER");
        *(uint8_t*)((char*)(call_0_4) + 0x1b) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x22 = (int64_t)(call_0_6);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x21, 1);
        *(float*)(&local_0) = (*(float*)(arg1) + 0.0f);
        *(float*)(&local_4) = (*(float*)((char*)(arg1) + 0x4) + 0.0f);
        sub_ac46dc(x21, sp, -1, simd_pack_f32x2((*(float*)(arg1) + 0.0f), (*(float*)((char*)(arg1) + 0x4) + 0.0f)), 0.0f);
        auto call_6_3 = sub_1232824(x21, arg2, 0);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xd9a698..0xd9a85c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xd9a9d0 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9a9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_20, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_d9aa78;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_d9aa78;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_d9aa7c;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_d9aaf4:
        s0 = (float)(0.0f);
        loc_d9ab78:
        *(float*)(&local_18) = s0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto vcall_17_1 = arg0->vfunc_13(&local_10);
        x0 = (int64_t)(vcall_17_1);
        return x0;
        loc_d9aa78:
        x21 = 0;
        loc_d9aa7c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            local_10 = 0;
            local_18 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_16(&local_10);
        nzcv = arm64_fcmp_nzcv((farg0 / 1000.0f), 0.0f); // 0xd9ab34
        x20 = (int64_t)(local_1c);
        s0 = (float)((farg0 / 1000.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xd9ab40
            if (s0 < 1.0f) {
                auto call_14_1 = sub_7ca638(4);
                float fv14_2 = ((call_14_1 * ((float)((int32_t)(((int32_t)((-((int32_t)x20)))))))) + ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)(fv14_2)));
            } else {
                x20 = 0;
            }
        }
        s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)x20))))))));
        goto loc_d9ab78;
        // 0xd9a9d0..0xd9ac18: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xd9b5bc (860 bytes, 215 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9b5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_8 = 0;
        local_10 = 0;
        auto v0_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) - 2) < 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) : 2);
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) - 2))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) - 2)))) >> 31)));
        local_28 = (int64_t)(((int32_t)(v0_2)));
        local_30 = (int64_t)(((int32_t)(v0_1)));
        sub_86f180(&local_8, 1, &local_28);
        auto call_0_4 = sub_d9a2c0(arg0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_4) + 0x1d8))); // 0xd9b638
        local_28 = 0;
        *(float*)(&local_30) = s0;
        memset@plt(((char*)(&local_28) + 16), 0, 108, /* sret_x8= */ &local_28);
        if (x22 != x23) {
            x24 = 0x7465656274616870;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)(x22) + 272));
                x20 = (int64_t)(call_2_3);
                x19 = (int64_t)RtWeakPtr_Resolve(sp);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
                x8 = (int64_t)((x20 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
                if (v6_2 == 8) {
                    if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1))) == x24) goto loc_d9b758;
                }
                auto vcall_8_1 = x19->vfunc_45();
                if (((int32_t)(vcall_8_1)) >= 1) {
                    auto call_9_1 = sub_1271eac(x19);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_9_1)))) & 1) != 0) goto loc_d9b760;
                    x19->vfunc_35(&local_28);
                    goto loc_d9b760;
                }
                loc_d9b758:
                RtWeakPtr_Reset_0x14d9154(sp);
                loc_d9b760:
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
            if (x19 != 0) {
                x8 = (int64_t)(local_90);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_88);
                    goto loc_d9b7ac;
                }
                x0 = (int64_t)(x19);
                loc_d9b7ac:
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0xd9b5bc..0xd9b918: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0x1232604 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xd8) = farg0;
        *(float*)((char*)(arg0) + 0xdc) = farg1;
        return sub_12321e8(arg0);
        // 0x1232604..0x123260c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13282ac (224 bytes, 56 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13282ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GridItemBreakableTargetProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBreakableTargetProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1328394, 472, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13282ac..0x132838c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1336b30 (508 bytes, 127 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9e9b28(&local_8, (arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x19 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x22->vfunc_45();
                x0 = (int64_t)(vcall_5_2);
                if (((int32_t)(x0)) >= ((int32_t)x20)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_10_2 = sub_1273244(x22, arg1, 0);
                    x0 = (int64_t)(call_10_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1336c8c;
            }
            x0 = (int64_t)(x19);
            loc_1336c8c:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x1336b30..0x1336d2c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(x21))) {
            *(int32_t*)((char*)(arg0) + 0xc) = -1;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            auto call_1_1 = sub_13ef0ac(arg0);
            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x21);
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x3) & 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c40728
                    case 0: goto loc_13eef88;
                    case 1: goto loc_13eefc0;
                    case 2: goto loc_13eefdc;
                    case 3: goto loc_13eefa4;
                    case 4: goto loc_13ef01c;
                    case 5: goto loc_13eeff8;
                    default: goto loc_13ef024;
                }
                loc_13eef88:
                sub_9066c4(arg1, /* sret_x8= */ sp);
                sub_14d91c8((arg0 + 16), sp);
                loc_13ef010:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                loc_13ef01c:
                *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)x8) | 1)));
            }
        }
        loc_13ef024:
        return x0;
        loc_13eefa4:
        sub_9070cc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefc0:
        sub_906a1c(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefdc:
        sub_906d74(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eeff8:
        sub_9072bc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        // 0x13eef00..0x13ef074: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x13ef074 (56 bytes, 14 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xc) = -1;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_13ef0ac(arg0);
        *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
        return call_0_1;
        // 0x13ef074..0x13ef0ac: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ef0ac (300 bytes, 75 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x13ef0ac..0x13ef1d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x13f6218 (164 bytes, 41 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 104));
        sub_13f62bc((arg0 + 112), 1, sp, (arg0 + 8), ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sret_x8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x13f6218..0x13f62bc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13f62bc (296 bytes, 74 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f62bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) <= 1) {
            auto call_1_1 = sub_14d90ec(sret_x8, arg2);
            x0 = (int64_t)(call_1_1);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
            auto call_2_3 = sub_13f6488(arg0, ((int32_t)x22), &local_10, arg3, ((int32_t)x20));
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_2_3 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
            auto call_2_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_2_9);
        }
        return x0;
        // 0x13f62bc..0x13f63e4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x13f6488 (648 bytes, 162 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_13f65c0;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_13f65d4;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_13f65d4;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_13f65d8;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_13f65e8;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_13f65e8;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_13f65ec;
        }
        x23 = 0;
        loc_13f65f4:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_13f666c:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_13f65c0:
        x21 = 0;
        goto loc_13f666c;
        loc_13f65d4:
        x21 = 0;
        loc_13f65d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_13f666c;
        loc_13f65e8:
        x23 = 0;
        loc_13f65ec:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_13f65f4;
        // 0x13f6488..0x13f6710: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (73 slots of 0x2431560) ---
    //   [0] 0xd9944c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd999fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd9d890  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xd9a0dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xd9a41c  own implementation (rendered above); introduced by GameObject
    //   [12] 0xd9a85c  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x132ab24  inherited, implemented by GridItemBreakableTarget; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xd9a880  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x132a720  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1329538  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x9d0ccc  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0xd9d864  own implementation (rendered above); introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0xd9ac74  own implementation (rendered above); introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xd9a128  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0xd9a5e8  own implementation (rendered above); introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0xa1c584  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [70] 0xa1c58c  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [71] 0xd9b928  own implementation (rendered above); introduced by GridItemSpeaker
    //   [72] 0xd9ace8  own implementation (rendered above); introduced by GridItemSpeaker
};
