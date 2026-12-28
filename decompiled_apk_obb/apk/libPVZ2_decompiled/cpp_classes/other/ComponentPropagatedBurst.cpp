// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentPropagatedBurst | VTable: 0x24368a8 (17 virtual slots) | type_info 0x2436930 | sizeof: 0xc0 (192 bytes)
// C++ name: ComponentPropagatedBurst
// Inheritance (RTTI primary bases): ComponentPropagatedBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentPropagatedBurst : public ComponentBase {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    int64_t m_props; // +0x40 (ComponentPropagatedBurst :: ComponentPropagatedBurstProps)
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    float f32_6c; // +0x6c
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    float m_startTime; // +0x98 (ComponentPropagatedBurst :: float, default=0)
    int32_t i32_9c; // +0x9c
    int32_t m_lastExplosionPropagationDistance; // +0xa0 (ComponentPropagatedBurst :: long, default=0)
    int64_t m_damagedEntities; // +0xa8 (ComponentPropagatedBurst :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_damagedEntities_end; // +0xb0 (ComponentPropagatedBurst::m_damagedEntities.__end_ :: int64_t)
    int64_t m_damagedEntities_cap; // +0xb8 (ComponentPropagatedBurst::m_damagedEntities.__end_cap_ :: int64_t)

    // vtable[0] @ 0xdc62ec (104 bytes, 26 instructions)
    // strings: ["ComponentPropagatedBurst"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25857f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25857f8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentPropagatedBurst", call_1_2, &ComponentPropagatedBurst_construct_0xdc6354);
            ComponentPropagatedBurst_registerClass_0xdc6394();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25857f8));
        }
        return x0;
        // 0xdc62ec..0xdc6354: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdc6728 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdc6728..0xdc6730: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdc7b78 (288 bytes, 72 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ComponentPropagatedBurst;
        x21 = (int64_t)(this->m_damagedEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_damagedEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_damagedEntities);
                goto loc_dc7bd0;
            }
            x0 = (int64_t)(x21);
            loc_dc7bd0:
            this->m_damagedEntities_end = x21;
            operator_delete@plt(x0);
        }
        *(int64_t*)((this + 0x40)) = &vtable_ComponentPropagatedBurstProps;
        x20 = (int64_t)((this + 0x40));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) {
            operator_delete@plt(this->ptr_88);
        }
        this->m_props = &vtable_PropertySheetBase;
        x21 = (int64_t)(this->ptr_50);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_58);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_50);
                goto loc_dc7c4c;
            }
            x0 = (int64_t)(x21);
            loc_dc7c4c:
            this->ptr_58 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xdc7b78..0xdc7c98: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdc7c98 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentPropagatedBurst_vfunc_2_0xdc7b78(this);
        return operator_delete@plt(this);
        // 0xdc7c98..0xdc7cbc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xdc6bb0 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_startTime = ((TimeMgr*)(x20))->m_curTime;
        this->i32_9c = 0x7f7fffff;
        return sub_dc6c1c(this);
        // 0xdc6bb0..0xdc6c1c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xdc7108 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_owner);
        if (x20 != 0) {
            auto call_5_1 = Plant_getRtClass_0x126b964();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        auto call_6_2 = sub_dc728c(this, (((int32_t)(this->u8_90)) == 0));
        x0 = (int64_t)(call_6_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_9c); // 0xdc721c
        if (((TimeMgr*)(x21))->m_curTime > this->f32_9c) {
            auto call_9_1 = sub_1273244(x20, 0x800000000, 0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xdc7108..0xdc728c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdb8c6c (116 bytes, 29 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db8c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x258) = (((TimeMgr*)(x20))->m_curTime + farg0);
        return (((TimeMgr*)(x20))->m_curTime + farg0);
        // 0xdb8c6c..0xdb8ce0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb8ce0 (184 bytes, 46 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db8ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 592), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        }
        return x0;
        // 0xdb8ce0..0xdb8d98: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xdb94c8 (264 bytes, 66 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db94c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x656c6469;
        local_5 = 49;
        auto call_0_1 = sub_9dde68(arg0, sp);
        d8 = (double)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x656c6469;
        local_5 = 50;
        auto call_2_1 = sub_9dde68(arg0, sp);
        x0 = (int64_t)(call_2_1);
        d9 = (double)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x260))) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x264))); // 0xdb957c
            s9 = (float)((s9 * s0));
        }
        return (s8 + s9);
        // 0xdb94c8..0xdb95d0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xdc6284 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ComponentPropagatedBurst_getRtClass_0xdc6284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25857f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25857f8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentPropagatedBurst", call_1_2, &ComponentPropagatedBurst_construct_0xdc6354);
            ComponentPropagatedBurst_registerClass_0xdc6394();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25857f8));
        }
        return x0;
        // 0xdc6284..0xdc62ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdc6354 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto ComponentPropagatedBurst_construct_0xdc6354(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_dc65c8();
        return call_0_1;
        // 0xdc6354..0xdc6394: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdc6394 (564 bytes, 141 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto ComponentPropagatedBurst_registerClass_0xdc6394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_20 = 0;
        local_30 = 0;
        local_20 = 6;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_1624024();
        if (call_2_1 != 0) {
            auto call_3_1 = sub_162413c();
            x0 = (int64_t)(call_3_1);
            if (x0 != 0) {
                std::string sso_20 = "PropagationShape";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_dc6490;
            }
            x0 = (int64_t)(x19);
            loc_dc6490:
            operator_delete@plt(x0);
        }
        auto call_15_1 = sub_1624024();
        x0 = (int64_t)(call_15_1);
        if (x0 != 0) {
            auto call_16_1 = sub_162413c();
            x0 = (int64_t)(call_16_1);
            x19 = (int64_t)(call_16_1);
            if (x0 != 0) {
                auto call_17_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_17_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_17_1) + 0x10) = *(int64_t*)((char*)("ComponentPropagatedBurst") + 0x10);
                *(__int128*)(call_17_1) = *(__int128*)("ComponentPropagatedBurst");
                *(uint8_t*)((char*)(call_17_1) + 0x18) = 0;
                auto vcall_17_2 = x19->vfunc_5(&local_20, &ComponentPropagatedBurst_buildSymbols_0xdc6730, 192, 0);
                x0 = (int64_t)(vcall_17_2);
                if (((local_20) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0xdc6394..0xdc65c8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0xdc65c8 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc65c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentBase;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(int64_t*)(arg0) = &vtable_ComponentPropagatedBurst;
        auto call_0_3 = sub_8ae3a8((arg0 + 0x40));
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x94) = 0;
        *(uint16_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0x3f40000000000000;
        *(int64_t*)((char*)(arg0) + 0x40) = &vtable_ComponentPropagatedBurstProps;
        x0 = (int64_t)(call_0_3);
        x22 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        return x0;
        // 0xdc65c8..0xdc6728: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0xdc6730 (1032 bytes, 258 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto ComponentPropagatedBurst_buildSymbols_0xdc6730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25857f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentPropagatedBurst", call_1_2, &ComponentPropagatedBurst_construct_0xdc6354);
            ComponentPropagatedBurst_registerClass_0xdc6394();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f8) = call_3_1;
            auto call_3_2 = ComponentBase_getRtClass_0x63df08();
            call_3_1->vfunc_8("ComponentPropagatedBurst", call_3_2, &ComponentPropagatedBurst_construct_0xdc6354);
            ComponentPropagatedBurst_registerClass_0xdc6394();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ComponentBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("ComponentPropagatedBurstProps") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("ComponentPropagatedBurstProps");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto call_6_3 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 64, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_startTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_10_1);
        auto call_12_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_12_1);
        *(uint16_t*)((char*)(call_12_1) + 0x20) = 25955;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_12_1) = *(__int128*)("m_lastExplosionPropagationDistance");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("m_lastExplosionPropagationDistance") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x22) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 160, vcall_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_damagedEntities";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_14_2 = sub_63fcbc(arg0, sp);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &sso_20, 168, call_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xdc6730..0xdc6b38: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xdc6c1c (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_dc6c1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_owner);
        if (x20 != 0) {
            auto call_5_1 = Plant_getRtClass_0x126b964();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        } else {
            x22 = 0;
        }
        sub_ce4d8c();
        auto call_7_3 = sub_abb938(414000, *(int32_t*)((char*)(x22) + 0xb8), 1);
        x20 = (int64_t)(((int32_t)(call_7_3)));
        s9 = (float)(this->f32_6c);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585800), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dc6d20: // loop header
            sub_105cef0((this + 120), /* sret_x8= */ &local_10);
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0xbc));
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                x23 = (int64_t)((((int32_t)x8) + 1));
                x24 = 76;
                x26 = (int64_t)((((int32_t)((((int32_t)x8) << 6))) + 232));
                s8 = (float)(0.0f);
                do {
                    float fv10_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0xb8))) * ((int32_t)x24)))) + 222))))));
                    sub_dc6f00(this, ((int32_t)x20), d8, (*(float*)((char*)(x25) + 0x808) + ((float)((int32_t)x26))), (*(float*)((char*)(x27) + 0x80c) + fv10_1), 0.0f);
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x26 = (int64_t)((((int32_t)x26) - 64));
                    s8 = (float)((s9 + s8));
                } while (((int32_t)(x23)) > 0);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0xbc));
            }
            x23 = (int64_t)((((int32_t)x8) + 1));
            x24 = 76;
            x26 = (int64_t)((((int32_t)((((int32_t)x8) << 6))) + 296));
            d8 = (double)(d9);
            loc_dc6dcc:
            auto call_14_1 = sub_ce4d8c();
            if (((int32_t)x23) < ((int32_t)(*(int32_t*)((char*)(call_14_1) + 0xd8)))) {
                float fv15_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0xb8))) * ((int32_t)x24)))) + 222))))));
                sub_dc6f00(this, ((int32_t)x20), d8, (*(float*)((char*)(x25) + 0x808) + ((float)((int32_t)x26))), (*(float*)((char*)(x27) + 0x80c) + fv15_1), 0.0f);
                goto loc_dc6dc0;
            }
            this->m_lastExplosionPropagationDistance = -1;
            x20 = (int64_t)(this->m_damagedEntities_end);
            x22 = (int64_t)(this->m_damagedEntities);
            if (x20 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
            }
            this->m_damagedEntities_end = x22;
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_18_1);
            return x0;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2585800);
        if (((int32_t)(call_20_1)) == 0) goto loc_dc6d20;
        *(int32_t*)(&g_data_0x2585808) = 0xc2c40000;
        *(int32_t*)(&g_data_0x258580c) = 0xc2f00000;
        __cxa_guard_release@plt(g_data_0x2585800);
        goto loc_dc6d20;
        loc_dc6dc0: // loop header
        x23 = (int64_t)((((int32_t)x23) + 1));
        x26 = (int64_t)((((int32_t)x26) + 64));
        s8 = (float)((s9 + s8));
        goto loc_dc6dcc;
        // 0xdc6c1c..0xdc6f00: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0xdc6f00 (480 bytes, 120 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc6f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_8 = 0;
        *(float*)(&local_10) = farg1;
        *(float*)(&local_14) = farg2;
        *(float*)(&local_18) = farg3;
        sub_105cef0((arg0 + 120), /* sret_x8= */ &local_8);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_2, call_0_3);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = EffectAnimRig_JalapenoFireSquare_getRtClass_0xdb838c();
        sub_123251c(x20, x22, call_4_2);
        sub_ac46dc(x20, &local_10, -1);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)x21);
        sub_5ec398(x20);
        sub_db8c6c(farg0);
        auto call_4_7 = sub_5ec398(x20);
        sub_db8ce0(call_4_7, x20);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x91))) != 0) {
            auto call_5_1 = sub_5ec398(x20);
            *(uint8_t*)((char*)(call_5_1) + 0x260) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x91)));
            *(int32_t*)((char*)(call_5_1) + 0x264) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x94)));
            sub_5ec398(x20);
            auto call_5_3 = sub_db94c8();
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x9c), 3.4028235e+38f); // 0xdc7048
            s0 = (float)(((*(float*)((char*)(arg0) + 0x98) + farg0) + call_5_3));
            s1 = (float)(*(float*)((char*)(arg0) + 0x9c));
            if (s1 == 3.4028235e+38f) goto loc_dc7074;
            loc_dc7050: // loop header
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0xdc7050
            if (s1 >= s0) goto loc_dc7078;
            goto loc_dc7074;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x9c), 3.4028235e+38f); // 0xdc7068
        s0 = (float)((*(float*)((char*)(arg0) + 0x98) + farg0));
        s1 = (float)(*(float*)((char*)(arg0) + 0x9c));
        if (s1 != 3.4028235e+38f) goto loc_dc7050;
        loc_dc7074:
        *(float*)((char*)(arg0) + 0x9c) = s0;
        loc_dc7078:
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xdc6f00..0xdc70e0: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xdc728c (1452 bytes, 363 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_dc728c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x21 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_owner);
        if (x20 != 0) {
            auto call_5_1 = Plant_getRtClass_0x126b964();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_6_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_6c);
        if (x22 == 0) {
            auto call_7_1 = operator_new@plt(104);
            auto call_7_2 = memset@plt(call_7_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_7_2);
            x22 = (int64_t)(call_7_1);
        }
        x8 = (int64_t)(this->m_lastExplosionPropagationDistance);
        x22 = (int64_t)(((int32_t)(((*(float*)((char*)(x22) + 0x24) - this->m_startTime) / s8))));
        if (((int32_t)(x8)) >= ((int32_t)(x22))) {
            if ((((int32_t)x21) & 1) != 0) {
                loc_dc73bc: // loop header
                return x0;
            }
        }
        local_10 = 0;
        local_18 = 0;
        if (((int32_t)x8) < ((int32_t)x22)) {
            x21 = 10;
            x24 = 1;
            do {
                this->m_lastExplosionPropagationDistance = ((int32_t)((((int32_t)x8) + 1)));
                auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) - ((int32_t)((((int32_t)x8) + 1)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) - ((int32_t)((((int32_t)x8) + 1)))))) : (~0));
                auto v14_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) + ((int32_t)((((int32_t)x8) + 1)))))) < 10) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) + ((int32_t)((((int32_t)x8) + 1)))))) : ((int32_t)x21));
                local_38 = (int64_t)(((int32_t)(v14_1)));
                sub_86f180(&local_10, 14, &local_38);
                x8 = (int64_t)(this->m_lastExplosionPropagationDistance);
            } while (((int32_t)(x8)) < ((int32_t)x22));
        }
        x21 = (int64_t)RtWeakPtr_Resolve((x20 + 312));
        sub_1272260(x20, *(int64_t*)((char*)(x21) + 0x98), /* sret_x8= */ &local_38);
        local_48 = (int64_t)((local_48 | 0x100));
        x8 = (int64_t)(local_10);
        if (local_18 == x8) {
            loc_dc74f4: // loop header
            if (this == 0) goto loc_dc7680;
            x8 = (int64_t)(local_a0);
            if (x8 == this) goto loc_dc7674;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (this != x8);
            x0 = (int64_t)(local_98);
            goto loc_dc7678;
        }
        x20 = (int64_t)(&this->m_damagedEntities);
        x22 = 0;
        do {
            x26 = (int64_t)(this->m_damagedEntities);
            if (x26_end == x26) {
                x1 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
                loc_dc7548: // loop header
                auto call_30_1 = sub_dc7838(this, x1, &local_38);
                if (((call_30_1) & 1) == 0) goto loc_dc7658;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(local_10) + (x22 << 3)) + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, sp);
                x0 = (int64_t)(this->m_damagedEntities_end);
                if ((uint64_t)(x0) >= (uint64_t)(this->m_damagedEntities_cap)) goto loc_dc763c;
                sub_14d90ec(x0, &local_30);
                this->m_damagedEntities_end = (this->m_damagedEntities_end + 8);
                goto loc_dc7648;
            }
            x24 = 0;
            x25 = 0;
            loc_dc75b4: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve((x26 + x24));
            x1 = (int64_t)(*(int64_t*)((char*)(local_10) + (x22 << 3)));
            if (x1 != x21) {
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)(this->m_damagedEntities);
                if ((uint64_t)(((int64_t)((x26_end - x26)) >> 3)) > (uint64_t)(x25)) goto loc_dc75b4;
                goto loc_dc7548;
            }
            loc_dc7658:
            x8 = (int64_t)(local_10);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x8)) >> 3)) > (uint64_t)(x22));
        goto loc_dc74f4;
        loc_dc763c:
        sub_7ca3c0(x20, &local_30);
        loc_dc7648:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_dc7658;
        loc_dc7674:
        x0 = (int64_t)(this);
        loc_dc7678:
        operator_delete@plt(x0);
        loc_dc7680:
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_10);
        if (x0 == 0) goto loc_dc73bc;
        local_18 = (int64_t)(x0);
        auto call_54_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_54_1);
        goto loc_dc73bc;
        // 0xdc728c..0xdc7838: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 98 basic blocks (10 unwind)
    }

    // helper @ 0xdc7838 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc7838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        x22 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        if (x22 != 0) {
            auto call_5_1 = Plant_getRtClass_0x126b964();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        }
        if (arg1 != 0) {
            auto call_7_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_7_2 = arg1->vfunc_4(call_7_1);
            if (((vcall_7_2) & 1) != 0) {
                auto call_8_1 = sub_c56b90(arg1, 0x400, x22);
                if (((call_8_1) & 1) == 0) goto loc_dc79cc;
            }
            auto call_9_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_9_2 = arg1->vfunc_4(call_9_1);
            if (((vcall_9_2) & 1) != 0) {
                auto vcall_10_1 = arg1->vfunc_52();
                if (((vcall_10_1) & 1) == 0) goto loc_dc79cc;
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) == 1) {
            if (arg1 == 0) goto loc_dc79d4;
            auto call_13_1 = Dinosaur_getRtClass_0x111bac4();
            auto vcall_13_2 = arg1->vfunc_4(call_13_1);
            if (((vcall_13_2) & 1) == 0) goto loc_dc79d4;
            auto vcall_14_1 = arg1->vfunc_90();
            if (((vcall_14_1) & 1) == 0) goto loc_dc79d4;
            arg1->vfunc_91();
            goto loc_dc79cc;
        }
        arg1->vfunc_35(arg2);
        loc_dc79cc:
        x0 = 1;
        loc_dc79d8:
        return x0;
        loc_dc79d4:
        x0 = 0;
        goto loc_dc79d8;
        // 0xdc7838..0xdc7a30: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24368a8) ---
    //   [0] 0xdc62ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdc6728  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdc7b78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdc7c98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xdc6bb0  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0xdc7108  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
};
