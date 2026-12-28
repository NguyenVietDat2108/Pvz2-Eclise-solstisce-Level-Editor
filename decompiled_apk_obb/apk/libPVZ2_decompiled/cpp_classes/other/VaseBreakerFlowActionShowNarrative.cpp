// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionShowNarrative | VTable: 0x24c88e8 (17 virtual slots) | type_info 0x24c89b0 | sizeof: 0x48 (72 bytes)
// C++ name: VaseBreakerFlowActionShowNarrative
// Inheritance (RTTI primary bases): VaseBreakerFlowActionShowNarrative -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8980 (offset_to_top -16, 5 slots): 0x1372ad4, 0x1372b44, 0x136d2ac, 0x136d3b0, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionShowNarrative : public VaseBreakerFlowAction {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    void* m_narrativeID; // +0x30 (VaseBreakerFlowActionShowNarrative :: std::string, default="")
    char* m_narrativeID_data; // +0x40 (VaseBreakerFlowActionShowNarrative::m_narrativeID.__data_ :: char*)

    // vtable[0] @ 0x136cdac (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionShowNarrative"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591af0) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowNarrative", call_1_2, &VaseBreakerFlowActionShowNarrative_construct_0x136ce14);
            VaseBreakerFlowActionShowNarrative_registerClass_0x136cec8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af0));
        }
        return x0;
        // 0x136cdac..0x136ce14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136cfa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136cfa8..0x136cfb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13729ec (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionShowNarrative;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionShowNarrative + 168);
        if (((this->m_narrativeID) & 1) != 0) {
            operator_delete@plt(this->m_narrativeID_data);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13729ec..0x1372a5c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1372a5c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionShowNarrative;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionShowNarrative + 168);
        if (((this->m_narrativeID) & 1) != 0) {
            operator_delete@plt(this->m_narrativeID_data);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372a5c..0x1372ad4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136d200 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)((this + 0x30));
        x8 = (int64_t)(*(uint8_t*)((this + 0x30)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x30)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_136d23c;
            goto loc_136d288;
        }
        if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
            loc_136d23c:
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), x1, &local_8);
            auto call_4_2 = sub_96c79c(*(int64_t*)(0x2513070), 0x9e3d10);
            x0 = (int64_t)(call_4_2);
        }
        loc_136d288:
        return x0;
        // 0x136d200..0x136d2ac: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x136d360 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_11f9284(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
            *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x136d360..0x136d3b0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e3d10 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e3d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9e3d10..0x9e3d14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a720 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_4_0xd4a720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a720..0xd4a724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f9284 (16 bytes, 4 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) != 7);
        // 0x11f9284..0x11f9294: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136cd44 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionShowNarrative_getRtClass_0x136cd44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591af0) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowNarrative", call_1_2, &VaseBreakerFlowActionShowNarrative_construct_0x136ce14);
            VaseBreakerFlowActionShowNarrative_registerClass_0x136cec8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591af0));
        }
        return x0;
        // 0x136cd44..0x136cdac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x136ce14 (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowNarrative_construct_0x136ce14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowActionShowNarrative;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowActionShowNarrative + 168);
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0x136ce14..0x136cec8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x136cec8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionShowNarrative_registerClass_0x136cec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25974;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionShowNarrative");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionShowNarrative") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionShowNarrative_buildSymbols_0x136cfb0, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x136cec8..0x136cfa8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x136cfb0 (536 bytes, 134 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionShowNarrative_buildSymbols_0x136cfb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591af0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xaf0) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionShowNarrative", call_1_2, &VaseBreakerFlowActionShowNarrative_construct_0x136ce14);
            VaseBreakerFlowActionShowNarrative_registerClass_0x136cec8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xaf0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xaf0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xaf0) = call_3_1;
            auto call_3_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_3_1->vfunc_8("VaseBreakerFlowActionShowNarrative", call_3_2, &VaseBreakerFlowActionShowNarrative_construct_0x136ce14);
            VaseBreakerFlowActionShowNarrative_registerClass_0x136cec8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xaf0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "VaseBreakerFlowAction";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_narrativeID";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 48, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        return x0;
        // 0x136cfb0..0x136d1c8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x136d2ac (180 bytes, 45 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowNarrative_0x10_vfunc_2_0x136d2ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x20));
        x9 = (int64_t)(*(uint8_t*)((this + 0x20)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x20)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_136d2ec;
            goto loc_136d33c;
        }
        if (*(int64_t*)((char*)((x8 - 48)) + 0x38) != 0) {
            loc_136d2ec:
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), x8, &local_8);
            auto call_4_2 = sub_96c79c(*(int64_t*)(0x2513070), 0x9e3d10);
            x0 = (int64_t)(call_4_2);
        }
        loc_136d33c:
        return x0;
        // 0x136d2ac..0x136d360: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x136d3b0 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowNarrative_0x10_vfunc_3_0x136d3b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_11f9284(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = ((RtObject*)(((this - 16) + 0x10)))->vfunc_4();
            *(int32_t*)((char*)(((this - 16) + 0x10)) + 0x8) = 2;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x136d3b0..0x136d404: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1372ad4 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowNarrative_0x10_vfunc_0_0x1372ad4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionShowNarrative;
        this->vtable = (&vtable_VaseBreakerFlowActionShowNarrative + 168);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372ad4..0x1372b44: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1372b44 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionShowNarrative_0x10_vfunc_1_0x1372b44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionShowNarrative;
        this->vtable = (&vtable_VaseBreakerFlowActionShowNarrative + 168);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372b44..0x1372bbc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c88e8) ---
    //   [0] 0x136cdac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136cfa8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13729ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1372a5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136d200  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0x136d360  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
