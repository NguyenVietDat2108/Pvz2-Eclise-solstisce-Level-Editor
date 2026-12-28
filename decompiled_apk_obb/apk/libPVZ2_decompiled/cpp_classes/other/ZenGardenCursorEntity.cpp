// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenCursorEntity | VTable: 0x237c870 (21 virtual slots) | type_info 0x237c970 | sizeof: 0x80 (128 bytes)
// C++ name: ZenGardenCursorEntity
// Inheritance (RTTI primary bases): ZenGardenCursorEntity -> ZenGardenPopAnimEntity -> ZenGardenEntity -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x237c928 (offset_to_top -16, 4 slots): 0x608d2c, 0x608d60, 0x608de0, 0x7cc304
// Secondary vtable 0x237c958 (offset_to_top -24, 3 slots): 0x608d34, 0x608d88, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenCursorEntity : public ZenGardenPopAnimEntity {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_screenPosition; // +0x38 (ZenGardenEntity :: SexyVector3, default={"x":0,"y":0,"z":0})
    uint8_t u8_59; // +0x59
    uint8_t u8_69; // +0x69
    float f32_74; // +0x74
    float f32_78; // +0x78

    // vtable[0] @ 0x6089ac (104 bytes, 26 instructions)
    // strings: ["ZenGardenCursorEntity"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad30) = call_1_1;
            auto call_1_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_1_1->vfunc_8("ZenGardenCursorEntity", call_1_2, &ZenGardenCursorEntity_construct_0x608a14);
            ZenGardenCursorEntity_registerClass_0x608a84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        }
        return x0;
        // 0x6089ac..0x608a14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x608b4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x608b4c..0x608b54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x608d28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenPopAnimEntity_vfunc_2_0xa294fc(this);
        // 0x608d28..0x608d2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x608d3c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPopAnimEntity_vfunc_2_0xa294fc(this);
        return operator_delete@plt(this);
        // 0x608d3c..0x608d60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x608db0 (32 bytes, 8 instructions)
    // floats: [-0.5]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s3 = 0.0f, s4 = 0.0f;
        s3 = (float)(simd_scvtf(this->f32_74)); // 0x608db8
        s4 = (float)(simd_scvtf(this->f32_78)); // 0x608dc0
        return ZenGardenEntity_vfunc_13_0x7cc2ec(this, (farg0 + (s3 * -0.5f)), (farg1 - s4), farg2, (s3 * -0.5f));
        // 0x608db0..0x608dd0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x608dd0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_69)) != 0) {
            return ZenGardenPopAnimEntity_vfunc_14_0xa29d48();
        }
        return x0;
        // 0x608dd0..0x608de0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x608944 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto ZenGardenCursorEntity_getRtClass_0x608944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad30) = call_1_1;
            auto call_1_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_1_1->vfunc_8("ZenGardenCursorEntity", call_1_2, &ZenGardenCursorEntity_construct_0x608a14);
            ZenGardenCursorEntity_registerClass_0x608a84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        }
        return x0;
        // 0x608944..0x6089ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x608a14 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ZenGardenCursorEntity_construct_0x608a14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_a29230();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenCursorEntity + 200)), 1, (&vtable_ZenGardenCursorEntity + 248));
        *(int64_t*)((char*)(call_0_1) + 0x74) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x6c) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZenGardenCursorEntity;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x69) = 0;
        return call_0_1;
        // 0x608a14..0x608a84: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x608a84 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto ZenGardenCursorEntity_registerClass_0x608a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenCursorEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZenGardenCursorEntity_buildSymbols_0x608b54, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x608a84..0x608b4c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x608b54 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto ZenGardenCursorEntity_buildSymbols_0x608b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad30) = call_1_1;
            auto call_1_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_1_1->vfunc_8("ZenGardenCursorEntity", call_1_2, &ZenGardenCursorEntity_construct_0x608a14);
            ZenGardenCursorEntity_registerClass_0x608a84();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ad30) = call_3_1;
            auto call_3_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_3_1->vfunc_8("ZenGardenCursorEntity", call_3_2, &ZenGardenCursorEntity_construct_0x608a14);
            ZenGardenCursorEntity_registerClass_0x608a84();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZenGardenPopAnimEntity";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x608b54..0x608cd8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x608d2c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ZenGardenCursorEntity_0x10_vfunc_0_0x608d2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 16));
        // 0x608d2c..0x608d34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x608d34 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ZenGardenCursorEntity_0x18_vfunc_0_0x608d34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 24));
        // 0x608d34..0x608d3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x608d60 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ZenGardenCursorEntity_0x10_vfunc_1_0x608d60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 16));
        return operator_delete@plt((this - 16));
        // 0x608d60..0x608d88: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x608d88 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ZenGardenCursorEntity_0x18_vfunc_1_0x608d88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenPopAnimEntity_vfunc_2_0xa294fc((this - 24));
        return operator_delete@plt((this - 24));
        // 0x608d88..0x608db0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x608de0 (20 bytes, 5 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ZenGardenCursorEntity_0x10_vfunc_2_0x608de0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_59)) != 0) {
            return ZenGardenPopAnimEntity_vfunc_14_0xa29d48((x0 - 16));
        }
        return x0;
        // 0x608de0..0x608df4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc064 (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0xa29230 (112 bytes, 28 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7cc064(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenPopAnimEntity + 200)), 1, (&vtable_ZenGardenPopAnimEntity + 248));
        *(int64_t*)(arg0) = &vtable_ZenGardenPopAnimEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(uint8_t*)((char*)(arg0) + 0x68) = 1;
        return call_0_3;
        // 0xa29230..0xa292a0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x237c870) ---
    //   [0] 0x6089ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x608b4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x608d28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x608d3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x608db0  own implementation (rendered above); introduced by ZenGardenEntity
    //   [14] 0x608dd0  own implementation (rendered above); introduced by ZenGardenEntity
    //   [15] 0xa29e3c  inherited, implemented by ZenGardenPopAnimEntity; introduced by ZenGardenEntity
    //   [16] 0x7cc2a0  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [17] 0x7cc2f8  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [18] 0x7cc310  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [19] 0x608e60  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [20] 0xa29d00  inherited, implemented by ZenGardenPopAnimEntity; introduced by ZenGardenPopAnimEntity
};
