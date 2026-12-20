// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelModuleProperties | VTable: 0x24a3a18 (18 virtual slots) | type_info 0x24a3ab0
// C++ name: LevelModuleProperties
// Inheritance (RTTI primary bases): LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelModuleProperties : public PropertySheetBase {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x11c766c (104 bytes, 26 instructions)
    // strings: ["LevelModuleProperties"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d2e0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("LevelModuleProperties", call_1_2, g_data_0x11c76d4);
            sub_11c7714();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2e0));
        }
        return x0;
        // 0x11c766c..0x11c76d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11c77dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11c77dc..0x11c77e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5f50ac (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelModuleProperties;
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_5f5138;
            }
            x0 = (int64_t)(x20);
            loc_5f5138:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_5f5190;
            }
            x0 = (int64_t)(x20);
            loc_5f5190:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5f50ac..0x5f51ac: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11c85e0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x11c85e0..0x11c8604: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11c7bdc (720 bytes, 180 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_28);
        x24 = (int64_t)(this->ptr_30);
        if (x20->ptr_28 != x20->ptr_30) {
            x22 = (int64_t)((arg1 + 8));
            do {
                auto call_2_1 = sub_8daa04(arg1, x22, &local_8, sp, x21);
                x23 = (int64_t)(call_2_1);
                if (*(int64_t*)(x23) == 0) {
                    sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x23) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
        }
        auto vcall_7_1 = this->vfunc_14() /* LevelModuleProperties::vfunc_14 */;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_7_2 = strlen@plt(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8));
        x22 = (int64_t)(call_7_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_11c7d14;
                goto loc_11c7d24;
            }
            auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_11c7d14:
            memcpy@plt(x23, x20, x22);
            loc_11c7d24:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_13_1 = sub_7b8278(x21, &local_10);
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)(call_13_1);
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
            if (x21 != 0) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                auto call_16_1 = strlen@plt(x20);
                x21 = (int64_t)(call_16_1);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11c7e80;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_10 | 1));
                    if (x21 != 0) goto loc_11c7da8;
                    goto loc_11c7db8;
                }
                auto call_20_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_11c7da8:
                memcpy@plt(x22, x20, x21);
                loc_11c7db8:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                auto call_22_1 = sub_5cc9b8(arg1, &local_8, &local_10);
                x0 = (int64_t)(call_22_1);
                x20 = (int64_t)(call_22_1);
                if (*(int64_t*)(x0) == 0) goto loc_11c7e14;
                if (((local_10) & 1) != 0) {
                    loc_11c7de0: // loop header
                    auto call_24_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_24_1);
                }
            }
            loc_11c7de8: // loop header
            return x0;
        }
        loc_11c7e80:
        throw_length_error_0x5ac64c(&local_10);
        loc_11c7e14:
        auto call_27_1 = operator_new@plt(56);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        *(int64_t*)(call_27_1) = 0;
        *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_27_1) + 0x30) = local_20;
        *(__int128*)((char*)(call_27_1) + 0x20) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(call_27_1) + 0x10) = local_8;
        *(int64_t*)(x20) = call_27_1;
        x8 = (int64_t)(call_27_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_29_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_29_1);
        if (((local_10) & 1) != 0) goto loc_11c7de0;
        goto loc_11c7de8;
        // 0x11c7bdc..0x11c7eac: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x11c8604 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11c8604..0x11c860c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x5f5238 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x5f5238..0x5f5254: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x5f5254 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x5f5254..0x5f5270: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x11c7eac (1328 bytes, 332 instructions)
    // strings: ["LevelModuleDifficultyUIProps"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this + 64));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (((call_0_3) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x22 != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x22 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_28);
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    sub_11c8aac(arg1, &local_28);
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
                if (x0 == 0) {
                    auto call_10_1 = sub_163a068();
                    *(int64_t*)((char*)(x22) + 0x2d8) = call_10_1;
                    auto call_10_2 = sub_8add74();
                    call_10_1->vfunc_8("LevelModuleDifficultyUIProps", call_10_2, g_data_0x11c7330);
                    sub_11c7390();
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2d8));
                }
                auto call_11_1 = sub_8ae4cc(x0, 65, 1);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_11_1 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                this->vfunc_15(/* sret_x8= */ &local_8) /* LevelModuleProperties::vfunc_15 */;
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                x21 = (int64_t)((x22 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int32_t*)((char*)(x21) + 0x4) = 0;
                    *(uint8_t*)(x21) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(x22) + 0x20)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = 0;
                }
                sub_5b5f6c(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = local_18;
                *(__int128*)(x21) = *(__int128*)(&local_8);
                this->vfunc_16(/* sret_x8= */ &local_8) /* LevelModuleProperties::vfunc_16 */;
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                x21 = (int64_t)((x22 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int32_t*)((char*)(x21) + 0x4) = 0;
                    *(uint8_t*)(x21) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(x22) + 0x38)) = 0;
                    *(int64_t*)((char*)(x22) + 0x30) = 0;
                }
                sub_5b5f6c(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = local_18;
                *(__int128*)(x21) = *(__int128*)(&local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                x0 = (int64_t)((x21 + 64));
                x8 = (int64_t)((this + 72));
                if (x8 != x0) {
                    sub_5afa28(x0, ((((this->u8_48) & 1) != 0) ? this->ptr_58 : (x8 + 1)), ((((this->u8_48) & 1) == 0) ? ((uint64_t)(this->u8_48) >> 1) : this->ptr_50));
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                x0 = (int64_t)((x21 + 88));
                x8 = (int64_t)((this + 96));
                if (x8 != x0) {
                    sub_5afa28(x0, ((((this->u8_60) & 1) != 0) ? this->ptr_70 : (x8 + 1)), ((((this->u8_60) & 1) == 0) ? ((uint64_t)(this->u8_60) >> 1) : this->ptr_68));
                }
                x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x20 != *(int64_t*)((char*)(arg2) + 0x10)) {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
                    *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                } else {
                    sub_11c8cb4(arg2, &local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
            }
        }
        auto call_41_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_41_1);
        return x0;
        // 0x11c7eac..0x11c83dc: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 71 basic blocks (16 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11c7390 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c7390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("LevelModuleDifficultyUIProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("LevelModuleDifficultyUIProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11c7478, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11c7390..0x11c7470: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11c8aac (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c8aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_11c8c20;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_11c8b58;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_11c8b58:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_11c8b64: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_11c8bc0;
            }
            x24 = (int64_t)(x23);
            loc_11c8bc0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11c8c20:
        x19 = 0;
        goto loc_11c8b64;
        // 0x11c8aac..0x11c8cb4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x11c8cb4 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c8cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_11c8e28;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_11c8d60;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_11c8d60:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_11c8d6c: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_11c8dc8;
            }
            x24 = (int64_t)(x23);
            loc_11c8dc8:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11c8e28:
        x19 = 0;
        goto loc_11c8d6c;
        // 0x11c8cb4..0x11c8ebc: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24a3a18) ---
    //   [0] 0x11c766c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11c77dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11c85e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x11c8604  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x5f5254  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  own implementation (rendered above); introduced by LevelModuleProperties
};
