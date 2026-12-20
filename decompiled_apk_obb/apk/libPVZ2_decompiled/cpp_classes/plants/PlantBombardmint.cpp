// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBombardmint | VTable: 0x24718e8 (127 virtual slots) | type_info 0x2471ce0
// C++ name: PlantBombardmint
// Inheritance (RTTI primary bases): PlantBombardmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBombardmint : public PlantEmpowermint {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_38; // +0x38
    int32_t i32_3c; // +0x3c
    uint8_t u8_40; // +0x40

    // vtable[0] @ 0xf5f09c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f5efec(this);
        // 0xf5f09c..0xf5f0a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf5f200 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf5f200..0xf5f208: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1020664 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantBombardmint;
        RtWeakPtr_Reset_0x14d9154((this + 0x48));
        return PlantEmpowermint_vfunc_2_0x1020a08(this);
        // 0x1020664..0x1020698: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020698 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantBombardmint;
        RtWeakPtr_Reset_0x14d9154((this + 0x48));
        PlantEmpowermint_vfunc_2_0x1020a08(this);
        return operator_delete@plt(this);
        // 0x1020698..0x10206d4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf5fa5c (1088 bytes, 272 instructions)
    // strings: ["ExplodeRadius"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        this->i32_10 = 128;
        auto call_0_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "ExplodeRadius";
        auto call_0_6 = sub_e22fa4(call_0_1, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_0_6 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 72), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)((this + 72));
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x22 + 176), 5, /* sret_x8= */ &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x22 != 0) {
            auto call_15_1 = sub_13bc0bc();
            auto vcall_15_2 = x22->vfunc_4(call_15_1);
            x8 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x22 : 0));
        } else {
            x8 = 0;
        }
        sub_cfb730(x21, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_21_2 = sub_64be3c(this->m_plant);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)(call_21_2));
        x20 = (int64_t)TimeMgr::GetInstance();
        this->u8_40 = 0;
        this->i32_38 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_3c = 0;
        auto vcall_23_1 = this->vfunc_124(10) /* PlantEmpowermint::vfunc_124 */;
        this->i32_2c = 0x7f7fffff;
        x0 = (int64_t)(vcall_23_1);
        return x0;
        // 0xf5fa5c..0xf5fe9c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (12 unwind)
    }

    // vtable[36] @ 0xf5fe9c (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_40)) != 0) {
            auto call_1_1 = sub_f5fff0(this);
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(call_1_1);
            if (((int32_t)(this->i32_3c)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x200)))) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_38 + *(float*)((char*)(x21) + 0x1fc))); // 0xf5ff1c
                if (((TimeMgr*)(x20))->m_curTime <= (this->f32_38 + *(float*)((char*)(x21) + 0x1fc))) goto loc_f5ff6c;
                if (x20 == 0) {
                    auto call_6_1 = operator_new@plt(104);
                    memset@plt(call_6_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_6_1;
                    *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_6_1);
                }
                this->i32_38 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                auto call_7_1 = sub_f6014c(this);
                x0 = (int64_t)(call_7_1);
                goto loc_f5ff6c;
            }
            this->u8_40 = 0;
        }
        loc_f5ff6c:
        if (((int32_t)(this->i32_28)) == 11) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_2c); // 0xf5ffb8
            if (((TimeMgr*)(x20))->m_curTime > this->f32_2c) {
                return this->vfunc_124(12) /* PlantEmpowermint::vfunc_124 */;
            }
        }
        return x0;
        // 0xf5fe9c..0xf5fff0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xf60734 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->u8_40 = 1;
        this->i32_38 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0xf60734..0xf607a0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b151c (40 bytes, 10 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(arg2)) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(arg3)) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(arg0)) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(arg1)) * 76))) + 160)));
        return;
        // 0x9b151c..0x9b1544: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xcfab64 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfab64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583568) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentDamageRadius", call_1_2, g_data_0xcfac34);
            sub_cfacf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        }
        return x0;
        // 0xcfab64..0xcfabcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcfacf4 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfacf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentDamageRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0xcfae4c, 336, 0);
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
                std::string sso_0 = "ComponentDamageRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xcfb1c0, 712, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xcfacf4..0xcfae44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xcfb434 (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1125828(arg0);
        return arg0->vfunc_14();
        // 0xcfb434..0xcfb460: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe22fa4 (188 bytes, 47 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_cfab64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe22fa4..0xe23060: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xf5efec (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5efec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587758));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587758) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x6f8) = call_2_1;
                auto call_2_2 = sub_7c6f38();
                call_2_1->vfunc_8("PlantEmpowermint", call_2_2, g_data_0xf58514);
                sub_f5858c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
            }
            ((auto(*)(...))(x22))(x19, "PlantBombardmint", x2, g_data_0xf5f0a0);
            sub_f5f140();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587758));
        }
        return x0;
        // 0xf5efec..0xf5f09c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf5f140 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f5f140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBombardmint";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf5f208, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf5f140..0xf5f200: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf5f728 (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f5f728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BombardmintProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf5f7f0, 520, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf5f728..0xf5f7e8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf5fff0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5fff0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BombardmintProps>((void*)(x19));
        }
        return x19;
        // 0xf5fff0..0xf6014c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf6014c (1512 bytes, 378 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f6014c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        std::string sso_20 = "Play_CherryBomb";
        sub_10b0608(this->m_plant, &sso_20, 0.0f);
        auto call_2_1 = sub_64be3c(this->m_plant);
        auto v2_2 = ((((int32_t)(call_2_1)) > 0) ? ((int32_t)(((((int32_t)(call_2_1)) < 2) ? ((int32_t)(call_2_1)) : 2))) : 0);
        sub_f607a0(this, /* sret_x8= */ &local_18);
        auto call_2_4 = sub_1230edc();
        auto call_2_5 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_4);
        auto call_2_6 = operator_new@plt(48);
        local_30 = (int64_t)(call_2_6);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_2_6) + 0x20) = *(int64_t*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP") + 0x20);
        *(__int128*)(call_2_6) = *(__int128*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
        *(__int128*)((char*)(call_2_6) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP") + 0x10);
        *(uint8_t*)((char*)(call_2_6) + 0x28) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ &local_10);
        auto call_2_8 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_8, &local_10, /* sret_x8= */ &local_40);
        auto call_2_10 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        x20 = (int64_t)(call_2_8);
        x21 = (int64_t)(call_2_5);
        x22 = (int64_t)(v2_2);
        x23 = (int64_t)(local_1c);
        x24 = (int64_t)(local_18);
        x26 = 0x2593760;
        if (((call_2_10) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x20 = (int64_t)(call_4_1);
                goto loc_f602a8;
            }
        }
        x20 = 0;
        loc_f602a8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_123251c(x21, x20, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)((((int32_t)((((int32_t)x24) << 6))) + 90));
        x23 = (int64_t)((((int32_t)((((int32_t)x23) * 76))) - 90));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21->vfunc_14(1.5f);
        *(float*)(&local_20) = ((float)((int32_t)x20));
        *(float*)(&local_24) = ((float)((int32_t)x23));
        local_28 = 0;
        sub_ac46dc(x21, &local_20, -1);
        *(int32_t*)((char*)(x21) + 0x1c) = 500000;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_8_3 = strlen@plt(*(int64_t*)((char*)(0x1bd576d) + (x22 << 3)));
        int64_t prev_x20_8 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(0x1bd576d) + (x22 << 3)));
        x22 = (int64_t)(call_8_3);
        s8 = (float)(((float)((int32_t)prev_x20_8)));
        s9 = (float)(((float)((int32_t)x23)));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_f60394;
                goto loc_f603a4;
            }
            auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_12_1);
            loc_f60394:
            memcpy@plt(x23, x20, x22);
            loc_f603a4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_1232824(x21, &local_20, 0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_16_1 = sub_1230edc();
            auto call_16_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8), call_16_1);
            call_16_2->vfunc_14(1.5f);
            auto call_16_4 = operator_new@plt(48);
            local_30 = (int64_t)(call_16_4);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_16_4) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR") + 0x19);
            *(__int128*)(call_16_4) = *(__int128*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR");
            *(__int128*)((char*)(call_16_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR") + 0x10);
            *(uint8_t*)((char*)(call_16_4) + 0x29) = 0;
            sub_105cef0(&local_20, /* sret_x8= */ &local_10);
            x22 = (int64_t)(call_16_6);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            *(float*)(&local_20) = s8;
            *(float*)(&local_24) = s9;
            local_28 = 0;
            sub_ac46dc(x21, &local_20, -1);
            *(int32_t*)((char*)(x21) + 0x1c) = 300000;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_22_2 = strlen@plt(x20);
            x22 = (int64_t)(call_22_2);
            if ((uint64_t)(x22) < (uint64_t)(-16)) {
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x22 != 0) goto loc_f60534;
                    goto loc_f60544;
                }
                auto call_26_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_26_1);
                loc_f60534:
                memcpy@plt(x23, x20, x22);
                loc_f60544:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_1232824(x21, &local_20, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                sub_abb580(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8), 3, 0xfffffffc, 0.0f);
                x21 = (int64_t)(call_30_2);
                x20 = (int64_t)RtWeakPtr_Resolve((this + 72));
                local_8 = (int64_t)(local_18);
                sub_1125960(x21, &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_38_2 = sub_cfb434(x20);
                this->i32_3c = ((int32_t)((((int32_t)(this->i32_3c)) + 1)));
                x0 = (int64_t)(call_38_2);
                return x0;
            }
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0xf6014c..0xf60734: 378 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 61 basic blocks (9 unwind)
    }

    // helper @ 0xf607a0 (1188 bytes, 297 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f607a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_c = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        sub_cb7fa0((x21 + 176), 5, /* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38, *(float*)((char*)(x21) + 0x40), 64.0f);
        int64_t prev_x21_8 = x21;
        x21 = 0;
        x26 = 0;
        s8 = (float)((*(float*)((char*)(prev_x21_8) + 0x40) * 64.0f));
        do {
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                if (x23 == 0) {
                    auto call_11_1 = operator_new@plt(8);
                    sub_9b9a50(call_11_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                }
                local_10 = (int64_t)(((int32_t)x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
                auto call_12_3 = sub_9bbb04(x23, &local_10, &local_28, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                x23 = (int64_t)(((int32_t)(call_12_3)));
                if (((int32_t)(x23)) == 0) {
                    sub_9b151c(((int32_t)x22), ((int32_t)x21), 1, 1, /* sret_x8= */ &local_10);
                    local_10 = 0;
                    local_18 = 0;
                    d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xf60978
                    *(double*)(&local_8) = d0;
                    sub_86fae0(&local_10, 6, &local_8, -1, -1, d8, simd_splat_imm(1));
                    if (x23 != x8) {
                        loc_f609a8: // loop header
                        auto call_14_1 = sub_f60c44(arg0, *(int64_t*)(x23));
                        if (((call_14_1) & 1) != 0) {
                            x8 = (int64_t)(local_18);
                            x23 = (int64_t)((x23 + 8));
                            if (x23 != x8) goto loc_f609a8;
                            goto loc_f609f8;
                        }
                        x27 = (int64_t)(((int64_t)((local_18 - (x23 + 8))) >> 3));
                        if ((local_18 - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        local_18 = (int64_t)((x23 + (x27 << 3)));
                        x8 = (int64_t)((x23 + (x27 << 3)));
                        if (x23 != x8) goto loc_f609a8;
                        loc_f609f8:
                    }
                    x23 = (int64_t)(((uint64_t)((x8 - x23)) >> 3));
                    if (((int32_t)x26) < ((int32_t)(x23))) {
                        local_8 = (int64_t)(((int32_t)x22));
                        local_c = (int64_t)(((int32_t)x21));
                        local_48 = (int64_t)(local_40);
                        x8 = (int64_t)(local_40);
                        if ((uint64_t)(local_50) <= (uint64_t)(x8)) goto loc_f60a58;
                        *(int32_t*)(x8) = ((int32_t)x22);
                        *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x21);
                        local_48 = (int64_t)((x8 + 0x8));
                        x0 = (int64_t)(local_10);
                        if (x0 != 0) goto loc_f60a80;
                        goto loc_f60a88;
                    }
                    if ((nzcv & 4u) != 0u) {
                        local_8 = (int64_t)(((int32_t)x22));
                        local_c = (int64_t)(((int32_t)x21));
                        x8 = (int64_t)(local_48);
                        if ((uint64_t)(x8) < (uint64_t)(local_50)) {
                            *(int32_t*)(x8) = ((int32_t)x22);
                            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x21);
                            local_48 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_9bcc84(&local_40, &local_8);
                        }
                    }
                    x23 = (int64_t)(((int32_t)x26));
                    loc_f60a78:
                    x0 = (int64_t)(local_10);
                    if (x0 != 0) {
                        loc_f60a80:
                        local_18 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    loc_f60a88:
                    x26 = (int64_t)(((int32_t)x23));
                }
                bool cond_34 = ((uint64_t)(((int32_t)x22)) < (uint64_t)(8));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_34);
            bool cond_35 = ((uint64_t)(((int32_t)x21)) < (uint64_t)(4));
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while (cond_35);
        if (((int32_t)x26) != 0) {
            x0 = (int64_t)(local_40);
            if ((uint64_t)(((int64_t)((local_48 - x0)) >> 3)) >= (uint64_t)(2)) {
                sub_b043cc();
                x0 = (int64_t)(local_40);
            }
            *(int64_t*)(sret_x8) = *(int64_t*)(x0);
            if (x0 != 0) {
                loc_f60ad0: // loop header
                local_48 = (int64_t)(x0);
                auto call_40_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_40_1);
            }
            loc_f60ad8: // loop header
            return x0;
        }
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bf79f0) /* rodata 0x1bf79f0: i32x4={0, 0, 8, 0} */;
        auto call_43_1 = sub_14ceebc();
        auto call_43_2 = sub_5ccfd0(&local_10, call_43_1, &local_10);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcf670) /* rodata 0x1bcf670: i32x4={0, 0, 4, 0} */;
        auto call_43_3 = sub_14ceebc();
        auto call_43_4 = sub_5ccfd0(&local_10, call_43_3, &local_10);
        *(int32_t*)(sret_x8) = ((int32_t)(call_43_2));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(call_43_4));
        x0 = (int64_t)(local_40);
        if (x0 != 0) goto loc_f60ad0;
        goto loc_f60ad8;
        loc_f60a58:
        sub_9bcc84(&local_40, &local_8);
        goto loc_f60a78;
        // 0xf607a0..0xf60c44: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 73 basic blocks (12 unwind)
    }

    // helper @ 0xf60c44 (232 bytes, 58 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f60c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            auto call_1_3 = sub_8051ec();
            auto vcall_1_4 = arg1->vfunc_4(call_1_3);
            x20 = (int64_t)(((((vcall_1_4) & 1) != 0) ? arg1 : 0));
            if ((((int32_t)(((int32_t)(vcall_1_2)))) & 1) == 0) goto loc_f60cc8;
            auto call_2_1 = sub_c56b90(arg1, 13, *(int64_t*)((char*)(arg0) + 0x8));
            if (((call_2_1) & 1) == 0) goto loc_f60cfc;
            x19 = 1;
            if (x20 != 0) goto loc_f60cd0;
            goto loc_f60d0c;
        }
        x0 = 1;
        loc_f60d18:
        return (((int32_t)x0) & 1);
        loc_f60cc8:
        x19 = 0;
        if (x20 != 0) {
            loc_f60cd0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & 1) == 0) {
                auto vcall_8_1 = x20->vfunc_52();
                x0 = (int64_t)(vcall_8_1);
                if ((((int32_t)x19) & 1) != 0) goto loc_f60d14;
                goto loc_f60d18;
            }
            x0 = 0;
            if ((((int32_t)x19) & 1) != 0) goto loc_f60d14;
            goto loc_f60d18;
        }
        loc_f60d0c:
        x0 = 1;
        if ((((int32_t)x19) & 1) != 0) {
            loc_f60d14:
            x0 = 0;
        }
        goto loc_f60d18;
        loc_f60cfc:
        auto call_12_1 = sub_c4cdf4(arg1);
        x19 = (int64_t)((((int32_t)(call_12_1)) ^ 1));
        if (x20 != 0) goto loc_f60cd0;
        goto loc_f60d0c;
        // 0xf60c44..0xf60d2c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1125960 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_1125a04(arg0, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(local_0)) == ((int32_t)(x8))) {
            *(uint8_t*)((char*)(arg0) + 0x39) = ((int32_t)((((int32_t)(local_4)) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))))));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            if (((int32_t)(local_4)) != ((int32_t)(x9))) goto loc_11259d0;
            x8 = -1;
            x9 = 0xffffffff00000000;
            goto loc_11259d4;
        }
        *(uint8_t*)((char*)(arg0) + 0x39) = 1;
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        loc_11259d0:
        x9 = (int64_t)((x9 << 32));
        loc_11259d4:
        *(int64_t*)((char*)(arg0) + 0x3c) = (x8 | x9);
        return x0;
        // 0x1125960..0x1125a04: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1125a04 (532 bytes, 133 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)((arg0 + 48));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        if (x20 != 0) {
            auto call_5_1 = sub_126b964();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            auto call_11_1 = sub_8051ec();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            x21 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x21 : 0));
        }
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_1);
        if (x20 != 0) {
            auto call_13_1 = sub_12718f0(x20);
            x0 = (int64_t)(call_13_1);
            if (((x0) & 1) == 0) goto loc_1125b84;
        }
        if (x21 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x124));
            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x120));
        } else {
            x8 = -1;
            x9 = -1;
        }
        loc_1125b94:
        *(int32_t*)(sret_x8) = ((int32_t)x9);
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x8);
        return x0;
        loc_1125b84:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
        goto loc_1125b94;
        // 0x1125a04..0x1125c18: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x13bc0bc (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937d0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, g_data_0x13ba1dc);
                sub_13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsDamageRadius", x2, g_data_0x13bc170);
            sub_13bc1b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        }
        return x0;
        // 0x13bc0bc..0x13bc16c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bc1b0 (192 bytes, 48 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsDamageRadius";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bc3c0, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bc1b0..0x13bc270: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x147f82c (200 bytes, 50 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_147dcd8(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147f82c..0x147f8f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (127 slots of 0x24718e8) ---
    //   [0] 0xf5f09c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf5f200  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1020698  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf5fa5c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [31] 0xf58bc4  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf5fe9c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1020468  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x1020470  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [61] 0x1020478  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [76] 0x1020480  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1020488  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf59884  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [87] 0x102048c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf59d3c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [117] 0x1020494  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0x102049c  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [122] 0x10204a0  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [123] 0xf60734  own implementation (rendered above); introduced by PlantEmpowermint
    //   [124] 0xf58c68  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [125] 0xf599e4  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [126] 0xf59b90  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
};
