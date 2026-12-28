// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerPropsLinearBurst | VTable: 0x24ceb78 (14 virtual slots) | type_info 0x24cebf0 | sizeof: 0x158 (344 bytes)
// C++ name: PowerPropsLinearBurst
// Inheritance (RTTI primary bases): PowerPropsLinearBurst -> PowerPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerPropsLinearBurst : public PowerPropertySheet {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* TypeName; // +0x28 (PowerPropertySheet :: std::string, default="")
    char* TypeName_data; // +0x38 (PowerPropertySheet::TypeName.__data_ :: char*)
    int64_t LinearBurst; // +0x40 (PowerPropsLinearBurst :: ComponentLinearBurstProps)

    // vtable[0] @ 0x13bc654 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PowerPropsLinearBurst_getRtClass_0x13bc5a4(this);
        // 0x13bc654..0x13bc658: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13bc8a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13bc8a8..0x13bc8b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13bdf34 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerPropsLinearBurst;
        sub_13bf22c(&this->LinearBurst);
        this->vtable = &vtable_PowerPropertySheet;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_13bdfd0;
            }
            x0 = (int64_t)(x20);
            loc_13bdfd0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13bdf34..0x13bdfec: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13bdfec (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerPropsLinearBurst;
        sub_13bf22c(&this->LinearBurst);
        this->vtable = &vtable_PowerPropertySheet;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_13be088;
            }
            x0 = (int64_t)(x20);
            loc_13be088:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13bdfec..0x13be0ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13bc5a4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerPropsLinearBurst_getRtClass_0x13bc5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937d8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, &PowerPropertySheet_construct_0x13ba1dc);
                PowerPropertySheet_registerClass_0x13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsLinearBurst", x2, &PowerPropsLinearBurst_construct_0x13bc658);
            PowerPropsLinearBurst_registerClass_0x13bc698();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d8));
        }
        return x0;
        // 0x13bc5a4..0x13bc654: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bc658 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto PowerPropsLinearBurst_construct_0x13bc658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(344);
        sub_13bc760();
        return call_0_1;
        // 0x13bc658..0x13bc698: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13bc698 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerPropsLinearBurst_registerClass_0x13bc698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsLinearBurst";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerPropsLinearBurst_buildSymbols_0x13bc8b0, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bc698..0x13bc760: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13bc760 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_PowerPropsLinearBurst;
        sub_13bf004((arg0 + 64));
        sub_13bf004(sp);
        sub_13bf138((arg0 + 64), sp);
        auto call_0_5 = sub_13bf22c(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x13bc760..0x13bc8a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x13bc8b0 (480 bytes, 120 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerPropsLinearBurst_buildSymbols_0x13bc8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PowerPropsLinearBurst_getRtClass_0x13bc5a4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PowerPropsLinearBurst_getRtClass_0x13bc5a4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "PowerPropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "LinearBurst";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_2) + 0x9) = *(__int128*)((char*)("ComponentLinearBurstProps") + 0x9);
        *(__int128*)(call_2_2) = *(__int128*)("ComponentLinearBurstProps");
        *(uint8_t*)((char*)(call_2_2) + 0x19) = 0;
        auto call_2_3 = sub_161b22c(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &sso_20, 64, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x13bc8b0..0x13bca90: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x13bebf0 (340 bytes, 85 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bebf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        x21 = (int64_t)((arg1 + 16));
        x23 = (int64_t)((arg0 + 0x10));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            x22 = (int64_t)((arg0 + 0x18));
            if (x8 == x24) goto loc_13bec6c;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_13bec70;
        }
        x22 = (int64_t)((arg0 + 24));
        loc_13bec80:
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int32_t*)((char*)((arg0 + 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x48)));
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        return arg0;
        loc_13bec6c:
        x0 = (int64_t)(x24);
        loc_13bec70:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        goto loc_13bec80;
        // 0x13bebf0..0x13bed44: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x13bed44 (340 bytes, 85 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        x21 = (int64_t)((arg1 + 16));
        x23 = (int64_t)((arg0 + 0x10));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            x22 = (int64_t)((arg0 + 0x18));
            if (x8 == x24) goto loc_13bedc0;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_13bedc4;
        }
        x22 = (int64_t)((arg0 + 24));
        loc_13bedd4:
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x48)));
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        return arg0;
        loc_13bedc0:
        x0 = (int64_t)(x24);
        loc_13bedc4:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        goto loc_13bedd4;
        // 0x13bed44..0x13bee98: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x13bf004 (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bf004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        sub_8ae3a8((arg0 + 40));
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = &vtable_DamageInfoProps;
        sub_8ae3a8((arg0 + 136));
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(double*)((char*)(arg0) + 0xb0) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((char*)(arg0) + 0x88) = &vtable_TargetInfoProps;
        auto call_0_3 = memset@plt((arg0 + 184), 0, 96);
        return call_0_3;
        // 0x13bf004..0x13bf138: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x13bf138 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bf138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        sub_13bebf0((arg0 + 40), (arg1 + 40));
        sub_13bed44((arg0 + 136), (arg1 + 136));
        x21 = (int64_t)((arg0 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 232)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 232));
        *(int64_t*)((char*)((arg1 + 232)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 232)) + 0x10) = 0;
        *(int64_t*)((arg1 + 232)) = 0;
        x21 = (int64_t)((arg0 + 256));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x110)) = 0;
            *(int64_t*)((char*)(arg0) + 0x108) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 256)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 256));
        *(int64_t*)((arg1 + 256)) = 0;
        *(int64_t*)((char*)((arg1 + 256)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 256)) + 0x10) = 0;
        return arg0;
        // 0x13bf138..0x13bf22c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13bf22c (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bf22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        }
        *(int64_t*)((arg0 + 0x88)) = &vtable_TargetInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x88)) + 0x48));
        x20 = (int64_t)((arg0 + 0x88));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xd8) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xc0) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x88) = &vtable_PropertySheetBase;
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x22 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                goto loc_13bf2e8;
            }
            x0 = (int64_t)(x22);
            loc_13bf2e8:
            *(int64_t*)((char*)(arg0) + 0xa0) = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        *(int64_t*)((arg0 + 0x28)) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x28)) + 0x48));
        x20 = (int64_t)((arg0 + 0x28));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x78) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x60) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = (x21 + 16);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x22 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                goto loc_13bf374;
            }
            x0 = (int64_t)(x22);
            loc_13bf374:
            *(int64_t*)((char*)(arg0) + 0x40) = x22;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(x20);
        // 0x13bf22c..0x13bf394: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24ceb78) ---
    //   [0] 0x13bc654  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13bc8a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13bdf34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13bdfec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
};
