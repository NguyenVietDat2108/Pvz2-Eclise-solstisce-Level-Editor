// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionSetUIVisibility | VTable: 0x24c8bb8 (17 virtual slots) | type_info 0x24c8c80 | sizeof: 0x38 (56 bytes)
// C++ name: VaseBreakerFlowActionSetUIVisibility
// Inheritance (RTTI primary bases): VaseBreakerFlowActionSetUIVisibility -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8c50 (offset_to_top -16, 5 slots): 0x1372ecc, 0x1372f14, 0x1370be8, 0xd4a71c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionSetUIVisibility : public VaseBreakerFlowAction {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    bool m_desiredVisibility; // +0x30 (VaseBreakerFlowActionSetUIVisibility :: bool)

    // vtable[0] @ 0x1370420 (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionSetUIVisibility"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591b10) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionSetUIVisibility", call_1_2, &VaseBreakerFlowActionSetUIVisibility_construct_0x1370488);
            VaseBreakerFlowActionSetUIVisibility_registerClass_0x1370534();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        }
        return x0;
        // 0x1370420..0x1370488: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1370618 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1370618..0x1370620: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1372e7c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372e7c..0x1372ecc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x137082c (956 bytes, 239 instructions)
    // strings: ["UIFastForwardButton","UISunBank","UICoinBank","UIPauseButton","UISeedBank","UIPlantfood","UIPowerupHolder","UISeedChooser"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(this);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591bf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_137086c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591c10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1370b4c;
            loc_137087c: // loop header
            x25 = (int64_t)(*(int64_t*)(g_data_0x2591bf8));
            x26 = (int64_t)(*(int64_t*)((char*)(g_data_0x2591bf8) + 0x8));
            if (x25 != x26) {
                x27 = (int64_t)((sp | 1));
                do {
                    local_10 = 0;
                    local_0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(x25);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1370ba0;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_1370908;
                            goto loc_1370918;
                        }
                        auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_10_1);
                        loc_1370908:
                        memcpy@plt(x22, x21, x20);
                        loc_1370918:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    auto call_13_1 = sub_5beb44(sp);
                    x0 = (int64_t)(call_13_1);
                    if (x0 != 0) {
                        sub_5bfbbc(x0, this->m_desiredVisibility);
                    }
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
            }
            auto vcall_18_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
            *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
            x0 = (int64_t)(vcall_18_1);
            return x0;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2591bf0);
        if (((int32_t)(call_20_1)) == 0) goto loc_137086c;
        *(__int128*)(g_data_0x2591b18) = 0.0;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x2591b18) = 18;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x21) = 27502;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x70) = 0;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x69) = 27502;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x80) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x78) = 22;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x83) = 100;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x9) = 107;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x81) = 28527;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x48) = 38;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x90) = 16;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x5b) = 110;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x18) = 20;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x60) = 20;
        *(uint16_t*)((char*)(g_data_0x2591b18) + 0x59) = 28532;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xa0) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x91) = 0x6c65766f68534955;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xa8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xb0) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xa8) = 30;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x30) = 26;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc0) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xc0) = 26;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x1) = *(int64_t*)("UISunBank");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x19) = *(int64_t*)("UICoinBank");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x36) = *(int64_t*)((char*)("UIPauseButton") + 0x5);
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x31) = *(int64_t*)("UIPauseButton");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x61) = *(int64_t*)("UISeedBank");
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x23) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x3e) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x5c) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x6b) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x84) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0x99) = 0;
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc8) = 0;
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xd0) = 0;
        *(__int128*)((char*)(g_data_0x2591b18) + 0x49) = *(__int128*)("UIFastForwardButton");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0x79) = *(int64_t*)("UIPlantfood");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xb0) = *(int64_t*)((char*)("UIPowerupHolder") + 0x7);
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xa9) = *(int64_t*)("UIPowerupHolder");
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc6) = *(int64_t*)((char*)("UISeedChooser") + 0x5);
        *(int64_t*)((char*)(g_data_0x2591b18) + 0xc1) = *(int64_t*)("UISeedChooser");
        *(uint8_t*)((char*)(g_data_0x2591b18) + 0xce) = 0;
        __cxa_atexit@plt(g_data_0x59aa48, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2591bf0);
        goto loc_137086c;
        loc_1370b4c:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2591c10);
        if (((int32_t)(call_22_1)) == 0) goto loc_137087c;
        sub_5db468(g_data_0x2591bf8, g_data_0x2591b18, (g_data_0x2591b18 + 216));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2591bf8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2591c10);
        goto loc_137087c;
        loc_1370ba0:
        throw_length_error_0x5ac64c(sp);
        // 0x137082c..0x1370be8: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x59aa48 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_59aa48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2591b18);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_59aacc;
            loc_59aa6c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_59aadc;
            loc_59aa74: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_59aaec;
            loc_59aa7c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_59aafc;
            loc_59aa84: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_59ab0c;
            loc_59aa8c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_59ab1c;
            loc_59aa94: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_59aa9c: // loop header
                auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_8_1);
            }
            loc_59aaa4: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2591b18))) & 1) != 0) goto loc_59ab30;
            return x0;
        }
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_59aa6c;
        loc_59aacc:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_59aa74;
        loc_59aadc:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_59aa7c;
        loc_59aaec:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_59aa84;
        loc_59aafc:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_59aa8c;
        loc_59ab0c:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_59aa94;
        loc_59ab1c:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_59aa9c;
        goto loc_59aaa4;
        loc_59ab30:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x59aa48..0x59ab40: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xd4a71c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_3_0xd4a71c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a71c..0xd4a720: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a720 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_4_0xd4a720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a720..0xd4a724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13703b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionSetUIVisibility_getRtClass_0x13703b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591b10) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionSetUIVisibility", call_1_2, &VaseBreakerFlowActionSetUIVisibility_construct_0x1370488);
            VaseBreakerFlowActionSetUIVisibility_registerClass_0x1370534();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        }
        return x0;
        // 0x13703b8..0x1370420: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1370488 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionSetUIVisibility_construct_0x1370488(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowActionSetUIVisibility;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowActionSetUIVisibility + 168);
        return call_0_1;
        // 0x1370488..0x1370534: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1370534 (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionSetUIVisibility_registerClass_0x1370534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x7974696c;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionSetUIVisibility");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionSetUIVisibility") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionSetUIVisibility_buildSymbols_0x1370620, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1370534..0x1370618: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1370620 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionSetUIVisibility_buildSymbols_0x1370620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591b10) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionSetUIVisibility", call_1_2, &VaseBreakerFlowActionSetUIVisibility_construct_0x1370488);
            VaseBreakerFlowActionSetUIVisibility_registerClass_0x1370534();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591b10) = call_3_1;
            auto call_3_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_3_1->vfunc_8("VaseBreakerFlowActionSetUIVisibility", call_3_2, &VaseBreakerFlowActionSetUIVisibility_construct_0x1370488);
            VaseBreakerFlowActionSetUIVisibility_registerClass_0x1370534();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591b10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "VaseBreakerFlowAction";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_desiredVisibility";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 48, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x1370620..0x1370820: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1370be8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionSetUIVisibility_0x10_vfunc_2_0x1370be8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionSetUIVisibility_vfunc_13_0x137082c((this - 16));
        // 0x1370be8..0x1370bf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1372ecc (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionSetUIVisibility_0x10_vfunc_0_0x1372ecc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        // 0x1372ecc..0x1372f14: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1372f14 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionSetUIVisibility_0x10_vfunc_1_0x1372f14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x1372f14..0x1372f64: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c8bb8) ---
    //   [0] 0x1370420  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1370618  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4a5d8  inherited, implemented by VaseBreakerFlowAction; introduced by Sexy::RtObject
    //   [3] 0x1372e7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x137082c  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0xd4a674  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
