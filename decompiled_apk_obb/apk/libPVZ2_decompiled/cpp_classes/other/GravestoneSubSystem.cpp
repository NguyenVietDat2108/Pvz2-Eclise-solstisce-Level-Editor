// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GravestoneSubSystem | VTable: 0x23a16d8 (15 virtual slots) | type_info 0x23a1750
// C++ name: GravestoneSubSystem
// Inheritance (RTTI primary bases): GravestoneSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GravestoneSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x8129f0 (104 bytes, 26 instructions)
    // strings: ["GravestoneSubSystem"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25718b8) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("GravestoneSubSystem", call_1_2, g_data_0x812a58);
            sub_812ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        }
        return x0;
        // 0x8129f0..0x812a58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x812b7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x812b7c..0x812b84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x813e68 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GravestoneSubSystem;
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_813ec0;
            }
            x0 = (int64_t)(x21);
            loc_813ec0:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x813e68..0x813edc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x813edc (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GravestoneSubSystem;
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_813f34;
            }
            x0 = (int64_t)(x21);
            loc_813f34:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x813edc..0x813f58: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x812e60 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        if (((int32_t)(this->u8_10)) != 0) {
            auto call_1_1 = sub_ce4d8c();
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x812fac);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            local_30 = (int64_t)(g_data_0x814b5c);
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x3e0));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_1_1) + 0x3e0)) + 0x248));
            x10 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            if (*(int64_t*)((char*)(x8) + 0x248) != *(int64_t*)((char*)(x8) + 0x250)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
                *(int64_t*)(x9) = x10;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_30;
                *(int64_t*)((char*)(x8) + 0x248) = (*(int64_t*)((char*)(x8) + 0x248) + 48);
            } else {
                sub_5f5c04((x8 + 576), &local_8);
            }
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_GridItemGravestone);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x812fbc);
        auto call_4_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1266af0, &local_38);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x812e60..0x812fac: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x812ab4 (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_812ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneSubSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x812b84, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x812ab4..0x812b7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23a16d8) ---
    //   [0] 0x8129f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x812b7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x813e68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x813edc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x812e60  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
