// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_MintBank | VTable: 0x23c2f60 (47 virtual slots) | type_info 0x23c3130 | sizeof: 0x1e0 (480 bytes)
// C++ name: WorldMap_MintBank
// Inheritance (RTTI primary bases): WorldMap_MintBank -> MintBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23c30e8 (offset_to_top -16, 4 slots): 0xa2e758, 0xa2e760, 0xa3f9bc, 0x5c2384
// Secondary vtable 0x23c3118 (offset_to_top -24, 3 slots): 0xa2e788, 0xa2e790, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_MintBank : public MintBank {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_overrideSelfAnchor; // +0x68 (UIWidget :: AnchorType, default="Invalid")
    int32_t m_overrideParentAnchor; // +0x6c (UIWidget :: AnchorType, default="Invalid")
    uint64_t m_parentPtr; // +0x70 (UIWidget :: RtWeakPtr<UIWidget>)
    int64_t m_childIdList; // +0x78 (UIWidget :: std::vector<RtWeakPtr<>>, default=[])
    int32_t m_flags; // +0x90 (UIWidget :: long, default=1)
    float m_stateEnterTime; // +0x94 (UIWidget :: float)
    float m_overridePositionOffset; // +0x98 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    float m_scaledPositionOffset; // +0xa0 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    bool m_positionOffsetOverriden; // +0xa8 (UIWidget :: bool, default=false)
    uint8_t m_overrideInputPriority; // +0xa9 (UIWidget :: unsigned char, default=0)
    bool m_inputPriorityOverriden; // +0xaa (UIWidget :: bool, default=false)
    int64_t m_loadingResourcesList; // +0xb0 (UIWidget :: std::vector<std::string>, default=[])
    uint64_t m_atlasImage; // +0xc8 (UIWidget :: RtWeakPtr<Image>)
    int32_t m_atlasSrcRect; // +0xd0 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    uint8_t u8_198; // +0x198

    // vtable[0] @ 0xa2e178 (104 bytes, 26 instructions)
    // strings: ["WorldMap_MintBank"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577280) = call_1_1;
            auto call_1_2 = MintBank_getRtClass_0xa3ebf4();
            call_1_1->vfunc_8("WorldMap_MintBank", call_1_2, &WorldMap_MintBank_construct_0xa2e1e0);
            WorldMap_MintBank_registerClass_0xa2e244();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        }
        return x0;
        // 0xa2e178..0xa2e1e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa2e308 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa2e308..0xa2e310: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa2e734 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MintBank_vfunc_2_0xa3f058(this);
        return operator_delete@plt(this);
        // 0xa2e734..0xa2e758: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xa2e4b8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* WorldMap_MintBank::vfunc_46 */;
        // 0xa2e4b8..0xa2e4c8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xa2e498 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* WorldMap_MintBank::vfunc_46 */;
        // 0xa2e498..0xa2e4a8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa2e4a8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 0) /* WorldMap_MintBank::vfunc_46 */;
        // 0xa2e4a8..0xa2e4b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xa2e4c8 (620 bytes, 155 instructions)
    // strings: ["MintQuickPopup","Play_UI_Button_Click_Press","Play_UI_Button_Click_Release"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_0 = "MintQuickPopup";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x23) & 1) != 0) {
            auto vcall_3_1 = this->vfunc_19(((int32_t)x20), ((int32_t)x19)) /* UIWidget::vfunc_19 */;
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                if (((int32_t)(this->u8_198)) == 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_6_1 = operator_new@plt(72);
                        memset@plt(call_6_1, 0, 72);
                        *(int64_t*)(call_6_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_6_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x25) + 0x180) = call_6_1;
                        *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
                        auto call_6_3 = operator_new@plt(16);
                        *(int32_t*)(call_6_3) = 0;
                        *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
                        *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
                    }
                    auto call_7_1 = sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
                    x0 = (int64_t)(call_7_1);
                }
                this->u8_198 = ((int32_t)((((int32_t)x22) & 1)));
                if ((((int32_t)x22) & 1) == 0) goto loc_a2e614;
                goto loc_a2e6c8;
            }
            this->u8_198 = 0;
            if ((((int32_t)x22) & 1) == 0) {
                loc_a2e614:
                auto vcall_11_1 = this->vfunc_19(((int32_t)x20), ((int32_t)x19)) /* UIWidget::vfunc_19 */;
                x0 = (int64_t)(vcall_11_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_13_1 = operator_new@plt(72);
                        memset@plt(call_13_1, 0, 72);
                        *(int64_t*)(call_13_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_13_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_13_1;
                        *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
                        auto call_13_3 = operator_new@plt(16);
                        *(int32_t*)(call_13_3) = 0;
                        *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
                        *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    sub_a38d18(x8, "Play_UI_Button_Click_Release", 0);
                    auto call_14_2 = sub_9439bc(*(int64_t*)(0x2593760));
                    x0 = (int64_t)(call_14_2);
                }
            }
        }
        loc_a2e6c8:
        return x0;
        // 0xa2e4c8..0xa2e734: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9439bc (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9439bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "MintQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 4, sp, (arg0 + 3264), 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9439bc..0x943a80: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa2e110 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto WorldMap_MintBank_getRtClass_0xa2e110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577280) = call_1_1;
            auto call_1_2 = MintBank_getRtClass_0xa3ebf4();
            call_1_1->vfunc_8("WorldMap_MintBank", call_1_2, &WorldMap_MintBank_construct_0xa2e1e0);
            WorldMap_MintBank_registerClass_0xa2e244();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        }
        return x0;
        // 0xa2e110..0xa2e178: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2e1e0 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_MintBank_construct_0xa2e1e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1e0);
        sub_a3ef58();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_MintBank + 408)), 1, (&vtable_WorldMap_MintBank + 456));
        *(int64_t*)(call_0_1) = &vtable_WorldMap_MintBank;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        return call_0_1;
        // 0xa2e1e0..0xa2e244: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2e244 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto WorldMap_MintBank_registerClass_0xa2e244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_MintBank";
                auto vcall_2_1 = x0->vfunc_5(sp, &WorldMap_MintBank_buildSymbols_0xa2e310, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa2e244..0xa2e308: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa2e310 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto WorldMap_MintBank_buildSymbols_0xa2e310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577280) = call_1_1;
            auto call_1_2 = MintBank_getRtClass_0xa3ebf4();
            call_1_1->vfunc_8("WorldMap_MintBank", call_1_2, &WorldMap_MintBank_construct_0xa2e1e0);
            WorldMap_MintBank_registerClass_0xa2e244();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577280) = call_3_1;
            auto call_3_2 = MintBank_getRtClass_0xa3ebf4();
            call_3_1->vfunc_8("WorldMap_MintBank", call_3_2, &WorldMap_MintBank_construct_0xa2e1e0);
            WorldMap_MintBank_registerClass_0xa2e244();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577280));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa2e310..0xa2e498: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa2e758 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_MintBank_0x10_vfunc_0_0xa2e758(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MintBank_vfunc_2_0xa3f058((this - 16));
        // 0xa2e758..0xa2e760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2e760 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_MintBank_0x10_vfunc_1_0xa2e760(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MintBank_vfunc_2_0xa3f058((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa2e760..0xa2e788: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2e788 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_MintBank_0x18_vfunc_0_0xa2e788(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MintBank_vfunc_2_0xa3f058((this - 24));
        // 0xa2e788..0xa2e790: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2e790 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_MintBank_0x18_vfunc_1_0xa2e790(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MintBank_vfunc_2_0xa3f058((this - 24));
        return operator_delete@plt((this - 24));
        // 0xa2e790..0xa2e7b8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3ef58 (256 bytes, 64 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ef58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_5bcd64(arg0);
        *(int64_t*)(arg0) = &vtable_MintBank;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_MintBank + 408)), 1, (&vtable_MintBank + 456));
        sub_76a384((arg0 + 440));
        *(int64_t*)((arg0 + 440)) = &vtable_ForeverSequentialActionRunner;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)((arg0 + 440));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_123ea38();
        *(int32_t*)((char*)(arg0) + 0x1a0) = -1;
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(call_2_2));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(call_2_2));
        *(int32_t*)((char*)(arg0) + 0x1c0) = 1;
        auto vcall_2_3 = x20->vfunc_2();
        return vcall_2_3;
        // 0xa3ef58..0xa3f058: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0xa3f9bc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_MintBank_0x10_vfunc_2_0xa3f9bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MintBank_vfunc_13_0xa3f670((this - 16));
        // 0xa3f9bc..0xa3f9c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (47 slots of 0x23c2f60) ---
    //   [0] 0xa2e178  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa2e308  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3f058  inherited, implemented by MintBank; introduced by Sexy::RtObject
    //   [3] 0xa2e734  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa3f170  inherited, implemented by MintBank; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xa3f670  inherited, implemented by MintBank; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xa2e4b8  own implementation (rendered above); introduced by UIWidget
    //   [16] 0xa2e498  own implementation (rendered above); introduced by UIWidget
    //   [17] 0xa2e4a8  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0xa3f9c4  inherited, implemented by MintBank; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0xa3fe84  inherited, implemented by MintBank; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0xa3fd34  inherited, implemented by MintBank; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0xa2e4c8  own implementation (rendered above); introduced by MintBank
};
