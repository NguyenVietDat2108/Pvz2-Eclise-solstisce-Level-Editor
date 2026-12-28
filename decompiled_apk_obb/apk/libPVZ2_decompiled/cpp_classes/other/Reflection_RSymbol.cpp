// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::RSymbol | VTable: 0x24df100 (7 virtual slots) | type_info 0x24df230 | sizeof: 0x48 (72 bytes)
// C++ name: Reflection::RSymbol
// Inheritance (RTTI primary bases): Reflection::RSymbol -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RSymbol : public Sexy_RtObject {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40

    // vtable[0] @ 0x1618640 (104 bytes, 26 instructions)
    // strings: ["Reflection::RSymbol"]
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a02f0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("Reflection::RSymbol", call_1_2, &Reflection_RSymbol_construct_0x16186a8);
            sub_16186e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        }
        return x0;
        // 0x1618640..0x16186a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1618808 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1618808..0x1618810: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1628bb8 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_Reflection_RSymbol;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        auto call_0_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_0_1, 8193);
        sub_14ec7dc(call_0_2, (this + 8));
        x20 = (int64_t)((this + 8));
        if (((int32_t)(this->u8_40)) == 0) {
            x8 = (int64_t)(this->ptr_10);
            x9 = (int64_t)((this->ptr_18 - this->ptr_10));
            if (((int32_t)(((uint64_t)((this->ptr_18 - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x21 = 0;
                x22 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1628c34:
                    x0->vfunc_3();
                }
                loc_1628c40:
                if (x22 != x21) goto loc_1628c24;
            }
        }
        sub_1629c5c((this + 40), this->ptr_30);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        loc_1628c24: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_10) + ((x21 + 1) << 3)));
        x21 = (int64_t)((x21 + 1));
        if (x0 == 0) goto loc_1628c40;
        goto loc_1628c34;
        // 0x1628bb8..0x1628ca4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x161a818 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Reflection_RSymbol_vfunc_2_0x1628bb8(this);
        return operator_delete@plt(this);
        // 0x161a818..0x161a83c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16185d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto Reflection_RSymbol_getRtClass_0x16185d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a02f0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("Reflection::RSymbol", call_1_2, &Reflection_RSymbol_construct_0x16186a8);
            sub_16186e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a02f0));
        }
        return x0;
        // 0x16185d8..0x1618640: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16186a8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    auto Reflection_RSymbol_construct_0x16186a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_161a5ac();
        return call_0_1;
        // 0x16186a8..0x16186e8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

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

    // helper @ 0x162041c (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162041c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) == 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (0 << 3)));
                x20 = 0;
                x21 = (int64_t)(((((uint64_t)(x9) >> 3) & 0xffffffff) - 1));
                if (x0 == 0) {
                } else {
                    loc_1620470:
                    x0->vfunc_3();
                }
                loc_162047c:
                if (x21 != x20) goto loc_1620460;
            }
        }
        sub_1629c5c((arg0 + 24), *(int64_t*)((char*)(arg0) + 0x20));
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_1620460: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + ((x20 + 1) << 3)));
        x20 = (int64_t)((x20 + 1));
        if (x0 == 0) goto loc_162047c;
        goto loc_1620470;
        // 0x162041c..0x16204bc: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24df100) ---
    //   [0] 0x1618640  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1618808  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1628bb8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x161a818  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
