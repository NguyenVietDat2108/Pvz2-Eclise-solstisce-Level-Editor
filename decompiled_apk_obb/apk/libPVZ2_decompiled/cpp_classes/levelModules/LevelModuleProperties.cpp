// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelModuleProperties | VTable: 0x24a3a18 (18 virtual slots) | type_info 0x24a3ab0 | sizeof: 0x80 (128 bytes)
// C++ name: LevelModuleProperties
// Inheritance (RTTI primary bases): LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelModuleProperties : public PropertySheetBase {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    int64_t ResourceGroupNames_end; // +0x30 (LevelModuleProperties::ResourceGroupNames.__end_ :: int64_t)
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    uint64_t IconImage_size; // +0x50 (LevelModuleProperties::IconImage.__size_ :: uint64_t)
    char* IconImage_data; // +0x58 (LevelModuleProperties::IconImage.__data_ :: char*)
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    uint64_t IconText_size; // +0x68 (LevelModuleProperties::IconText.__size_ :: uint64_t)
    char* IconText_data; // +0x70 (LevelModuleProperties::IconText.__data_ :: char*)

    // vtable[0] @ 0x11c766c (104 bytes, 26 instructions)
    // strings: ["LevelModuleProperties"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d2e0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelModuleProperties", call_1_2, &LevelModuleProperties_construct_0x11c76d4);
            LevelModuleProperties_registerClass_0x11c7714();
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
        if (((this->IconText) & 1) != 0) {
            operator_delete@plt(this->IconText_data);
        }
        if (((this->IconImage) & 1) != 0) {
            operator_delete@plt(this->IconImage_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->DifficultyProps);
        x20 = (int64_t)(this->ResourceGroupNames);
        if (x20 != 0) {
            x8 = (int64_t)(this->ResourceGroupNames_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ResourceGroupNames);
                goto loc_5f5138;
            }
            x0 = (int64_t)(x20);
            loc_5f5138:
            this->ResourceGroupNames_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_5f5190;
            }
            x0 = (int64_t)(x20);
            loc_5f5190:
            this->ScaledProps_end = x20;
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
        x21 = (int64_t)(this->ResourceGroupNames);
        x24 = (int64_t)(this->ResourceGroupNames_end);
        if (x20->ResourceGroupNames != x20->ResourceGroupNames_end) {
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
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->DifficultyProps);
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
                    auto call_10_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x22) + 0x2d8) = call_10_1;
                    auto call_10_2 = GameObject_getRtClass_0x8add74();
                    call_10_1->vfunc_8("LevelModuleDifficultyUIProps", call_10_2, &LevelModuleDifficultyUIProps_construct_0x11c7330);
                    LevelModuleDifficultyUIProps_registerClass_0x11c7390();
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
                x8 = (int64_t)(&this->IconImage);
                if (x8 != x0) {
                    sub_5afa28(x0, ((((this->IconImage) & 1) != 0) ? this->IconImage_data : (x8 + 1)), ((((this->IconImage) & 1) == 0) ? ((uint64_t)(this->IconImage) >> 1) : this->IconImage_size));
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                x0 = (int64_t)((x21 + 88));
                x8 = (int64_t)(&this->IconText);
                if (x8 != x0) {
                    sub_5afa28(x0, ((((this->IconText) & 1) != 0) ? this->IconText_data : (x8 + 1)), ((((this->IconText) & 1) == 0) ? ((uint64_t)(this->IconText) >> 1) : this->IconText_size));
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
    // helper @ 0x5f5ad8 (300 bytes, 75 instructions, role=shared_helper_d1, classCallers=161)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f5ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_LevelModuleProperties;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        *(__int128*)((char*)(arg0) + 0x68) = 0.0;
        *(__int128*)((char*)(arg0) + 0x58) = 0.0;
        *(__int128*)((char*)(arg0) + 0x48) = 0.0;
        return call_0_2;
        // 0x5f5ad8..0x5f5c04: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x11c7604 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelModuleProperties_getRtClass_0x11c7604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d2e0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelModuleProperties", call_1_2, &LevelModuleProperties_construct_0x11c76d4);
            LevelModuleProperties_registerClass_0x11c7714();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2e0));
        }
        return x0;
        // 0x11c7604..0x11c766c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11c76d4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto LevelModuleProperties_construct_0x11c76d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5f5ad8();
        return call_0_1;
        // 0x11c76d4..0x11c7714: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11c7714 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelModuleProperties_registerClass_0x11c7714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelModuleProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &LevelModuleProperties_buildSymbols_0x11c77e4, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11c7714..0x11c77dc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11c77e4 (1016 bytes, 254 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelModuleProperties_buildSymbols_0x11c77e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d2e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2e0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("LevelModuleProperties", call_1_2, &LevelModuleProperties_construct_0x11c76d4);
            LevelModuleProperties_registerClass_0x11c7714();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2e0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("LevelModuleProperties", call_3_2, &LevelModuleProperties_construct_0x11c76d4);
            LevelModuleProperties_registerClass_0x11c7714();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ResourceGroupNames";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 40, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DifficultyProps";
        auto vcall_10_1 = arg0->vfunc_10(3, 0, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_10_1);
        sso_20 = "IconImage";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_12_2);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &local_20, 96, vcall_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_16_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_16_2);
        return x0;
        // 0x11c77e4..0x11c7bdc: 254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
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
