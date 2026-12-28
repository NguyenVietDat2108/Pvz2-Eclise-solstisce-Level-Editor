// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenBeeTutorial | VTable: 0x2376d30 (10 virtual slots) | type_info 0x2376de0 | sizeof: 0x40 (64 bytes)
// C++ name: ZenGardenBeeTutorial
// Inheritance (RTTI primary bases): ZenGardenBeeTutorial -> ZenGardenTutorial -> Tutorial -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x2376d90 (offset_to_top -8, 9 slots): 0x5b0af8, 0x5b0b24, 0x76a474, 0x76a478, 0x5b0fb8, 0x76a3e0, 0x76a608, 0x76a454, 0x76a464
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenBeeTutorial : public ZenGardenTutorial {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x5b0754 (104 bytes, 26 instructions)
    // strings: ["ZenGardenBeeTutorial"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2569d90) = call_1_1;
            auto call_1_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_1_1->vfunc_8("ZenGardenBeeTutorial", call_1_2, &ZenGardenBeeTutorial_construct_0x5b07bc);
            ZenGardenBeeTutorial_registerClass_0x5b081c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        }
        return x0;
        // 0x5b0754..0x5b07bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5b08e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5b08e8..0x5b08f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5b0af4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Tutorial_vfunc_2_0x10c78b0(this);
        // 0x5b0af4..0x5b0af8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5b0b00 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Tutorial_vfunc_2_0x10c78b0(this);
        return operator_delete@plt(this);
        // 0x5b0b00..0x5b0b24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x5b0b4c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_13ab960(this);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_38) + 0x8)) + 0x190) != 0) {
                auto call_2_1 = sub_10d8268();
                if (((call_2_1) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x2569d98) == 0) {
                        operator_new@plt(88);
                        sub_119fd68();
                    }
                    return sub_11a2dac();
                }
            }
        }
        return 0;
        // 0x5b0b4c..0x5b0bcc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x5b0bcc (892 bytes, 223 instructions)
    // strings: ["ZEN_GARDEN_SPOT_%d","ZEN_GARDEN_BEE","[ZEN_GARDEN_BEE_TUTORIAL_USE_BEE]"]
    // floats: [3]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd98));
        }
        auto call_2_1 = sub_11a2e78(x8);
        sub_14d5764("ZEN_GARDEN_SPOT_%d", ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x10))), /* sret_x8= */ &local_30);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5ac6ac(&local_18, &local_30);
        std::string sso_0 = "ZEN_GARDEN_BEE";
        x8 = (int64_t)(local_20);
        x20 = (int64_t)(*(int32_t*)((char*)(call_2_1) + 0x10));
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&sso_0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_20 = (int64_t)((local_20 + 24));
        } else {
            sub_5b102c(&local_18, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_6_1 = operator_new@plt(48);
        sub_d294a4(call_6_1, &local_18);
        sub_10c7b60(this, call_6_1);
        auto call_6_4 = operator_new@plt(32);
        sub_6d4868(call_6_4);
        sub_6d4a58(call_6_4, ((int32_t)x20));
        sub_10c7b60(this, call_6_4);
        auto call_6_8 = operator_new@plt(56);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_9 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_9);
        *(uint8_t*)((char*)(call_6_9) + 0x21) = 0;
        *(uint8_t*)((char*)(call_6_9) + 0x20) = 93;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_6_9) = *(__int128*)("[ZEN_GARDEN_BEE_TUTORIAL_USE_BEE]");
        *(__int128*)((char*)(call_6_9) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_BEE_TUTORIAL_USE_BEE]") + 0x10);
        sub_12b7448(call_6_8, sp, 6);
        sub_10c7b60(this, call_6_8);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_8_1 = operator_new@plt(48);
        sub_d5b958(call_8_1, ((int32_t)x20), 3.0f);
        sub_10c7b60(this, call_8_1);
        auto call_8_4 = operator_new@plt(48);
        sub_12ce6e0(call_8_4, 0x2593250);
        auto call_8_6 = sub_10c7b60(this, call_8_4);
        x0 = (int64_t)(call_8_6);
        if (this != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_18);
                goto loc_5b0e1c;
            }
            x0 = (int64_t)(this);
            loc_5b0e1c:
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x5b0bcc..0x5b0f48: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 53 basic blocks (8 unwind)
    }

    // vtable[9] @ 0x5b0f48 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        Tutorial_vfunc_9_0x10c7a14(this);
        sub_12c80f8((*(int64_t*)((char*)(this->ptr_38) + 0x8) + 648));
        sub_711a68(*(int64_t*)((char*)(this->ptr_38) + 0x8));
        if (*(int64_t*)(&g_data_0x2569da0) == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0xda0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
        }
        return sub_145eb94();
        // 0x5b0f48..0x5b0fb8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b06ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto ZenGardenBeeTutorial_getRtClass_0x5b06ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2569d90) = call_1_1;
            auto call_1_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_1_1->vfunc_8("ZenGardenBeeTutorial", call_1_2, &ZenGardenBeeTutorial_construct_0x5b07bc);
            ZenGardenBeeTutorial_registerClass_0x5b081c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        }
        return x0;
        // 0x5b06ec..0x5b0754: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5b07bc (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto ZenGardenBeeTutorial_construct_0x5b07bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_1082c70(call_0_1, 0);
        double fv0_3 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenBeeTutorial), 1, (&vtable_ZenGardenBeeTutorial + 112));
        *(__int128*)(call_0_1) = fv0_3;
        return call_0_1;
        // 0x5b07bc..0x5b081c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5b081c (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto ZenGardenBeeTutorial_registerClass_0x5b081c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenBeeTutorial";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZenGardenBeeTutorial_buildSymbols_0x5b08f0, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5b081c..0x5b08e8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5b08f0 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto ZenGardenBeeTutorial_buildSymbols_0x5b08f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2569d90) = call_1_1;
            auto call_1_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_1_1->vfunc_8("ZenGardenBeeTutorial", call_1_2, &ZenGardenBeeTutorial_construct_0x5b07bc);
            ZenGardenBeeTutorial_registerClass_0x5b081c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2569d90) = call_3_1;
            auto call_3_2 = ZenGardenTutorial_getRtClass_0x10828ac();
            call_3_1->vfunc_8("ZenGardenBeeTutorial", call_3_2, &ZenGardenBeeTutorial_construct_0x5b07bc);
            ZenGardenBeeTutorial_registerClass_0x5b081c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZenGardenTutorial";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x5b08f0..0x5b0a78: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5b0af8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto ZenGardenBeeTutorial_0x8_vfunc_0_0x5b0af8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Tutorial_vfunc_2_0x10c78b0((this - 8));
        // 0x5b0af8..0x5b0b00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b0b24 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto ZenGardenBeeTutorial_0x8_vfunc_1_0x5b0b24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Tutorial_vfunc_2_0x10c78b0((this - 8));
        return operator_delete@plt((this - 8));
        // 0x5b0b24..0x5b0b4c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b0fb8 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto ZenGardenBeeTutorial_0x8_vfunc_4_0x5b0fb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        Tutorial_vfunc_9_0x10c7a14((this - 8));
        sub_12c80f8((*(int64_t*)((char*)(this->ptr_30) + 0x8) + 648));
        sub_711a68(*(int64_t*)((char*)(this->ptr_30) + 0x8));
        if (*(int64_t*)(&g_data_0x2569da0) == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0xda0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
        }
        return sub_145eb94();
        // 0x5b0fb8..0x5b102c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6d4868 (36 bytes, 9 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialShowZenGardenArrowAction;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return;
        // 0x6d4868..0x6d488c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d4a58 (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(arg1));
        return;
        // 0x6d4a58..0x6d4a64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711a68 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if (x0 != 0) {
            return sub_779f7c();
        }
        return x0;
        // 0x711a68..0x711a78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x779f7c (176 bytes, 44 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_779f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "MessageBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        auto call_2_1 = sub_14044fc(x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x779f7c..0x77a02c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8e8114 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 4);
        // 0x8e8114..0x8e8124: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e81c4 (244 bytes, 61 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e81c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        sub_1182db0(call_0_1, ((int32_t)(*(int32_t*)(arg0))), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = sub_c6ccd0(x19);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_4_2);
        return x19;
        // 0x8e81c4..0x8e82b8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x8e8328 (248 bytes, 62 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_13abebc(*(int32_t*)(arg0));
        auto call_0_2 = sub_8e81c4(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(call_0_2);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a0104(x8);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x11c));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            s8 = (float)(((float)((int32_t)x8)));
            if ((((int32_t)x20) & 1) == 0) goto loc_8e83a0;
            goto loc_8e83f0;
        }
        s8 = (float)(*(float*)((char*)(x0) + 0x74));
        if ((((int32_t)x20) & 1) == 0) {
            loc_8e83a0:
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_8_1 = sub_111b214(x20);
            x0 = (int64_t)(call_8_1);
            s8 = (float)((s8 - ((float)((int64_t)((call_8_1 - *(int64_t*)((char*)(arg0) + 0x8)))))));
        }
        loc_8e83f0:
        return d8;
        // 0x8e8328..0x8e8420: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd294a4 (188 bytes, 47 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d294a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialEnableIncludelistingAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x18));
        if ((x0 + 0x18) != x1) {
            auto call_1_1 = sub_644574(arg0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd294a4..0xd29560: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd29708 (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d29708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialMessageSubscriptionAction;
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0xd29708..0xd29728: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd5b958 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5b958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_d29708(arg0);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(((int32_t)(arg1))));
        *(float*)((char*)(arg0) + 0x20) = farg0;
        *(int32_t*)((char*)(arg0) + 0x24) = 0x7f7fffff;
        *(int64_t*)(arg0) = &vtable_TutorialWaitForBeeTargetAction;
        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
        return call_0_1;
        // 0xd5b958..0xd5b9ac: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1082c70 (68 bytes, 17 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1082c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_10c7854(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenTutorial), 1, (&vtable_ZenGardenTutorial + 112));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x38) = arg1;
        return call_0_1;
        // 0x1082c70..0x1082cb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c7854 (92 bytes, 23 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        auto call_0_2 = sub_76a384((arg0 + 8));
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_Tutorial), 1, (&vtable_Tutorial + 112));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        return call_0_2;
        // 0x10c7854..0x10c78b0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10c7b60 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg1) + 0x10) = arg0;
        return ((RtObject*)((arg0 + 0x8)))->vfunc_5();
        // 0x10c7b60..0x10c7b70: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d8268 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) == 4);
        // 0x10d8268..0x10d8278: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a2dac (96 bytes, 24 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)(x8));
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x19 != x20) {
                do {
                    auto call_2_1 = sub_8e8114(x19);
                    if (((call_2_1) & 1) != 0) {
                        auto call_3_1 = sub_8e8328(x19);
                        nzcv = arm64_fcmp_nzcv(call_3_1, 0.0f); // 0x11a2de0
                        if (call_3_1 > 0.0f) goto loc_11a2e04;
                    }
                    x19 = (int64_t)((x19 + 40));
                } while (x20 != x19);
            }
        }
        x0 = 0;
        loc_11a2df8: // loop header
        return x0;
        loc_11a2e04:
        x0 = 1;
        goto loc_11a2df8;
        // 0x11a2dac..0x11a2e0c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11a2e78 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x21 = (int64_t)(*(int64_t*)(x8));
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x21 != x23) {
                x20 = 0;
                s9 = (float)(-1.0f);
                do {
                    auto call_3_1 = sub_8e8114(x21);
                    if (((call_3_1) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        s8 = (float)(0.0f);
                        if (x8 != 0) {
                            bool cond_5 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
                            int64_t prev_x8_5 = x8;
                            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                            x22 = (int64_t)(*(int64_t*)(prev_x8_5));
                            if (!cond_5) {
                                x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x10));
                                loc_11a2ed8: // loop header
                                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x10))) != ((int32_t)x9)) {
                                    x22 = (int64_t)((x22 + 40));
                                    if (x8 != x22) goto loc_11a2ed8;
                                    goto loc_11a2f10;
                                }
                                if (x22 != 0) {
                                    auto call_11_1 = sub_8e8114(x22);
                                    if (((call_11_1) & 1) != 0) {
                                        auto call_12_1 = sub_8e8328(x22);
                                        d8 = (double)(call_12_1);
                                    }
                                }
                            }
                        }
                        loc_11a2f10:
                        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x11a2f18
                        float prev_s9_13_1 = s9;
                        s9 = (float)(((((int32_t)((((int32_t)((x20 == 0))) | ((int32_t)((s8 > s9)))))) != 0) ? s8 : s9)); // 0x11a2f28
                        x20 = (int64_t)(((((int32_t)((((int32_t)((x20 == 0))) | ((int32_t)((s8 > prev_s9_13_1)))))) != 0) ? x21 : x20));
                    }
                    x21 = (int64_t)((x21 + 40));
                } while (x21 != x23);
                goto loc_11a2f44;
            }
        }
        x20 = 0;
        loc_11a2f44:
        return x20;
        // 0x11a2e78..0x11a2f60: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x12b7448 (216 bytes, 54 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b7448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialShowAdviceAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12b7518;
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_12b74ec;
                goto loc_12b74fc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_12b74ec:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_12b74fc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x20);
        return x0;
        loc_12b7518:
        throw_length_error_0x5ac64c(arg0);
        // 0x12b7448..0x12b7520: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x12c80f8 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c80f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 8));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_ac4638(x19, 0);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x12c80f8..0x12c81c8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12ce6e0 (208 bytes, 52 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ce6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)(arg0) = &vtable_TutorialSetNarrationEventIDCompletedAction;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12ce7a8;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_12ce780;
                goto loc_12ce790;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_12ce780:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_12ce790:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_12ce7a8:
        throw_length_error_0x5ac64c(arg0);
        // 0x12ce6e0..0x12ce7b0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13ab960 (28 bytes, 7 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593250);
        // 0x13ab960..0x13ab97c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13abebc (252 bytes, 63 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_1246048(call_0_1, g_data_0x2593230);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1246048(call_1_1, g_data_0x2593290);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_1246048(call_2_1, g_data_0x25932d0);
                if (((call_2_2) & 1) == 0) goto loc_13abf48;
            }
            x19 = 0;
            goto loc_13abf24;
        }
        x19 = 1;
        loc_13abf24: // loop header
        return ((int32_t)x19);
        loc_13abf48:
        auto call_7_1 = sub_1182b6c();
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_7_2 = sub_1175f18(call_7_1, sp);
        x19 = (int64_t)((((int32_t)(call_7_2)) != ((int32_t)x19)));
        if (((local_0) & 1) == 0) goto loc_13abf24;
        operator_delete@plt(local_10);
        goto loc_13abf24;
        // 0x13abebc..0x13abfb8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x14044fc (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14044fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return sub_142ec44();
        }
        return x0;
        // 0x14044fc..0x140450c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x145eb94 (108 bytes, 27 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145eb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x145e8e8);
        // 0x145eb94..0x145ec00: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x2376d30) ---
    //   [0] 0x5b0754  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5b08e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b0af4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x5b0b00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5b0b4c  own implementation (rendered above); introduced by Tutorial
    //   [8] 0x5b0bcc  own implementation (rendered above); introduced by Tutorial
    //   [9] 0x5b0f48  own implementation (rendered above); introduced by Tutorial
};
