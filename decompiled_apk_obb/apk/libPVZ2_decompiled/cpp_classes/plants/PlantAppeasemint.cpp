// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAppeasemint | VTable: 0x24755b8 (127 virtual slots) | type_info 0x24759b0 | sizeof: 0xc8 (200 bytes)
// C++ name: PlantAppeasemint
// Inheritance (RTTI primary bases): PlantAppeasemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAppeasemint : public PlantEmpowermint {
public:
    // Member Fields (20 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_powerUpFlags; // +0x10 (PlantEmpowermint :: long, default=0)
    int32_t m_powerUpRegionRect; // +0x14 (PlantEmpowermint :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_state; // +0x28 (PlantEmpowermint :: long)
    float m_activeEndTime; // +0x2c (PlantEmpowermint :: float)
    uint64_t m_powerUpRegion; // +0x30 (PlantEmpowermint :: RtWeakPtr<RtObject>)
    bool m_shouldFire; // +0x38 (PlantAppeasemint :: bool)
    int32_t m_numberOfShots; // +0x3c (PlantAppeasemint :: long)
    int32_t m_currentShotCount; // +0x40 (PlantAppeasemint :: long)
    int64_t m_projectileAction; // +0x48 (PlantAppeasemint :: PlantAction)
    __int128 u8_58; // +0x58
    __int128 u8_68; // +0x68
    __int128 u8_78; // +0x78
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_a0; // +0xa0
    __int128 u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    float m_timeBetweenShots; // +0xc0 (PlantAppeasemint :: float)
    float m_timeToFire; // +0xc4 (PlantAppeasemint :: float)

    // vtable[0] @ 0xf745c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAppeasemint_getRtClass_0xf74510(this);
        // 0xf745c0..0xf745c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf74794 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf74794..0xf7479c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10212cc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAppeasemint;
        if (((this->u8_90) & 1) != 0) {
            operator_delete@plt(this->ptr_a0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 80));
        return PlantEmpowermint_vfunc_2_0x1020a08(this);
        // 0x10212cc..0x1021314: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021314 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAppeasemint;
        if (((this->u8_90) & 1) != 0) {
            operator_delete@plt(this->ptr_a0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 80));
        PlantEmpowermint_vfunc_2_0x1020a08(this);
        return operator_delete@plt(this);
        // 0x1021314..0x1021364: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf74b9c (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->m_powerUpFlags = 0x8000;
        this->vfunc_124(10) /* PlantEmpowermint::vfunc_124 */;
        this->m_activeEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        AppeasemintProps* props_0_2 = Get_AppeasemintProps_0xf74cbc(this);
        this->m_shouldFire = 0;
        this->m_currentShotCount = 0;
        x20 = (int64_t)(props_0_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_timeToFire = ((TimeMgr*)(x21))->m_curTime;
        this->m_numberOfShots = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1fc)));
        this->m_projectileAction = ((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x98))));
        auto call_2_1 = RtWeakPtr_CopyAssign_0x14d920c((this + 80), (*(int64_t*)((char*)(x20) + 0x98) + 8));
        this->u8_58 = *(__int128*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x10);
        this->u8_68 = *(__int128*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x20);
        this->u8_78 = *(__int128*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x30);
        this->ptr_88 = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x40);
        x0 = (int64_t)(call_2_1);
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
        if (&this->m_projectileAction != x21) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x48))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x58) : ((x21 + 72) + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x48)) >> 1) : *(int64_t*)((char*)(x21) + 0x50));
            auto call_3_3 = sub_5afa28((this + 144), v3_1, v3_2);
            x0 = (int64_t)(call_3_3);
        }
        this->u8_a8 = *(__int128*)((char*)(x21) + 0x60);
        this->ptr_b8 = *(int64_t*)((char*)(x21) + 0x70);
        this->m_timeBetweenShots = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x204)))));
        return *(__int128*)((char*)(x21) + 0x60);
        // 0xf74b9c..0xf74cbc: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf74f14 (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_shouldFire)) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_timeToFire);
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                auto call_2_2 = memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0xf74f74
            if (s8 < ((TimeMgr*)(x20))->m_curTime) {
                auto call_4_1 = sub_f75070(this, &this->m_projectileAction);
                x0 = (int64_t)(call_4_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)(call_5_1);
                }
                this->m_timeToFire = (((TimeMgr*)(x20))->m_curTime + this->m_timeBetweenShots);
                this->m_currentShotCount = ((int32_t)((((int32_t)(this->m_currentShotCount)) + 1)));
                if (((int32_t)((((int32_t)(this->m_currentShotCount)) + 1))) >= ((int32_t)(this->m_numberOfShots))) {
                    this->m_shouldFire = 0;
                }
            }
        }
        if (((int32_t)(this->m_state)) == 11) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_activeEndTime); // 0xf75030
            if (((TimeMgr*)(x20))->m_curTime > this->m_activeEndTime) {
                return this->vfunc_124(12) /* PlantEmpowermint::vfunc_124 */;
            }
        }
        return x0;
        // 0xf74f14..0xf75070: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xf74e18 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->m_shouldFire = 1;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_timeToFire = (((TimeMgr*)(x20))->m_curTime + this->m_timeBetweenShots);
        return (((TimeMgr*)(x20))->m_curTime + this->m_timeBetweenShots);
        // 0xf74e18..0xf74e8c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf74510 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantAppeasemint_getRtClass_0xf74510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587838));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587838) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x6f8) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantEmpowermint", call_2_2, &PlantEmpowermint_construct_0xf58514);
                PlantEmpowermint_registerClass_0xf5858c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
            }
            ((auto(*)(...))(x22))(x19, "PlantAppeasemint", x2, &PlantAppeasemint_construct_0xf745c4);
            PlantAppeasemint_registerClass_0xf74604();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587838));
        }
        return x0;
        // 0xf74510..0xf745c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf745c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantAppeasemint_construct_0xf745c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_f746c4();
        return call_0_1;
        // 0xf745c4..0xf74604: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf74604 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantAppeasemint_registerClass_0xf74604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAppeasemint";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAppeasemint_buildSymbols_0xf7479c, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf74604..0xf746c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf746c4 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f746c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x24) = 1;
        *(int64_t*)(arg0) = &vtable_PlantEmpowermint;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(int64_t*)(arg0) = &vtable_PlantAppeasemint;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x50));
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        *(int64_t*)((char*)(arg0) + 0x58) = -1;
        *(int32_t*)((char*)(arg0) + 0x60) = -1;
        *(uint16_t*)((char*)(arg0) + 0x64) = 1;
        *(uint8_t*)((char*)(arg0) + 0x66) = 0;
        *(int32_t*)((char*)(arg0) + 0x8c) = 0;
        *(__int128*)((char*)(arg0) + 0xa0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xb0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x90) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0x3f800000;
        *(__int128*)((char*)(arg0) + 0x7c) = 0.0;
        *(double*)((char*)(arg0) + 0x68) = 0.0015625003725290298 /* rodata 0x1b92120: f32x2={0.0f, 0.85f} */;
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        return call_0_3;
        // 0xf746c4..0xf74794: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf7479c (1024 bytes, 256 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantAppeasemint_buildSymbols_0xf7479c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = PlantAppeasemint_getRtClass_0xf74510(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantAppeasemint_getRtClass_0xf74510();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "PlantEmpowermint";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_numberOfShots";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 60, vcall_2_2);
        local_8 = 0;
        local_8 = 22;
        local_20 = 0;
        local_20 = 36;
        sso_20 = "m_projectileAction";
        std::string sso_8 = "PlantAction";
        auto call_4_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 72, call_4_1);
        sso_20 = "m_timeBetweenShots";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 192, vcall_8_1);
        sso_20 = "m_shouldFire";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_10_1);
        sso_20 = "m_currentShotCount";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_12_1);
        sso_20 = "m_timeToFire";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 196, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0xf7479c..0xf74b9c: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xf74cbc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto Get_AppeasemintProps_0xf74cbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<AppeasemintProps>((void*)(x19));
        }
        return x19;
        // 0xf74cbc..0xf74e18: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf75070 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f75070(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d2 = 0.0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(this->m_plant) + 0x80)))->vfunc_27(1.0f);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        auto call_0_4 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, this->m_plant, (vcall_0_1 + this->m_plant->m_position), (d1 + this->m_plant->m_position_mY), d2);
        x20 = (int64_t)(call_0_4);
        s11 = (float)(*(float*)((char*)(arg1) + 0x34));
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<AppeasemintProjectile>((void*)(x20));
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x2c));
        if (((int32_t)(x8)) != 0) {
            ((AppeasemintProjectile*)(x20))->m_damageAmount = ((float)((int32_t)x8));
        }
        nzcv = arm64_fcmp_nzcv(s11, 0.0f); // 0xf7519c
        if (s11 != 0.0f) {
            float fv7_1 = ((((AppeasemintProjectile*)(x20))->m_velocity * ((AppeasemintProjectile*)(x20))->m_velocity) + (((AppeasemintProjectile*)(x20))->m_velocity_mY * ((AppeasemintProjectile*)(x20))->m_velocity_mY));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv7_1 + (((AppeasemintProjectile*)(x20))->m_velocity_mZ * ((AppeasemintProjectile*)(x20))->m_velocity_mZ))), sqrtf((fv7_1 + (((AppeasemintProjectile*)(x20))->m_velocity_mZ * ((AppeasemintProjectile*)(x20))->m_velocity_mZ)))); // 0xf751c4
            s0 = (float)(sqrtf((fv7_1 + (((AppeasemintProjectile*)(x20))->m_velocity_mZ * ((AppeasemintProjectile*)(x20))->m_velocity_mZ))));
            s1 = (float)((fv7_1 + (((AppeasemintProjectile*)(x20))->m_velocity_mZ * ((AppeasemintProjectile*)(x20))->m_velocity_mZ)));
            s8 = (float)(((AppeasemintProjectile*)(x20))->m_velocity);
            s9 = (float)(((AppeasemintProjectile*)(x20))->m_velocity_mY);
            s10 = (float)(((AppeasemintProjectile*)(x20))->m_velocity_mZ);
            if __overflow(s0, s0) {
                auto call_8_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_8_1);
                s0 = (float)(call_8_1);
            }
            ((AppeasemintProjectile*)(x20))->m_velocity = (s8 * (s11 / s0));
            ((AppeasemintProjectile*)(x20))->m_velocity_mY = (s9 * (s11 / s0));
            ((AppeasemintProjectile*)(x20))->m_velocity_mZ = (s10 * (s11 / s0));
        }
        return x0;
        // 0xf75070..0xf75240: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (127 slots of 0x24755b8) ---
    //   [0] 0xf745c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf74794  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10212cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1021314  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf74b9c  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xf74f14  own implementation (rendered above); introduced by PlantFramework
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
    //   [123] 0xf74e18  own implementation (rendered above); introduced by PlantEmpowermint
    //   [124] 0xf58c68  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [125] 0xf599e4  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [126] 0xf59b90  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
};
