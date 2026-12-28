// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Friends::BridgeFriendsCallback | VTable: 0x24fa1f8 (3 virtual slots) | type_info 0x24fa210
// C++ name: EA::Nimble::Friends::BridgeFriendsCallback
// Inheritance (RTTI primary bases): EA::Nimble::Friends::BridgeFriendsCallback -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Friends_BridgeFriendsCallback : public EA_Nimble_BridgeCallback {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1980094 (3620 bytes, 905 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x28 = 0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
        x21 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x10));
        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        if (x0->ptr_8 != 0) {
            loc_19800dc: // loop header
            auto call_1_1 = operator_new@plt(8);
            *(int64_t*)(call_1_1) = 0;
            auto call_1_2 = operator_new@plt(8);
            *(int64_t*)(call_1_2) = 1;
            x20 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto vcall_2_1 = arg1->vfunc_21(x19);
                *(int64_t*)(x20) = vcall_2_1;
            }
            auto call_3_1 = operator_new@plt(8);
            *(int64_t*)(call_3_1) = 0;
            auto call_3_2 = operator_new@plt(8);
            *(int64_t*)(call_3_2) = 1;
            x19 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_2);
            if (x28 != 0) {
                auto vcall_4_1 = arg1->vfunc_21(x28);
                *(int64_t*)(x19) = vcall_4_1;
            }
            auto call_5_1 = operator_new@plt(8);
            *(int64_t*)(call_5_1) = 0;
            auto call_5_2 = operator_new@plt(8);
            *(int64_t*)(call_5_2) = 1;
            x19 = (int64_t)(call_5_1);
            x24 = (int64_t)(call_5_2);
            if (x26 != 0) {
                auto vcall_6_1 = arg1->vfunc_21(x26);
                *(int64_t*)(x19) = vcall_6_1;
            }
            auto call_7_1 = operator_new@plt(8);
            *(int64_t*)(call_7_1) = 0;
            local_60 = (int64_t)(call_7_1);
            auto call_7_2 = operator_new@plt(8);
            *(int64_t*)(call_7_2) = 1;
            local_68 = (int64_t)(call_7_2);
            local_70 = (int64_t)(g_data_0x1980eb8);
            x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            if (*(int64_t*)(x21) == 0) {
                auto call_8_1 = operator_new@plt(24);
                *(int64_t*)((call_8_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
                *(int64_t*)(call_8_1) = (call_8_1 + 0x8);
                *(int64_t*)(x21) = call_8_1;
            }
            auto call_9_1 = sub_19a0860();
            x19 = (int64_t)(call_9_1);
            if (*(int64_t*)(x21) == 0) {
                auto call_10_1 = operator_new@plt(24);
                *(int64_t*)((call_10_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = 0;
                *(int64_t*)(call_10_1) = (call_10_1 + 0x8);
                *(int64_t*)(x21) = call_10_1;
            }
            auto call_11_1 = sub_19a0ae4();
            x20 = (int64_t)(call_11_1);
            if (*(int64_t*)(x21) == 0) {
                auto call_12_1 = operator_new@plt(24);
                *(int64_t*)((call_12_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x10) = 0;
                *(int64_t*)(call_12_1) = (call_12_1 + 0x8);
                *(int64_t*)(x21) = call_12_1;
            }
            auto call_13_1 = sub_19a0d60();
            auto vcall_13_2 = arg1->vfunc_32(x28, *(int64_t*)(x19));
            x23 = (int64_t)(call_13_1);
            if ((((int32_t)(vcall_13_2)) & 255) == 0) goto loc_1980398;
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 2);
            if ((*(int64_t*)(x22) + 2) == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_16_1 = EA_Nimble_getEnv@plt();
                    call_16_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x22);
            }
            *(int64_t*)(local_68) = (*(int64_t*)(local_68) - 1);
            x0 = (int64_t)(local_68);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_70);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_60);
                    x0 = (int64_t)(local_68);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_70 = (int64_t)(g_data_0x1980eb8);
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_25_1 = EA_Nimble_getEnv@plt();
                    call_25_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x22);
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            *(int64_t*)(x22) = (x8 - 1);
            if ((x8 - 1) != 0) goto loc_19805ac;
            if (*(int64_t*)(x19) == 0) goto loc_198059c;
            auto call_29_1 = EA_Nimble_getEnv@plt();
            call_29_1->vfunc_22(*(int64_t*)(x19));
            goto loc_198059c;
        }
        x8 = (int64_t)((this->ptr_18 == 0));
        x9 = (int64_t)((((this->ptr_18 & 1) | this->ptr_10) == 0));
        if (this->ptr_10 != 0) goto loc_19800dc;
        if ((((int32_t)((((int32_t)x8) | ((int32_t)x9)))) & 1) == 0) {
            goto loc_19800dc;
        }
        loc_19809a0:
        return x0;
        loc_1980398:
        auto vcall_33_1 = arg1->vfunc_32(x28, *(int64_t*)(x20));
        if ((((int32_t)(vcall_33_1)) & 255) != 0) {
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 2);
            if ((*(int64_t*)(x22) + 2) == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_36_1 = EA_Nimble_getEnv@plt();
                    call_36_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x22);
            }
            *(int64_t*)(local_68) = (*(int64_t*)(local_68) - 1);
            x0 = (int64_t)(local_68);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_70);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_60);
                    x0 = (int64_t)(local_68);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_70 = (int64_t)(g_data_0x1980eb8);
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_45_1 = EA_Nimble_getEnv@plt();
                    call_45_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x22);
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            *(int64_t*)(x22) = (x8 - 1);
            if ((x8 - 1) != 0) goto loc_19805ac;
            if (*(int64_t*)(x19) == 0) goto loc_198059c;
            auto call_49_1 = EA_Nimble_getEnv@plt();
            call_49_1->vfunc_22(*(int64_t*)(x19));
            goto loc_198059c;
        }
        auto vcall_50_1 = arg1->vfunc_32(x28, *(int64_t*)(x23));
        if ((((int32_t)(vcall_50_1)) & 255) != 0) {
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 2);
            if ((*(int64_t*)(x22) + 2) == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_53_1 = EA_Nimble_getEnv@plt();
                    call_53_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x22);
            }
            *(int64_t*)(local_68) = (*(int64_t*)(local_68) - 1);
            x0 = (int64_t)(local_68);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_70);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_60);
                    x0 = (int64_t)(local_68);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_70 = (int64_t)(g_data_0x1980eb8);
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_62_1 = EA_Nimble_getEnv@plt();
                    call_62_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x22);
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            *(int64_t*)(x22) = (x8 - 1);
            if ((x8 - 1) == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_66_1 = EA_Nimble_getEnv@plt();
                    call_66_1->vfunc_22(*(int64_t*)(x19));
                }
                loc_198059c:
                operator_delete@plt(x19);
                operator_delete@plt(x22);
            }
        }
        loc_19805ac:
        auto call_68_1 = operator_new@plt(8);
        *(int64_t*)(call_68_1) = 0;
        local_48 = (int64_t)(call_68_1);
        auto call_68_2 = operator_new@plt(8);
        *(int64_t*)(call_68_2) = 1;
        local_50 = (int64_t)(call_68_2);
        local_58 = (int64_t)(g_data_0x1980f08);
        x23 = (int64_t)(g_data_0x1980f08);
        if (*(int64_t*)(x21) == 0) {
            auto call_69_1 = operator_new@plt(24);
            *(int64_t*)((call_69_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x10) = 0;
            *(int64_t*)(call_69_1) = (call_69_1 + 0x8);
            *(int64_t*)(x21) = call_69_1;
        }
        auto call_70_1 = sub_19a0fdc();
        x19 = (int64_t)(call_70_1);
        if (*(int64_t*)(x21) == 0) {
            auto call_71_1 = operator_new@plt(24);
            *(int64_t*)((call_71_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x10) = 0;
            *(int64_t*)(call_71_1) = (call_71_1 + 0x8);
            *(int64_t*)(x21) = call_71_1;
        }
        auto call_72_1 = sub_19a125c();
        auto vcall_72_2 = arg1->vfunc_32(x26, *(int64_t*)(x19));
        x20 = (int64_t)(call_72_1);
        if ((((int32_t)(vcall_72_2)) & 255) != 0) {
            *(int64_t*)(x24) = (*(int64_t*)(x24) + 2);
            if ((*(int64_t*)(x24) + 2) == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_75_1 = EA_Nimble_getEnv@plt();
                    call_75_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x24);
            }
            *(int64_t*)(local_50) = (*(int64_t*)(local_50) - 1);
            x0 = (int64_t)(local_50);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_58);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_48);
                    x0 = (int64_t)(local_50);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x24));
            if (x8 == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_84_1 = EA_Nimble_getEnv@plt();
                    call_84_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x24);
                x8 = (int64_t)(*(int64_t*)(x24));
            }
            *(int64_t*)(x24) = (x8 - 1);
            if ((x8 - 1) != 0) goto loc_1980808;
            if (*(int64_t*)(x19) == 0) goto loc_19807f8;
            auto call_88_1 = EA_Nimble_getEnv@plt();
            call_88_1->vfunc_22(*(int64_t*)(x19));
            goto loc_19807f8;
        }
        auto vcall_89_1 = arg1->vfunc_32(x26, *(int64_t*)(x20));
        if ((((int32_t)(vcall_89_1)) & 255) != 0) {
            *(int64_t*)(x24) = (*(int64_t*)(x24) + 2);
            *(int64_t*)(local_50) = (*(int64_t*)(local_50) - 1);
            x0 = (int64_t)(local_50);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_58);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_48);
                    x0 = (int64_t)(local_50);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x24));
            if (x8 == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_97_1 = EA_Nimble_getEnv@plt();
                    call_97_1->vfunc_22(*(int64_t*)(x19));
                }
                operator_delete@plt(x19);
                operator_delete@plt(x24);
                x8 = (int64_t)(*(int64_t*)(x24));
            }
            *(int64_t*)(x24) = (x8 - 1);
            if ((x8 - 1) == 0) {
                if (*(int64_t*)(x19) != 0) {
                    auto call_101_1 = EA_Nimble_getEnv@plt();
                    call_101_1->vfunc_22(*(int64_t*)(x19));
                }
                loc_19807f8:
                operator_delete@plt(x19);
                operator_delete@plt(x24);
            }
        }
        loc_1980808:
        local_40 = (int64_t)(g_data_0x1980044);
        *(int64_t*)(x20) = (*(int64_t*)(x20) + 1);
        x0 = (int64_t)((this->ptr_8 + ((int64_t)(this->ptr_18) >> 1)));
        x8 = (int64_t)(this->ptr_10);
        if (((this->ptr_18) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
        }
        ((auto(*)(...))(x8))(x0, &local_30, &local_60, &local_48);
        *(int64_t*)(local_38) = (*(int64_t*)(local_38) - 1);
        x0 = (int64_t)(local_38);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_40);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_30);
                x0 = (int64_t)(local_38);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        *(int64_t*)(local_50) = (*(int64_t*)(local_50) - 1);
        x0 = (int64_t)(local_50);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_48);
                x0 = (int64_t)(local_50);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        *(int64_t*)(local_68) = (*(int64_t*)(local_68) - 1);
        x0 = (int64_t)(local_68);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_70);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_60);
                x0 = (int64_t)(local_68);
            }
            if (x0 != 0) {
                auto call_119_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_119_1);
            }
        }
        *(int64_t*)(x24) = (*(int64_t*)(x24) - 1);
        if ((*(int64_t*)(x24) - 1) == 0) {
            if (*(int64_t*)(x23) != 0) {
                auto call_122_1 = EA_Nimble_getEnv@plt();
                call_122_1->vfunc_22(*(int64_t*)(x23));
            }
            operator_delete@plt(x23);
            auto call_123_2 = operator_delete@plt(x24);
            x0 = (int64_t)(call_123_2);
        }
        *(int64_t*)(x22) = (*(int64_t*)(x22) - 1);
        if ((*(int64_t*)(x22) - 1) == 0) {
            if (*(int64_t*)(x21) != 0) {
                auto call_126_1 = EA_Nimble_getEnv@plt();
                call_126_1->vfunc_22(*(int64_t*)(x21));
            }
            operator_delete@plt(x21);
            auto call_127_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_127_2);
        }
        *(int64_t*)(x20) = (*(int64_t*)(x20) - 1);
        if ((*(int64_t*)(x20) - 1) == 0) {
            if (*(int64_t*)(x19) != 0) {
                auto call_130_1 = EA_Nimble_getEnv@plt();
                call_130_1->vfunc_22(*(int64_t*)(x19));
            }
            operator_delete@plt(x19);
            auto call_131_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_131_2);
        }
        goto loc_19809a0;
        // 0x1980094..0x1980eb8: 905 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 212 basic blocks (22 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1992698 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1992698..0x199269c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1980044 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1980044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x19 = (int64_t)(x0);
            if (*(int64_t*)(x19) != 0) {
                auto call_2_1 = EA_Nimble_getEnv@plt();
                call_2_1->vfunc_22(*(int64_t*)(x19));
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x1980044..0x1980094: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1980eb8 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1980eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x19 = (int64_t)(x0);
            if (*(int64_t*)(x19) != 0) {
                auto call_2_1 = EA_Nimble_getEnv@plt();
                call_2_1->vfunc_22(*(int64_t*)(x19));
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x1980eb8..0x1980f08: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1980f08 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1980f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x19 = (int64_t)(x0);
            if (*(int64_t*)(x19) != 0) {
                auto call_2_1 = EA_Nimble_getEnv@plt();
                call_2_1->vfunc_22(*(int64_t*)(x19));
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x1980f08..0x1980f58: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x19a0860 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a0860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca7a68;
            x22 = (int64_t)((arg0 + 8));
            loc_19a08a0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a0898;
                goto loc_19a08f0;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a08dc;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a08dc;
            x21 = (int64_t)(x9);
            goto loc_19a08a0;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a08dc:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a08e4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a0ab8:
                return x0;
            }
            goto loc_19a0958;
        }
        loc_19a08fc:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca7a68;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a0958:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 5;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca7a68;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1c56ea2);
            auto call_18_2 = operator_new_array@plt(40);
            *(__int128*)(call_18_2) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(int64_t*)((char*)(call_18_2) + 0x20) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610840), 1, g_data_0x2610840);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca7a68);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x2b8));
                x25 = (int64_t)((arg0 + 8));
                loc_19a0a00:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a0a50;
                    x25 = (int64_t)(x8);
                    goto loc_19a09fc;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a09fc;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a0ab0;
                goto loc_19a0a60;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a0a60:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0x2b8);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a0ab0:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a0ab8;
        loc_19a0898: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a08a0;
        loc_19a08f0:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a08e4;
        goto loc_19a08fc;
        loc_19a09fc: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a0a00;
        loc_19a0a50:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a0ab0;
        goto loc_19a0a60;
        // 0x19a0860..0x19a0ae4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a0ae4 (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a0ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca7abf;
            x22 = (int64_t)((arg0 + 8));
            loc_19a0b24: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a0b1c;
                goto loc_19a0b74;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a0b60;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a0b60;
            x21 = (int64_t)(x9);
            goto loc_19a0b24;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a0b60:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a0b68: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a0d34:
                return x0;
            }
            goto loc_19a0bdc;
        }
        loc_19a0b80:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca7abf;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a0bdc:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 2;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca7abf;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1ca7b0b);
            auto call_18_2 = operator_new_array@plt(16);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610840), 1, g_data_0x2610840);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca7abf);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x310));
                x25 = (int64_t)((arg0 + 8));
                loc_19a0c7c:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a0ccc;
                    x25 = (int64_t)(x8);
                    goto loc_19a0c78;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a0c78;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a0d2c;
                goto loc_19a0cdc;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a0cdc:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0x310);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a0d2c:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a0d34;
        loc_19a0b1c: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a0b24;
        loc_19a0b74:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a0b68;
        goto loc_19a0b80;
        loc_19a0c78: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a0c7c;
        loc_19a0ccc:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a0d2c;
        goto loc_19a0cdc;
        // 0x19a0ae4..0x19a0d60: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a0d60 (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a0d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca7b24;
            x22 = (int64_t)((arg0 + 8));
            loc_19a0da0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a0d98;
                goto loc_19a0df0;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a0ddc;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a0ddc;
            x21 = (int64_t)(x9);
            goto loc_19a0da0;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a0ddc:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a0de4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a0fb0:
                return x0;
            }
            goto loc_19a0e58;
        }
        loc_19a0dfc:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca7b24;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a0e58:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 2;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca7b24;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1ca7b0b);
            auto call_18_2 = operator_new_array@plt(16);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610840), 1, g_data_0x2610840);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca7b24);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x338));
                x25 = (int64_t)((arg0 + 8));
                loc_19a0ef8:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a0f48;
                    x25 = (int64_t)(x8);
                    goto loc_19a0ef4;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a0ef4;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a0fa8;
                goto loc_19a0f58;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a0f58:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0x338);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a0fa8:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a0fb0;
        loc_19a0d98: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a0da0;
        loc_19a0df0:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a0de4;
        goto loc_19a0dfc;
        loc_19a0ef4: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a0ef8;
        loc_19a0f48:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a0fa8;
        goto loc_19a0f58;
        // 0x19a0d60..0x19a0fdc: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a0fdc (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a0fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca79ed;
            x22 = (int64_t)((arg0 + 8));
            loc_19a101c: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a1014;
                goto loc_19a106c;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a1058;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a1058;
            x21 = (int64_t)(x9);
            goto loc_19a101c;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a1058:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a1060: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a1230:
                return x0;
            }
            goto loc_19a10d4;
        }
        loc_19a1078:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca79ed;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a10d4:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 4;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca79ed;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca7a23), 1, 0x1ca7a61);
            auto call_18_2 = operator_new_array@plt(32);
            *(__int128*)(call_18_2) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610840), 1, g_data_0x2610840);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca79ed);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x278));
                x25 = (int64_t)((arg0 + 8));
                loc_19a1178:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a11c8;
                    x25 = (int64_t)(x8);
                    goto loc_19a1174;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a1174;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a1228;
                goto loc_19a11d8;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a11d8:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0x278);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a1228:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a1230;
        loc_19a1014: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a101c;
        loc_19a106c:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a1060;
        goto loc_19a1078;
        loc_19a1174: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a1178;
        loc_19a11c8:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a1228;
        goto loc_19a11d8;
        // 0x19a0fdc..0x19a125c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a125c (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a125c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca79a0;
            x22 = (int64_t)((arg0 + 8));
            loc_19a129c: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a1294;
                goto loc_19a12ec;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a12d8;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a12d8;
            x21 = (int64_t)(x9);
            goto loc_19a129c;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a12d8:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a12e0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a14b0:
                return x0;
            }
            goto loc_19a1354;
        }
        loc_19a12f8:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca79a0;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a1354:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 3;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca79a0;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca79d1), 1, 0x1c4b3d6);
            auto call_18_2 = operator_new_array@plt(24);
            *(int64_t*)((char*)(call_18_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_18_2) + 0x10) = 0;
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610840), 1, g_data_0x2610840);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca79a0);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x240));
                x25 = (int64_t)((arg0 + 8));
                loc_19a13f8:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a1448;
                    x25 = (int64_t)(x8);
                    goto loc_19a13f4;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a13f4;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a14a8;
                goto loc_19a1458;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a1458:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0x240);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a14a8:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a14b0;
        loc_19a1294: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a129c;
        loc_19a12ec:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a12e0;
        goto loc_19a12f8;
        loc_19a13f4: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a13f8;
        loc_19a1448:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a14a8;
        goto loc_19a1458;
        // 0x19a125c..0x19a14dc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa1f8) ---
    //   [0] 0x1980094  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeFriendsCallback; deleting destructor (calls operator delete)
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeFriendsCallback
    //   [2] 0x1992698  own implementation (rendered above); introduced by EA::Nimble::Friends::BridgeFriendsCallback; deleting destructor (calls operator delete)
};
