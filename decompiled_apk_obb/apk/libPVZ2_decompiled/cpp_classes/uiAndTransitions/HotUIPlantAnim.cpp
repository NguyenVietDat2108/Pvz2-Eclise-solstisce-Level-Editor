// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIPlantAnim | VTable: 0x24b4ae0 (104 virtual slots) | type_info 0x24b4ed0
// C++ name: HotUIPlantAnim
// Inheritance (RTTI primary bases): HotUIPlantAnim -> HotUIAnim -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIPlantAnim : public HotUIAnim {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_238; // +0x238
    uint8_t u8_270; // +0x270
    int64_t ptr_278; // +0x278
    int64_t ptr_280; // +0x280
    uint8_t u8_298; // +0x298
    int64_t ptr_2a8; // +0x2a8
    uint8_t u8_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0
    uint8_t u8_2c8; // +0x2c8
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2f8; // +0x2f8

    // vtable[0] @ 0x125e604 (104 bytes, 26 instructions)
    // strings: ["HotUIPlantAnim"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e338));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e338) = call_1_1;
            auto call_1_2 = sub_6aee74();
            call_1_1->vfunc_8("HotUIPlantAnim", call_1_2, g_data_0x125e66c);
            sub_125e76c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e338));
        }
        return x0;
        // 0x125e604..0x125e66c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x125e830 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x125e830..0x125e838: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x125e9b8 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HotUIPlantAnim;
        sub_957370(*(int64_t*)(0x2593760), (this + 752));
        x20 = (int64_t)((this + 752));
        x21 = (int64_t)(*(int64_t*)((this + 752)));
        if (*(int64_t*)(x20) != 0) {
            x8 = (int64_t)(this->ptr_2f8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)(x20));
                goto loc_125ea34;
            }
            x0 = (int64_t)(x21);
            loc_125ea34:
            this->ptr_2f8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_2c8) & 1) == 0) {
            if (((this->u8_2b0) & 1) != 0) goto loc_125ea80;
            loc_125ea4c: // loop header
            if (((this->u8_298) & 1) != 0) {
                loc_125ea54: // loop header
                operator_delete@plt(this->ptr_2a8);
            }
            loc_125ea5c: // loop header
            return HotUIAnim_vfunc_2_0x6af2b0(this);
        }
        operator_delete@plt(this->ptr_2d8);
        if (((this->u8_2b0) & 1) == 0) goto loc_125ea4c;
        loc_125ea80:
        operator_delete@plt(this->ptr_2c0);
        if (((this->u8_298) & 1) != 0) goto loc_125ea54;
        goto loc_125ea5c;
        // 0x125e9b8..0x125eab8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x125eb1c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIPlantAnim_vfunc_2_0x125e9b8(this);
        return operator_delete@plt(this);
        // 0x125eb1c..0x125eb40: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x125f758 (680 bytes, 170 instructions)
    // strings: ["PlantAnimRig"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_6b0520(this);
        auto call_0_2 = sub_8baa5c(this, (call_0_1 + 656), arg1);
        x0 = (int64_t)((this + 664));
        x8 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v1_1);
        }
        auto call_2_1 = sub_8baa5c(this, (x21 + 680), arg1);
        x0 = (int64_t)((this + 688));
        x8 = (int64_t)(call_2_1);
        if (x0 != x8) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v3_1);
        }
        auto call_4_1 = sub_8baa5c(this, (x21 + 704), arg1);
        x0 = (int64_t)((this + 712));
        x8 = (int64_t)(call_4_1);
        if (x0 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v5_1);
        }
        auto call_6_1 = HotUIAnim_vfunc_96_0x6afa44(this, arg1);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)((this + 624));
        if (((this->u8_270) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x20);
            x8 = (int64_t)(local_0);
            if (((x8) & 1) != 0) goto loc_125f8f4;
            loc_125f87c: // loop header
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_125f900;
            goto loc_125f94c;
        }
        x21 = (int64_t)(this->ptr_278);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(this->ptr_280);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_125f8d8;
                goto loc_125f8e8;
            }
            auto call_14_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_14_1);
            loc_125f8d8:
            auto call_15_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_15_1);
            loc_125f8e8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x8 = (int64_t)(local_0);
            if (((x8) & 1) == 0) goto loc_125f87c;
            loc_125f8f4:
            operator_delete@plt(x0);
            if (x21 == 0) {
                loc_125f900:
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                x8 = (int64_t)(sp);
                if (x20 != x8) {
                    sub_5afa28(x20, (x8 | 1), 4);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                }
            }
            loc_125f94c:
            std::string sso_0 = "PlantAnimRig";
            x0 = (int64_t)((this + 600));
            x8 = (int64_t)(sp);
            if (x0 != x8) {
                auto call_22_1 = sub_5afa28(x0, (x8 | 1), 12);
                x0 = (int64_t)(call_22_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x125f758..0x125fa00: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[102] @ 0x125f468 (752 bytes, 188 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x19 + 8), (this + 664));
        bool cond_2 = ((x19 + 16) == call_2_1);
        x19 = (int64_t)(&local_18);
        x21 = (int64_t)(call_2_1);
        if (!cond_2) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
        if (((call_5_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_c6ef30(x21, /* sret_x8= */ sp);
                auto call_15_3 = sub_14d0ec8(((((this->u8_2c8) & 1) == 0) ? (this + 713) : this->ptr_2d8), &local_20);
                if (((call_15_3) & 1) != 0) {
                    auto call_16_1 = sub_14a0984(local_20);
                    x0 = (int64_t)(call_16_1);
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                            if (sp != (x0 + 112)) {
                                sub_644574(sp, *(int64_t*)((char*)(x0) + 0x70), *(int64_t*)((char*)(x0) + 0x78));
                            }
                        }
                    }
                }
                sub_8baa94(this, sp, 0);
                if (this != 0) {
                    x8 = (int64_t)(local_8);
                    if (x8 != this) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x21);
                        } while (this != x8);
                        x0 = (int64_t)(local_0);
                        goto loc_125f680;
                    }
                    x0 = (int64_t)(this);
                    loc_125f680:
                    operator_delete@plt(x0);
                }
            }
        }
        auto call_29_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_29_1);
        return x0;
        // 0x125f468..0x125f758: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // vtable[103] @ 0x125f108 (864 bytes, 216 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_4 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), (this + 664));
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_14d0ec8(((((this->u8_2c8) & 1) == 0) ? (this + 713) : this->ptr_2d8), &local_4);
        auto call_5_2 = sub_14a0984(local_4);
        auto call_5_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x20 = (int64_t)(call_5_2);
        if (((call_5_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x8 = (int64_t)((x22 + 80));
                x21 = (int64_t)((this + 576));
                if (x21 != x8) {
                    auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x50))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x60) : (x8 + 1));
                    auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x50)) >> 1) : *(int64_t*)((char*)(x22) + 0x58));
                    sub_5afa28(x21, v16_1, v16_2);
                }
                if (x20 != 0) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x88))) == 2) {
                        x8 = (int64_t)((x20 + 88));
                        if (x21 != x8) {
                            auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x8 + 1));
                            auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x58)) >> 1) : *(int64_t*)((char*)(x20) + 0x60));
                            sub_5afa28(x21, v20_1, v20_2);
                        }
                    }
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x0 = (int64_t)((this + 600));
                x8 = (int64_t)((x20 + 56));
                if (x0 != x8) {
                    auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1));
                    auto v26_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x38)) >> 1) : *(int64_t*)((char*)(x20) + 0x40));
                    sub_5afa28(x0, v26_1, v26_2);
                }
            }
        }
        HotUIAnim_vfunc_103_0x6af564(this);
        x20 = (int64_t)(this->ptr_238);
        if (x20 != 0) {
            auto call_28_1 = sub_5c47c0();
            auto vcall_28_2 = x20->vfunc_4(call_28_1);
            if (((vcall_28_2) & 1) != 0) {
                x20->vfunc_46();
                x8 = (int64_t)(this->u8_2b0);
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_125f3e0;
                    goto loc_125f3f0;
                }
                if (this->ptr_2b8 != 0) {
                    loc_125f3e0:
                    sub_5c81c0(x20, (this + 688), 1);
                }
            }
        }
        loc_125f3f0:
        auto call_34_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_34_1);
        return x0;
        // 0x125f108..0x125f468: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c81c0 (340 bytes, 85 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c81c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (*(int64_t*)((char*)(x0) + 0x400) != *(int64_t*)((char*)(x0) + 0x408)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x23));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x21 == 0) goto loc_5c8280;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_5c8270;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_5c8280;
                    }
                    if (x21 == 0) goto loc_5c8280;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_5c8280;
                }
                loc_5c8270:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        loc_5c8300:
        return x0;
        loc_5c8280:
        x21 = (int64_t)((x23 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        if (x22 != x21) {
            x20 = (int64_t)((((int32_t)x20) & 1));
            loc_5c8294: // loop header
            auto call_15_1 = sub_9db8d0(arg0, (x22 + 32), ((int32_t)x20));
            x0 = (int64_t)(call_15_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_16);
                } while (x22 != 0);
                goto loc_5c82e8;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                loc_5c82e8:
                if (x22 != x21) goto loc_5c8294;
                goto loc_5c8300;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_5c8294;
        }
        goto loc_5c8300;
        // 0x5c81c0..0x5c8314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x65632c (272 bytes, 68 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65632c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6563b4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6563b4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_656420;
                        goto loc_656424;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_656424:
                    return x20;
                }
            }
        }
        loc_656420:
        x20 = (int64_t)(arg0);
        goto loc_656424;
        // 0x65632c..0x65643c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6aee74 (104 bytes, 26 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6aee74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d2d8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIAnim", call_1_2, g_data_0x6aef44);
            sub_6aefdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        }
        return x0;
        // 0x6aee74..0x6aeedc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6aefdc (196 bytes, 49 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6aefdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIAnim";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6af0a8, 664, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6aefdc..0x6af0a0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8baa5c (56 bytes, 14 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8baa5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c(arg2);
        return (((arg2 + 8) == call_0_1) ? arg1 : (call_0_1 + 56));
        // 0x8baa5c..0x8baa94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8baa94 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8baa94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            local_18 = (int64_t)((arg2 + 8));
            local_8 = (int64_t)((this + 336));
            x22 = 0;
            x27 = (int64_t)(&local_20);
            x28 = 0;
            do {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x8 = (int64_t)((x8 + x28));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x8);
                    if (arg2 != 0) goto loc_8bac10;
                    goto loc_8bac54;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_8bad14;
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x23 << 1))));
                    if (x23 != 0) goto loc_8babf8;
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                    if (arg2 != 0) goto loc_8bac10;
                    goto loc_8bac54;
                }
                auto call_19_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_19_1);
                loc_8babf8:
                auto call_20_1 = memcpy@plt(x25, x24, x23);
                *(uint8_t*)((char*)(x25) + x23) = 0;
                x0 = (int64_t)(call_20_1);
                if (arg2 != 0) {
                    loc_8bac10:
                    auto call_21_1 = sub_65632c(arg2, &local_20);
                    x0 = (int64_t)(call_21_1);
                    x8 = (int64_t)(((local_18 == call_21_1) ? x27 : (call_21_1 + 56)));
                    if (x27 != ((local_18 == x0) ? x27 : (x0 + 56))) {
                        auto v22_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                        auto call_22_2 = sub_5afa28(&local_20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v22_1);
                        x0 = (int64_t)(call_22_2);
                    }
                }
                loc_8bac54:
                if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
                    x23 = (int64_t)(this->ptr_158);
                    if (x23 != this->ptr_160) {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if (((local_20) & 1) != 0) goto loc_8bab04;
                        *(int64_t*)((char*)(x23) + 0x10) = local_30;
                        *(__int128*)(x23) = *(__int128*)(&local_20);
                        goto loc_8bab60;
                    }
                    auto call_27_1 = sub_5ac6ac(local_8, &local_20);
                    x0 = (int64_t)(call_27_1);
                }
                if (((local_20) & 1) != 0) {
                    loc_8bacb0:
                    auto call_29_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_29_1);
                }
                loc_8bacb8:
                x8 = (int64_t)(*(int64_t*)(arg1));
                x22 = (int64_t)((x22 + 1));
                x28 = (int64_t)((x28 + 24));
            } while ((uint64_t)(x22) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)));
        }
        return x0;
        loc_8bab04: // loop header
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_8bab4c;
                goto loc_8bab5c;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_6_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8bab4c:
            auto call_7_1 = memcpy@plt(x23, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_8bab5c:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            loc_8bab60: // loop header
            this->ptr_158 = (this->ptr_158 + 24);
            if (((local_20) & 1) == 0) {
                goto loc_8bacb8;
            }
            goto loc_8bacb0;
        }
        throw_length_error_0x5ac64c(x23);
        loc_8bad14:
        throw_length_error_0x5ac64c(&local_20);
        // 0x8baa94..0x8bad48: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0xc6ef30 (740 bytes, 185 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6ef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            x20 = (int64_t)("Audio");
            x28 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c6f184;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_c6f06c;
                        goto loc_c6f07c;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_c6f06c:
                    auto call_18_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_18_1);
                    loc_c6f07c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? x28 : local_10));
                if (x8 >= 5) {
                    x0 = (int64_t)(x22);
                    x23 = (int64_t)((x22 + x8));
                    loc_c6f0a8: // loop header
                    if ((x8 - 4) != 0) {
                        auto call_23_1 = memchr@plt(x0, 65);
                        x0 = (int64_t)(call_23_1);
                        x21 = (int64_t)(call_23_1);
                        if (x0 != 0) {
                            auto call_24_1 = memcmp@plt(x21, x20, 5);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) != 0) {
                                x0 = (int64_t)((x21 + 1));
                                x8 = (int64_t)((x23 - (x21 + 1)));
                                if ((x23 - x0) >= 5) goto loc_c6f0a8;
                                goto loc_c6f0fc;
                            }
                            if (x21 != x23) {
                                if ((x21 - x22) != -1) goto loc_c6f138;
                            }
                        }
                    }
                }
                loc_c6f0fc:
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_0) & 1) != 0) goto loc_c6ef88;
                    *(int64_t*)((char*)(x21) + 0x10) = local_10;
                    *(__int128*)(x21) = *(__int128*)(&local_0);
                    goto loc_c6efe4;
                }
                auto call_32_1 = sub_5ac6ac(sret_x8, sp);
                x0 = (int64_t)(call_32_1);
                loc_c6f138:
                if (((local_0) & 1) != 0) {
                    loc_c6f140:
                    auto call_34_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_34_1);
                }
                loc_c6f148:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return x0;
        loc_c6ef88: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_c6efd0;
                goto loc_c6efe0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_c6efd0:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_c6efe0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_c6efe4: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if (((local_0) & 1) == 0) {
                goto loc_c6f148;
            }
            goto loc_c6f140;
        }
        throw_length_error_0x5ac64c(x21);
        loc_c6f184:
        throw_length_error_0x5ac64c(sp);
        // 0xc6ef30..0xc6f214: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0x125e76c (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125e76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIPlantAnim";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x125e838, 776, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x125e76c..0x125e830: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x125eab8 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_125eafc;
            loc_125ead8: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_125eb0c;
            loc_125eae0: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_4_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_125ead8;
        loc_125eafc:
        auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_125eae0;
        loc_125eb0c:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x125eab8..0x125eb1c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14a0754 (280 bytes, 70 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x14a0754..0x14a086c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x14a0984 (76 bytes, 19 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a0588(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a09c4:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a09c4;
        // 0x14a0984..0x14a09d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (104 slots of 0x24b4ae0) ---
    //   [0] 0x125e604  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x125e830  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x125e9b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x125eb1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x6af360  inherited, implemented by HotUIAnim; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x6afe48  inherited, implemented by HotUIAnim; introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x6af558  inherited, implemented by HotUIAnim; introduced by HotUIWidget
    //   [96] 0x125f758  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x6afb28  inherited, implemented by HotUIAnim; introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x125f468  own implementation (rendered above); introduced by HotUIWidget
    //   [103] 0x125f108  own implementation (rendered above); introduced by HotUIAnim
};
