// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RProperty | VTable: 0x24df8b8 (7 virtual slots) | type_info 0x24df8f0 | sizeof: 0x90 (144 bytes)
// C++ name: Reflection::RProperty
// Inheritance (RTTI primary bases): Reflection::RProperty -> Reflection::RClassMember -> Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RProperty : public Reflection_RClassMember {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x1619b98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Reflection_RProperty_getRtClass_0x1619aa0(this);
        // 0x1619b98..0x1619b9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1619bf4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1619bf4..0x1619bfc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1629984 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_RClassMember;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x1629984..0x16299cc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16186e8 (288 bytes, 72 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_16186e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtIdProtocol;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject);
        sub_14f59e4(call_0_1, &local_8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        x19 = (int64_t)(call_0_1);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a02f0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("Reflection::RSymbol", call_1_2, &Reflection_RSymbol_construct_0x16186a8);
            sub_16186e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        }
        auto call_2_1 = sub_163a39c(x0, x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x16186e8..0x1618808: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1618810 (176 bytes, 44 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (arg0 != 0) {
            Reflection__RSymbol* cast_vcall_3_1 = rt_dynamic_cast<Reflection__RSymbol>((void*)(arg0));
            if ((((int32_t)((cast_vcall_3_1 != nullptr))) & 1) != 0) {
                return sub_14d90fc(sret_x8, (arg0 + 8));
            }
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x1618810..0x16188c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1619aa0 (248 bytes, 62 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto Reflection_RProperty_getRtClass_0x1619aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0360));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a0360) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a0350));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x24) + 0x350) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x26) + 0x2f0) = call_3_1;
                    auto call_3_2 = RtObject_getRtClass_0x1639f80();
                    call_3_1->vfunc_8("Reflection::RSymbol", call_3_2, &Reflection_RSymbol_construct_0x16186a8);
                    sub_16186e8();
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x2f0));
                }
                ((auto(*)(...))(x25))(x20, "Reflection::RClassMember", x2, &Reflection_RClassMember_construct_0x16198e4);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x350));
            }
            ((auto(*)(...))(x23))(x19, "Reflection::RProperty", x2, &Reflection_RProperty_construct_0x1619b9c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0360));
        }
        return x0;
        // 0x1619aa0..0x1619b98: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1619b9c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto Reflection_RProperty_construct_0x1619b9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RProperty;
        return call_0_1;
        // 0x1619b9c..0x1619bf4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24df8b8) ---
    //   [0] 0x1619b98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1619bf4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1629a5c  inherited, implemented by Reflection::RClassMember; introduced by Sexy::RtObject
    //   [3] 0x1629984  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
