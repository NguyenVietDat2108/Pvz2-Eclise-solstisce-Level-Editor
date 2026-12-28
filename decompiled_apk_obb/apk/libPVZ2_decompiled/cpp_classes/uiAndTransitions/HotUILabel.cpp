// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUILabel | VTable: 0x23b5450 (105 virtual slots) | type_info 0x23b57a0 | sizeof: 0x250 (592 bytes)
// C++ name: HotUILabel
// Inheritance (RTTI primary bases): HotUILabel -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUILabel : public HotUIWidget {
public:
    // Member Fields (21 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    bool m_anchorDirty; // +0xb6 (HotUIWidget :: bool, default=false)
    bool m_layoutDirty; // +0xb7 (HotUIWidget :: bool, default=true)
    uint64_t m_thisPtr; // +0xb8 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    uint64_t m_propertySheetPtr; // +0xc0 (HotUIWidget :: RtWeakPtr<HotUIWidgetProperties>)
    bool m_anchorDescriptorOverriden; // +0xc8 (HotUIWidget :: bool, default=false)
    int64_t m_anchorDescriptor; // +0xd0 (HotUIWidget :: AnchorDescriptor)
    uint64_t m_anchorParent; // +0x128 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    int64_t m_anchorChildren; // +0x130 (HotUIWidget :: std::vector<RtWeakPtr<HotUIWidget>>, default=[])
    bool m_resourceGroupsLoaded; // +0x148 (HotUIWidget :: bool, default=false)
    int64_t m_resourceGroups; // +0x150 (HotUIWidget :: std::vector<std::string>, default=[])
    float m_darkenBackgroundPct; // +0x168 (HotUIWidget :: float, default=0)
    uint8_t u8_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int32_t i32_230; // +0x230
    int32_t i32_234; // +0x234
    int64_t ptr_238; // +0x238
    __int128 u8_240; // +0x240

    // vtable[0] @ 0x93d5e0 (104 bytes, 26 instructions)
    // strings: ["HotUILabel"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574458) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUILabel", call_1_2, &HotUILabel_construct_0x93d648);
            HotUILabel_registerClass_0x93d6d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        }
        return x0;
        // 0x93d5e0..0x93d648: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x93d79c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x93d79c..0x93d7a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x93ded0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUILabel;
        if (((this->u8_210) & 1) != 0) {
            operator_delete@plt(this->ptr_220);
        }
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x93ded0..0x93df10: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x93df10 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUILabel;
        if (((this->u8_210) & 1) != 0) {
            operator_delete@plt(this->ptr_220);
        }
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x93df10..0x93df58: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x93de64 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->u8_210);
        if (((x0->u8_210) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_93dec4:
                return x0;
            }
            loc_93de88: // loop header
            x0 = (int64_t)(this->ptr_228);
            if (x0 == 0) {
                this->vfunc_98() /* HotUILabel::vfunc_98 */;
                x0 = (int64_t)(this->ptr_228);
            }
            return x0->vfunc_37(arg1);
        }
        if (this->ptr_218 != 0) goto loc_93de88;
        goto loc_93dec4;
        // 0x93de64..0x93ded0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x93daf4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x93daf4..0x93daf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x93d930 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_6b0520(this);
        local_30 = 0;
        local_40 = 0;
        auto call_0_2 = sub_8baa5c(this, (call_0_1 + 536), arg1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        if (&local_30 != x0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_30, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v1_1);
        }
        sub_14cfa34(&local_30, /* sret_x8= */ sp);
        sub_14a2e4c(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)((this + 528));
        if (((this->u8_210) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(this->ptr_220) = 0;
            this->ptr_218 = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_28;
        *(__int128*)(x21) = *(__int128*)(&local_18);
        local_18 = 0;
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_78e2bc((x20 + 568));
        auto call_7_2 = sub_78dc64();
        this->ptr_238 = call_7_2;
        auto call_7_3 = sub_d25ed8((x20 + 592));
        this->u8_240 = *(__int128*)(call_7_3);
        auto v7_4 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x230))) == 0) ? 0 : ((int32_t)(((((int32_t)(*(int32_t*)((char*)(x20) + 0x230))) != 2) ? 1 : (1 + 1)))));
        this->i32_230 = ((int32_t)(v7_4));
        auto v7_5 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x234))) == 0) ? 0 : ((int32_t)(((((int32_t)(*(int32_t*)((char*)(x20) + 0x234))) != 2) ? 1 : (1 + 1)))));
        this->i32_234 = ((int32_t)(v7_5));
        x0 = (int64_t)(call_7_3);
        if (((local_30) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x93d930..0x93daf4: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[98] @ 0x93daf8 (380 bytes, 95 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0, x25 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0;
        x0 = (int64_t)(this->ptr_228);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 0.0f);
        auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 0.0f);
        local_20 = 0;
        local_10 = 0;
        x20 = (int64_t)(this->ptr_238);
        x24 = (int64_t)(this->i32_4c);
        x25 = (int64_t)(this->i32_50);
        d8 = (double)(call_2_1);
        d9 = (double)(call_2_2);
        if (((this->u8_210) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)((this + 528)) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)((this + 528));
        } else {
            sub_5b5b84(&local_10, this->ptr_220, this->ptr_218);
        }
        sub_153bb9c(sp, (this + 576));
        auto call_5_2 = sub_16b8ef0(x20, &local_10, ((int32_t)(this->i32_230)), ((int32_t)(this->i32_234)), sp, d8, d9, ((float)((int32_t)x24)), ((float)((int32_t)x25)));
        x20 = (int64_t)(call_5_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_7_1 = operator_new@plt(208);
        sub_1650ea0(call_7_1, x20);
        this->ptr_228 = call_7_1;
        auto call_7_3 = sub_16510b8(call_7_1, 1);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x93daf8..0x93dc74: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x93dca0 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        HotUIWidget_vfunc_99_0x8bbf18(this, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_6b0520(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) == 2) {
            local_24 = 0;
            auto v1_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v1_1));
            local_10 = 0;
            local_0 = 0;
            x21 = (int64_t)(this->ptr_238);
            if (((this->u8_210) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((this + 528)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((this + 528));
            } else {
                sub_5b5b84(sp, this->ptr_220, this->ptr_218);
            }
            auto call_4_1 = sub_16b479c(x21, sp, this->i32_4c, 999999, &local_24);
            x0 = (int64_t)(call_4_1);
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
            auto v6_1 = ((((int32_t)((((int32_t)(local_24)) + 1))) < ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc)))) ? ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) : (((int32_t)(local_24)) + 1));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v6_1));
        }
        return x0;
        // 0x93dca0..0x93ddb8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[103] @ 0x93ddb8 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((this + 528));
        if (x20 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        sub_16515d0(this->ptr_228, x20);
        auto call_2_2 = sub_6b0520(this);
        x0 = (int64_t)(call_2_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) != 2) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != 2) {
                return x0;
            }
        }
        return sub_8bb01c(this);
        // 0x93ddb8..0x93de40: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x93de40 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_240 = *(__int128*)(arg1);
        return ((RtObject*)(this->ptr_228))->vfunc_47(0, (this + 576));
        // 0x93de40..0x93de64: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8baa5c (56 bytes, 14 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8baa5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c(arg2);
        return (((arg2 + 8) == call_0_1) ? arg1 : (call_0_1 + 56));
        // 0x8baa5c..0x8baa94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x93d578 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto HotUILabel_getRtClass_0x93d578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574458) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUILabel", call_1_2, &HotUILabel_construct_0x93d648);
            HotUILabel_registerClass_0x93d6d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        }
        return x0;
        // 0x93d578..0x93d5e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93d648 (140 bytes, 35 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto HotUILabel_construct_0x93d648(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(592);
        sub_69d3dc();
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUILabel;
        sub_153bb8c((call_0_1 + 576));
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        return call_0_1;
        // 0x93d648..0x93d6d4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x93d6d4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto HotUILabel_registerClass_0x93d6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUILabel";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUILabel_buildSymbols_0x93d7a4, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x93d6d4..0x93d79c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x93d7a4 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto HotUILabel_buildSymbols_0x93d7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574458) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUILabel", call_1_2, &HotUILabel_construct_0x93d648);
            HotUILabel_registerClass_0x93d6d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574458) = call_3_1;
            auto call_3_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_3_1->vfunc_8("HotUILabel", call_3_2, &HotUILabel_construct_0x93d648);
            HotUILabel_registerClass_0x93d6d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x93d7a4..0x93d930: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x16510b8 (12 bytes, 3 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16510b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x16510b8..0x16510c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (105 slots of 0x23b5450) ---
    //   [0] 0x93d5e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x93d79c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x93ded0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x93df10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [93] 0x93de64  own implementation (rendered above); introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x93daf4  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x93d930  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x93daf8  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x93dca0  own implementation (rendered above); introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0x93ddb8  own implementation (rendered above); introduced by HotUILabel
    //   [104] 0x93de40  own implementation (rendered above); introduced by HotUILabel
};
