// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenEntity | VTable: 0x239c260 (20 virtual slots) | type_info 0x239c360 | sizeof: 0x48 (72 bytes)
// C++ name: ZenGardenEntity
// Inheritance (RTTI primary bases): ZenGardenEntity -> GameObject -> Sexy::RtObject
// Output group: other
// All direct bases: GameObject@+0x0, Renderable@+0x10, TutorialInputStatusListener@+0x18
// Secondary vtable 0x239c310 (offset_to_top -16, 4 slots): 0x7cc0f4, 0x7cc1bc, 0x7cc274, 0x7cc304
// Secondary vtable 0x239c340 (offset_to_top -24, 3 slots): 0x7cc134, 0x7cc204, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenEntity : public GameObject {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    float f32_28; // +0x28
    float f32_2c; // +0x2c
    int64_t ptr_30; // +0x30
    float m_screenPosition; // +0x38 (ZenGardenEntity :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_screenPosition_mY; // +0x3c (ZenGardenEntity::m_screenPosition.mY :: float)
    float m_screenPosition_mZ; // +0x40 (ZenGardenEntity::m_screenPosition.mZ :: float)

    // vtable[0] @ 0x7cbc7c (104 bytes, 26 instructions)
    // strings: ["ZenGardenEntity"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570ab0) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("ZenGardenEntity", call_1_2, &ZenGardenEntity_construct_0x7cbce4);
            ZenGardenEntity_registerClass_0x7cbd54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        }
        return x0;
        // 0x7cbc7c..0x7cbce4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7cbe18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7cbe18..0x7cbe20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7cc0b4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = &vtable_TutorialInputStatusListener;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7cc0b4..0x7cc0f4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7cc174 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = &vtable_TutorialInputStatusListener;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7cc174..0x7cc1bc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x7cc2ec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_screenPosition = farg0;
        this->m_screenPosition_mY = farg1;
        this->m_screenPosition_mZ = farg2;
        return;
        // 0x7cc2ec..0x7cc2f8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x7cc24c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(this->m_screenPosition, (this->m_screenPosition_mY - this->m_screenPosition_mZ)))); // 0x7cc260
        d0 = (double)(simd_scvtf_2s(d0)); // 0x7cc264
        double fv0_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        return;
        // 0x7cc24c..0x7cc274: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x7cc29c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7cc29c..0x7cc2a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x7cc2a0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1482b60((this + 24));
        if (((call_0_1) & 1) != 0) {
            return 0;
        }
        return this->vfunc_19(arg1) /* ZenGardenEntity::vfunc_19 */;
        // 0x7cc2a0..0x7cc2ec: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x7cc2f8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((int32_t)(this->m_screenPosition_mY));
        // 0x7cc2f8..0x7cc304: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x7cc310 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7cc310..0x7cc318: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x608e60 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x608e60..0x608e68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7cbc14 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto ZenGardenEntity_getRtClass_0x7cbc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570ab0) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("ZenGardenEntity", call_1_2, &ZenGardenEntity_construct_0x7cbce4);
            ZenGardenEntity_registerClass_0x7cbd54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        }
        return x0;
        // 0x7cbc14..0x7cbc7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cbce4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenEntity_construct_0x7cbce4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenEntity + 192)), 1, (&vtable_ZenGardenEntity + 240));
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZenGardenEntity;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(int32_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x7cbce4..0x7cbd54: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7cbd54 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto ZenGardenEntity_registerClass_0x7cbd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZenGardenEntity_buildSymbols_0x7cbe20, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7cbd54..0x7cbe18: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7cbe20 (580 bytes, 145 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto ZenGardenEntity_buildSymbols_0x7cbe20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570ab0) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("ZenGardenEntity", call_1_2, &ZenGardenEntity_construct_0x7cbce4);
            ZenGardenEntity_registerClass_0x7cbd54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570ab0) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("ZenGardenEntity", call_3_2, &ZenGardenEntity_construct_0x7cbce4);
            ZenGardenEntity_registerClass_0x7cbd54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_8 = 0;
        local_8 = 22;
        sso_20 = "m_screenPosition";
        std::string sso_8 = "SexyVector3";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 56, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x7cbe20..0x7cc064: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x7cc0f4 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenEntity_0x10_vfunc_0_0x7cc0f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        this->ptr_8 = &vtable_TutorialInputStatusListener;
        x19 = (int64_t)((this - 16));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x30));
        }
        return GameObject_vfunc_2_0x8ae3f4(x19);
        // 0x7cc0f4..0x7cc134: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc134 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenEntity_0x18_vfunc_0_0x7cc134(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        this->vtable = &vtable_TutorialInputStatusListener;
        x19 = (int64_t)((this - 24));
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x30));
        }
        return GameObject_vfunc_2_0x8ae3f4(x19);
        // 0x7cc134..0x7cc174: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc1bc (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenEntity_0x10_vfunc_1_0x7cc1bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        this->ptr_8 = &vtable_TutorialInputStatusListener;
        x19 = (int64_t)((this - 16));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x30));
        }
        GameObject_vfunc_2_0x8ae3f4(x19);
        return operator_delete@plt(x19);
        // 0x7cc1bc..0x7cc204: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc204 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenEntity_0x18_vfunc_1_0x7cc204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        this->vtable = &vtable_TutorialInputStatusListener;
        x19 = (int64_t)((this - 24));
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x30));
        }
        GameObject_vfunc_2_0x8ae3f4(x19);
        return operator_delete@plt(x19);
        // 0x7cc204..0x7cc24c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc274 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenEntity_0x10_vfunc_2_0x7cc274(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(this->f32_28, (this->f32_2c - this->f32_30)))); // 0x7cc288
        d0 = (double)(simd_scvtf_2s(d0)); // 0x7cc28c
        double fv0_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        return;
        // 0x7cc274..0x7cc29c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7cc304 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto ZenGardenCursorEntity_0x10_vfunc_3_0x7cc304(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((int32_t)(this->f32_2c));
        // 0x7cc304..0x7cc310: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x239c260) ---
    //   [0] 0x7cbc7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7cbe18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7cc0b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7cc174  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7cc2ec  own implementation (rendered above); introduced by ZenGardenEntity
    //   [14] 0x7cc24c  own implementation (rendered above); introduced by ZenGardenEntity
    //   [15] 0x7cc29c  own implementation (rendered above); introduced by ZenGardenEntity
    //   [16] 0x7cc2a0  own implementation (rendered above); introduced by ZenGardenEntity
    //   [17] 0x7cc2f8  own implementation (rendered above); introduced by ZenGardenEntity
    //   [18] 0x7cc310  own implementation (rendered above); introduced by ZenGardenEntity
    //   [19] 0x608e60  own implementation (rendered above); introduced by ZenGardenEntity
};
