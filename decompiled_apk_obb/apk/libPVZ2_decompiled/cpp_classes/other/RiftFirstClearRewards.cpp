// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftFirstClearRewards | VTable: 0x241acf0 (14 virtual slots) | type_info 0x241ad60
// C++ name: RiftFirstClearRewards
// Inheritance (RTTI primary bases): RiftFirstClearRewards -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftFirstClearRewards : public PropertySheetBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0xc1fb1c (104 bytes, 26 instructions)
    // strings: ["RiftFirstClearRewards"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581cd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2581cd8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("RiftFirstClearRewards", call_1_2, g_data_0xc1fb84);
            sub_c1fbe8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581cd8));
        }
        return x0;
        // 0xc1fb1c..0xc1fb84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc1fd38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc1fd38..0xc1fd40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc2050c (336 bytes, 84 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_RiftFirstClearRewards;
        x21 = (int64_t)(this->ptr_40);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_c2056c;
            }
            x0 = (int64_t)(x21);
            loc_c2056c:
            this->ptr_48 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x23 = (int64_t)(this->ptr_30);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_9 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_9 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                ((RtObject*)((x20 - 0x78)))->vfunc_2();
                                x20 = (int64_t)((x20 - 0x78));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_c205c4;
                        }
                        x0 = (int64_t)(x24);
                        loc_c205c4:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->ptr_28);
                goto loc_c205e4;
            }
            x0 = (int64_t)(x21);
            loc_c205e4:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_c2063c;
            }
            x0 = (int64_t)(x20);
            loc_c2063c:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc2050c..0xc2065c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc2065c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RiftFirstClearRewards_vfunc_2_0xc2050c(this);
        return operator_delete@plt(this);
        // 0xc2065c..0xc20680: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc1fbe8 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1fbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("RiftFirstClearRewardsDefinition") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("RiftFirstClearRewardsDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                x19->vfunc_5(sp, g_data_0xc1fd40, 24, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftFirstClearRewards";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xc1fe8c, 88, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xc1fbe8..0xc1fd38: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x241acf0) ---
    //   [0] 0xc1fb1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc1fd38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc2050c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc2065c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
