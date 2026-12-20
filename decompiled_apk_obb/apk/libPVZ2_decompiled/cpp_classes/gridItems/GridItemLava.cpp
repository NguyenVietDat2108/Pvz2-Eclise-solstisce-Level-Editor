// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemLava | VTable: 0x243eb10 (68 virtual slots) | type_info 0x2465a00
// C++ name: GridItemLava
// Inheritance (RTTI primary bases): GridItemLava -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x243ed40 (offset_to_top -16, 4 slots): 0x101c690, 0x101c6d0, 0x628260, 0xef04c8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemLava : public GridItemAnimation {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    int32_t i32_24; // +0x24
    int32_t i32_120; // +0x120
    int32_t i32_124; // +0x124
    float f32_140; // +0x140
    int32_t i32_144; // +0x144

    // vtable[0] @ 0xeee400 (104 bytes, 26 instructions)
    // strings: ["GridItemLava"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25871c8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLava", call_1_2, g_data_0xeee468);
            sub_eee4e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871c8));
        }
        return x0;
        // 0xeee400..0xeee468: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeee5ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeee5ac..0xeee5b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c600 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemLava;
        this->ptr_10 = (&vtable_GridItemLava + 576);
        RtWeakPtr_Reset_0x14d9154((this + 328));
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x101c600..0x101c640: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c640 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemLava;
        this->ptr_10 = (&vtable_GridItemLava + 576);
        RtWeakPtr_Reset_0x14d9154((this + 328));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x101c640..0x101c688: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xef03c8 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        GridItemAnimation_vfunc_29_0x76da44(this);
        auto call_0_2 = sub_eefdd8(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(this->i32_144)) == 2) {
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_eef5dc(this, ((TimeMgr*)(x20))->m_curTime, this->f32_140);
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_140), *(float*)((char*)(call_3_1) + 0x100)); // 0xef0448
            x0 = (int64_t)(call_3_1);
            if ((((TimeMgr*)(x20))->m_curTime - this->f32_140) > *(float*)((char*)(x0) + 0x100)) {
                return sub_eef738(this, 3);
            }
        }
        return x0;
        // 0xef03c8..0xef0480: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xef0480 (72 bytes, 18 instructions)
    // floats: [-160,-200,76,0.015625]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400010, ((int32_t)floorf(((this->f32_1c + -160.0f) / 76.0f))), ((int32_t)floorf(((this->f32_18 + -200.0f) * 0.015625f))), ((this->f32_18 + -200.0f) * 0.015625f), ((this->f32_1c + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xef0480..0xef04c8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x101c688 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101c688..0x101c690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xef0510 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = GridItem_vfunc_55_0x806e14();
        local_4 = 8;
        x0 = (int64_t)(call_0_1);
        x8 = 8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
        } else {
            auto call_2_1 = sub_80e174(arg2, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xef0510..0xef0584: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xeefd00 (216 bytes, 54 instructions)
    // strings: ["Play_Plant_LavaGuava_Attack_Stop"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_144)) == 3) {
            return x0;
        }
        sub_eef738(x0, 3);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_Plant_LavaGuava_Attack_Stop", 0);
        // 0xeefd00..0xeefdd8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[61] @ 0xeef440 (412 bytes, 103 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_eef5dc(this);
        auto call_0_2 = sub_77b9d0();
        auto call_0_3 = sub_8ae4cc(call_0_2, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 328), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_0_10);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 328));
        sub_77d090(x21, (x20 + 264));
        sub_76d7f8(this);
        auto call_4_4 = sub_eef738(this, 1);
        x0 = (int64_t)(call_4_4);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_140 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0xeef440..0xeef5dc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x77b9d0 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77b9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentWarmingRadius", call_1_2, g_data_0x77baa0);
            sub_77bae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        return x0;
        // 0x77b9d0..0x77ba38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77bae0 (328 bytes, 82 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77bae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentWarmingRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0x77bc30, 0x180, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentWarmingRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x77bee4, 760, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x77bae0..0x77bc28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x77d090 (44 bytes, 11 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_77d0bc((arg0 + 376), arg1);
        // 0x77d090..0x77d0bc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77d0bc (364 bytes, 91 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
        if (arg0 != arg1) {
            sub_763274((arg0 + 208), *(int64_t*)((char*)(arg1) + 0xd0), *(int64_t*)((char*)(arg1) + 0xd8));
            *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xe8)));
            sub_7635c0((arg0 + 240), *(int64_t*)((char*)(arg1) + 0xf0), *(int64_t*)((char*)(arg1) + 0xf8));
            sub_763774((arg0 + 264), *(int64_t*)((char*)(arg1) + 0x108), *(int64_t*)((char*)(arg1) + 0x110));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
            sub_763274((arg0 + 304), *(int64_t*)((char*)(arg1) + 0x130), *(int64_t*)((char*)(arg1) + 0x138));
            *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x148)));
            sub_7635c0((arg0 + 336), *(int64_t*)((char*)(arg1) + 0x150), *(int64_t*)((char*)(arg1) + 0x158));
            sub_763774((arg0 + 360), *(int64_t*)((char*)(arg1) + 0x168), *(int64_t*)((char*)(arg1) + 0x170));
        } else {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
        }
        return arg0;
        // 0x77d0bc..0x77d228: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9b151c (40 bytes, 10 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(arg2)) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(arg3)) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(arg0)) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(arg1)) * 76))) + 160)));
        return;
        // 0x9b151c..0x9b1544: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xeee4e0 (204 bytes, 51 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eee4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLava";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeee5b4, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeee4e0..0xeee5ac: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeeedec (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eeedec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLavaProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeeeeb8, 672, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeeedec..0xeeeeb0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeef5dc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eef5dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemLavaProps>((void*)(x19));
        }
        return x19;
        // 0xeef5dc..0xeef738: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xeef738 (1108 bytes, 277 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eef738(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != 3) {
            if (((int32_t)x19) != 1) goto loc_eefa0c;
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (this + 312));
            auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, &local_60, /* sret_x8= */ &local_48);
            auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x21 = (int64_t)(call_2_3);
            if (((call_2_5) & 1) != 0) goto loc_eef834;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_eef834;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x21 = (int64_t)(call_4_1);
            goto loc_eef838;
        }
        x21 = (int64_t)RtWeakPtr_Resolve((this + 312));
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 6;
        local_49 = 0x646e65;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        sub_14d90fc(&local_10, &local_8);
        std::string sso_20 = "onSplatFaded";
        sub_6fdddc(&local_68, &local_10, &sso_20);
        sub_9dbdb8(x21, &local_48, 0, &local_68);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        loc_eefa08:
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_24_1);
        loc_eefa0c:
        this->i32_144 = ((int32_t)x19);
        return x0;
        loc_eef834:
        x21 = 0;
        loc_eef838:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 10;
        local_49 = 0x77617073;
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (this + 8));
        sub_14d90fc(&local_40, &local_38);
        sso_20 = "onSplatFinished";
        sub_6fdddc(&local_c0, &local_40, &sso_20);
        sub_9dbdb8(x21, &local_48, 0, &local_c0);
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        goto loc_eefa08;
        // 0xeef738..0xeefb8c: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 64 basic blocks (12 unwind)
    }

    // helper @ 0xeefdd8 (1520 bytes, 380 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_eefdd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_eef5dc(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        std::string sso_68 = "lavaguava";
        auto call_2_1 = sub_5badac((x21 + 8), &sso_68);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
        }
        local_48 = 0;
        local_50 = 0;
        auto call_7_1 = sub_5d8abc(&local_60);
        if (((call_7_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (&local_48 != (x21 + 120)) {
                sub_644574(&local_48, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
            }
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(x20) + 0x104));
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(104);
            memset@plt(call_15_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_15_1;
            *(int64_t*)(call_15_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_15_1);
        }
        sub_603560(&local_30, &local_48);
        *(float*)(&local_70) = (s8 * *(float*)((char*)(x21) + 0x28));
        memset@plt(((char*)(&local_68) + 24), 0, 72);
        sub_603560(((char*)(&local_68) + 96), &local_30);
        x20 = (int64_t)(((char*)(&local_68) + 96));
        if (x20 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_30);
                goto loc_ef0020;
            }
            x0 = (int64_t)(x20);
            loc_ef0020:
            operator_delete@plt(x0);
        }
        local_18 = 0;
        sub_9b151c(this->i32_120, this->i32_124, 1, 1, /* sret_x8= */ &local_8);
        sub_86f340(&local_18, 2, &local_8, this->i32_124, ((int32_t)(this->i32_124)));
        if (x20 != x22) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_27_1 = sub_c36fe4();
                    auto vcall_27_2 = x21->vfunc_4(call_27_1);
                    if (((vcall_27_2) & 1) != 0) {
                        auto call_28_1 = sub_c56a54(x21, 9);
                        if (((call_28_1) & 1) == 0) {
                            auto call_29_1 = sub_c3e430(x21);
                            if (((call_29_1) & 1) == 0) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                                x9 = (int64_t)(this->i32_24);
                                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                    if ((((int32_t)x8) & 1) != 0) goto loc_ef00c4;
                                }
                                if ((((int32_t)x9) & 1) != 0) {
                                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                        loc_ef00c4:
                                        x21->vfunc_35(&local_68);
                                    }
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        if (this != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_c8);
                goto loc_ef0138;
            }
            x0 = (int64_t)(this);
            loc_ef0138:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_50);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_48);
                goto loc_ef01b0;
            }
            x0 = (int64_t)(this);
            loc_ef01b0:
            operator_delete@plt(x0);
        }
        auto call_63_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_63_1);
        return x0;
        // 0xeefdd8..0xef03c8: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 120 basic blocks (6 unwind)
    }

    // helper @ 0x1123a68 (340 bytes, 85 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ComponentRadiusBurstProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentRadiusBurstProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0x1123bc4, 184, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentRadiusBurst";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x112438c, 376, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1123a68..0x1123bbc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x243eb10) ---
    //   [0] 0xeee400  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeee5ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c600  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101c640  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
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
    //   [29] 0xef03c8  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0xef0480  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x101c688  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0xef0510  own implementation (rendered above); introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0xeefd00  own implementation (rendered above); introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xeef440  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
