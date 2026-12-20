// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialShowZenGardenArrowAction | VTable: 0x238d040 (5 virtual slots) | type_info 0x238d070
// C++ name: TutorialShowZenGardenArrowAction
// Inheritance (RTTI primary bases): TutorialShowZenGardenArrowAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialShowZenGardenArrowAction : public TutorialAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c

    // vtable[0] @ 0x5e6b4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b4c..0x5e6b50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6d4a94 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x6d4a94..0x6d4a98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6d488c (256 bytes, 64 instructions)
    // strings: ["Lk^"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_TutorialHideArrowAction;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_10c7ae0(this->ptr_10, call_0_1);
        x8 = (int64_t)((((int32_t)(this->i32_18)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b9cad4) + (x8 << 2)) + g_data_0x1b9cad4)))))) { // jump table @ 0x1b9cad4
                case 0: {
                    auto call_2_1 = sub_70e0ec();
                    auto call_2_2 = sub_711290(call_2_1, this->i32_1c);
                    auto call_2_3 = sub_70e0ec();
                    sub_12c76e0((call_2_3 + 648), call_2_2);
                    break;
                }
                case 1: {
                    auto call_3_1 = sub_70e0ec();
                    auto call_3_2 = sub_711290(call_3_1, this->i32_1c);
                    auto call_3_3 = sub_70e0ec();
                    sub_12c7a7c((call_3_3 + 648), call_3_2);
                    break;
                }
                case 2: {
                    auto call_4_1 = sub_70e0ec();
                    auto call_4_2 = sub_711290(call_4_1, this->i32_1c);
                    auto call_4_3 = sub_70e0ec();
                    sub_12c7c88((call_4_3 + 648), call_4_2);
                    break;
                }
                case 3: {
                    auto call_5_1 = sub_70e0ec();
                    sub_12c7e90((call_5_1 + 648));
                    break;
                }
                default: break;
            }
        }
        auto vcall_6_1 = this->vfunc_4() /* TutorialShowZenGardenArrowAction::vfunc_4 */;
        this->i32_8 = 2;
        return vcall_6_1;
        // 0x6d488c..0x6d498c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e6b44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b44..0x5e6b48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x5e6b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b48..0x5e6b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c1788 (320 bytes, 80 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_5bd458(arg0, /* sret_x8= */ sret_x8);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xe4));
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xe8));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) + ((int32_t)(((int32_t)(call_4_2)))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) + ((int32_t)(((int32_t)(call_4_3)))))));
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xec));
        auto v4_5 = (((int32_t)((((int32_t)(call_4_4)) - ((int32_t)(((int32_t)(call_4_2))))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v4_5));
        auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xf0));
        auto v4_7 = (((int32_t)((((int32_t)(call_4_6)) - ((int32_t)(((int32_t)(call_4_3))))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v4_7));
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0x5c1788..0x5c18c8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711290 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x8 != x9) {
            do {
                bool cond_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0xf0))) == ((int32_t)x1));
                x0 = (int64_t)(*(int64_t*)(x8));
                x8 = (int64_t)((x8 + 0x8));
                if (cond_1) {
                    return x0;
                }
            } while (x9 != x8);
            return 0;
        }
        return 0;
        // 0x711290..0x7112c8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x76a384 (32 bytes, 8 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76a384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SequentialActionRunner;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x76a384..0x76a3a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c7ae0 (108 bytes, 27 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_76a384();
            *(int64_t*)((char*)(arg0) + 0x30) = call_1_1;
            x21 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg1) + 0x10) = arg0;
        return x21->vfunc_5(arg1);
        // 0x10c7ae0..0x10c7b4c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12c76e0 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c76e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        sub_12c78d4(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
        sub_1041708(x21, 0.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4638(x21, 1);
        auto call_8_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 5);
        auto call_8_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -85);
        float fv8_5 = ((*(float*)((char*)(arg1) + 0x3c) - *(float*)((char*)(arg1) + 0x40)) + ((float)((int32_t)(((int32_t)(call_8_4))))));
        *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x38) + ((float)((int32_t)(((int32_t)(call_8_3))))));
        *(float*)(&local_c) = fv8_5;
        auto call_8_6 = RtObjectIdMgr_GetInstance_0x14ead90(fv8_5, (*(float*)((char*)(arg1) + 0x38) + ((float)((int32_t)(((int32_t)(call_8_3)))))), *(float*)((char*)(arg1) + 0x38), ((float)((int32_t)(((int32_t)(call_8_4))))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_6, x19, /* sret_x8= */ &local_10);
        auto call_8_8 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_8_6);
        if (((call_8_8) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_10_1);
                goto loc_12c7864;
            }
        }
        x19 = 0;
        loc_12c7864:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_12_2 = sub_ac46c4(x19, &local_8, 900000);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x12c76e0..0x12c78d4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x12c78d4 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 8));
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_1040f64();
            auto call_1_2 = sub_8ae4cc(call_1_1, 75, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(x19, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_ac4638(x20, 0);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_9_2 = sub_ac4cb8(x19, 1);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0x12c78d4..0x12c7a7c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x12c7a7c (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c7a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_1c = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x108));
        if (x20 != 0) {
            sub_12c78d4(arg0);
            x21 = (int64_t)(call_1_2);
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
            sub_1041708(x21, 4.712389f);
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_ac4638(x21, 1);
            x20->vfunc_8(/* sret_x8= */ &local_10);
            auto call_9_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 80);
            auto v9_5 = (((int32_t)(local_14)) + ((int32_t)(((int32_t)(((((int32_t)(local_1c)) >= 0) ? ((int32_t)(local_1c)) : (((int32_t)(local_1c)) + 1))))) >> 1));
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(call_9_4)) + ((int32_t)(local_10))))))));
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(v9_5)))));
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_13_2 = sub_ac46c4(x19, &local_8, 900000);
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        // 0x12c7a7c..0x12c7c88: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x12c7c88 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c7c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_8 = 0, local_c = 0;
        sub_12c78d4(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x150));
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
        sub_1041708(x21, 3.1415927f);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4638(x21, 1);
        sub_1414384(x20, 0, /* sret_x8= */ &local_10);
        auto v8_4 = (((int32_t)(local_10)) + ((int32_t)(((int32_t)(((((int32_t)(local_18)) >= 0) ? ((int32_t)(local_18)) : (((int32_t)(local_18)) + 1))))) >> 1));
        auto call_8_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 29);
        float fv8_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_1c)) + ((int32_t)(local_14))))) + ((int32_t)(call_8_5))))))));
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)(v8_4)))));
        *(float*)(&local_c) = fv8_6;
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_12_2 = sub_ac46c4(x19, &local_8, 900000);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x12c7c88..0x12c7e90: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x12c7e90 (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c7e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        std::string sso_8 = "UIWorldMapGemBank";
        auto call_0_1 = sub_5beb44(&sso_8);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            sub_12c78d4(x19);
            x21 = (int64_t)(call_3_2);
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 8));
            sub_1041708(x21, 3.1415927f);
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_ac4638(x21, 1);
            sub_5c1788(x20, /* sret_x8= */ &local_8);
            auto v11_4 = (((int32_t)(local_8)) + ((int32_t)(((int32_t)(((((int32_t)(local_10)) >= 0) ? ((int32_t)(local_10)) : (((int32_t)(local_10)) + 1))))) >> 1));
            auto call_11_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            float fv11_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_14)) + ((int32_t)(local_c))))) + ((int32_t)(call_11_5))))))));
            *(float*)(&local_0) = ((float)((int32_t)(((int32_t)(v11_4)))));
            *(float*)(&local_4) = fv11_6;
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_15_2 = sub_ac46c4(x19, sp, 900000);
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0x12c7e90..0x12c80f8: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x1414384 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (*(int64_t*)(&g_data_0x25940b8) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(24))));
        auto vcall_0_2 = call_0_1->vfunc_8(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x8 != 0) {
            d0 = (double)(*(double*)(sret_x8));
            do {
                d0 = (double)(simd_add_2s(d0, *(double*)((char*)(x8) + 0x44))); // 0x14143d4
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            } while (x8 != 0);
            *(double*)(sret_x8) = d0;
        }
        return x0;
        // 0x1414384..0x14143ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x238d040) ---
    //   [0] 0x5e6b4c  own implementation (rendered above); introduced by TutorialShowZenGardenArrowAction
    //   [1] 0x6d4a94  own implementation (rendered above); introduced by TutorialShowZenGardenArrowAction; deleting destructor (calls operator delete)
    //   [2] 0x6d488c  own implementation (rendered above); introduced by TutorialShowZenGardenArrowAction
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by TutorialShowZenGardenArrowAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by TutorialShowZenGardenArrowAction
};
