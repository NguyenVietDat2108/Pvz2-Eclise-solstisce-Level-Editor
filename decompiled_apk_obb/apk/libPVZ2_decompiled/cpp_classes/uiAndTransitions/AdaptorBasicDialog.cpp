// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorBasicDialog | VTable: 0x24d3390 (101 virtual slots) | type_info 0x24d3740
// C++ name: AdaptorBasicDialog
// Inheritance (RTTI primary bases): AdaptorBasicDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24d36c8 (offset_to_top -184, 9 slots): 0x14133d4, 0x1413408, 0x5afa00, 0x5afa04, 0x1414a14, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24d3720 (offset_to_top -192, 4 slots): 0x14133dc, 0x1413430, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorBasicDialog : public HotUIAdaptor {
public:
    // Member Fields (39 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    uint8_t u8_170; // +0x170
    int64_t ptr_180; // +0x180
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e0; // +0x1e0
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_200; // +0x200
    int64_t ptr_210; // +0x210
    uint8_t u8_228; // +0x228
    int64_t ptr_238; // +0x238
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_298; // +0x298
    int64_t ptr_2a8; // +0x2a8
    uint8_t u8_2b8; // +0x2b8
    int64_t ptr_2c8; // +0x2c8
    uint8_t u8_2e0; // +0x2e0
    int64_t ptr_2f0; // +0x2f0
    uint8_t u8_338; // +0x338
    int64_t ptr_348; // +0x348
    uint8_t u8_350; // +0x350
    int64_t ptr_360; // +0x360
    uint8_t u8_368; // +0x368
    uint8_t u8_370; // +0x370
    int64_t ptr_380; // +0x380
    uint8_t u8_398; // +0x398
    int64_t ptr_3a8; // +0x3a8
    uint8_t u8_3f0; // +0x3f0
    int64_t ptr_400; // +0x400
    uint8_t u8_408; // +0x408
    int64_t ptr_418; // +0x418

    // vtable[0] @ 0x1412b70 (104 bytes, 26 instructions)
    // strings: ["AdaptorBasicDialog"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25940d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25940d0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorBasicDialog", call_1_2, g_data_0x1412bd8);
            sub_1412c18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25940d0));
        }
        return x0;
        // 0x1412b70..0x1412bd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1412ce0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1412ce0..0x1412ce8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14131b4 (544 bytes, 136 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorBasicDialog + 840)), 1, (&vtable_AdaptorBasicDialog + 928));
        this->vtable = &vtable_AdaptorBasicDialog;
        this->u8_b8 = fv0_1;
        if (((this->u8_408) & 1) == 0) {
            if (((this->u8_3f0) & 1) != 0) goto loc_1413300;
            loc_14131f8: // loop header
            if (((this->u8_398) & 1) != 0) {
                loc_1413200: // loop header
                operator_delete@plt(this->ptr_3a8);
            }
            loc_1413208: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 912));
            RtWeakPtr_Reset_0x14d9154((this + 904));
            if (((this->u8_370) & 1) != 0) goto loc_1413314;
            if (((this->u8_350) & 1) != 0) goto loc_1413324;
            loc_1413228: // loop header
            if (((this->u8_338) & 1) != 0) goto loc_1413334;
            loc_1413230: // loop header
            if (((this->u8_2e0) & 1) != 0) {
                loc_1413238: // loop header
                operator_delete@plt(this->ptr_2f0);
            }
            loc_1413240: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 728));
            RtWeakPtr_Reset_0x14d9154((this + 720));
            if (((this->u8_2b8) & 1) != 0) goto loc_1413348;
            if (((this->u8_298) & 1) != 0) goto loc_1413358;
            loc_1413260: // loop header
            if (((this->u8_280) & 1) != 0) goto loc_1413368;
            loc_1413268: // loop header
            if (((this->u8_228) & 1) != 0) {
                loc_1413270: // loop header
                operator_delete@plt(this->ptr_238);
            }
            loc_1413278: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 544));
            RtWeakPtr_Reset_0x14d9154((this + 536));
            if (((this->u8_200) & 1) != 0) goto loc_141337c;
            if (((this->u8_1e0) & 1) != 0) goto loc_141338c;
            loc_1413298: // loop header
            if (((this->u8_1c8) & 1) != 0) goto loc_141339c;
            loc_14132a0: // loop header
            if (((this->u8_170) & 1) != 0) {
                loc_14132a8: // loop header
                operator_delete@plt(this->ptr_180);
            }
            loc_14132b0: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 360));
            RtWeakPtr_Reset_0x14d9154((this + 352));
            if (((this->u8_148) & 1) != 0) goto loc_14133b0;
            if (((this->u8_128) & 1) != 0) goto loc_14133c0;
            loc_14132d0: // loop header
            if (((this->u8_110) & 1) != 0) {
                loc_14132d8: // loop header
                operator_delete@plt(this->ptr_120);
            }
            loc_14132e0: // loop header
            return HotUIAdaptor_vfunc_2_0x81c200(this);
        }
        operator_delete@plt(this->ptr_418);
        if (((this->u8_3f0) & 1) == 0) goto loc_14131f8;
        loc_1413300:
        operator_delete@plt(this->ptr_400);
        if (((this->u8_398) & 1) != 0) goto loc_1413200;
        goto loc_1413208;
        loc_1413314:
        operator_delete@plt(this->ptr_380);
        if (((this->u8_350) & 1) == 0) goto loc_1413228;
        loc_1413324:
        operator_delete@plt(this->ptr_360);
        if (((this->u8_338) & 1) == 0) goto loc_1413230;
        loc_1413334:
        operator_delete@plt(this->ptr_348);
        if (((this->u8_2e0) & 1) != 0) goto loc_1413238;
        goto loc_1413240;
        loc_1413348:
        operator_delete@plt(this->ptr_2c8);
        if (((this->u8_298) & 1) == 0) goto loc_1413260;
        loc_1413358:
        operator_delete@plt(this->ptr_2a8);
        if (((this->u8_280) & 1) == 0) goto loc_1413268;
        loc_1413368:
        operator_delete@plt(this->ptr_290);
        if (((this->u8_228) & 1) != 0) goto loc_1413270;
        goto loc_1413278;
        loc_141337c:
        operator_delete@plt(this->ptr_210);
        if (((this->u8_1e0) & 1) == 0) goto loc_1413298;
        loc_141338c:
        operator_delete@plt(this->ptr_1f0);
        if (((this->u8_1c8) & 1) == 0) goto loc_14132a0;
        loc_141339c:
        operator_delete@plt(this->ptr_1d8);
        if (((this->u8_170) & 1) != 0) goto loc_14132a8;
        goto loc_14132b0;
        loc_14133b0:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_128) & 1) == 0) goto loc_14132d0;
        loc_14133c0:
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) != 0) goto loc_14132d8;
        goto loc_14132e0;
        // 0x14131b4..0x14133d4: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14133e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorBasicDialog_vfunc_2_0x14131b4(this);
        return operator_delete@plt(this);
        // 0x14133e4..0x1413408: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x1414674 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(1000) /* AdaptorBasicDialog::vfunc_94 */;
        return 1;
        // 0x1414674..0x1414698: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x1414404 (364 bytes, 91 instructions)
    // strings: ["DialogButtonList"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        HotUIAdaptor_vfunc_44_0x81c678(this, (((int32_t)(((int32_t)(arg1)))) & 1));
        sub_125c314(this->ptr_e8);
        sub_ce4e00();
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this->ptr_e8);
        if (((x19) & 1) != 0) {
            sub_1555b3c();
        } else {
            sub_1555bc4();
        }
        std::string sso_0 = "DialogButtonList";
        auto call_3_1 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_3_1);
        x20->vfunc_44((((int32_t)x19) & 1));
        auto vcall_5_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1412b04);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_5_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_5_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_5_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_6_1 = x21->vfunc_5((((int32_t)x19) & 1));
                x0 = (int64_t)(vcall_6_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_9_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1414404..0x1414570: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x1414698 (892 bytes, 223 instructions)
    // strings: ["Play_UI_Button_X_Close_Release"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) == 1000) {
            if (((int32_t)(this->u8_368)) == 0) goto loc_1414904;
            sub_5c967c((this + 912));
            auto call_2_2 = sub_14d9170((this + 912));
            x20 = (int64_t)((this + 912));
            if (call_2_2 == 0) goto loc_14147ec;
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x20, /* sret_x8= */ sp);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_14147d0;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_14147d0;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_5_1);
            goto loc_14147d4;
        }
        if (((int32_t)x1) >= 100) {
            auto v7_1 = (((int64_t)((*(int64_t*)((char*)(g_data_0x25940b8) + 0x8) - *(int64_t*)(g_data_0x25940b8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x22 = (int64_t)((((int32_t)(x1)) - 100));
            if ((uint64_t)(v7_1) > (uint64_t)(x22)) {
                sub_5c967c(((this + (x22 * 184)) + 360));
                auto call_8_2 = sub_14d9170(((this + (x22 * 184)) + 360));
                x20 = (int64_t)(((this + (x22 * 184)) + 360));
                if (call_8_2 == 0) goto loc_1414950;
                auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, x20, /* sret_x8= */ sp);
                auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x21 = (int64_t)(call_9_1);
                if (((call_9_3) & 1) != 0) goto loc_141492c;
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 == 0) goto loc_141492c;
                auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_11_1);
                goto loc_1414930;
            }
        }
        loc_14148e8: // loop header
        this->vfunc_44(0) /* AdaptorBasicDialog::vfunc_44 */;
        auto call_25_2 = sub_81c54c(this);
        x0 = (int64_t)(call_25_2);
        loc_1414904:
        return x0;
        loc_14147d0:
        x21 = 0;
        loc_14147d4:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(((x21 == 0) ? 0 : (this + 944)));
        loc_14147f0:
        auto call_15_1 = sub_14d9170(x20);
        if (call_15_1 != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x20 != 0) {
                x21->vfunc_5();
            }
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_23_1 = operator_new@plt(72);
            memset@plt(call_23_1, 0, 72);
            *(int64_t*)(call_23_1) = &vtable_AudioMgr;
            *(int64_t*)((call_23_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_23_1;
            *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x10) = (call_23_1 + 0x18);
            auto call_23_3 = operator_new@plt(16);
            *(int32_t*)(call_23_3) = 0;
            *(int64_t*)((char*)(call_23_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_23_1 + 56)), call_23_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_23_1 + 48)), call_23_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_23_1) + 0x28) = call_23_3;
            *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Button_X_Close_Release", 0);
        goto loc_14148e8;
        loc_14147ec:
        x21 = 0;
        goto loc_14147f0;
        loc_141492c:
        x21 = 0;
        loc_1414930:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(((x21 == 0) ? 0 : ((this + (x22 * 184)) + 392)));
        loc_1414954:
        auto call_31_1 = sub_14d9170(x20);
        if (call_31_1 == 0) goto loc_14148e8;
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x20 == 0) goto loc_14148e8;
        x21->vfunc_5();
        goto loc_14148e8;
        loc_1414950:
        x21 = 0;
        goto loc_1414954;
        // 0x1414698..0x1414a14: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // vtable[98] @ 0x1413458 (244 bytes, 61 instructions)
    // strings: ["BasicDialog"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "BasicDialog";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_141354c(this);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1413458..0x141354c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x1413e10 (424 bytes, 106 instructions)
    // strings: ["DialogDismiss","DialogXButton"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(*(int64_t*)(g_data_0x25940b8));
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x23 = (int64_t)(g_data_0x25940b8);
        if (*(int64_t*)((char*)(x23) + 0x8) != x8) {
            x21 = (int64_t)((this + 184));
            x24 = 0;
            x25 = 0;
            x26 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_125bf1c(x19, (x8 + x24));
                sub_a3b324(call_2_1, (((int32_t)x25) + 100), x21);
                x8 = (int64_t)(*(int64_t*)(x23));
                x24 = (int64_t)((x24 + 24));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x23) + 0x8) - x8)) >> 3) * x26)) > (uint64_t)(x25));
        }
        std::string sso_0 = "DialogDismiss";
        auto call_3_1 = sub_125bf1c(x19, sp);
        x21 = (int64_t)(call_3_1);
        sub_a3b324(x21, 1000, (this + 184));
        sub_a3b5a0(x21, 1);
        sso_0 = "DialogXButton";
        auto call_5_3 = sub_125bf1c(x19, sp);
        x19 = (int64_t)(call_5_3);
        x20 = (int64_t)((this + 184));
        auto call_7_1 = sub_a3b324(x19, 1000, x20);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x1413e10..0x1413fb8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8bb648 (1668 bytes, 417 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb7))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xb7) = 0;
            auto call_1_1 = sub_6b0520(arg0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            *(__int128*)(&local_30) = *(__int128*)((char*)(vcall_1_2) + 0x20);
            auto v1_3 = ((((int32_t)(*(uint8_t*)((char*)(call_1_1) + 0x1fa))) == 0) ? &local_30 : (*(int64_t*)(0x2593760) + 1812));
            *(int64_t*)((char*)(arg0) + 0x178) = (call_1_1 + 64);
            *(int64_t*)((char*)(arg0) + 0x180) = (call_1_1 + 128);
            *(int64_t*)((char*)(arg0) + 0x188) = (call_1_1 + 192);
            *(int64_t*)((char*)(arg0) + 0x198) = (arg0 + 76);
            *(int32_t*)((char*)(arg0) + 0x190) = 0;
            *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0x28) == *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380))));
            *(int64_t*)((char*)(arg0) + 0x1a8) = (call_1_1 + 96);
            *(int64_t*)((char*)(arg0) + 0x1b0) = (call_1_1 + 160);
            *(int64_t*)((char*)(arg0) + 0x1b8) = (call_1_1 + 224);
            *(int32_t*)((char*)(arg0) + 0x1c0) = 0;
            *(int64_t*)((char*)(arg0) + 0x1c8) = (arg0 + 80);
            *(uint8_t*)((char*)(arg0) + 0x1d0) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0x28) == *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380))));
            *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(*(int32_t*)((char*)(v1_3) + 0x8)));
            *(int32_t*)((char*)(arg0) + 0x1d4) = ((int32_t)(*(int32_t*)((char*)(v1_3) + 0xc)));
            sub_8bb2c8(arg0, (arg0 + 376));
            sub_8bb2c8(arg0, (arg0 + 424));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x26 = (int64_t)((arg0 + 376));
            if (x22 != 0) {
                HotUIWidget* cast_vcall_4_1 = rt_dynamic_cast<HotUIWidget>((void*)(x22));
                if ((((int32_t)((cast_vcall_4_1 != nullptr))) & 1) != 0) {
                    sub_8bb648(x22);
                    auto call_5_2 = sub_6b0520(x22);
                    sub_73f390(&local_30, (call_5_2 + 256));
                    auto call_5_4 = sub_6b0520(x22);
                    sub_5b3490((call_5_4 + 256), /* sret_x8= */ &local_20);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 1) {
                        x1 = (int64_t)(*(int64_t*)(x26));
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4c));
                        x9 = (int64_t)(local_28);
                        x10 = (int64_t)(local_20);
                        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 1) {
                            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 1) {
                                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 1) goto loc_8bb894;
                            }
                        }
                        auto call_9_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_9_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_9_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        nzcv = arm64_fcmp_nzcv(call_9_1, call_9_3); // 0x8bb870
                        s0 = (float)(((call_9_1 >= call_9_3) ? call_9_3 : call_9_1)); // 0x8bb878
                        nzcv = arm64_fcmp_nzcv(call_9_1, call_9_2); // 0x8bb87c
                        s0 = (float)(((call_9_1 > call_9_2) ? s0 : call_9_2)); // 0x8bb880
                        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
                        *(int32_t*)((char*)(arg0) + 0x190) = 3;
                    }
                    loc_8bb894:
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 1) {
                        x1 = (int64_t)(*(int64_t*)(local_10));
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                        x9 = (int64_t)(local_2c);
                        x10 = (int64_t)(local_24);
                        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 1) {
                            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 1) {
                                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 1) goto loc_8bb940;
                            }
                        }
                        auto call_14_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_14_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_14_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        nzcv = arm64_fcmp_nzcv(call_14_1, call_14_3); // 0x8bb91c
                        s0 = (float)(((call_14_1 >= call_14_3) ? call_14_3 : call_14_1)); // 0x8bb924
                        nzcv = arm64_fcmp_nzcv(call_14_1, call_14_2); // 0x8bb928
                        s0 = (float)(((call_14_1 > call_14_2) ? s0 : call_14_2)); // 0x8bb92c
                        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
                        *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
                    }
                    loc_8bb940:
                    if (((local_90) & 1) != 0) goto loc_8bbc28;
                    if (((local_70) & 1) != 0) goto loc_8bbc38;
                    loc_8bb950: // loop header
                    if (((local_50) & 1) != 0) goto loc_8bbc48;
                    loc_8bb958: // loop header
                    if (((local_30) & 1) != 0) {
                        loc_8bb960: // loop header
                        operator_delete@plt(local_40);
                    }
                }
            }
            loc_8bb968: // loop header
            sub_155dfc8(&local_30);
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x28 = (int64_t)((arg0 + 8));
            if (x28 != x27) {
                x22 = (int64_t)("HotUIWidget");
                x23 = (int64_t)(g_data_0x8b9c50);
                do {
                    x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if (x24 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                        if (*(int64_t*)((char*)(x20) + 0xdb8) == 0) {
                            auto call_24_1 = sub_163a068();
                            *(int64_t*)((char*)(x20) + 0xdb8) = call_24_1;
                            auto call_24_2 = sub_14cba4c();
                            call_24_1->vfunc_8(x22, call_24_2, x23);
                            sub_8b9c90();
                            x25 = (int64_t)(call_24_1);
                        }
                        auto vcall_25_1 = ((auto(*)(...))(x21))(x24);
                        if (((vcall_25_1) & 1) != 0) {
                            sub_8bb648(x24);
                            if (*(int64_t*)((char*)(arg0) + 0x10) != x27) {
                                auto v27_1 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x44))) < ((int32_t)(local_30))) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x44))) : ((int32_t)(local_30)));
                                local_30 = (int64_t)(((int32_t)(v27_1)));
                                auto v27_2 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) < ((int32_t)(local_34))) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) : ((int32_t)(local_34)));
                                local_34 = (int64_t)(((int32_t)(v27_2)));
                                auto v27_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44)))))) : ((int32_t)(local_38)));
                                local_38 = (int64_t)(((int32_t)(v27_3)));
                                auto v27_4 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48)))))) : ((int32_t)(local_3c)));
                                local_3c = (int64_t)(((int32_t)(v27_4)));
                            } else {
                                sub_155dfd0(&local_20, *(int32_t*)((char*)(x24) + 0x44), *(int32_t*)((char*)(x24) + 0x48), (((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44)))), (((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48)))));
                                *(__int128*)(&local_30) = *(__int128*)(&local_20);
                            }
                        }
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                } while (x28 != x27);
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 2) {
                x1 = (int64_t)(*(int64_t*)(local_8));
                x8 = (int64_t)(local_38);
                x9 = (int64_t)(local_30);
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 2) {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 2) goto loc_8bbb30;
                    }
                }
                auto call_34_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_34_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_34_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                nzcv = arm64_fcmp_nzcv(call_34_1, call_34_3); // 0x8bbb0c
                s0 = (float)(((call_34_1 >= call_34_3) ? call_34_3 : call_34_1)); // 0x8bbb14
                nzcv = arm64_fcmp_nzcv(call_34_1, call_34_2); // 0x8bbb18
                s0 = (float)(((call_34_1 > call_34_2) ? s0 : call_34_2)); // 0x8bbb1c
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
                *(int32_t*)((char*)(arg0) + 0x190) = 3;
            }
            loc_8bbb30:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 2) {
                x1 = (int64_t)(*(int64_t*)(local_10));
                x8 = (int64_t)(local_3c);
                x9 = (int64_t)(local_34);
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 2) {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 2) goto loc_8bbbd8;
                    }
                }
                auto call_39_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_39_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_39_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                nzcv = arm64_fcmp_nzcv(call_39_1, call_39_3); // 0x8bbbb4
                s0 = (float)(((call_39_1 >= call_39_3) ? call_39_3 : call_39_1)); // 0x8bbbbc
                nzcv = arm64_fcmp_nzcv(call_39_1, call_39_2); // 0x8bbbc0
                s0 = (float)(((call_39_1 > call_39_2) ? s0 : call_39_2)); // 0x8bbbc4
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
                *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
            }
            loc_8bbbd8:
            *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
            sub_8bc154(arg0);
            x20 = 1;
            goto loc_8bbbf0;
        }
        x20 = 0;
        loc_8bbbf0:
        return ((int32_t)x20);
        loc_8bbc28:
        operator_delete@plt(local_a0);
        if (((local_70) & 1) == 0) goto loc_8bb950;
        loc_8bbc38:
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_8bb958;
        loc_8bbc48:
        operator_delete@plt(local_60);
        if (((local_30) & 1) != 0) goto loc_8bb960;
        goto loc_8bb968;
        // 0x8bb648..0x8bbccc: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x8bbce4 (12 bytes, 3 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
        return sub_8bc154(arg0);
        // 0x8bbce4..0x8bbcf0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8bbcf0 (552 bytes, 138 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbcf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6b0520(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) != 2) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != 2) goto loc_8bbecc;
        }
        arg0->vfunc_99(/* sret_x8= */ &local_8);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x178)) + 0x18));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x190) = 2;
        }
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a8)) + 0x18));
        if (((int32_t)(x9)) == 2) {
            *(int32_t*)((char*)(arg0) + 0x1c0) = ((int32_t)x9);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 2) {
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_8);
            if (((int32_t)x8) != 2) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 2) goto loc_8bbe14;
                }
            }
            auto call_10_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            auto call_10_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            auto call_10_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            nzcv = arm64_fcmp_nzcv(call_10_1, call_10_3); // 0x8bbdf0
            s0 = (float)(((call_10_1 >= call_10_3) ? call_10_3 : call_10_1)); // 0x8bbdf8
            nzcv = arm64_fcmp_nzcv(call_10_1, call_10_2); // 0x8bbdfc
            s0 = (float)(((call_10_1 > call_10_2) ? s0 : call_10_2)); // 0x8bbe00
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
            *(int32_t*)((char*)(arg0) + 0x190) = 3;
        }
        loc_8bbe14:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 2) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(local_c);
            if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 2) goto loc_8bbeb4;
                }
            }
            auto call_15_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            auto call_15_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            auto call_15_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            nzcv = arm64_fcmp_nzcv(call_15_1, call_15_3); // 0x8bbe90
            s0 = (float)(((call_15_1 >= call_15_3) ? call_15_3 : call_15_1)); // 0x8bbe98
            nzcv = arm64_fcmp_nzcv(call_15_1, call_15_2); // 0x8bbe9c
            s0 = (float)(((call_15_1 > call_15_2) ? s0 : call_15_2)); // 0x8bbea0
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
            *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
        }
        loc_8bbeb4:
        if (((int32_t)x23) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) {
            if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))) {
                loc_8bbecc:
                x20 = 0;
                goto loc_8bbee4;
            }
        }
        *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
        sub_8bc154(arg0);
        x20 = 1;
        loc_8bbee4:
        return ((int32_t)x20);
        // 0x8bbcf0..0x8bbf18: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x8bc140 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bc140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_98();
        // 0x8bc140..0x8bc14c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8bdbb4 (180 bytes, 45 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bdbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_6b0520();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x28));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8bdc60;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_8bdc3c;
                goto loc_8bdc4c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_8bdc3c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_8bdc4c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_8bdc60:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x8bdbb4..0x8bdc68: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa3b2d4 (52 bytes, 13 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b2d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_95();
        *(int64_t*)((char*)(arg0) + 0x230) = arg1;
        return vcall_0_1;
        // 0xa3b2d4..0xa3b308: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3b3d4 (372 bytes, 93 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_94(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        sub_63773c(&local_10, x22, 1);
        auto call_6_3 = sub_12bb320(x21, arg1, &local_10, ((int32_t)x19), sp, 0, 1.0f);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa3b3d4..0xa3b548: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa3b5ac (56 bytes, 14 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b5ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 704));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xa3b5ac..0xa3b5e4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3b5e4 (56 bytes, 14 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b5e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 680));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xa3b5e4..0xa3b61c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd1e218 (192 bytes, 48 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1e218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_1_3 = sub_125ba24(*(int64_t*)(x23), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)(*(int64_t*)(x23));
                if (call_1_3 != 0) goto loc_d1e290;
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        x20 = 0;
        loc_d1e290:
        return x20;
        // 0xd1e218..0xd1e2d8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x12bb320 (552 bytes, 138 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_2c = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        local_2c = 0;
        local_24 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_63772c(((char*)(&local_20) + 56));
        local_c0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_98 = 0;
        local_34 = 0x3f800000;
        local_20 = 1;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((char*)(&local_20) + 56));
        x25 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
            local_48 = 0;
        }
        sub_5b5f6c(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = local_18;
        *(__int128*)(x25) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(x24) + 0x20) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(arg2) + 0x10);
        *(__int128*)(x24) = *(__int128*)(arg2);
        local_24 = (int64_t)(*(int64_t*)(arg4));
        local_2c = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        *(float*)(&local_34) = farg0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x278)) {
            auto call_4_1 = sub_12bba20(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x270) = (*(int64_t*)((char*)(arg0) + 0x270) + 168);
            x0 = (int64_t)(call_4_1);
            if (((local_b0) & 1) == 0) goto loc_12bb46c;
            goto loc_12bb4b8;
        }
        auto call_6_1 = sub_12c022c((arg0 + 616), &local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_b0) & 1) == 0) {
            loc_12bb46c:
            if (((local_98) & 1) != 0) goto loc_12bb4c8;
            loc_12bb474: // loop header
            if (((local_40) & 1) != 0) {
                loc_12bb47c: // loop header
                auto call_9_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_9_1);
            }
            loc_12bb484: // loop header
            return x0;
        }
        loc_12bb4b8:
        auto call_12_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_12_1);
        if (((local_98) & 1) == 0) goto loc_12bb474;
        loc_12bb4c8:
        auto call_13_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_13_1);
        if (((local_40) & 1) != 0) goto loc_12bb47c;
        goto loc_12bb484;
        // 0x12bb320..0x12bb548: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x12bb76c (120 bytes, 30 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x268)) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    x0 = (int64_t)(call_2_1);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    x0 = (int64_t)(call_4_1);
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x270) = x20;
        return x0;
        // 0x12bb76c..0x12bb7e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1412c18 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1412c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorBasicDialog";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1412ce8, 1056, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1412c18..0x1412ce0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141354c (2244 bytes, 561 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141354c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_fe = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x26 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            x0 = (int64_t)(x19);
            x8 = (int64_t)(*(int64_t*)(g_data_0x25940b8));
            x24 = (int64_t)(g_data_0x25940b8);
            x25 = (int64_t)(&local_b0);
            if (*(int64_t*)((char*)(x24) + 0x8) == x8) {
                loc_14135a0: // loop header
                local_f0 = 0;
                local_f8 = 0;
                local_100 = 0;
                local_f0 = 26;
                *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogDismiss");
                *(int64_t*)((char*)(x25) + 0x46) = *(int64_t*)((char*)("DialogDismiss") + 0x5);
                local_fe = 0;
                auto call_2_1 = sub_125bf1c(x0, &local_f0);
                x21 = (int64_t)(call_2_1);
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                if (x21 == 0) goto loc_1413ac4;
                auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3f0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x3f0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x3f8));
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x3f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
                if (v5_1 == 0) goto loc_1413a08;
                local_50 = 0;
                local_60 = 0;
                if ((((int32_t)x8) & 1) != 0) goto loc_1413988;
                local_60 = (int64_t)(*(int64_t*)((char*)((arg0 + 1008)) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)((arg0 + 1008));
                goto loc_14139ec;
            }
            x26 = 0;
            x27 = 0;
            x28 = (int64_t)((arg0 + 320));
            do {
                auto call_9_1 = sub_125bf1c(x19, (x8 + x27));
                call_9_1->vfunc_44(*(uint8_t*)(x28));
                auto call_9_3 = RtObjectIdMgr_GetInstance_0x14d925c((x28 + 0x20));
                x21 = (int64_t)(call_9_1);
                x22 = (int64_t)((x28 + 0x20));
                if (((call_9_3) & 1) != 0) {
                    auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x22, /* sret_x8= */ &local_f0);
                    auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_f0);
                    x23 = (int64_t)(call_10_1);
                    if (((call_10_3) & 1) != 0) goto loc_14136d0;
                    auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_f0);
                    auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_11_1)));
                    x0 = (int64_t)(call_11_2);
                    if (x0 == 0) goto loc_14136d0;
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_f0);
                    x23 = (int64_t)(call_12_1);
                    goto loc_14136d4;
                }
                x8 = (int64_t)((x28 + 8));
                loc_1413714:
                local_c0 = 0;
                local_b0 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_c0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(x25) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(&local_b0, *(int64_t*)((char*)(x28) + 0x18), *(int64_t*)((char*)(x28) + 0x10));
                }
                sub_a3b33c(x21, &local_b0);
                if (((local_b0) & 1) != 0) {
                    x0 = (int64_t)(local_c0);
                    loc_14137bc:
                    operator_delete@plt(x0);
                }
                loc_14137c0:
                if (*(int64_t*)((char*)(x28) + 0x80) != 0) {
                    sub_a3b2d4(x21);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((x28 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0x88))) >> 1) : *(int64_t*)((char*)((x28 + 0x88)) + 0x8));
                x8 = (int64_t)((x28 + 0x88));
                x9 = (int64_t)(*(uint8_t*)((x28 + 0x88)));
                x22 = (int64_t)(*(int64_t*)((char*)((x28 + 0x88)) + 0x8));
                if (v30_1 != 0) {
                    local_90 = 0;
                    local_a0 = 0;
                    if ((((int32_t)x9) & 1) == 0) {
                        local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_90) = *(__int128*)(x8);
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413cd0;
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x98));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_90 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_1413858;
                            goto loc_1413868;
                        }
                        auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_37_1);
                        x25 = (int64_t)(&local_b0);
                        loc_1413858:
                        memcpy@plt(x24, x23, x22);
                        loc_1413868:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        x24 = (int64_t)(g_data_0x25940b8);
                    }
                    sub_a3b5ac(x21, &local_90);
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                }
                auto v42_1 = (((((int32_t)(*(uint8_t*)((x28 + 0xa0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0xa0))) >> 1) : *(int64_t*)((char*)((x28 + 0xa0)) + 0x8));
                x8 = (int64_t)((x28 + 0xa0));
                x9 = (int64_t)(*(uint8_t*)((x28 + 0xa0)));
                x22 = (int64_t)(*(int64_t*)((char*)((x28 + 0xa0)) + 0x8));
                if (v42_1 != 0) {
                    local_70 = 0;
                    local_80 = 0;
                    if ((((int32_t)x9) & 1) == 0) {
                        local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_70) = *(__int128*)(x8);
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413cc8;
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xb0));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_70 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_1413918;
                            goto loc_1413928;
                        }
                        auto call_49_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_49_1);
                        x25 = (int64_t)(&local_b0);
                        loc_1413918:
                        memcpy@plt(x24, x23, x22);
                        loc_1413928:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        x24 = (int64_t)(g_data_0x25940b8);
                    }
                    sub_a3b5e4(x21, &local_70);
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                }
                x8 = (int64_t)(*(int64_t*)(x24));
                x26 = (int64_t)((x26 + 1));
                x27 = (int64_t)((x27 + 24));
                x28 = (int64_t)((x28 + 184));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x26));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            goto loc_14135a0;
        }
        loc_1413c94:
        return x0;
        loc_14136d0:
        x23 = 0;
        loc_14136d4:
        RtWeakPtr_Reset_0x14d9154(&local_f0);
        if (x23 != 0) {
            local_e0 = 0;
            local_d0 = 0;
            x8 = (int64_t)((x28 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1413760;
            local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x25) + 0x20) = *(__int128*)(x8);
            goto loc_141376c;
        }
        x8 = (int64_t)(((arg0 + (x26 * 184)) + 328));
        goto loc_1413714;
        loc_1413760:
        sub_5b5b84(&local_d0, *(int64_t*)((char*)(x28) + 0x18), *(int64_t*)((char*)(x28) + 0x10));
        loc_141376c:
        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c8, x22);
        auto call_25_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        sub_a3b3d4(x21, &local_d0, &local_c8, ((int32_t)(call_25_3)));
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        if (((local_d0) & 1) != 0) {
            x0 = (int64_t)(local_e0);
            goto loc_14137bc;
        }
        goto loc_14137c0;
        loc_1413988:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_14139d8;
                goto loc_14139e8;
            }
            auto call_60_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_60_1);
            x25 = (int64_t)(&local_b0);
            loc_14139d8:
            memcpy@plt(x24, x23, x22);
            loc_14139e8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_14139ec:
            sub_a3b5ac(x21, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            loc_1413a08:
            auto v65_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x408))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x408)) >> 1) : *(int64_t*)((char*)(arg0) + 0x410));
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x408));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
            if (v65_1 != 0) {
                local_30 = 0;
                local_40 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)((arg0 + 1032)) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)((arg0 + 1032));
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413ce0;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_30 | 1));
                        if (x22 != 0) goto loc_1413a94;
                        goto loc_1413aa4;
                    }
                    auto call_72_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_72_1);
                    x25 = (int64_t)(&local_b0);
                    loc_1413a94:
                    memcpy@plt(x24, x23, x22);
                    loc_1413aa4:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                sub_a3b5e4(x21, &local_30);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
            }
            loc_1413ac4:
            local_f0 = 0;
            local_f8 = 0;
            local_f0 = 22;
            local_100 = 0;
            *(int32_t*)((char*)(x25) + 0x49) = 0x656c74;
            *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogTitle");
            auto call_77_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_77_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_14a2e4c((arg0 + 272), /* sret_x8= */ &local_f0);
            x21->vfunc_103(&local_f0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 38;
            *(__int128*)((char*)(x25) + 0x41) = *(__int128*)("DialogContentsLabel");
            *(int32_t*)((char*)(x25) + 0x51) = 0x6c6562;
            auto call_81_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_81_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_14a2e4c((arg0 + 296), /* sret_x8= */ &local_f0);
            x21->vfunc_103(&local_f0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 26;
            *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogXButton");
            *(int64_t*)((char*)(x25) + 0x46) = *(int64_t*)((char*)("DialogXButton") + 0x5);
            local_fe = 0;
            auto call_85_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_85_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            x21->vfunc_44(*(uint8_t*)((char*)(arg0) + 0x368));
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 32;
            *(__int128*)((char*)(x25) + 0x41) = *(__int128*)("DialogButtonList");
            auto call_87_2 = sub_125bf1c(x19, &local_f0);
            x19 = (int64_t)(call_87_2);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_8bb01c(x19);
            sub_8bbce4(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x19 + 184));
            sub_5b35e8(&local_28);
            auto call_89_6 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_89_6);
            goto loc_1413c94;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_1413cc8:
        throw_length_error_0x5ac64c(&local_70);
        loc_1413cd0:
        throw_length_error_0x5ac64c(&local_90);
        loc_1413ce0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x141354c..0x1413e10: 561 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 119 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24d3390) ---
    //   [0] 0x1412b70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1412ce0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x14131b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x14133e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x1414674  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x1414404  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x1414698  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1413458  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x1413e10  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
