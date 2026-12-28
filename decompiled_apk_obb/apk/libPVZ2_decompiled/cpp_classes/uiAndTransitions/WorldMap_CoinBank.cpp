// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_CoinBank | VTable: 0x23cb7d0 (47 virtual slots) | type_info 0x23cb9a0 | sizeof: 0x1f8 (504 bytes)
// C++ name: WorldMap_CoinBank
// Inheritance (RTTI primary bases): WorldMap_CoinBank -> CoinBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23cb958 (offset_to_top -16, 4 slots): 0xac0988, 0xac0ad4, 0xc21bd0, 0x5c2384
// Secondary vtable 0x23cb988 (offset_to_top -24, 3 slots): 0xac09f4, 0xac0b48, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_CoinBank : public CoinBank {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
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
    uint8_t u8_1f0; // +0x1f0

    // vtable[0] @ 0xac05b0 (104 bytes, 26 instructions)
    // strings: ["WorldMap_CoinBank"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781b0) = call_1_1;
            auto call_1_2 = CoinBank_getRtClass_0xc20e28();
            call_1_1->vfunc_8("WorldMap_CoinBank", call_1_2, &WorldMap_CoinBank_construct_0xac0618);
            WorldMap_CoinBank_registerClass_0xac0680();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
        }
        return x0;
        // 0xac05b0..0xac0618: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xac0744 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac0744..0xac074c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xac091c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CoinBank + 408)), 1, (&vtable_WorldMap_CoinBank + 456));
        this->vtable = &vtable_WorldMap_CoinBank;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return CoinBank_vfunc_2_0xc21290(this);
        // 0xac091c..0xac0988: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xac0a60 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CoinBank + 408)), 1, (&vtable_WorldMap_CoinBank + 456));
        this->vtable = &vtable_WorldMap_CoinBank;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        CoinBank_vfunc_2_0xc21290(this);
        return operator_delete@plt(this);
        // 0xac0a60..0xac0ad4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[15] @ 0xac0bdc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* WorldMap_CoinBank::vfunc_46 */;
        // 0xac0bdc..0xac0bec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xac0bbc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* WorldMap_CoinBank::vfunc_46 */;
        // 0xac0bbc..0xac0bcc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xac0bcc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 0) /* WorldMap_CoinBank::vfunc_46 */;
        // 0xac0bcc..0xac0bdc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xac0e14 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac0e14..0xac0e18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xac0bec (552 bytes, 138 instructions)
    // strings: ["Play_UI_Button_Click_Press","Play_UI_Button_Click_Release"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = this->vfunc_19() /* UIWidget::vfunc_19 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->u8_198)) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x25) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
                }
                auto call_4_1 = sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
                x0 = (int64_t)(call_4_1);
            }
            this->u8_198 = ((int32_t)((((int32_t)x21) & 1)));
            if ((((int32_t)x21) & 1) == 0) goto loc_ac0ce0;
            goto loc_ac0dbc;
        }
        this->u8_198 = 0;
        if ((((int32_t)x21) & 1) == 0) {
            loc_ac0ce0:
            auto vcall_8_1 = this->vfunc_19(((int32_t)x22), ((int32_t)x20)) /* UIWidget::vfunc_19 */;
            x0 = (int64_t)(vcall_8_1);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_10_1 = operator_new@plt(72);
                    memset@plt(call_10_1, 0, 72);
                    *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_10_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
                    *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                    auto call_10_3 = operator_new@plt(16);
                    *(int32_t*)(call_10_3) = 0;
                    *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                    *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Button_Click_Release", 0);
                this->u8_1f0 = 1;
                local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                auto call_11_2 = sub_94334c(*(int64_t*)(0x2593760), 1, &local_8);
                x0 = (int64_t)(call_11_2);
            }
        }
        loc_ac0dbc:
        return x0;
        // 0xac0bec..0xac0e14: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x94334c (208 bytes, 52 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94334c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "CoinQuickStore";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_1 = sub_942bd8(arg0, 1, sp, (arg0 + 3264), (((int32_t)(arg1)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x94334c..0x94341c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xac0548 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto WorldMap_CoinBank_getRtClass_0xac0548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781b0) = call_1_1;
            auto call_1_2 = CoinBank_getRtClass_0xc20e28();
            call_1_1->vfunc_8("WorldMap_CoinBank", call_1_2, &WorldMap_CoinBank_construct_0xac0618);
            WorldMap_CoinBank_registerClass_0xac0680();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
        }
        return x0;
        // 0xac0548..0xac05b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac0618 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto WorldMap_CoinBank_construct_0xac0618(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f8);
        sub_c2118c();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CoinBank + 408)), 1, (&vtable_WorldMap_CoinBank + 456));
        *(int64_t*)(call_0_1) = &vtable_WorldMap_CoinBank;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x1f0) = 0;
        return call_0_1;
        // 0xac0618..0xac0680: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xac0680 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto WorldMap_CoinBank_registerClass_0xac0680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_CoinBank";
                auto vcall_2_1 = x0->vfunc_5(sp, &WorldMap_CoinBank_buildSymbols_0xac074c, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xac0680..0xac0744: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xac074c (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto WorldMap_CoinBank_buildSymbols_0xac074c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781b0) = call_1_1;
            auto call_1_2 = CoinBank_getRtClass_0xc20e28();
            call_1_1->vfunc_8("WorldMap_CoinBank", call_1_2, &WorldMap_CoinBank_construct_0xac0618);
            WorldMap_CoinBank_registerClass_0xac0680();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781b0) = call_3_1;
            auto call_3_2 = CoinBank_getRtClass_0xc20e28();
            call_3_1->vfunc_8("WorldMap_CoinBank", call_3_2, &WorldMap_CoinBank_construct_0xac0618);
            WorldMap_CoinBank_registerClass_0xac0680();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25781b0));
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
        // 0xac074c..0xac08d4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xac0988 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto WorldMap_CoinBank_0x10_vfunc_0_0xac0988(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CoinBank + 408)), 1, (&vtable_WorldMap_CoinBank + 456));
        this->vtable = fv0_1;
        *(int64_t*)((this - 0x10)) = &vtable_WorldMap_CoinBank;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x10));
        return CoinBank_vfunc_2_0xc21290((this - 0x10));
        // 0xac0988..0xac09f4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xac09f4 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto WorldMap_CoinBank_0x18_vfunc_0_0xac09f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_WorldMap_CoinBank;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CoinBank + 408)), 1, (&vtable_WorldMap_CoinBank + 456));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x18));
        return CoinBank_vfunc_2_0xc21290((this - 0x18));
        // 0xac09f4..0xac0a60: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xac0ad4 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto WorldMap_CoinBank_0x10_vfunc_1_0xac0ad4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CoinBank + 408)), 1, (&vtable_WorldMap_CoinBank + 456));
        this->vtable = fv0_1;
        *(int64_t*)((this - 0x10)) = &vtable_WorldMap_CoinBank;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x10));
        CoinBank_vfunc_2_0xc21290((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xac0ad4..0xac0b48: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xac0b48 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto WorldMap_CoinBank_0x18_vfunc_1_0xac0b48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_WorldMap_CoinBank;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CoinBank + 408)), 1, (&vtable_WorldMap_CoinBank + 456));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x18));
        CoinBank_vfunc_2_0xc21290((this - 0x18));
        return operator_delete@plt((this - 0x18));
        // 0xac0b48..0xac0bbc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc2118c (260 bytes, 65 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c2118c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_5bcd64(arg0);
        *(int64_t*)(arg0) = &vtable_CoinBank;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_CoinBank + 408)), 1, (&vtable_CoinBank + 456));
        sub_76a384((arg0 + 456));
        *(int64_t*)((arg0 + 456)) = &vtable_ForeverSequentialActionRunner;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)((arg0 + 456));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_123e72c();
        *(int32_t*)((char*)(arg0) + 0x1a0) = -1;
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(call_2_2));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(call_2_2));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d0) = 1;
        auto vcall_2_3 = x20->vfunc_2();
        return vcall_2_3;
        // 0xc2118c..0xc21290: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0xc21bd0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto WorldMap_CoinBank_0x10_vfunc_2_0xc21bd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CoinBank_vfunc_13_0xc217cc((this - 16));
        // 0xc21bd0..0xc21bd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (47 slots of 0x23cb7d0) ---
    //   [0] 0xac05b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xac0744  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xac091c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xac0a60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc213a8  inherited, implemented by CoinBank; introduced by GameObject
    //   [8] 0xc215b0  inherited, implemented by CoinBank; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xc217cc  inherited, implemented by CoinBank; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xac0bdc  own implementation (rendered above); introduced by UIWidget
    //   [16] 0xac0bbc  own implementation (rendered above); introduced by UIWidget
    //   [17] 0xac0bcc  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0xc21f7c  inherited, implemented by CoinBank; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0xac0e14  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0xc229a0  inherited, implemented by CoinBank; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0xc22850  inherited, implemented by CoinBank; introduced by UIWidget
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
    //   [46] 0xac0bec  own implementation (rendered above); introduced by CoinBank
};
