// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenPopAnimEntity | VTable: 0x23c26d0 (21 virtual slots) | type_info 0x23c27d0 | sizeof: 0x70 (112 bytes)
// C++ name: ZenGardenPopAnimEntity
// Inheritance (RTTI primary bases): ZenGardenPopAnimEntity -> ZenGardenEntity -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x23c2788 (offset_to_top -16, 4 slots): 0xa29670, 0xa296a4, 0xa29e34, 0x7cc304
// Secondary vtable 0x23c27b8 (offset_to_top -24, 3 slots): 0xa29678, 0xa296cc, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenPopAnimEntity : public ZenGardenEntity {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    float m_screenPosition; // +0x38 (ZenGardenEntity :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_screenPosition_mY; // +0x3c (ZenGardenEntity::m_screenPosition.mY :: float)
    float m_screenPosition_mZ; // +0x40 (ZenGardenEntity::m_screenPosition.mZ :: float)
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_68; // +0x68

    // vtable[0] @ 0xa28eec (104 bytes, 26 instructions)
    // strings: ["ZenGardenPopAnimEntity"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, &ZenGardenPopAnimEntity_construct_0xa28f54);
            ZenGardenPopAnimEntity_registerClass_0xa28fe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        return x0;
        // 0xa28eec..0xa28f54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa290a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa290a0..0xa290a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa294fc (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // strings: ["쎢"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenPopAnimEntity + 200)), 1, (&vtable_ZenGardenPopAnimEntity + 248));
        this->vtable = &vtable_ZenGardenPopAnimEntity;
        this->u8_10 = fv0_1;
        sub_a29580(this);
        if (((this->u8_50) & 1) != 0) {
            operator_delete@plt(this->ptr_60);
        }
        RtWeakPtr_Reset_0x14d9154((this + 72));
        return ZenGardenEntity_vfunc_2_0x7cc0b4(this);
        // 0xa294fc..0xa29580: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa29680 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPopAnimEntity_vfunc_2_0xa294fc(this);
        return operator_delete@plt(this);
        // 0xa29680..0xa296a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa29d48 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (((int32_t)(x0->u8_68)) != 0) {
            auto call_1_1 = sub_a29960((this + 72));
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)((this + 72));
            if (((x0) & 1) != 0) {
                ZenGardenEntity_vfunc_14_0x7cc24c(this, arg1);
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_6_2 = sub_9dcc7c(x20, arg1);
                x0 = (int64_t)(call_6_2);
            }
        }
        return x0;
        // 0xa29d48..0xa29e34: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[15] @ 0xa29e3c (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        ZenGardenEntity_vfunc_15_0x7cc29c(this);
        auto call_0_2 = sub_a29960((this + 72));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)((this + 72));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_7_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa29e3c..0xa29f4c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[20] @ 0xa29d00 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = sub_a29c20(this);
        d1 = (double)(simd_scvtf_2s(*(double*)(sret_x8))); // 0xa29d2c
        float vl0_2_y = ((this->m_screenPosition_mY - this->m_screenPosition_mZ) + simd_lane_f32(d1, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((this->m_screenPosition + simd_lane_f32(d1, 0)), vl0_2_y))); // 0xa29d38
        *(double*)(sret_x8) = d0;
        return call_0_1;
        // 0xa29d00..0xa29d48: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7cc064 (80 bytes, 20 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cc064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ae3a8(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenEntity + 192)), 1, (&vtable_ZenGardenEntity + 240));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return call_0_1;
        // 0x7cc064..0x7cc0b4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7cc304 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenCursorEntity_0x10_vfunc_3_0x7cc304(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((int32_t)(this->f32_2c));
        // 0x7cc304..0x7cc310: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa28e84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto ZenGardenPopAnimEntity_getRtClass_0xa28e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, &ZenGardenPopAnimEntity_construct_0xa28f54);
            ZenGardenPopAnimEntity_registerClass_0xa28fe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        return x0;
        // 0xa28e84..0xa28eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa28f54 (140 bytes, 35 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZenGardenPopAnimEntity_construct_0xa28f54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_7cc064();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenPopAnimEntity + 200)), 1, (&vtable_ZenGardenPopAnimEntity + 248));
        *(int64_t*)(call_0_1) = &vtable_ZenGardenPopAnimEntity;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 72));
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x68) = 1;
        return call_0_1;
        // 0xa28f54..0xa28fe0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xa28fe0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto ZenGardenPopAnimEntity_registerClass_0xa28fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenPopAnimEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZenGardenPopAnimEntity_buildSymbols_0xa290a8, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa28fe0..0xa290a0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa290a8 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto ZenGardenPopAnimEntity_buildSymbols_0xa290a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, &ZenGardenPopAnimEntity_construct_0xa28f54);
            ZenGardenPopAnimEntity_registerClass_0xa28fe0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577180) = call_3_1;
            auto call_3_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_3_1->vfunc_8("ZenGardenPopAnimEntity", call_3_2, &ZenGardenPopAnimEntity_construct_0xa28f54);
            ZenGardenPopAnimEntity_registerClass_0xa28fe0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZenGardenEntity";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa290a8..0xa29230: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa29580 (240 bytes, 60 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa29580..0xa29670: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa29670 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZenGardenPopAnimEntity_0x10_vfunc_0_0xa29670(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 16));
        // 0xa29670..0xa29678: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa29678 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZenGardenPopAnimEntity_0x18_vfunc_0_0xa29678(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 24));
        // 0xa29678..0xa29680: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa296a4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZenGardenPopAnimEntity_0x10_vfunc_1_0xa296a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa296a4..0xa296cc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa296cc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZenGardenPopAnimEntity_0x18_vfunc_1_0xa296cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 24));
        return operator_delete@plt((this - 24));
        // 0xa296cc..0xa296f4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa29960 (208 bytes, 52 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_a299f0;
        // 0xa29960..0xa29a30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa29c20 (224 bytes, 56 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 72));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_5_2 = x20->vfunc_16(sret_x8);
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0xa29c20..0xa29d00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa29e34 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto ZenGardenPopAnimEntity_0x10_vfunc_2_0xa29e34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenPopAnimEntity_vfunc_14_0xa29d48((this - 16));
        // 0xa29e34..0xa29e3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x23c26d0) ---
    //   [0] 0xa28eec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa290a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa294fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa29680  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7cc2ec  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [14] 0xa29d48  own implementation (rendered above); introduced by ZenGardenEntity
    //   [15] 0xa29e3c  own implementation (rendered above); introduced by ZenGardenEntity
    //   [16] 0x7cc2a0  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [17] 0x7cc2f8  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [18] 0x7cc310  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [19] 0x608e60  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [20] 0xa29d00  own implementation (rendered above); introduced by ZenGardenPopAnimEntity
};
