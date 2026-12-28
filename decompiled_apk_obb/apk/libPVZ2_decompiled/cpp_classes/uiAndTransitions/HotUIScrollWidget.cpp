// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIScrollWidget | VTable: 0x249aa40 (106 virtual slots) | type_info 0x249ae70 | sizeof: 0x228 (552 bytes)
// C++ name: HotUIScrollWidget
// Inheritance (RTTI primary bases): HotUIScrollWidget -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIWidget@+0x0, Sexy::ScrollWidgetListener@+0x210
// Secondary vtable 0x249ada0 (offset_to_top -528, 5 slots): 0x113e4ac, 0x113e59c, 0x113ea1c, 0x113ea4c, 0x113ea7c
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIScrollWidget : public HotUIWidget {
public:
    // Member Fields (18 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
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
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0x113e0d0 (104 bytes, 26 instructions)
    // strings: ["HotUIScrollWidget"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bf08) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIScrollWidget", call_1_2, &HotUIScrollWidget_construct_0x113e138);
            HotUIScrollWidget_registerClass_0x113e19c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        }
        return x0;
        // 0x113e0d0..0x113e138: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x113e260 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x113e260..0x113e268: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x113e438 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIScrollWidget;
        this->ptr_210 = (&vtable_HotUIScrollWidget + 880);
        if (this->ptr_218 != 0) {
            HotUIWidget_vfunc_12_0x8bd900(this);
            x0 = (int64_t)(this->ptr_218);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_218 = 0;
            }
        }
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x113e438..0x113e4ac: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x113e520 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIScrollWidget;
        this->ptr_210 = (&vtable_HotUIScrollWidget + 880);
        if (this->ptr_218 != 0) {
            HotUIWidget_vfunc_12_0x8bd900(this);
            x0 = (int64_t)(this->ptr_218);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_218 = 0;
            }
        }
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x113e520..0x113e59c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[11] @ 0x113e618 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_218);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(488);
            sub_1692500(call_1_1, (this + 528));
            this->ptr_218 = call_1_1;
            HotUIWidget_vfunc_11_0x8bd8dc(this, call_1_1);
            x0 = (int64_t)(this->ptr_218);
        }
        return x0->vfunc_11(arg1);
        // 0x113e618..0x113e690: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x113e690 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            x0->vfunc_12();
            return ((RtObject*)(this->ptr_218))->vfunc_52(0, 0, this->i32_4c, this->i32_50);
        }
        return x0;
        // 0x113e690..0x113e6e4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x113e984 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_218);
        if (x0->ptr_218 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_1692a84(x19, *(float*)((char*)(x20) + 0x1c));
        }
        return x0;
        // 0x113e984..0x113e9fc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x113e6e4 (648 bytes, 162 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x26 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (x0->ptr_218 != 0) {
            auto call_1_1 = sub_6b0520(this);
            ((RtObject*)(this->ptr_218))->vfunc_52(0, 0, this->i32_4c, this->i32_50);
            auto call_1_3 = sub_6b0520(this);
            sub_1692a6c(this->ptr_218, *(int32_t*)((char*)(call_1_3) + 0x218));
            auto call_1_5 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x23c));
            auto call_1_6 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x25c), *(float*)((char*)(call_1_1) + 0x25c));
            auto call_1_7 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x27c), *(float*)((char*)(call_1_1) + 0x27c));
            auto call_1_8 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x29c), *(float*)((char*)(call_1_1) + 0x29c));
            sub_155dfd0(&local_8, ((int32_t)(((int32_t)(call_1_5)))), ((int32_t)(((int32_t)(call_1_6)))), ((int32_t)(((int32_t)(call_1_7)))), ((int32_t)(call_1_8)));
            sub_1692a74(this->ptr_218, &local_8);
            auto call_1_11 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x2bc));
            auto call_1_12 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x2dc), *(float*)((char*)(call_1_1) + 0x2dc));
            auto call_1_13 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x2fc), *(float*)((char*)(call_1_1) + 0x2fc));
            auto call_1_14 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x31c), *(float*)((char*)(call_1_1) + 0x31c));
            sub_155dfd0(&local_8, ((int32_t)(((int32_t)(call_1_11)))), ((int32_t)(((int32_t)(call_1_12)))), ((int32_t)(((int32_t)(call_1_13)))), ((int32_t)(call_1_14)));
            sub_1692eac(this->ptr_218, &local_8);
            auto call_1_17 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_1_1) + 0x33c));
            *(float*)((char*)(this->ptr_218) + 0x198) = call_1_17;
            x0 = (int64_t)(call_1_17);
            x19 = (int64_t)(call_1_1);
            x26 = 0x25a4618;
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x21c))) != 0) {
                auto call_2_1 = sub_5e7aa4(g_data_0x258be10);
                auto call_2_2 = sub_5e7aa4(g_data_0x258be38);
                sub_1692ea4(this->ptr_218, call_2_1, call_2_2);
                auto call_2_4 = sub_1692ed4(this->ptr_218, *(uint8_t*)((char*)(x19) + 0x21d));
                x0 = (int64_t)(call_2_4);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x21e))) != 0) {
                *(uint8_t*)((char*)(this->ptr_218) + 0x176) = 1;
                x22 = (int64_t)(this->ptr_218);
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x218))) == 2) {
                    auto call_5_1 = sub_5e7aa4(g_data_0x258beb0);
                    x20 = (int64_t)(call_5_1);
                } else {
                    auto call_6_1 = sub_5e7aa4(g_data_0x258be88);
                    x20 = (int64_t)(call_6_1);
                }
                auto call_7_1 = sub_5e7aa4();
                auto call_7_2 = sub_6d0e88(*(int64_t*)(x26), *(float*)((char*)(x19) + 0x35c));
                auto call_7_3 = sub_6d0e88(*(int64_t*)(x26), *(float*)((char*)(x19) + 0x37c), *(float*)((char*)(x19) + 0x37c));
                auto call_7_4 = sub_6d0e74(*(int64_t*)(x26), 20);
                *(int64_t*)((char*)(x22) + 0xf8) = x20;
                *(int64_t*)((char*)(x22) + 0x100) = call_7_1;
                *(int32_t*)((char*)(x22) + 0x178) = ((int32_t)(((int32_t)(call_7_2))));
                *(int32_t*)((char*)(x22) + 0x17c) = ((int32_t)(((int32_t)(call_7_3))));
                *(int32_t*)((char*)(x22) + 0x180) = ((int32_t)(call_7_4));
                x0 = (int64_t)(call_7_4);
            }
        }
        return x0;
        // 0x113e6e4..0x113e96c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x113ea04 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_220);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_2();
        }
        return x0;
        // 0x113ea04..0x113ea1c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x113ea34 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_220);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_3();
        }
        return x0;
        // 0x113ea34..0x113ea4c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x113ea64 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_220);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_4();
        }
        return x0;
        // 0x113ea64..0x113ea7c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x113e068 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIScrollWidget_getRtClass_0x113e068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bf08) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIScrollWidget", call_1_2, &HotUIScrollWidget_construct_0x113e138);
            HotUIScrollWidget_registerClass_0x113e19c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        }
        return x0;
        // 0x113e068..0x113e0d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113e138 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIScrollWidget_construct_0x113e138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(552);
        sub_69d3dc();
        *(int64_t*)(call_0_1) = &vtable_HotUIScrollWidget;
        *(int64_t*)((char*)(call_0_1) + 0x210) = (&vtable_HotUIScrollWidget + 880);
        *(__int128*)((call_0_1 + 536)) = 0.0;
        return call_0_1;
        // 0x113e138..0x113e19c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x113e19c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIScrollWidget_registerClass_0x113e19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIScrollWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIScrollWidget_buildSymbols_0x113e268, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x113e19c..0x113e260: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x113e268 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIScrollWidget_buildSymbols_0x113e268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bf08) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIScrollWidget", call_1_2, &HotUIScrollWidget_construct_0x113e138);
            HotUIScrollWidget_registerClass_0x113e19c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bf08) = call_3_1;
            auto call_3_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_3_1->vfunc_8("HotUIScrollWidget", call_3_2, &HotUIScrollWidget_construct_0x113e138);
            HotUIScrollWidget_registerClass_0x113e19c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x113e268..0x113e3f4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x113e4ac (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIScrollWidget_0x210_vfunc_0_0x113e4ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 528)) = &vtable_HotUIScrollWidget;
        this->vtable = (&vtable_HotUIScrollWidget + 880);
        x19 = (int64_t)((this - 528));
        if (this->ptr_8 != 0) {
            HotUIWidget_vfunc_12_0x8bd900(x19);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x218));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(x19) + 0x218) = 0;
            }
        }
        return HotUIWidget_vfunc_2_0x69d5cc(x19);
        // 0x113e4ac..0x113e520: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x113e59c (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIScrollWidget_0x210_vfunc_1_0x113e59c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 528)) = &vtable_HotUIScrollWidget;
        this->vtable = (&vtable_HotUIScrollWidget + 880);
        x19 = (int64_t)((this - 528));
        if (this->ptr_8 != 0) {
            HotUIWidget_vfunc_12_0x8bd900(x19);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x218));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(x19) + 0x218) = 0;
            }
        }
        HotUIWidget_vfunc_2_0x69d5cc(x19);
        return operator_delete@plt(x19);
        // 0x113e59c..0x113e618: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x113ea1c (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIScrollWidget_0x210_vfunc_2_0x113ea1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_10);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_2();
        }
        return x0;
        // 0x113ea1c..0x113ea34: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113ea4c (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIScrollWidget_0x210_vfunc_3_0x113ea4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_10);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_3();
        }
        return x0;
        // 0x113ea4c..0x113ea64: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113ea7c (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIScrollWidget_0x210_vfunc_4_0x113ea7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_10);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_4();
        }
        return x0;
        // 0x113ea7c..0x113ea94: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ScrollWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_ScrollWidget + 776);
        sub_155dfc8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        sub_155dfc8((arg0 + 392));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((arg0 + 452)) = 0;
        *(int64_t*)((arg0 + 460)) = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a55b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_169258c: // loop header
            *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_DefaultScrollSnapper;
            auto call_1_1 = sub_16925fc(arg0, arg1);
            return call_1_1;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25a55b8);
        if (((int32_t)(call_2_1)) == 0) goto loc_169258c;
        __cxa_guard_release@plt(g_data_0x25a55b8);
        goto loc_169258c;
        // 0x1692500..0x16925fc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16925fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((arg0 + 300)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(arg0) + 0x134) = 2;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 312)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0x100;
        *(uint16_t*)((char*)(arg0) + 0x1a4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x176) = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 392)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(float*)((char*)(arg0) + 0x1b0) = 1.0f;
        *(float*)((char*)(arg0) + 0x1b4) = 0.01f;
        *(float*)((char*)(arg0) + 0x1b8) = 6.0f;
        *(float*)((char*)(arg0) + 0x1bc) = 6.0f;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        auto call_0_3 = operator_new@plt(192);
        sub_1694b20(call_0_3, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_3;
        *(uint8_t*)((char*)(call_0_3) + 0x71) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x60) = 0x7fffffff;
        call_0_3->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_0_6 = Sexy_WidgetContainer_vfunc_11_0x163e588(arg0, *(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16925fc..0x1692760: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a74 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 312)) = *(__int128*)(arg1);
        return sub_169292c(arg0);
        // 0x1692a74..0x1692a84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a84 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1b4) = farg0;
        return;
        // 0x1692a84..0x1692a8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692eac (16 bytes, 4 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 392)) = *(__int128*)(arg1);
        return;
        // 0x1692eac..0x1692ebc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ed4 (36 bytes, 9 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((arg1) & 1) != 0) ? 1.0f : 0.0f)); // 0x1692ee8
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((((arg1) & 1) != 0) ? 0x7fffffff : 0)));
        *(float*)((char*)(arg0) + 0x1a0) = s0;
        return;
        // 0x1692ed4..0x1692ef8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (106 slots of 0x249aa40) ---
    //   [0] 0x113e0d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x113e260  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x113e438  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x113e520  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x113e618  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [12] 0x113e690  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0x69d36c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x69d370  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [96] 0x69d374  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [97] 0x113e984  own implementation (rendered above); introduced by HotUIWidget
    //   [98] 0x113e6e4  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0x113ea04  own implementation (rendered above); introduced by HotUIScrollWidget
    //   [104] 0x113ea34  own implementation (rendered above); introduced by HotUIScrollWidget
    //   [105] 0x113ea64  own implementation (rendered above); introduced by HotUIScrollWidget
};
