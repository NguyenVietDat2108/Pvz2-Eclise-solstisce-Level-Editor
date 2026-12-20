// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenCursorEntity | VTable: 0x237c870 (21 virtual slots) | type_info 0x237c970
// C++ name: ZenGardenCursorEntity
// Inheritance (RTTI primary bases): ZenGardenCursorEntity -> ZenGardenPopAnimEntity -> ZenGardenEntity -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x237c928 (offset_to_top -16, 4 slots): 0x608d2c, 0x608d60, 0x608de0, 0x7cc304
// Secondary vtable 0x237c958 (offset_to_top -24, 3 slots): 0x608d34, 0x608d88, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenCursorEntity : public ZenGardenPopAnimEntity {
public:
    // Member Fields (3 RtClass / accessed offsets):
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ad30) = call_1_1;
            auto call_1_2 = sub_a28e84();
            call_1_1->vfunc_8("ZenGardenCursorEntity", call_1_2, g_data_0x608a14);
            sub_608a84();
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
    // helper @ 0x608a84 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenCursorEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x608b54, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x608a84..0x608b4c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7cbc14 (104 bytes, 26 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cbc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570ab0) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("ZenGardenEntity", call_1_2, g_data_0x7cbce4);
            sub_7cbd54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        }
        return x0;
        // 0x7cbc14..0x7cbc7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cbd54 (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cbd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7cbe20, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7cbd54..0x7cbe18: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa28e84 (104 bytes, 26 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = sub_7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, g_data_0xa28f54);
            sub_a28fe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        return x0;
        // 0xa28e84..0xa28eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa28fe0 (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenPopAnimEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa290a8, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa28fe0..0xa290a0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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
