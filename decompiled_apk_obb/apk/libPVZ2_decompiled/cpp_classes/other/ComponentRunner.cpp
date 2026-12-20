// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentRunner | VTable: 0x23807f0 (22 virtual slots) | type_info 0x2380a40
// C++ name: ComponentRunner
// Inheritance (RTTI primary bases): ComponentRunner -> ComponentRunnerBase -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentRunner : public ComponentRunnerBase {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x63e7d0 (104 bytes, 26 instructions)
    // strings: ["ComponentRunner"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b630));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256b630) = call_1_1;
            auto call_1_2 = sub_63e4e0();
            call_1_1->vfunc_8("ComponentRunner", call_1_2, g_data_0x63e838);
            sub_63e8d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b630));
        }
        return x0;
        // 0x63e7d0..0x63e838: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x63e99c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x63e99c..0x63e9a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x63ec94 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ComponentRunner;
        ComponentRunner_vfunc_17_0x63f6f8(this);
        x21 = (int64_t)(this->ptr_40);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_63ecf0;
            }
            x0 = (int64_t)(x21);
            loc_63ecf0:
            this->ptr_48 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x63ec94..0x63ed50: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x63edbc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentRunner_vfunc_2_0x63ec94(this);
        return operator_delete@plt(this);
        // 0x63edbc..0x63ede0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x63ef70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x63ef70..0x63ef74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x63ef74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_63ef78(this);
        // 0x63ef74..0x63ef78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x63f3b4 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != x0->ptr_48) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) == 1) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    x22->vfunc_15(arg1);
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != this->ptr_48);
        }
        return x0;
        // 0x63f3b4..0x63f548: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[16] @ 0x63f548 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_17() /* ComponentRunner::vfunc_17 */;
        // 0x63f548..0x63f554: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x63f6f8 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto vcall_0_1 = this->vfunc_20() /* ComponentRunner::vfunc_20 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this->ptr_40);
        x23 = (int64_t)(this->ptr_48);
        if (x20 != x23) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_6_2 = sub_8aeb28(x21);
                    x0 = (int64_t)(call_6_2);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->ptr_40);
            x21 = (int64_t)(this->ptr_48);
            if (x21 != x20) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_9_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->ptr_48 = x20;
        return x0;
        // 0x63f6f8..0x63f814: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[18] @ 0x63ef50 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((this->ptr_48 - this->ptr_40)) >> 3);
        // 0x63ef50..0x63ef60: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x63ef60 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_40 == this->ptr_48);
        // 0x63ef60..0x63ef70: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x63f554 (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_40);
        x22 = (int64_t)(this->ptr_48);
        if (x0->ptr_40 != x0->ptr_48) {
            x23 = 2;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_2_3 = sub_5d8abc(&local_8);
                if (((call_2_3) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) != 2) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        x20->vfunc_16();
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) != 0) {
                            *(uint8_t*)((char*)(x20) + 0x38) = 0;
                        }
                        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x23);
                    }
                }
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_15_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0x63f554..0x63f6f8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[21] @ 0x63f814 (580 bytes, 145 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_40);
        x22 = (int64_t)(this->ptr_48);
        if (x0->ptr_40 != x0->ptr_48) {
            x23 = 1;
            x24 = 2;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 48));
                auto call_6_4 = sub_5d8abc(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_6_4)))) & 1) != 0) {
                    auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_7_1);
                    if (((call_7_3) & 1) != 0) goto loc_63f97c;
                    auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
                    x0 = (int64_t)(call_8_2);
                    if (x0 == 0) goto loc_63f97c;
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_9_1);
                    goto loc_63f980;
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x20->vfunc_16();
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) != 0) {
                    *(uint8_t*)((char*)(x20) + 0x38) = 0;
                }
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x24);
                loc_63f9c4:
                auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_20_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        loc_63f97c:
        x20 = 0;
        loc_63f980:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) == 0) {
            *(uint8_t*)((char*)(x20) + 0x38) = ((int32_t)x23);
        }
        goto loc_63f9c4;
        // 0x63f814..0x63fa58: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x63e4e0 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63e4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b628));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256b628) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256b620));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("ComponentBase", call_2_2, g_data_0x63dfd8);
                sub_63e060();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
            }
            ((auto(*)(...))(x22))(x19, "ComponentRunnerBase", x2, g_data_0x63e594);
            sub_63e59c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b628));
        }
        return x0;
        // 0x63e4e0..0x63e590: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x63e59c (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63e59c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentRunnerBase";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x63e66c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x63e59c..0x63e664: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x63e8d8 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63e8d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentRunner";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x63e9a4, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x63e8d8..0x63e99c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x63ed50 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63ed50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_63eda4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_63eda8;
        }
        return x0;
        loc_63eda4:
        x0 = (int64_t)(x21);
        loc_63eda8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x63ed50..0x63edbc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x63ef78 (1084 bytes, 271 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_63ef78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_40);
        x22 = (int64_t)(this->ptr_48);
        if (x0->ptr_40 != x0->ptr_48) {
            x24 = 1;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) == 0) {
                        *(uint8_t*)((char*)(x20) + 0x38) = ((int32_t)x24);
                    }
                    x20->vfunc_13();
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x24);
                }
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_18_1);
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) == 1) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto vcall_23_2 = x20->vfunc_14();
                    x0 = (int64_t)(vcall_23_2);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
            x20 = (int64_t)(this->ptr_40);
            if (this->ptr_48 != x20) goto loc_63f190;
            loc_63f15c: // loop header
            return x0;
        }
        x20 = (int64_t)(x21);
        if (x20 == x20) goto loc_63f15c;
        loc_63f190: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        auto call_29_3 = sub_5d8abc(&local_8);
        if (((call_29_3) & 1) != 0) {
            auto call_30_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_1, &local_8, /* sret_x8= */ &local_10);
            auto call_30_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_30_1);
            if (((call_30_3) & 1) != 0) goto loc_63f23c;
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 == 0) goto loc_63f23c;
            auto call_32_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_32_1);
            goto loc_63f240;
        }
        x22 = (int64_t)((x20 + 8));
        x24 = (int64_t)(this->ptr_48);
        if (x22 != x24) {
            x0 = (int64_t)(x20);
            do {
                sub_14d91c8(x0, (x0 + 8));
                int64_t prev_x0_35 = x0;
                x0 = (int64_t)((x0 + 8));
                x21 = (int64_t)((prev_x0_35 + 8));
            } while (x21 != x24);
            x22 = (int64_t)(this->ptr_48);
            if (x22 != x21) goto loc_63f2ac;
            goto loc_63f330;
        }
        x21 = (int64_t)(x20);
        loc_63f2ac: // loop header
        RtWeakPtr_Reset_0x14d9154((x22 - 8));
        x22 = (int64_t)((x22 - 8));
        if (x21 != x22) goto loc_63f2ac;
        loc_63f330:
        this->ptr_48 = x21;
        loc_63f334:
        auto call_56_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_56_1);
        if (this->ptr_48 != x20) goto loc_63f190;
        goto loc_63f15c;
        loc_63f23c:
        x21 = 0;
        loc_63f240:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == 2) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_8aeb28(x21);
        x22 = (int64_t)((x20 + 8));
        x24 = (int64_t)(this->ptr_48);
        if (x22 != x24) {
            x0 = (int64_t)(x20);
            do {
                sub_14d91c8(x0, (x0 + 8));
                int64_t prev_x0_50 = x0;
                x0 = (int64_t)((x0 + 8));
                x21 = (int64_t)((prev_x0_50 + 8));
            } while (x21 != x24);
            x22 = (int64_t)(this->ptr_48);
            if (x22 != x21) goto loc_63f31c;
            goto loc_63f330;
        }
        x21 = (int64_t)(x20);
        loc_63f31c: // loop header
        RtWeakPtr_Reset_0x14d9154((x22 - 8));
        x22 = (int64_t)((x22 - 8));
        if (x21 != x22) goto loc_63f31c;
        goto loc_63f330;
        // 0x63ef78..0x63f3b4: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 76 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x23807f0) ---
    //   [0] 0x63e7d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x63e99c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x63ec94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x63edbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x63ef70  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0x63ef74  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63f3b4  own implementation (rendered above); introduced by ComponentBase
    //   [16] 0x63f548  own implementation (rendered above); introduced by ComponentBase
    //   [17] 0x63f6f8  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [18] 0x63ef50  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [19] 0x63ef60  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [20] 0x63f554  own implementation (rendered above); introduced by ComponentRunnerBase
    //   [21] 0x63f814  own implementation (rendered above); introduced by ComponentRunnerBase
};
