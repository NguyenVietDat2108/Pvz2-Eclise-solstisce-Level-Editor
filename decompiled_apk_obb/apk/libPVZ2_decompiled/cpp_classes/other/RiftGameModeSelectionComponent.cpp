// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftGameModeSelectionComponent | VTable: 0x24cae40 (10 virtual slots) | type_info 0x24cae90
// C++ name: RiftGameModeSelectionComponent
// Inheritance (RTTI primary bases): RiftGameModeSelectionComponent -> GameModeSelectionComponent
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftGameModeSelectionComponent : public GameModeSelectionComponent {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_30; // +0x30
    int32_t i32_40; // +0x40

    // vtable[0] @ 0x1388360 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        this->vtable = &vtable_RiftGameModeSelectionComponent;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_GameModeSelectionComponent;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13883cc;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13883cc:
        return ((auto(*)(...))(x1))(x0);
        // 0x1388360..0x13883f8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x13883f8 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_RiftGameModeSelectionComponent;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_GameModeSelectionComponent;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1388468;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1388464;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1388464:
        ((auto(*)(...))(x8))(x0);
        loc_1388468:
        return operator_delete@plt(this);
        // 0x13883f8..0x138848c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x138848c (444 bytes, 111 instructions) - deleting destructor (calls operator delete)
    // strings: ["RiftButton","RiftUpdateAvailableButton","RiftUnavailableButton"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "RiftButton";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(this->ptr_8) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        sub_a3b324(x20, 3, ((this->ptr_8 == 0) ? 0 : (this->ptr_8 + 184)));
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_2) + 0x9) = *(__int128*)((char*)("RiftUpdateAvailableButton") + 0x9);
        *(__int128*)(call_2_2) = *(__int128*)("RiftUpdateAvailableButton");
        *(uint8_t*)((char*)(call_2_2) + 0x19) = 0;
        auto call_2_3 = sub_125bf1c(*(int64_t*)((char*)(this->ptr_8) + 0xe8), sp);
        x20 = (int64_t)(call_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_a3b324(x20, 3, ((this->ptr_8 == 0) ? 0 : (this->ptr_8 + 184)));
        sso_0 = "RiftUnavailableButton";
        auto call_4_2 = sub_125bf1c(*(int64_t*)((char*)(this->ptr_8) + 0xe8), sp);
        x20 = (int64_t)(call_4_2);
        auto call_6_1 = sub_a3b324(x20, 3, ((this->ptr_8 == 0) ? 0 : (this->ptr_8 + 184)));
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x138848c..0x1388648: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1388648 (664 bytes, 166 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_62cb3c(this);
        auto call_0_2 = sub_62ca80();
        auto call_0_3 = sub_62c9dc();
        auto call_0_4 = sub_634b50();
        auto call_0_5 = sub_634f9c();
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(((int32_t)(call_0_4)));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x8 = (int64_t)(this->vtable);
            loc_13886a8: // loop header
            x0 = (int64_t)(this);
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
            loc_13886b0: // loop header
            auto vcall_3_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_3_1);
            goto loc_13886ec;
        }
        if ((((int32_t)((((int32_t)x22) | ((int32_t)((((int32_t)((((int32_t)x23) | (~((int32_t)x21))))) | ((int32_t)x0))))))) & 1) != 0) {
            this->vfunc_9(1) /* RiftGameModeSelectionComponent::vfunc_9 */;
            auto vcall_5_2 = this->vfunc_4() /* RiftGameModeSelectionComponent::vfunc_4 */;
            x0 = (int64_t)(vcall_5_2);
            loc_13886ec:
            return x0;
        }
        auto call_8_1 = sub_113ccd8();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)((call_8_1 + 0x58));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x58)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13888bc;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1388794;
                goto loc_13887a4;
            }
            auto call_14_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_14_1);
            loc_1388794:
            memcpy@plt(x23, x22, x21);
            loc_13887a4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_17_1 = sub_113c498(sp);
        x21 = (int64_t)(((int32_t)(call_17_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            x8 = (int64_t)(this->vtable);
            goto loc_13886a8;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x64))) == 0) {
            if (x21 == 0) {
                auto call_25_1 = operator_new@plt(104);
                memset@plt(call_25_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_25_1;
                *(int64_t*)(call_25_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_25_1);
            }
            auto call_26_1 = sub_111b510(x21);
            nzcv = arm64_fcmp_nzcv(call_26_1, 0.0f); // 0x138884c
            if (call_26_1 == 0.0f) goto loc_1388868;
        }
        loc_1388854: // loop header
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x48));
        goto loc_13886b0;
        loc_1388868:
        if ((((int32_t)x20) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x20 == 0) {
                auto call_30_1 = operator_new@plt(104);
                memset@plt(call_30_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_30_1;
                *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_30_1);
            }
            auto call_31_1 = sub_111b26c(x20);
            if (((call_31_1) & 1) != 0) goto loc_1388854;
        }
        x8 = (int64_t)(this->vtable);
        goto loc_13886a8;
        loc_13888bc:
        throw_length_error_0x5ac64c(sp);
        // 0x1388648..0x13888e0: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x13890b4 (960 bytes, 240 instructions)
    // strings: ["[","[","[","[","%","{","RiftNeedProgressText","["]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)(this->i32_40);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_138923c;
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) goto loc_1389144;
            local_54 = 0;
            local_50 = 0;
            goto loc_1389150;
        }
        auto call_4_1 = sub_62ca80();
        if (((call_4_1) & 1) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) goto loc_138918c;
            local_54 = 0;
            local_50 = 0;
            goto loc_1389198;
        }
        auto call_9_1 = sub_141cb38();
        if (((call_9_1) & 1) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) goto loc_1389214;
            local_54 = 0;
            local_50 = 0;
            goto loc_1389220;
        }
        auto call_14_1 = sub_62c5cc();
        x20 = (int64_t)(((int32_t)(call_14_1)));
        if (((int32_t)(x20)) >= 1) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 21);
            sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ &local_8);
            sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) goto loc_13892f0;
            local_54 = 0;
            local_50 = 0;
            goto loc_13892fc;
        }
        auto call_26_1 = sub_8a5258();
        if (((call_26_1) & 1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_14cfd1c(&local_20, /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) goto loc_1389360;
            local_54 = 0;
            local_50 = 0;
            goto loc_138936c;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_38);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        goto loc_138922c;
        loc_1389144:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_1389150:
        sub_5b5f6c(&local_50, 0);
        loc_138922c: // loop header
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        loc_138923c: // loop header
        std::string sso_38 = "RiftNeedProgressText";
        auto call_20_1 = sub_81c924(this->ptr_8, &sso_38, &local_50);
        x0 = (int64_t)(call_20_1);
        if (((local_50) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_138918c:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_1389198:
        sub_5b5f6c(&local_50, 0);
        goto loc_138922c;
        loc_1389214:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_1389220:
        sub_5b5f6c(&local_50, 0);
        goto loc_138922c;
        loc_13892f0:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_13892fc:
        sub_5b5f6c(&local_50, 0);
        local_38 = 0;
        local_40 = 0;
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_48 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) == 0) goto loc_138923c;
        loc_1389398:
        operator_delete@plt(local_30);
        goto loc_138923c;
        loc_1389360:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_138936c:
        sub_5b5f6c(&local_50, 0);
        local_38 = 0;
        local_40 = 0;
        local_60 = (int64_t)(local_48);
        *(__int128*)(&local_50) = *(__int128*)(&local_38);
        local_48 = 0;
        if (((local_20) & 1) == 0) goto loc_138923c;
        goto loc_1389398;
        // 0x13890b4..0x1389474: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 63 basic blocks (10 unwind)
    }

    // vtable[5] @ 0x13888e0 (888 bytes, 222 instructions)
    // strings: ["Force Update From Landing","Enter Rift from Landing"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        x8 = (int64_t)(this->i32_40);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 3) goto loc_1388a14;
            auto call_2_1 = sub_113ccd8();
            local_b0 = 0;
            local_b8 = 0;
            local_b0 = 14;
            local_c0 = 0;
            *(uint16_t*)((char*)(&local_98) + 0x1d) = 28265;
            *(int32_t*)((char*)(&local_98) + 0x19) = 0x646e614c;
            local_98 = 0;
            local_98 = 8;
            local_a8 = 0;
            local_80 = 0;
            local_b8 = 0;
            *(int32_t*)((char*)(&local_98) + 0x1) = 0x74666952;
            local_90 = 0;
            auto call_2_2 = operator_new@plt(32);
            local_90 = (int64_t)(call_2_2);
            *(uint8_t*)((char*)(call_2_2) + 0x19) = 0;
            local_68 = 0;
            *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_2_2) + 0x9) = *(__int128*)((char*)("Force Update From Landing") + 0x9);
            *(__int128*)(call_2_2) = *(__int128*)("Force Update From Landing");
            local_78 = 0;
            sub_115f60c(&local_b0, &local_98, &local_80, &local_68);
            x19 = (int64_t)(call_2_1);
            if (((local_68) & 1) != 0) goto loc_1388b04;
            if (((local_80) & 1) != 0) goto loc_1388b14;
            loc_13889d8: // loop header
            if (((local_98) & 1) != 0) goto loc_1388b24;
            loc_13889e0: // loop header
            if (((local_b0) & 1) != 0) {
                loc_13889e8: // loop header
                operator_delete@plt(local_c0);
            }
            loc_13889f0: // loop header
            auto call_7_1 = sub_ce4298((x19 + 88));
            x0 = (int64_t)(call_7_1);
            goto loc_1388ae0;
        }
        auto call_8_1 = sub_62cb3c();
        x0 = (int64_t)(call_8_1);
        if (((x0) & 1) == 0) {
            auto call_9_1 = sub_141cb38();
            x0 = (int64_t)(call_9_1);
            if (((x0) & 1) != 0) {
                auto call_10_1 = sub_1388c58();
                x0 = (int64_t)(call_10_1);
            }
        }
        loc_1388ae0:
        return x0;
        loc_1388a14:
        local_50 = 0;
        local_50 = 14;
        local_38 = 0;
        local_38 = 8;
        local_60 = 0;
        local_48 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_11_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_11_1);
        *(uint8_t*)((char*)(call_11_1) + 0x17) = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_11_1) + 0xf) = *(int64_t*)((char*)("Enter Rift from Landing") + 0xf);
        *(__int128*)(call_11_1) = *(__int128*)("Enter Rift from Landing");
        local_18 = 0;
        sub_115f60c(&local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1388b48;
            loc_1388ac0: // loop header
            if (((local_38) & 1) != 0) goto loc_1388b58;
            loc_1388ac8: // loop header
            if (((local_50) & 1) != 0) {
                loc_1388ad0: // loop header
                operator_delete@plt(local_60);
            }
            loc_1388ad8: // loop header
            sub_ce4dc8();
            auto call_16_2 = sub_cac7a4();
            x0 = (int64_t)(call_16_2);
            goto loc_1388ae0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_1388ac0;
        loc_1388b48:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_1388ac8;
        loc_1388b58:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1388ad0;
        goto loc_1388ad8;
        loc_1388b04:
        operator_delete@plt(local_78);
        if (((local_80) & 1) == 0) goto loc_13889d8;
        loc_1388b14:
        operator_delete@plt(local_90);
        if (((local_98) & 1) == 0) goto loc_13889e0;
        loc_1388b24:
        operator_delete@plt(local_a8);
        if (((local_b0) & 1) != 0) goto loc_13889e8;
        goto loc_13889f0;
        // 0x13888e0..0x1388c58: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 51 basic blocks (5 unwind)
    }

    // vtable[6] @ 0x1388f14 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_634b50();
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return sub_634f9c();
        // 0x1388f14..0x1388f38: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1388f38 (196 bytes, 49 instructions)
    // strings: ["RiftNeedProgressText"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "RiftNeedProgressText";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(this->ptr_8) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        auto vcall_2_1 = x19->vfunc_44(0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x1388f38..0x1388ffc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x1388ffc (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x877a90);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            auto call_4_1 = sub_634cbc();
            x0 = (int64_t)(call_4_1);
            if (((x0) & 1) == 0) goto loc_13890a0;
            loc_1389080: // loop header
            return x0;
        }
        sub_96c98c(x20);
        auto call_6_2 = sub_634cbc();
        x0 = (int64_t)(call_6_2);
        if (((x0) & 1) != 0) goto loc_1389080;
        loc_13890a0:
        return sub_1388190(this);
        // 0x1388ffc..0x13890b4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1389474 (496 bytes, 124 instructions)
    // strings: ["RiftAvailableButtonContainer","RiftWifiOffContainer","RiftUnavailableContainer","RiftUpdateAvailableContainer"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_40)) != ((int32_t)(x20))) {
            this->i32_40 = ((int32_t)x20);
            auto call_1_1 = operator_new@plt(32);
            local_20 = (int64_t)(call_1_1);
            *(uint8_t*)((char*)(call_1_1) + 0x1c) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_1_1) + 0xc) = *(__int128*)((char*)("RiftAvailableButtonContainer") + 0xc);
            *(__int128*)(call_1_1) = *(__int128*)("RiftAvailableButtonContainer");
            sub_5b345c(this, &local_10, (((int32_t)x20) == 0));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            std::string sso_10 = "RiftWifiOffContainer";
            sub_5b345c(this, &sso_10, (((int32_t)x20) == 2));
            auto call_5_1 = operator_new@plt(32);
            local_20 = (int64_t)(call_5_1);
            *(uint8_t*)((char*)(call_5_1) + 0x18) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_5_1) + 0x10) = *(int64_t*)((char*)("RiftUnavailableContainer") + 0x10);
            *(__int128*)(call_5_1) = *(__int128*)("RiftUnavailableContainer");
            sub_5b345c(this, &local_10, (((int32_t)x20) == 1));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_7_1 = operator_new@plt(32);
            *(__int128*)(&local_10) = *(__int128*)(&local_0);
            local_20 = (int64_t)(call_7_1);
            *(uint8_t*)((char*)(call_7_1) + 0x1c) = 0;
            *(__int128*)((char*)(call_7_1) + 0xc) = *(__int128*)((char*)("RiftUpdateAvailableContainer") + 0xc);
            *(__int128*)(call_7_1) = *(__int128*)("RiftUpdateAvailableContainer");
            sub_5b345c(this, &local_10, (((int32_t)x20) == 3));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto vcall_9_1 = this->vfunc_4() /* RiftGameModeSelectionComponent::vfunc_4 */;
            x0 = (int64_t)(vcall_9_1);
        }
        return x0;
        // 0x1389474..0x1389664: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b345c (52 bytes, 13 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b345c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xe8));
        return call_0_1->vfunc_44((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x5b345c..0x5b3490: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62c5c4 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x62c5c4..0x62c5c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62c9dc (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)((((int32_t)x19) ^ 1))) & 1);
        // 0x62c9dc..0x62ca80: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x62ca80 (188 bytes, 47 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ca80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("RiftDisabledForMaintenance") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("RiftDisabledForMaintenance");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x62ca80..0x62cb3c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x634b50 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_634b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_62cb60();
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                std::string sso_0 = "nar_rift_unlock";
                auto call_2_2 = sub_1246048(call_2_1, sp);
                x19 = (int64_t)(((int32_t)(call_2_2)));
                x8 = (int64_t)((((int32_t)x19) ^ 1));
                goto loc_634bd0;
            }
        }
        x8 = 0;
        loc_634bd0:
        return (((int32_t)x8) & 1);
        // 0x634b50..0x634c14: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x634cbc (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_634cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        auto call_0_1 = sub_634b50();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_ce4db4();
            local_0 = 0;
            local_0 = 22;
            std::string sso_0 = "RIFT_UNLOCK";
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_11fb838(call_1_1, sp, &local_18);
            x0 = 1;
            goto loc_634d64;
        }
        x0 = 0;
        loc_634d64:
        return x0;
        // 0x634cbc..0x634da4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x634da4 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_634da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x62c5c4);
        auto call_0_2 = sub_8bf6fc();
        std::string sso_0 = "nar_rift_unlock";
        auto call_0_3 = sub_1245e5c(call_0_2, sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x634da4..0x634e5c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x634f9c (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_634f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_62cb60();
            x19 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x19 = 0;
        }
        auto call_3_1 = sub_8bf6fc();
        std::string sso_0 = "nar_rift_unlock";
        auto call_3_2 = sub_1246048(call_3_1, sp);
        x20 = (int64_t)(((int32_t)(call_3_2)));
        auto call_5_1 = sub_8bf6fc();
        sso_0 = "nar_rift_unlock_anim";
        auto call_5_2 = sub_1246048(call_5_1, sp);
        x21 = (int64_t)(((int32_t)(call_5_2)));
        if ((((int32_t)x19) & 1) != 0) {
                loc_6350b8:
            x0 = (int64_t)((((int32_t)((((int32_t)x20) & ((int32_t)((((int32_t)x21) ^ 1)))))) & 1));
            goto loc_6350a4;
        }
            x0 = 0;
            loc_6350a4:
            return x0;
        }
        goto loc_6350b8;
        // 0x634f9c..0x6350dc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x6350dc (168 bytes, 42 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6350dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_8bf6fc();
        std::string sso_0 = "nar_rift_unlock_anim";
        auto call_0_2 = sub_1245e5c(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x6350dc..0x635184: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=19)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x877a90 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_877a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x877a90..0x877a94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x954a38 (1308 bytes, 327 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s2 = 0.0f, s3 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_e8 = 0;
        local_70 = 0;
        local_60 = 0;
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_954e4c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_60 | 1));
                if (x21 != 0) goto loc_954ae0;
                goto loc_954af0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_954ae0:
            memcpy@plt(x23, x22, x21);
            loc_954af0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_113c498(&local_60);
        x0 = (int64_t)(call_9_1);
        x21 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_60) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_10_1);
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_8ae3a8(&local_80);
            local_90 = 0;
            local_98 = 0;
            *(double*)(&local_a8) = simd_splat_imm(0xffffffffffffffff);
            local_80 = (int64_t)(&vtable_PVZVersion);
            sub_113bbb0(&local_80, arg1);
            sub_14a2f54("[", /* sret_x8= */ &local_48);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb30));
            if (x8 != 0) {
                auto v13_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb10)) + (((uint64_t)(((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1)) >> 6) & 0x3fffffffffffff8));
                if (*(int64_t*)((char*)(v13_1) + ((((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1) & 0x1ff) << 3)) != 0) goto loc_954da8;
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
            auto call_14_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
            auto call_14_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(((int32_t)(call_14_1))))))), ((float)((int32_t)(((int32_t)(call_14_2))))));
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 30);
            sub_10dd91c(call_14_3, &local_30);
            x20 = (int64_t)(call_14_3);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_16_1 = operator_new@plt(208);
            sub_1650e44(call_16_1);
            sub_10de0a0(x20, call_16_1);
            x20->vfunc_92();
            auto call_16_5 = sub_78dc64(*(int64_t*)(0x2575978));
            sub_14a2f54("[", /* sret_x8= */ &local_18);
            sub_153bc90(&local_8, 1);
            s2 = (float)(simd_scvtf(*(float*)((char*)(call_16_1) + 0x4c))); // 0x954c68
            s3 = (float)(simd_scvtf(*(float*)((char*)(call_16_1) + 0x50))); // 0x954c6c
            auto call_16_8 = sub_16b8cc4(call_16_5, &local_18, 1, 0, &local_8, 0.0f, 0.0f, s2, s3);
            sub_1650f00(call_16_1, call_16_8);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            *(__int128*)((char*)(&local_b8) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x954f54);
            local_e8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_10dd298(x20, &local_30, &local_e8, 0);
            x21 = (int64_t)(&local_b8);
            x22 = (int64_t)(&vtable_Sexy_Delegate0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x954f90);
            local_b8 = (int64_t)((x22 + 16));
            sub_10dd298(x20, &local_30, &local_b8, 1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_10dda78(x20, 1);
            x20->vfunc_92();
            sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), x20);
            loc_954da8:
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            local_80 = (int64_t)(&vtable_PropertySheetBase);
            if (arg0 != 0) {
                x8 = (int64_t)(local_98);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x28));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_90);
                    goto loc_954e08;
                }
                x0 = (int64_t)(arg0);
                loc_954e08:
                operator_delete@plt(x0);
            }
            auto call_34_1 = GameObject_vfunc_2_0x8ae3f4(&local_80);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_954e4c:
        throw_length_error_0x5ac64c(&local_60);
        // 0x954a38..0x954f54: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 69 basic blocks (10 unwind)
    }

    // helper @ 0x954f54 (60 bytes, 15 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_940818(arg0);
        auto call_0_2 = sub_113ccd8();
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_17((call_0_2 + 136), 0);
        // 0x954f54..0x954f90: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x954f90 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_940818(arg0);
        // 0x954f90..0x954f94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac7a4 (32 bytes, 8 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 25, 0, 0);
        // 0xcac7a4..0xcac7c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4298 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_954a38(*(int64_t*)(0x2593760), arg0);
        // 0xce4298..0xce42b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4db4 (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0);
        // 0xce4db4..0xce4dc8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1078890 (452 bytes, 113 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorFeatureToUnlockDialog + 840)), 1, (&vtable_AdaptorFeatureToUnlockDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorFeatureToUnlockDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        memset@plt((arg0 + 272), 0, 96);
        *(uint8_t*)((char*)(arg0) + 0x159) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        auto call_0_4 = sub_ce4214();
        x0 = (int64_t)(call_0_4);
        if (((x0) & 1) != 0) {
            std::string sso_0 = "UI_ThymedEvents";
            auto call_1_1 = sub_ce4224(sp);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1078890..0x1078a54: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x1078c98 (224 bytes, 56 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 272));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 296));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        x0 = (int64_t)((arg0 + 320));
        if (x0 != arg3) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 344));
        if (x0 != arg4) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_7_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v7_1);
            x0 = (int64_t)(call_7_2);
        }
        *(int64_t*)((char*)(arg0) + 0x170) = arg5;
        return x0;
        // 0x1078c98..0x1078d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x111b510 (8 bytes, 2 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111b510..0x111b518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113c498 (572 bytes, 143 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113c498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_8 = 0;
        sub_8ae3a8(&local_40);
        local_50 = 0;
        local_58 = 0;
        local_40 = (int64_t)(&vtable_PVZVersion);
        *(double*)(&local_68) = simd_splat_imm(0xffffffffffffffff);
        local_70 = -1;
        sub_113bbb0(&local_40, arg0);
        x8 = (int64_t)(local_68);
        x19 = 0;
        if (((int32_t)(x8)) >= 1) {
            if (((int32_t)x8) != -1) {
                if (((int32_t)(local_6c)) != -1) {
                    if (((int32_t)(local_70)) != -1) {
                        sub_113c374(/* sret_x8= */ &local_8);
                        if (((int32_t)(local_30)) < ((int32_t)(local_68))) {
                            loc_113c540: // loop header
                            x19 = 1;
                        } else {
                            if ((nzcv & 4u) != 0u) {
                                if (((int32_t)(local_34)) < ((int32_t)(local_6c))) goto loc_113c540;
                                if ((nzcv & 4u) != 0u) {
                                    x19 = (int64_t)((((int32_t)(local_38)) < ((int32_t)(local_70))));
                                    goto loc_113c578;
                                }
                            }
                            x19 = 0;
                        }
                        loc_113c578:
                        local_8 = (int64_t)(&vtable_PropertySheetBase);
                        if (x21 != 0) {
                            x8 = (int64_t)(local_20);
                            if (x8 != x21) {
                                x22 = (int64_t)(x8);
                                do {
                                    x22 = (int64_t)((x22 - 0x28));
                                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                                    }
                                    x8 = (int64_t)(x22);
                                } while (x21 != x8);
                                x0 = (int64_t)(local_18);
                                goto loc_113c5c8;
                            }
                            x0 = (int64_t)(x21);
                            loc_113c5c8:
                            operator_delete@plt(x0);
                        }
                        GameObject_vfunc_2_0x8ae3f4(&local_8);
                    }
                }
            }
        }
        local_40 = (int64_t)(&vtable_PropertySheetBase);
        if (x21 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_50);
                goto loc_113c628;
            }
            x0 = (int64_t)(x21);
            loc_113c628:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_40);
        return ((int32_t)x19);
        // 0x113c498..0x113c6d4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x113ccd8 (464 bytes, 116 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113ccd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 5, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14ea3cc(&local_18);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_113ce24;
        // 0x113ccd8..0x113cea8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x1388190 (464 bytes, 116 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1388190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 16;
        local_10 = 0;
        local_1 = 0x6b636f4c74666952;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xe8), sp);
        x20 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_1 = 0x6e65706f;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1389664);
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(x20, sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        auto call_6_1 = sub_a38d18(x8, "Play_UI_Landing_Battlez_unlock", 0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x1388190..0x1388360: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1388c58 (700 bytes, 175 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1388c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        local_90 = 0;
        local_90 = 26;
        local_a0 = 0;
        local_88 = 0;
        *(int64_t*)((char*)(&local_90) + 0x1) = *(int64_t*)("PennysPersuit");
        *(int64_t*)((char*)(&local_90) + 0x6) = *(int64_t*)((char*)("PennysPersuit") + 0x5);
        local_78 = 12;
        sub_115ed0c(&local_90, &local_78);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto call_4_1 = operator_new@plt(408);
        sub_1078890();
        local_60 = 0;
        local_40 = 0;
        std::string sso_60 = "[RIFT_NAME]";
        local_50 = 0;
        auto call_4_3 = operator_new@plt(32);
        local_50 = (int64_t)(call_4_3);
        *(uint8_t*)((char*)(call_4_3) + 0x17) = 0;
        local_20 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_3) + 0xf) = *(int64_t*)((char*)("[PP_LOCKED_PROMPT_INFO]") + 0xf);
        *(__int128*)(call_4_3) = *(__int128*)("[PP_LOCKED_PROMPT_INFO]");
        local_30 = 0;
        auto call_4_4 = operator_new@plt(64);
        local_30 = (int64_t)(call_4_4);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b91180: i32x4={65, 0, 54, 0} */;
        *(int64_t*)((char*)(call_4_4) + 0x2e) = *(int64_t*)((char*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_PENNYS_PURSUIT") + 0x2e);
        *(__int128*)((char*)(call_4_4) + 0x10) = *(__int128*)((char*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_PENNYS_PURSUIT") + 0x10);
        *(__int128*)((char*)(call_4_4) + 0x20) = *(__int128*)((char*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_PENNYS_PURSUIT") + 0x20);
        *(uint8_t*)((char*)(call_4_4) + 0x36) = 0;
        local_8 = 0;
        *(__int128*)(call_4_4) = *(__int128*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_PENNYS_PURSUIT");
        local_18 = 0;
        sub_1078c98(call_4_1, &sso_60, &local_40, &local_20, &local_8, 0);
        x19 = (int64_t)(call_4_1);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1388e34;
            loc_1388de4: // loop header
            if (((local_40) & 1) != 0) goto loc_1388e44;
            loc_1388dec: // loop header
            loc_1388dfc: // loop header
            auto call_9_1 = sub_81c4fc(x19);
            x0 = (int64_t)(call_9_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_1388de4;
        loc_1388e34:
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_1388dec;
        loc_1388e44:
        operator_delete@plt(local_50);
        if (((local_60) & 1) != 0) goto loc_1388df4;
        goto loc_1388dfc;
        // 0x1388c58..0x1388f14: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x1389664 (276 bytes, 69 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1389664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        sub_6350dc(arg0);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x877a90);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(0);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            auto vcall_6_1 = x0->vfunc_6(sp);
            x0 = (int64_t)(vcall_6_1);
            return x0;
        }
        auto call_8_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_8_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1389664..0x1389778: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1389794 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1389794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1389794..0x13897b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24cae40) ---
    //   [0] 0x1388360  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [1] 0x13883f8  own implementation (rendered above); introduced by GameModeSelectionComponent; deleting destructor (calls operator delete)
    //   [2] 0x138848c  own implementation (rendered above); introduced by GameModeSelectionComponent; deleting destructor (calls operator delete)
    //   [3] 0x1388648  own implementation (rendered above); introduced by GameModeSelectionComponent; deleting destructor (calls operator delete)
    //   [4] 0x13890b4  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [5] 0x13888e0  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [6] 0x1388f14  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [7] 0x1388f38  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [8] 0x1388ffc  own implementation (rendered above); introduced by GameModeSelectionComponent
    //   [9] 0x1389474  own implementation (rendered above); introduced by GameModeSelectionComponent
};
