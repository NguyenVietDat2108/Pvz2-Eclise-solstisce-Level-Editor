// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIWidgetProperties | VTable: 0x23ab058 (15 virtual slots) | type_info 0x23ab0d0 | sizeof: 0x218 (536 bytes)
// C++ name: HotUIWidgetProperties
// Inheritance (RTTI primary bases): HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIWidgetProperties : public PropertySheetBase {
public:
    // Member Fields (40 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* Name; // +0x28 (HotUIWidgetProperties :: std::string, default="")
    char* Name_data; // +0x38 (HotUIWidgetProperties::Name.__data_ :: char*)
    int64_t Width; // +0x40 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_50; // +0x50
    int64_t Height; // +0x60 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_70; // +0x70
    int64_t MinWidth; // +0x80 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_90; // +0x90
    int64_t MinHeight; // +0xa0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_b0; // +0xb0
    int64_t MaxWidth; // +0xc0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_d0; // +0xd0
    int64_t MaxHeight; // +0xe0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_f0; // +0xf0
    int64_t Padding; // +0x100 (HotUIWidgetProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int64_t ptr_110; // +0x110
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t Children; // +0x180 (HotUIWidgetProperties :: std::vector<RtWeakPtr<>>, default=[])
    int64_t Children_end; // +0x188 (HotUIWidgetProperties::Children.__end_ :: int64_t)
    int64_t Anchor; // +0x198 (HotUIWidgetProperties :: AnchorDescriptor)
    uint8_t u8_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    bool IgnoreMouseInput; // +0x1f0 (HotUIWidgetProperties :: bool, default=false)
    bool EntryPoint; // +0x1f1 (HotUIWidgetProperties :: bool, default=false)
    float DarkenBackground; // +0x1f4 (HotUIWidgetProperties :: float, default=0)
    bool IgnoreClipRect; // +0x1f8 (HotUIWidgetProperties :: bool, default=false)
    bool ClearClipRect; // +0x1f9 (HotUIWidgetProperties :: bool, default=false)
    bool IgnoreSafeArea; // +0x1fa (HotUIWidgetProperties :: bool, default=false)
    int64_t Resources; // +0x200 (HotUIWidgetProperties :: std::vector<std::string>, default=[])
    int64_t Resources_end; // +0x208 (HotUIWidgetProperties::Resources.__end_ :: int64_t)

    // vtable[0] @ 0x8b78a0 (104 bytes, 26 instructions)
    // strings: ["HotUIWidgetProperties"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572db0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("HotUIWidgetProperties", call_1_2, &HotUIWidgetProperties_construct_0x8b7908);
            HotUIWidgetProperties_registerClass_0x8b7948();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db0));
        }
        return x0;
        // 0x8b78a0..0x8b7908: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8b8628 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8b8628..0x8b8630: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x63a0e4 (584 bytes, 146 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIWidgetProperties;
        x20 = (int64_t)(this->Resources);
        if (x20 != 0) {
            x8 = (int64_t)(this->Resources_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Resources);
                goto loc_63a148;
            }
            x0 = (int64_t)(x20);
            loc_63a148:
            this->Resources_end = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 488));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1d8);
        }
        if (((this->u8_1a8) & 1) != 0) {
            operator_delete@plt(this->ptr_1b8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 416));
        x21 = (int64_t)(this->Children);
        if (x21 != 0) {
            x20 = (int64_t)(this->Children_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->Children);
                goto loc_63a1b4;
            }
            x0 = (int64_t)(x21);
            loc_63a1b4:
            this->Children_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_160) & 1) == 0) {
            if (((this->u8_140) & 1) != 0) goto loc_63a278;
            loc_63a1cc: // loop header
            if (((this->u8_120) & 1) != 0) goto loc_63a288;
            loc_63a1d4: // loop header
            if (((this->Padding) & 1) != 0) goto loc_63a298;
            loc_63a1dc: // loop header
            if (((this->MaxHeight) & 1) != 0) goto loc_63a2a8;
            loc_63a1e4: // loop header
            if (((this->MaxWidth) & 1) != 0) goto loc_63a2b8;
            loc_63a1ec: // loop header
            if (((this->MinHeight) & 1) != 0) goto loc_63a2c8;
            loc_63a1f4: // loop header
            if (((this->MinWidth) & 1) != 0) goto loc_63a2d8;
            loc_63a1fc: // loop header
            if (((this->Height) & 1) != 0) goto loc_63a2e8;
            loc_63a204: // loop header
            if (((this->Width) & 1) != 0) goto loc_63a2f8;
            loc_63a20c: // loop header
            if (((this->Name) & 1) != 0) {
                loc_63a214: // loop header
                operator_delete@plt(this->Name_data);
            }
            loc_63a21c: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_63a318;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_63a30c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_63a310;
        }
        operator_delete@plt(this->ptr_170);
        if (((this->u8_140) & 1) == 0) goto loc_63a1cc;
        loc_63a278:
        operator_delete@plt(this->ptr_150);
        if (((this->u8_120) & 1) == 0) goto loc_63a1d4;
        loc_63a288:
        operator_delete@plt(this->ptr_130);
        if (((this->Padding) & 1) == 0) goto loc_63a1dc;
        loc_63a298:
        operator_delete@plt(this->ptr_110);
        if (((this->MaxHeight) & 1) == 0) goto loc_63a1e4;
        loc_63a2a8:
        operator_delete@plt(this->ptr_f0);
        if (((this->MaxWidth) & 1) == 0) goto loc_63a1ec;
        loc_63a2b8:
        operator_delete@plt(this->ptr_d0);
        if (((this->MinHeight) & 1) == 0) goto loc_63a1f4;
        loc_63a2c8:
        operator_delete@plt(this->ptr_b0);
        if (((this->MinWidth) & 1) == 0) goto loc_63a1fc;
        loc_63a2d8:
        operator_delete@plt(this->ptr_90);
        if (((this->Height) & 1) == 0) goto loc_63a204;
        loc_63a2e8:
        operator_delete@plt(this->ptr_70);
        if (((this->Width) & 1) == 0) goto loc_63a20c;
        loc_63a2f8:
        operator_delete@plt(this->ptr_50);
        if (((this->Name) & 1) != 0) goto loc_63a214;
        goto loc_63a21c;
        loc_63a30c:
        x0 = (int64_t)(x20);
        loc_63a310:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_63a318:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x63a0e4..0x63a32c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8bdc8c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x8bdc8c..0x8bdcb0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x63a350 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIWidget_getRtClass_0x8b9b80(this);
        // 0x63a350..0x63a354: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c2660 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_10(3, 0, 0);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtId;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5c2660..0x5c2744: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x63a354 (1076 bytes, 269 instructions, role=shared_helper_d1, classCallers=37)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63a354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIWidgetProperties;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        sub_5afa28((arg0 + 0x40), "0.0", 3);
        *(__int128*)((char*)(arg0) + 0x68) = 0.0;
        *(__int128*)((char*)(arg0) + 0x58) = 0.0;
        sub_5afa28((arg0 + 96), "0.0", 3);
        *(__int128*)((char*)(arg0) + 0x88) = 0.0;
        *(__int128*)((char*)(arg0) + 0x78) = 0.0;
        sub_5afa28((arg0 + 128), "0.0", 3);
        *(__int128*)((char*)(arg0) + 0xa8) = 0.0;
        *(__int128*)((char*)(arg0) + 0x98) = 0.0;
        sub_5afa28((arg0 + 160), "0.0", 3);
        *(__int128*)((char*)(arg0) + 0xc8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xb8) = 0.0;
        sub_5afa28((arg0 + 192), "0.0", 3);
        *(__int128*)((char*)(arg0) + 0xe8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xd8) = 0.0;
        sub_5afa28((arg0 + 224), "0.0", 3);
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        sub_63a788((arg0 + 256));
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        sub_63a8c0((arg0 + 408));
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(__int128*)((char*)(arg0) + 0x200) = 0.0;
        auto call_0_10 = sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1fa) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0x7f7fffff00000005;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0x7f7fffff00000005;
        return call_0_10;
        // 0x63a354..0x63a788: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 69 basic blocks (9 unwind)
    }

    // helper @ 0x63a788 (312 bytes, 78 instructions, role=shared_helper_d2, classCallers=37)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63a788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_5afa28(arg0, "0.0", 3);
        *(__int128*)((char*)(arg0) + 0x28) = 0.0;
        *(__int128*)((char*)(arg0) + 0x18) = 0.0;
        sub_5afa28((arg0 + 32), "0.0", 3);
        *(__int128*)((char*)(arg0) + 0x48) = 0.0;
        *(__int128*)((char*)(arg0) + 0x38) = 0.0;
        sub_5afa28((arg0 + 64), "0.0", 3);
        *(__int128*)((char*)(arg0) + 0x68) = 0.0;
        *(__int128*)((char*)(arg0) + 0x58) = 0.0;
        auto call_0_4 = sub_5afa28((arg0 + 96), "0.0", 3);
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        return call_0_4;
        // 0x63a788..0x63a8c0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x8b7838 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto HotUIWidgetProperties_getRtClass_0x8b7838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572db0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("HotUIWidgetProperties", call_1_2, &HotUIWidgetProperties_construct_0x8b7908);
            HotUIWidgetProperties_registerClass_0x8b7948();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db0));
        }
        return x0;
        // 0x8b7838..0x8b78a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8b7908 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto HotUIWidgetProperties_construct_0x8b7908(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(536);
        sub_63a354();
        return call_0_1;
        // 0x8b7908..0x8b7948: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8b7948 (3296 bytes, 824 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto HotUIWidgetProperties_registerClass_0x8b7948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_1d = 29556;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_19 = 0x6e696f70;
        local_1f = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x746e6563726570;
        local_28 = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29548;
        local_19 = 0x65786970;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        std::string sso_18 = "content_size";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "image_width";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "image_height";
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6f747561;
        local_1d = 0;
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_26_1 = sub_1624024();
        if (call_26_1 != 0) {
            auto call_27_1 = sub_162413c();
            x0 = (int64_t)(call_27_1);
            if (x0 != 0) {
                sso_18 = "DynamicSizeType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8b7d88;
            }
            x0 = (int64_t)(x20);
            loc_8b7d88:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656e6f6e;
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x7466656c706f74;
        local_28 = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x706f74;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7468676972706f74;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x7466656c;
        local_1d = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29285;
        local_19 = 0x746e6563;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 116;
        local_28 = 0;
        local_19 = 0x68676972;
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "bottomleft";
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28015;
        local_19 = 0x74746f62;
        local_1f = 0;
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "bottomright";
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_77_1 = sub_1624024();
        if (call_77_1 != 0) {
            auto call_78_1 = sub_162413c();
            x0 = (int64_t)(call_78_1);
            if (x0 != 0) {
                sso_18 = "HotAnchorType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8b8324;
            }
            x0 = (int64_t)(x20);
            loc_8b8324:
            operator_delete@plt(x0);
        }
        auto call_90_1 = sub_1624024();
        if (call_90_1 != 0) {
            auto call_91_1 = sub_162413c();
            x0 = (int64_t)(call_91_1);
            if (x0 != 0) {
                sso_18 = "DynamicSizeData";
                x0->vfunc_5(&sso_18, &DynamicSizeData_buildSymbols_0x8b8630, 32, 0);
            }
        }
        auto call_94_1 = sub_1624024();
        if (call_94_1 != 0) {
            auto call_95_1 = sub_162413c();
            x0 = (int64_t)(call_95_1);
            if (x0 != 0) {
                sso_18 = "AnchorDescriptor";
                x0->vfunc_5(&sso_18, &AnchorDescriptor_buildSymbols_0x8b8aa0, 88, 0);
            }
        }
        auto call_98_1 = sub_1624024();
        if (call_98_1 != 0) {
            auto call_99_1 = sub_162413c();
            x0 = (int64_t)(call_99_1);
            if (x0 != 0) {
                sso_18 = "DynamicPadding";
                x0->vfunc_5(&sso_18, &DynamicPadding_buildSymbols_0x8b8dfc, 128, 0);
            }
        }
        auto call_102_1 = sub_1624024();
        x0 = (int64_t)(call_102_1);
        if (x0 != 0) {
            auto call_103_1 = sub_162413c();
            x0 = (int64_t)(call_103_1);
            if (x0 != 0) {
                sso_18 = "HotUIWidgetProperties";
                auto vcall_104_1 = x0->vfunc_5(&sso_18, &HotUIWidgetProperties_buildSymbols_0x8b90bc, 536, 0);
                x0 = (int64_t)(vcall_104_1);
            }
        }
        return x0;
        // 0x8b7948..0x8b8628: 824 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 156 basic blocks (21 unwind)
    }

    // helper @ 0x8b8630 (1136 bytes, 284 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto DynamicSizeData_buildSymbols_0x8b8630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_40 = 0, local_50 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572df0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8b8670: // loop header
            std::string sso_28 = "Value_CmdPropertyGet";
            auto vcall_1_1 = arg0->vfunc_7(2, 0);
            std::string sso_10 = "RtSerialCommand*";
            *(__int128*)(&local_0) = *(__int128*)("RtSerialCommand*");
            sub_161b238(&sso_10, /* sret_x8= */ &local_40);
            auto call_1_3 = sub_161b22c(arg0, &local_40);
            auto vcall_1_4 = arg0->vfunc_8(1, call_1_3, 0);
            x21 = (int64_t)(vcall_1_1);
            x22 = (int64_t)(vcall_1_4);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_3_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_3_2 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, g_data_0x2572dc0, call_3_1, 1);
            x21 = (int64_t)(vcall_3_2);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572e28), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8b89b8;
            loc_8b87a0: // loop header
            sso_28 = "Value_CmdPropertySet";
            auto vcall_8_1 = arg0->vfunc_7(2, 0);
            local_10 = 0;
            local_20 = 0;
            local_10 = 32;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            sub_161b238(&local_10, /* sret_x8= */ &local_40);
            auto call_8_3 = sub_161b22c(arg0, &local_40);
            auto vcall_8_4 = arg0->vfunc_8(1, call_8_3, 0);
            x22 = (int64_t)(vcall_8_1);
            x23 = (int64_t)(vcall_8_4);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_10_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_10_2 = ((auto(*)(...))(x25))(arg0, arg1, &sso_28, g_data_0x2572df8, call_10_1, 1);
            x22 = (int64_t)(vcall_10_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_40 = 0;
            local_50 = 0;
            local_40 = 10;
            auto vcall_14_1 = arg0->vfunc_7(4, 1);
            auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
            auto vcall_14_3 = arg0->vfunc_14(arg1, &local_40, vcall_14_2, x21, x22);
            x0 = (int64_t)(vcall_14_3);
            if (((local_40) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2572df0);
        if (((int32_t)(call_18_1)) == 0) goto loc_8b8670;
        *(int64_t*)((char*)(g_data_0x2572dc0) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2572dc0) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2572dc0) + 0x20) = 0;
        *(int64_t*)(g_data_0x2572dc0) = &vtable_Sexy_Delegate2_DynamicSizeData_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2572dc0) + 0x8) = g_data_0x8bdcb0;
        *(int64_t*)((char*)(g_data_0x2572dc0) + 0x28) = g_data_0x8be04c;
        __cxa_guard_release@plt(g_data_0x2572df0);
        goto loc_8b8670;
        loc_8b89b8:
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2572e28);
        if (((int32_t)(call_20_1)) == 0) goto loc_8b87a0;
        *(int64_t*)((char*)(g_data_0x2572df8) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2572df8) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2572df8) + 0x20) = 0;
        *(int64_t*)(g_data_0x2572df8) = &vtable_Sexy_Delegate2_DynamicSizeData_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2572df8) + 0x8) = g_data_0x8bdeb4;
        *(int64_t*)((char*)(g_data_0x2572df8) + 0x28) = g_data_0x8be04c;
        __cxa_guard_release@plt(g_data_0x2572e28);
        goto loc_8b87a0;
        // 0x8b8630..0x8b8aa0: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x8b8aa0 (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto AnchorDescriptor_buildSymbols_0x8b8aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_16 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "AnchorPoint";
        local_8 = 0;
        local_10 = 0;
        local_8 = 26;
        local_18 = 0;
        local_16 = 0;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 0, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 26;
        sso_20 = "ParentAnchorPoint";
        local_16 = 0;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 4, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x65726150;
        auto vcall_8_1 = arg0->vfunc_10(3, 0, 0);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_30 = 0;
        local_21 = 0x5874657366664f;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_18 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 16, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x5974657366664f;
        local_20 = 14;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_18 = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_8);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &local_20, 48, call_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_8) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_15_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x8b8aa0..0x8b8dfc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x8b8dfc (704 bytes, 176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto DynamicPadding_buildSymbols_0x8b8dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x7466654c;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_25 = 0;
        local_18 = 0;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x706f54;
        local_20 = 6;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_18 = 0;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 32, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x68676952;
        local_25 = 116;
        local_20 = 10;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_18 = 0;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 64, call_8_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_25 = 28015;
        local_21 = 0x74746f42;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_18 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_8);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &local_20, 96, call_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x8b8dfc..0x8b90bc: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x8b90bc (2756 bytes, 689 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto HotUIWidgetProperties_buildSymbols_0x8b90bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572db0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdb0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("HotUIWidgetProperties", call_1_2, &HotUIWidgetProperties_construct_0x8b7908);
            HotUIWidgetProperties_registerClass_0x8b7948();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdb0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("HotUIWidgetProperties", call_3_2, &HotUIWidgetProperties_construct_0x8b7908);
            HotUIWidgetProperties_registerClass_0x8b7948();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656d614e;
        local_25 = 0;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_25 = 104;
        local_20 = 10;
        local_30 = 0;
        local_21 = 0x74646957;
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_10 = 0;
        auto call_8_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 64, call_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_25 = 29800;
        local_21 = 0x67696548;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_27 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_10 = 0;
        auto call_12_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 96, call_12_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x68746469576e694d;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_10 = 0;
        auto call_16_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 128, call_16_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_30 = 0;
        local_29 = 116;
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        sso_20 = "MinHeight";
        local_10 = 0;
        auto call_20_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 160, call_20_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x687464695778614d;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_10 = 0;
        auto call_24_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 192, call_24_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_30 = 0;
        local_29 = 116;
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        sso_20 = "MaxHeight";
        local_10 = 0;
        auto call_28_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 224, call_28_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_30 = 0;
        local_21 = 0x676e6964646150;
        std::string sso_0 = "DynamicPadding";
        auto call_32_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0x100, call_32_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x6e6572646c696843;
        local_0 = 0;
        local_8 = 0;
        local_0 = 34;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        sso_0 = "std::vector<RtId>";
        auto call_36_1 = sub_5c2660(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0x180, call_36_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_25 = 29295;
        local_21 = 0x68636e41;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_27 = 0;
        sso_0 = "AnchorDescriptor";
        auto call_40_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 408, call_40_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "EntryPoint";
        auto vcall_44_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 497, vcall_44_1);
        sso_20 = "IgnoreMouseInput";
        auto vcall_46_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 0x1f0, vcall_46_1);
        sso_20 = "DarkenBackground";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 500, vcall_48_1);
        sso_20 = "IgnoreClipRect";
        auto vcall_50_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 0x1f8, vcall_50_1);
        sso_20 = "ClearClipRect";
        auto vcall_52_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 505, vcall_52_1);
        sso_20 = "IgnoreSafeArea";
        auto vcall_54_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 506, vcall_54_1);
        sso_20 = "Resources";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_56_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_56_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_56_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_56_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_56_1) + 0x18) = 0;
        auto call_56_2 = sub_5c2ba8(arg0, sp);
        auto vcall_56_3 = arg0->vfunc_13(arg1, &sso_20, 0x200, call_56_2);
        x0 = (int64_t)(vcall_56_3);
        if (((local_0) & 1) != 0) {
            auto call_57_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_57_1);
        }
        return x0;
        // 0x8b90bc..0x8b9b80: 689 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 86 basic blocks (16 unwind)
    }

    // helper @ 0x8bdcb0 (516 bytes, 129 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bdcb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8bde58;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_8bdd58;
                goto loc_8bdd68;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8bdd58:
            memcpy@plt(x23, x22, x21);
            loc_8bdd68:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8bde60;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_8bdde0;
                goto loc_8bddf0;
            }
            auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_8bdde0:
            memcpy@plt(x22, x20, x21);
            loc_8bddf0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto call_18_1 = sub_14fb0d4(x19, &local_20, sp, 0);
        x0 = (int64_t)(call_18_1);
        if (((local_0) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8bde58:
        throw_length_error_0x5ac64c(&local_20);
        loc_8bde60:
        throw_length_error_0x5ac64c(sp);
        // 0x8bdcb0..0x8bdeb4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x8bdeb4 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bdeb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x10)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8be004;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_8bdf5c;
                goto loc_8bdf6c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8bdf5c:
            memcpy@plt(x23, x22, x21);
            loc_8bdf6c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_30 = 0;
        local_40 = 0;
        auto call_9_1 = sub_5b2aa4(x20, sp);
        sub_14fd924(x20, ((int32_t)(call_9_1)), &local_30, /* sret_x8= */ &local_18);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_11_1 = sub_8be0a0(arg0, &local_18);
        x0 = (int64_t)(call_11_1);
        if (((local_18) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_12_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_8be004:
        throw_length_error_0x5ac64c(sp);
        // 0x8bdeb4..0x8be04c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x8be04c (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8be04c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x8be04c..0x8be05c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8be0a0 (1480 bytes, 370 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8be0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_8 = 0;
        sub_14cf3cc(arg1, /* sret_x8= */ &local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(&local_20);
        if (x19 != x20) {
            sub_5afa28(arg0, ((((local_20) & 1) == 0) ? (x20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x20 = (int64_t)((x20 | 1));
        } else {
            x20 = (int64_t)((x20 | 1));
        }
        auto v3_1 = (((((local_20) & 1) == 0) ? x20 : local_30) + ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x20 = (int64_t)(((((local_20) & 1) == 0) ? x20 : local_30));
        x21 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x25 = (int64_t)(v3_1);
        if (x21 > 11) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(x21);
            x22 = (int64_t)("content_size");
            loc_8be144: // loop header
            if ((x8 - 11) != 0) {
                auto call_6_1 = memchr@plt(x0, 99);
                x23 = (int64_t)(call_6_1);
                if (x23 != 0) {
                    auto call_7_1 = memcmp@plt(x23, x22, 12);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x23 + 1));
                        x8 = (int64_t)((x25 - (x23 + 1)));
                        if ((x25 - x0) >= 12) goto loc_8be144;
                        goto loc_8be1a0;
                    }
                    if (x23 != x25) {
                        if ((x23 - x20) != -1) {
                            x8 = 2;
                            goto loc_8be3d8;
                        }
                    }
                }
            }
            loc_8be1a0:
            if (x21 > 11) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(x21);
                x22 = (int64_t)("screen_width");
                loc_8be1b8: // loop header
                if ((x8 - 11) != 0) {
                    auto call_16_1 = memchr@plt(x0, 115);
                    x23 = (int64_t)(call_16_1);
                    if (x23 != 0) {
                        auto call_17_1 = memcmp@plt(x23, x22, 12);
                        x0 = (int64_t)(call_17_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x23 + 1));
                            x8 = (int64_t)((x25 - (x23 + 1)));
                            if ((x25 - x0) >= 12) goto loc_8be1b8;
                            goto loc_8be214;
                        }
                        if (x23 != x25) {
                            if ((x23 - x20) != -1) {
                                x8 = 7;
                                goto loc_8be284;
                            }
                        }
                    }
                }
                loc_8be214:
                if (x21 > 12) {
                    x0 = (int64_t)(x20);
                    x8 = (int64_t)(x21);
                    x22 = (int64_t)("screen_height");
                    loc_8be22c: // loop header
                    if ((x8 - 12) != 0) {
                        auto call_26_1 = memchr@plt(x0, 115);
                        x23 = (int64_t)(call_26_1);
                        if (x23 != 0) {
                            auto call_27_1 = memcmp@plt(x23, x22, 13);
                            x0 = (int64_t)(call_27_1);
                            if (((int32_t)(x0)) != 0) {
                                x0 = (int64_t)((x23 + 1));
                                x8 = (int64_t)((x25 - (x23 + 1)));
                                if ((x25 - x0) >= 13) goto loc_8be22c;
                                goto loc_8be28c;
                            }
                            if (x23 != x25) {
                                if ((x23 - x20) != -1) {
                                    x8 = 8;
                                    loc_8be284:
                                    x8 = 0x3f80000000000000;
                                    goto loc_8be3d8;
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_8be28c:
        if (x21 >= 11) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(x21);
            x22 = (int64_t)("image_width");
            loc_8be2a4: // loop header
            if ((x8 - 10) != 0) {
                auto call_37_1 = memchr@plt(x0, 105);
                x23 = (int64_t)(call_37_1);
                if (x23 != 0) {
                    auto call_38_1 = memcmp@plt(x23, x22, 11);
                    x0 = (int64_t)(call_38_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x23 + 1));
                        x8 = (int64_t)((x25 - (x23 + 1)));
                        if ((x25 - x0) >= 11) goto loc_8be2a4;
                        goto loc_8be300;
                    }
                    if (x23 != x25) {
                        if ((x23 - x20) != -1) {
                            x8 = 3;
                            goto loc_8be3d8;
                        }
                    }
                }
            }
        }
        loc_8be300:
        if (x21 > 11) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(x21);
            x22 = (int64_t)("image_height");
            loc_8be318: // loop header
            if ((x8 - 11) != 0) {
                auto call_47_1 = memchr@plt(x0, 105);
                x23 = (int64_t)(call_47_1);
                if (x23 != 0) {
                    auto call_48_1 = memcmp@plt(x23, x22, 12);
                    x0 = (int64_t)(call_48_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x23 + 1));
                        x8 = (int64_t)((x25 - (x23 + 1)));
                        if ((x25 - x0) >= 12) goto loc_8be318;
                        goto loc_8be374;
                    }
                    if (x23 != x25) {
                        if ((x23 - x20) != -1) {
                            x8 = 4;
                            goto loc_8be3d8;
                        }
                    }
                }
            }
        }
        loc_8be374:
        if (x21 >= 4) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(x21);
            x22 = 0x6f747561;
            loc_8be38c: // loop header
            if ((x8 - 3) != 0) {
                auto call_57_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_57_1);
                if (x0 != 0) {
                    if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x22)) {
                        int64_t prev_x0_59 = x0;
                        x0 = (int64_t)((x0 + 1));
                        x8 = (int64_t)((x25 - (prev_x0_59 + 1)));
                        if ((x25 - x0) >= 4) goto loc_8be38c;
                        goto loc_8be3e8;
                    }
                    if (x0 != x25) {
                        if ((x0 - x20) != -1) {
                            x8 = 6;
                            loc_8be3d8:
                            *(int64_t*)((char*)(arg0) + 0x18) = x8;
                            if (((local_20) & 1) != 0) goto loc_8be594;
                            goto loc_8be59c;
                        }
                    }
                }
            }
        }
        loc_8be3e8:
        if (x21 != 0) {
            auto call_67_1 = memchr@plt(x20, 37, x21);
            auto call_67_2 = memchr@plt(x20, 112, x21);
            x8 = (int64_t)(((call_67_2 != 0) ? (call_67_2 - x20) : (~0)));
            x22 = (int64_t)(((call_67_1 != 0) ? (call_67_1 - x20) : (~0)));
            if (((int32_t)(x22)) == -1) goto loc_8be470;
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(((int32_t)(x22)))) ? x21 : ((int32_t)(x22))));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8be634;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_8be4d8;
            local_8 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((&local_8 | 1));
            x23 = (int64_t)((&local_8 | 1));
            if (x21 != 0) goto loc_8be500;
            goto loc_8be510;
        }
        x8 = 0xffffffffffffffff;
        loc_8be470:
        if (((int32_t)x8) != -1) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(((int32_t)(x8)))) ? x21 : ((int32_t)(x8))));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8be63c;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_8be5c8;
            local_8 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((&local_8 | 1));
            x23 = (int64_t)((&local_8 | 1));
            if (x21 != 0) goto loc_8be5f0;
            goto loc_8be600;
        }
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        auto call_78_1 = atof@plt(x20);
        *(float*)((char*)(arg0) + 0x1c) = ((float)(call_78_1));
        x0 = (int64_t)(call_78_1);
        if (((local_20) & 1) == 0) {
        } else {
            loc_8be594:
            auto call_85_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_85_1);
        }
        loc_8be59c:
        return x0;
        loc_8be4d8:
        auto call_80_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_80_1);
        x23 = (int64_t)((&local_8 | 1));
        loc_8be500:
        memcpy@plt(x22, x20, x21);
        loc_8be510:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_82_1 = atof@plt(((((local_8) & 1) == 0) ? x23 : x20));
        nzcv = arm64_fcmp_nzcv(((float)(call_82_1)), 0.0f); // 0x8be53c
        s2 = (float)(((((float)(call_82_1)) < 0.0f) ? -1.0f : 1.0f)); // 0x8be540
        *(float*)((arg0 + 0x1c)) = ((s2 * ((float)(call_82_1))) / 100.0f);
        *(int32_t*)((char*)((arg0 + 0x1c)) - 0x4) = 1;
        local_4 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(((s2 * ((float)(call_82_1))) / 100.0f), 1.0f); // 0x8be564
        float fv82_2 = (s2 * fmaxf(*(float*)(((((s2 * ((float)(call_82_1))) / 100.0f) < 1.0f) ? (arg0 + 0x1c) : &local_4)), 0.0f));
        *(float*)((arg0 + 0x1c)) = fv82_2;
        x0 = (int64_t)(call_82_1);
        if (((local_8) & 1) != 0) {
            loc_8be584: // loop header
            auto call_83_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_83_1);
        }
        loc_8be58c: // loop header
        if (((local_20) & 1) == 0) goto loc_8be59c;
        goto loc_8be594;
        loc_8be5c8:
        auto call_88_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_88_1);
        x23 = (int64_t)((&local_8 | 1));
        loc_8be5f0:
        memcpy@plt(x22, x20, x21);
        loc_8be600:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 5;
        auto call_90_1 = atof@plt(((((local_8) & 1) == 0) ? x23 : x20));
        *(float*)((char*)(arg0) + 0x1c) = ((float)(call_90_1));
        x0 = (int64_t)(call_90_1);
        if (((local_8) & 1) != 0) goto loc_8be584;
        goto loc_8be58c;
        loc_8be634:
        throw_length_error_0x5ac64c(&local_8);
        loc_8be63c:
        throw_length_error_0x5ac64c(&local_8);
        // 0x8be0a0..0x8be668: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 99 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23ab058) ---
    //   [0] 0x8b78a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8b8628  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x63a0e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8bdc8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x63a350  own implementation (rendered above); introduced by HotUIWidgetProperties
};
