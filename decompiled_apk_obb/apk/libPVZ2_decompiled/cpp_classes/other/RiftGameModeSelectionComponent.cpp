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

    // helper @ 0x62c5cc (640 bytes, 160 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_137dd7c();
        sub_8bf6fc();
        sub_1242b3c(/* sret_x8= */ sp);
        x20 = (int64_t)(call_0_1);
        if (x19 != x25) {
            x24 = 0;
            x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = -1;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x26) + 0x18) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = x27;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x28);
                    x21 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_5badac((x21 + 8), x19);
                x22 = (int64_t)(call_4_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                auto call_7_1 = sub_5d8abc(&local_18);
                if (((call_7_1) & 1) != 0) {
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_18, /* sret_x8= */ &local_20);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x21 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_62c700;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_62c700;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x21 = (int64_t)(call_10_1);
                    goto loc_62c704;
                }
                x21 = 0;
                loc_62c718:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x19 = (int64_t)((x19 + 24));
                x24 = (int64_t)((x24 + (((int32_t)x21) & 1)));
            } while (x25 != x19);
            x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x68));
            if (x19 != 0) goto loc_62c750;
            goto loc_62c790;
        }
        x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x68));
        x24 = 0;
        if (x19 != 0) {
            loc_62c750:
            x8 = (int64_t)(local_8);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_0);
                goto loc_62c788;
            }
            x0 = (int64_t)(x19);
            loc_62c788:
            operator_delete@plt(x0);
        }
        loc_62c790:
        return (((int32_t)x20) - ((int32_t)x24));
        loc_62c700:
        x21 = 0;
        loc_62c704:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_13_2 = sub_c6e200(x21);
        x21 = (int64_t)(((int32_t)(call_13_2)));
        goto loc_62c718;
        // 0x62c5cc..0x62c84c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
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

    // helper @ 0x62ca80 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x62cb3c (36 bytes, 9 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cb3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            return sub_62cb60();
        }
        return 0;
        // 0x62cb3c..0x62cb60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62cb60 (288 bytes, 72 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_141cb38();
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            local_0 = 0;
            local_10 = 0;
            local_0 = 16;
            auto call_3_2 = sub_1241534(vcall_3_1, sp);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_0) & 1) == 0) goto loc_62cc0c;
            operator_delete@plt(local_10);
            goto loc_62cc0c;
        }
        auto call_5_1 = sub_62c5cc();
        if (((int32_t)(call_5_1)) > 0) {
            x19 = 0;
            loc_62cc0c:
                loc_62cc50:
            x0 = (int64_t)((((int32_t)x19) & 1));
            loc_62cc20: // loop header
            return x0;
        }
        auto call_10_1 = sub_8a5258();
        x0 = (int64_t)(call_10_1);
            x0 = (int64_t)((((int32_t)x0) & 1));
            goto loc_62cc20;
        }
        goto loc_62cc50;
        // 0x62cb60..0x62cc80: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x634b50 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_634b50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x8a5258 (148 bytes, 37 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a5258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_147d6e4();
        x19 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_1245b9c(x19, 20);
            if (((call_3_1) & 1) == 0) {
                return 0;
            }
            goto loc_8a52b8;
        }
        loc_8a52b8:
        return sub_1245b9c(x19);
        // 0x8a5258..0x8a52ec: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0xc6d5cc (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 104), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c6d63c;
            }
        }
        x19 = 0;
        loc_c6d63c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x110))) != 0));
        return x0;
        // 0xc6d5cc..0xc6d690: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc6e200 (116 bytes, 29 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((arg0 + 0x98)));
            x20 = (int64_t)((arg0 + 0x98));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_c6e238;
                goto loc_c6e248;
            }
            if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
                loc_c6e238:
                auto call_5_1 = sub_14291c4();
                auto call_5_2 = sub_d94a3c(call_5_1, x20);
                if (((call_5_2) & 1) == 0) goto loc_c6e254;
            }
            loc_c6e248:
            auto call_6_1 = sub_c6d5cc(arg0);
            if (((call_6_1) & 1) == 0) goto loc_c6e25c;
        }
        loc_c6e254:
        x0 = 0;
        loc_c6e268:
        return x0;
        loc_c6e25c:
        x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) == 0));
        goto loc_c6e268;
        // 0xc6e200..0xc6e274: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xcac7a4 (32 bytes, 8 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 25, 0, 0);
        // 0xcac7a4..0xcac7c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4224 (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0xce4224..0xce4240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1048dc4 (256 bytes, 64 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1048dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        sub_1051d9c(sp, arg0, 0);
        if (((int32_t)(local_0)) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28)) + 0x18);
            auto v1_2 = *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28)) + 0x20);
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x8 = (int64_t)(v1_1);
            if (x8 != v1_2) {
                *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
                x0 = (int64_t)(*(uint8_t*)(x8));
            } else {
                auto vcall_3_1 = x0->vfunc_10();
                x0 = (int64_t)(vcall_3_1);
                if (((int32_t)(x0)) == -1) goto loc_1048e70;
            }
            *(uint8_t*)(arg1) = ((int32_t)x0);
        }
        loc_1048e48: // loop header
        return arg0;
        loc_1048e70:
        std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 6));
        goto loc_1048e48;
        // 0x1048dc4..0x1048ec4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1048ec4 (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1048ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        sub_1051d9c(&local_20, arg0, 0);
        if (((int32_t)(local_20)) != 0) {
            local_1c = 0;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), /* sret_x8= */ &local_8);
            auto call_1_2 = std_locale_use_facet@plt(&local_8, std_num_get_char_std_istreambuf_iterator_char_std_char_traits_char_id);
            call_1_2->vfunc_4(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28), 0, (arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), &local_1c, &local_10);
            std_locale_locale_dtor@plt(&local_8);
            x8 = (int64_t)(local_10);
            if (x8 <= 0xffffffff7fffffff) {
                local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) | 4))));
                x8 = 0x80000000;
                x9 = (int64_t)((((int32_t)(local_1c)) | 4));
            } else {
                if (x8 >= 0x80000000) {
                    local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) | 4))));
                    x8 = 0x7fffffff;
                    x9 = (int64_t)((((int32_t)(local_1c)) | 4));
                } else {
                    x9 = (int64_t)(local_1c);
                }
            }
            *(int32_t*)(arg1) = ((int32_t)x8);
            auto v6_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)x9));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v6_1);
        }
        loc_1048fc0: // loop header
        return arg0;
        // 0x1048ec4..0x104903c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x1078890 (452 bytes, 113 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x10de0a0 (56 bytes, 14 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10de0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg0->vfunc_11();
        *(int64_t*)((char*)(arg0) + 0x130) = arg1;
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return vcall_0_1;
        // 0x10de0a0..0x10de0d8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111b510 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111b510..0x111b518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113bbb0 (548 bytes, 137 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113bbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x24 = 0, x26 = 0;
        int64_t local_1c = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(&local_20);
        if (v0_1 != 0) {
            auto v1_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
            auto v1_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
            *(int64_t*)((char*)(x24) + 0x80) = v1_1;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, v1_2);
            std_ios_base_init@plt((x24 + 128), (x24 + 24));
            *(int64_t*)((char*)(x24) + 0x108) = 0;
            double fv1_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            *(int64_t*)((char*)(x24) + 0x80) = (vtable_for_std_basic_stringstream_char + 104);
            *(__int128*)(&local_30) = fv1_4;
            std_locale_locale_ctor@plt(((char*)(&local_20) + 32));
            *(__int128*)(&local_68) = 0.0;
            *(__int128*)(&local_58) = 0.0;
            *(__int128*)(&local_48) = 0.0;
            local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)(&local_88) = 0.0;
            *(__int128*)(&local_78) = 0.0;
            sub_637210((x24 + 24), arg1);
            sub_1048ec4(&local_20, (arg0 + 40));
            sub_1048dc4(&local_20, &local_1c);
            sub_1048ec4(&local_20, (arg0 + 44));
            sub_1048dc4(&local_20, &local_1c);
            sub_1048ec4(&local_20, (arg0 + 48));
            local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            *(int64_t*)((char*)(x24) + 0x80) = (vtable_for_std_basic_stringstream_char + 104);
            local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 64));
            local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            x19 = (int64_t)((x24 + 128));
            x20 = (int64_t)(((char*)(&local_20) + 32));
            x26 = (int64_t)(vtable_for_std_basic_streambuf_char);
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            local_38 = (int64_t)((x26 + 16));
            std_locale_locale_dtor@plt(x20);
            auto call_3_2 = std_ios_base_ios_base_dtor@plt(x19);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x113bbb0..0x113bdd4: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x113c374 (292 bytes, 73 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113c374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8ae3a8(sret_x8);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(double*)((char*)(sret_x8) + 0x28) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)(sret_x8) = &vtable_PVZVersion;
        *(int32_t*)((char*)(sret_x8) + 0x30) = -1;
        sub_1674f90(/* sret_x8= */ sp);
        auto call_0_3 = sub_113bbb0(sret_x8, sp);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x113c374..0x113c498: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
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

    // helper @ 0x115ef94 (272 bytes, 68 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ef94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = memset@plt(arg0, 0, 120);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x115ef94..0x115f0a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1175f5c (376 bytes, 94 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1175f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((arg0 + 16));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(sret_x8);
        if (*(int64_t*)((char*)(x0) + 0x8) != (x0 + 16)) {
            loc_1175f80: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x10) + 0x38))) == ((int32_t)x1)) goto loc_1176048;
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_3 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x10 = (int64_t)(prev_x8_3);
                } while (x10 != 0);
                goto loc_1175fd0;
            }
            x8 = (int64_t)((x10 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x10 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x10) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_6 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_6) + 0x10)));
                } while (cond_6);
                loc_1175fd0:
                if (x10 != x9) goto loc_1175f80;
                goto loc_1175fe8;
            }
            x10 = (int64_t)(x11);
            if (x10 != x9) goto loc_1175f80;
        }
        loc_1175fe8:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258ca80))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(g_data_0x258ca80) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(g_data_0x258ca80);
        } else {
            x8 = (int64_t)(g_data_0x258ca80);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x258ca80) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_11760cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_1176038: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11760a8;
                goto loc_11760b8;
            }
            loc_1176088:
            auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_20_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_20_1);
            loc_11760a8:
            auto call_21_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_21_1);
            loc_11760b8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        loc_11760bc:
        return x0;
        loc_1176048:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x10 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x10) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_11760cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x10) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_1176038;
            goto loc_1176088;
        }
        goto loc_11760bc;
        loc_11760cc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1175f5c..0x11760d4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1242b3c (336 bytes, 84 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x188)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x190))) {
        } else {
            loc_1242b8c:
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f5c(call_3_1, *(int32_t*)(x22), /* sret_x8= */ sp);
            x0 = (int64_t)(call_3_2);
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                goto loc_1242b7c;
            }
            auto call_5_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_5_1);
            if (((local_0) & 1) == 0) goto loc_1242b7c;
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
            goto loc_1242b7c;
        }
        do {
            return x0;
            loc_1242b7c: // loop header
            x22 = (int64_t)((x22 + 4));
        } while ((uint64_t)(x22) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x190)));
        goto loc_1242b8c;
        // 0x1242b3c..0x1242c8c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1245bf0 (252 bytes, 63 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x228) == *(int64_t*)((char*)(x0) + 0x220)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))) >= 1) {
                local_4 = 1;
                x20 = (int64_t)((arg0 + 544));
                do {
                    auto call_3_1 = sub_142ca90(&local_4);
                    if (((call_3_1) & 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x230)) {
                            *(int32_t*)(x8) = ((int32_t)(local_4));
                            *(int64_t*)((char*)(arg0) + 0x228) = (x8 + 0x4);
                        } else {
                            sub_1254b64(x20, &local_4);
                        }
                    }
                    local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                } while (((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x1245bf0..0x1245cec: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x137dd7c (460 bytes, 115 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137dd7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "R");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_137df48(x19, 122, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x137dd7c..0x137df48: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x137df48 (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137df48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x137df48..0x137e060: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1388190 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_1388190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 16;
        local_10 = 0;
        local_1 = 0x6b636f4c74666952;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(this->ptr_8) + 0xe8), sp);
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

    // helper @ 0x1650e44 (92 bytes, 23 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        *(uint8_t*)((char*)(arg0) + 0xcc) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PrimeTextWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        auto call_0_2 = Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        return call_0_2;
        // 0x1650e44..0x1650ea0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1650f00 (96 bytes, 24 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x21 != 0) {
                sub_16b5c2c(x21);
                auto call_2_2 = operator_delete@plt(x21);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        return x0;
        // 0x1650f00..0x1650f60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1674f90 (4 bytes, 1 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1663b38(arg0);
        // 0x1674f90..0x1674f94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
