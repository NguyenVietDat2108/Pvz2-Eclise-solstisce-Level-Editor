// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorIdentityReconciliationEntry | VTable: 0x23af440 (101 virtual slots) | type_info 0x23af7f0 | sizeof: 0x170 (368 bytes)
// C++ name: AdaptorIdentityReconciliationEntry
// Inheritance (RTTI primary bases): AdaptorIdentityReconciliationEntry -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23af778 (offset_to_top -184, 9 slots): 0x9047ac, 0x9047e0, 0x5afa00, 0x5afa04, 0x906568, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23af7d0 (offset_to_top -192, 4 slots): 0x9047b4, 0x904808, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorIdentityReconciliationEntry : public HotUIAdaptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int32_t i32_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    uint8_t u8_168; // +0x168

    // vtable[0] @ 0x904374 (104 bytes, 26 instructions)
    // strings: ["AdaptorIdentityReconciliationEntry"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25735b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25735b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationEntry", call_1_2, &AdaptorIdentityReconciliationEntry_construct_0x9043dc);
            AdaptorIdentityReconciliationEntry_registerClass_0x9044a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25735b0));
        }
        return x0;
        // 0x904374..0x9043dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x904584 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x904584..0x90458c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x904714 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationEntry + 840)), 1, (&vtable_AdaptorIdentityReconciliationEntry + 928));
        this->vtable = &vtable_AdaptorIdentityReconciliationEntry;
        this->u8_b8 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        if (((this->u8_148) & 1) != 0) {
            operator_delete@plt(this->ptr_158);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x904714..0x904798: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9047bc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationEntry_vfunc_2_0x904714(this);
        return operator_delete@plt(this);
        // 0x9047bc..0x9047e0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x9063ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_33_0x81c60c(this);
        // 0x9063ac..0x9063b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x9063b8 (432 bytes, 108 instructions)
    // strings: ["SelectedBackground"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (((int32_t)(x0->u8_168)) != 0) {
            std::string sso_20 = "SelectedBackground";
            auto call_1_1 = sub_125bf1c(this->ptr_e8, &sso_20);
            x19 = (int64_t)(call_1_1);
            x19->vfunc_44(1);
            local_10 = 0;
            local_0 = 0;
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            if (((this->u8_148) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((this + 328)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((this + 328));
            } else {
                x21 = (int64_t)(this->ptr_150);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_906530;
                x20 = (int64_t)(this->ptr_158);
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_9064cc;
                    goto loc_9064dc;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_9064cc:
                memcpy@plt(x22, x20, x21);
                loc_9064dc:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            auto call_12_1 = sub_6aa9dc(x19, 0x76e774, sp);
            x0 = (int64_t)(call_12_1);
            if (((local_0) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        loc_906530:
        throw_length_error_0x5ac64c(sp);
        // 0x9063b8..0x906568: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[98] @ 0x9050c0 (1892 bytes, 473 instructions)
    // strings: ["$ADVENTURE_LOADING","$BATTLEZ_LOADING","$SOURCEICONIMAGE1","$SOURCEICONIMAGE2","$PCPID_STRING","IdentityReconciliationEntry"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        local_40 = 0;
        local_48 = (int64_t)(((char*)(&local_48) + 8));
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_50 = 0;
        local_58 = 0;
        std::string sso_30 = "$ADVENTURE_LOADING";
        auto call_0_1 = sub_5dc6b8(&local_48, &local_10, &sso_30);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_30 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_10;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "$BATTLEZ_LOADING";
        auto call_7_1 = sub_5dc6b8(&local_48, &local_10, &sso_30);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_30 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_10;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 34;
        *(__int128*)(&local_0) = *(__int128*)("$SOURCEICONIMAGE1");
        sso_30 = "$SOURCEICONIMAGE1";
        auto call_14_1 = sub_5dc6b8(&local_48, &local_10, &sso_30);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_30 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_10;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        auto call_19_1 = sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        x0 = (int64_t)(call_19_1);
        if (((local_30) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_20_1);
        }
        sub_905824(x0, this->i32_140, /* sret_x8= */ &local_30);
        if (x8 != x23) {
            std::string sso_10 = "$SOURCEICONIMAGE2";
            auto call_22_1 = sub_5dc6b8(&local_48, &local_60, &sso_10);
            x20 = (int64_t)(*(int64_t*)(call_22_1));
            x21 = (int64_t)(call_22_1);
            if (x20 == 0) {
                auto call_23_1 = operator_new@plt(80);
                local_10 = 0;
                *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x48) = 0;
                *(int64_t*)(call_23_1) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
                *(__int128*)((char*)(call_23_1) + 0x20) = *(__int128*)(&local_10);
                *(int64_t*)((char*)(call_23_1) + 0x30) = local_20;
                *(int64_t*)((char*)(call_23_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x10) = local_60;
                *(int64_t*)(x21) = call_23_1;
                x8 = (int64_t)(*(int64_t*)(local_48));
                x20 = (int64_t)(call_23_1);
                if (x8 != 0) {
                    local_48 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_50);
                local_58 = (int64_t)((local_58 + 1));
            }
            x0 = (int64_t)((x20 + 56));
            if (x0 != x23) {
                auto v28_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v28_1);
            }
            x8 = (int64_t)(local_10);
            if (((x8) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if ((uint64_t)((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(2)) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 34;
                *(__int128*)(&local_11) = *(__int128*)(&local_0);
                auto call_32_1 = sub_5dc6b8(&local_48, &local_60, &local_10);
                x20 = (int64_t)(*(int64_t*)(call_32_1));
                x21 = (int64_t)(call_32_1);
                if (x20 == 0) {
                    auto call_33_1 = operator_new@plt(80);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    *(int64_t*)((char*)(call_33_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_33_1) + 0x48) = 0;
                    *(int64_t*)(call_33_1) = 0;
                    *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_33_1) + 0x20) = *(__int128*)(&local_10);
                    *(int64_t*)((char*)(call_33_1) + 0x30) = local_20;
                    *(int64_t*)((char*)(call_33_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_33_1) + 0x10) = local_60;
                    *(int64_t*)(x21) = call_33_1;
                    x8 = (int64_t)(*(int64_t*)(local_48));
                    x20 = (int64_t)(call_33_1);
                    if (x8 != 0) {
                        local_48 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_50);
                    local_58 = (int64_t)((local_58 + 1));
                }
                x0 = (int64_t)((x20 + 56));
                x8 = (int64_t)((x23 + 24));
                if (x0 != x8) {
                    auto v38_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x28) : (x8 + 1));
                    auto v38_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x18)) >> 1) : *(int64_t*)((char*)(x23) + 0x20));
                    sub_5afa28(x0, v38_1, v38_2);
                }
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        sso_10 = "$PCPID_STRING";
        auto call_41_1 = sub_5dc6b8(&local_48, &local_60, &sso_10);
        x20 = (int64_t)(*(int64_t*)(call_41_1));
        x21 = (int64_t)(call_41_1);
        if (x20 == 0) {
            auto call_42_1 = operator_new@plt(80);
            local_10 = 0;
            *(int64_t*)((char*)(call_42_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x48) = 0;
            *(int64_t*)(call_42_1) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x8) = 0;
            *(__int128*)((char*)(call_42_1) + 0x20) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(call_42_1) + 0x30) = local_20;
            *(int64_t*)((char*)(call_42_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_42_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_42_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_42_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 328));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_148) & 1) != 0) ? this->ptr_158 : (x8 + 1)), ((((this->u8_148) & 1) == 0) ? ((uint64_t)(this->u8_148) >> 1) : this->ptr_150));
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_51_1 = operator_new@plt(40);
            sub_d1b8a0(call_51_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_52_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_52_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_52_1) + 0xb) = *(__int128*)((char*)("IdentityReconciliationEntry") + 0xb);
        *(__int128*)(call_52_1) = *(__int128*)("IdentityReconciliationEntry");
        *(uint8_t*)((char*)(call_52_1) + 0x1b) = 0;
        auto call_52_2 = sub_d1c470(x20, &local_10, &local_48, this->ptr_110);
        x20 = (int64_t)(call_52_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_81c5cc(this, x20);
        if (this != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_30);
                goto loc_905724;
            }
            x0 = (int64_t)(this);
            loc_905724:
            operator_delete@plt(x0);
        }
        auto call_63_1 = sub_5afb78(&local_48, local_50);
        x0 = (int64_t)(call_63_1);
        return x0;
        // 0x9050c0..0x905824: 473 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 91 basic blocks (7 unwind)
    }

    // vtable[99] @ 0x9063b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_904cbc(this);
        // 0x9063b0..0x9063b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x9063b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c668(this);
        // 0x9063b4..0x9063b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x751f30 (252 bytes, 63 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x60) - *(int64_t*)((char*)(call_0_1) + 0x58)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58)) != 0) {
            auto v1_1 = (((uint64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int32_t)(x20)))) ? ((int32_t)(x20)) : 0);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x9 = (int64_t)((x8 + (v1_1 * 24)));
            x10 = (int64_t)(v1_1);
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_751fb0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            goto loc_752014;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_752014:
        return x0;
        loc_751fb0:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x8 + (x10 * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (x10 * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_752000;
                goto loc_752010;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_752000:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_752010:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_752014;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x751f30..0x75202c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x76e774 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x76e774..0x76e778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=73)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x90430c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto AdaptorIdentityReconciliationEntry_getRtClass_0x90430c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25735b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25735b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorIdentityReconciliationEntry", call_1_2, &AdaptorIdentityReconciliationEntry_construct_0x9043dc);
            AdaptorIdentityReconciliationEntry_registerClass_0x9044a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25735b0));
        }
        return x0;
        // 0x90430c..0x904374: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9043dc (200 bytes, 50 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorIdentityReconciliationEntry_construct_0x9043dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorIdentityReconciliationEntry + 840)), 1, (&vtable_AdaptorIdentityReconciliationEntry + 928));
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int32_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorIdentityReconciliationEntry;
        *(__int128*)((call_0_1 + 300)) = *(__int128*)(&g_data_0x1bb6b80) /* rodata 0x1bb6b80: i32x4={1, 1, 0, -1} */;
        *(int64_t*)((call_0_1 + 316)) = -1;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x148) = 18;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((call_0_1 + 329)) = *(int64_t*)("UNDEFINED");
        *(uint8_t*)((char*)(call_0_1) + 0x151) = 68;
        *(uint8_t*)((char*)(call_0_1) + 0x152) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x160) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x168) = 1;
        return call_0_1;
        // 0x9043dc..0x9044a4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9044a4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto AdaptorIdentityReconciliationEntry_registerClass_0x9044a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 31090;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorIdentityReconciliationEntry");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorIdentityReconciliationEntry") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorIdentityReconciliationEntry_buildSymbols_0x90458c, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9044a4..0x904584: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x90458c (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto AdaptorIdentityReconciliationEntry_buildSymbols_0x90458c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25735b0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x5b0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorIdentityReconciliationEntry", call_3_2, &AdaptorIdentityReconciliationEntry_construct_0x9043dc);
            AdaptorIdentityReconciliationEntry_registerClass_0x9044a4();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5b0));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5b0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x5b0) = call_5_1;
            auto call_5_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_5_1->vfunc_8("AdaptorIdentityReconciliationEntry", call_5_2, &AdaptorIdentityReconciliationEntry_construct_0x9043dc);
            auto call_5_4 = AdaptorIdentityReconciliationEntry_registerClass_0x9044a4();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x90458c..0x904714: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x904798 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_904798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x40));
        // 0x904798..0x9047ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9047ac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorIdentityReconciliationEntry_0xb8_vfunc_0_0x9047ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationEntry_vfunc_2_0x904714((this - 184));
        // 0x9047ac..0x9047b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9047b4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorIdentityReconciliationEntry_0xc0_vfunc_0_0x9047b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationEntry_vfunc_2_0x904714((this - 192));
        // 0x9047b4..0x9047bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9047e0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorIdentityReconciliationEntry_0xb8_vfunc_1_0x9047e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationEntry_vfunc_2_0x904714((this - 184));
        return operator_delete@plt((this - 184));
        // 0x9047e0..0x904808: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x904808 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorIdentityReconciliationEntry_0xc0_vfunc_1_0x904808(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorIdentityReconciliationEntry_vfunc_2_0x904714((this - 192));
        return operator_delete@plt((this - 192));
        // 0x904808..0x904830: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x904cbc (1028 bytes, 257 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_904cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
            if (((int32_t)(x24)) != 0) {
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) == 0));
            } else {
                x20 = 1;
            }
            std::string sso_20 = "BattlezArea";
            auto call_4_1 = sub_125bf1c(x21, &sso_20);
            x22 = (int64_t)(call_4_1);
            if (x22 != 0) {
                x22->vfunc_44((((int32_t)x24) == 1));
            }
            sso_20 = "AdventureArea";
            auto call_8_1 = sub_125bf1c(x21, &sso_20);
            x0 = (int64_t)(call_8_1);
            x22 = (int64_t)(call_8_1);
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x138));
            if (x22 != 0) {
                auto vcall_11_1 = x22->vfunc_44((((int32_t)x24) == 1));
                x0 = (int64_t)(vcall_11_1);
            }
            sub_905824(x0, *(int32_t*)((char*)(arg0) + 0x140), /* sret_x8= */ &local_20);
            if ((uint64_t)((((int64_t)((local_28 - local_20)) >> 3) * 0xaaaaaaaaaaaaaaab)) <= (uint64_t)(1)) {
                std::string sso_8 = "SourceIconImageSmall1";
                auto call_13_1 = sub_125bf1c(x21, &sso_8);
                x22 = (int64_t)(call_13_1);
                x22->vfunc_44(0);
            }
            local_18 = 0;
            local_8 = 12;
            auto call_16_1 = sub_125bf1c(x21, &local_8);
            x22 = (int64_t)(call_16_1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_a3b324(x22, 0, (arg0 + 184));
            x22->vfunc_50((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) != 1));
            sso_8 = "SelectedBackground";
            auto call_18_3 = sub_125bf1c(x21, &sso_8);
            x22 = (int64_t)(call_18_3);
            x22->vfunc_44(*(uint8_t*)((char*)(arg0) + 0x169));
            sso_8 = "LoadingFlower";
            auto call_20_2 = sub_125bf1c(x21, &sso_8);
            x21 = (int64_t)(call_20_2);
            x21->vfunc_44(((int32_t)x20));
            sub_905a78(arg0);
            auto call_22_3 = sub_9060ac(arg0);
            x0 = (int64_t)(call_22_3);
            if (arg0 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_904fe8;
                }
                x0 = (int64_t)(arg0);
                loc_904fe8:
                auto call_30_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_30_1);
            }
        }
        return x0;
        // 0x904cbc..0x9050c0: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (6 unwind)
    }

    // helper @ 0x905824 (596 bytes, 149 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_905824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 2)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_1_1) + 0x10) = *(int64_t*)((char*)("IMAGE_UI_NIMBLE_PCPID_EA") + 0x10);
            *(__int128*)(call_1_1) = *(__int128*)("IMAGE_UI_NIMBLE_PCPID_EA");
            *(uint8_t*)((char*)(call_1_1) + 0x18) = 0;
            auto call_1_2 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_4_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_4_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_NIMBLE_PCPID_GOOGLEPLAY");
            *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_NIMBLE_PCPID_GOOGLEPLAY") + 0x10);
            *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & 1) != 0) goto loc_905940;
                goto loc_9059cc;
            }
            auto call_7_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            loc_905940:
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_10_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_10_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("IMAGE_UI_NIMBLE_PCPID_ICON") + 0xa);
            *(__int128*)(call_10_1) = *(__int128*)("IMAGE_UI_NIMBLE_PCPID_ICON");
            *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            } else {
                auto call_12_1 = sub_5b102c(sret_x8, sp);
                x0 = (int64_t)(call_12_1);
                if (((local_0) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_13_1);
                }
            }
        }
        loc_9059cc:
        return x0;
        // 0x905824..0x905a78: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x905a78 (1588 bytes, 397 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_905a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "CoinCountLabel";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x118), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "GemCountLabel";
        auto call_4_1 = sub_125bf1c(x20, &sso_50);
        x21 = (int64_t)(call_4_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x11c), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "MintCountLabel";
        auto call_8_1 = sub_125bf1c(x20, &sso_50);
        x21 = (int64_t)(call_8_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x120), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "LevelCountLabel";
        auto call_12_1 = sub_125bf1c(x20, &sso_50);
        x21 = (int64_t)(call_12_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x124), /* sret_x8= */ &local_50);
        x21->vfunc_103(&local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_38 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, "[", 48);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x128), /* sret_x8= */ &local_20);
        sub_14a4c04(&local_38, "{", &local_20, /* sret_x8= */ &local_50);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        std::string sso_38 = "PlantsCollectedLabel";
        auto call_20_1 = sub_125bf1c(x20, &sso_38);
        x21 = (int64_t)(call_20_1);
        x21->vfunc_103(&local_50);
        sso_38 = "ProfileCountLabel";
        auto call_22_2 = sub_125bf1c(x20, &sso_38);
        x21 = (int64_t)(call_22_2);
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12c));
        if (((int32_t)x22) >= 1) {
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 45);
            sub_14d2960(((int32_t)x22), /* sret_x8= */ &local_8);
            sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x21->vfunc_103(&local_38);
            goto loc_905e3c;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_38);
        x21->vfunc_103(&local_38);
        loc_905e3c:
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sso_38 = "BattlezWinstreakValue";
        auto call_33_1 = sub_125bf1c(x20, &sso_38);
        x21 = (int64_t)(call_33_1);
        sub_14d2960(*(int32_t*)((char*)(arg0) + 0x134), /* sret_x8= */ &local_38);
        x21->vfunc_103(&local_38);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sso_38 = "LeagueIcon";
        auto call_37_1 = sub_125bf1c(x20, &sso_38);
        x20 = (int64_t)(call_37_1);
        sub_751f30(*(int32_t*)((char*)(arg0) + 0x130), /* sret_x8= */ &local_38);
        sub_5b3d24(&local_38, /* sret_x8= */ sp);
        sub_1421460(x20, sp);
        auto call_39_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_39_4);
        if (((local_38) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_40_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0x905a78..0x9060ac: 397 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 89 basic blocks (22 unwind)
    }

    // helper @ 0x9060ac (768 bytes, 192 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9060ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        std::string sso_40 = "AdventureLoadingLabel";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(arg0);
        sso_40 = "BattlezLoadingLabel";
        auto call_2_1 = sub_125bf1c(x20, &sso_40);
        x20 = (int64_t)(call_2_1);
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x210))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)((x19 + 528)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((x19 + 528));
        } else {
            sub_5b5b84(&local_40, *(int64_t*)((char*)(x19) + 0x220), *(int64_t*)((char*)(x19) + 0x218));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x138));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_9061e4;
            sub_5ba964(&local_40, "[", 24);
            goto loc_9061e4;
        }
        sub_5ba964(&local_40, g_data_0x1c48058, 0);
        loc_9061e4:
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x210))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((x20 + 528)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((x20 + 528));
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(x20) + 0x220), *(int64_t*)((char*)(x20) + 0x218));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_90625c;
            sub_5ba964(&local_20, "[", 24);
            goto loc_90625c;
        }
        sub_5ba964(&local_20, g_data_0x1c48058, 0);
        loc_90625c:
        sub_14a2e4c(&local_40, /* sret_x8= */ &local_8);
        x19->vfunc_103(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14a2e4c(&local_20, /* sret_x8= */ &local_8);
        auto vcall_20_2 = x20->vfunc_103(&local_8);
        x0 = (int64_t)(vcall_20_2);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_906300;
            loc_9062bc: // loop header
            if (((local_40) & 1) != 0) {
                loc_9062c4: // loop header
                auto call_23_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_23_1);
            }
            loc_9062cc: // loop header
            return x0;
        }
        auto call_26_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_26_1);
        if (((local_20) & 1) == 0) goto loc_9062bc;
        loc_906300:
        auto call_27_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_27_1);
        if (((local_40) & 1) != 0) goto loc_9062c4;
        goto loc_9062cc;
        // 0x9060ac..0x9063ac: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0x906568 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorIdentityReconciliationEntry_0xb8_vfunc_4_0x906568(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorIdentityReconciliationEntry_vfunc_94_0x9063b8((this - 184));
        // 0x906568..0x906570: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23af440) ---
    //   [0] 0x904374  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x904584  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x904714  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9047bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x9063ac  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x9063b8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x9050c0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x9063b0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x9063b4  own implementation (rendered above); introduced by HotUIAdaptor
};
