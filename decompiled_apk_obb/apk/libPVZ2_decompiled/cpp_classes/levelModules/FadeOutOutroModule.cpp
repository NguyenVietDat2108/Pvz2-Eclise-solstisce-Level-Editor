// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FadeOutOutroModule | VTable: 0x24d30f8 (19 virtual slots) | type_info 0x24d3190
// C++ name: FadeOutOutroModule
// Inheritance (RTTI primary bases): FadeOutOutroModule -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class FadeOutOutroModule : public OutroModule {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int32_t i32_4; // +0x4
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x141122c (100 bytes, 25 instructions)
    // strings: ["FadeOutOutroModule"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593ff8) = call_1_1;
            auto call_1_2 = sub_105f848();
            call_1_1->vfunc_8("FadeOutOutroModule", call_1_2, g_data_0x1411290);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff8));
        }
        return x0;
        // 0x141122c..0x1411290: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1411324 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1411324..0x141132c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1411bf8 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_FadeOutOutroModule;
        sub_65c160((this + 56));
        x20 = (int64_t)((this + 56));
        x21 = (int64_t)(this->ptr_40);
        x22 = (int64_t)(this->ptr_48);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_48);
            x9 = (int64_t)(this->ptr_40);
            if (x8 != x9) {
                this->ptr_48 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1411bf8..0x1411cb0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1411cb0 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_FadeOutOutroModule;
        sub_65c160((this + 56));
        x20 = (int64_t)((this + 56));
        x21 = (int64_t)(this->ptr_40);
        x22 = (int64_t)(this->ptr_48);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_48);
            x9 = (int64_t)(this->ptr_40);
            if (x8 != x9) {
                this->ptr_48 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1411cb0..0x1411d70: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14113cc (540 bytes, 135 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x14115e8);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        local_90 = (int64_t)(g_data_0x1411d70);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x188));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
        } else {
            sub_5c433c((x0 + 384), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x14116e4);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1411748);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x1411d8c);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            auto call_8_1 = sub_681de8((x0 + 640), &local_8);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x14113cc..0x14115e8: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x141132c (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        sub_14cfa34((call_0_1 + 128), /* sret_x8= */ sp);
        x19 = (int64_t)((this + 0x18));
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            this->i32_4 = 0;
            this->vtable = 0;
        } else {
            *(int32_t*)(this->ptr_28) = 0;
            this->ptr_20 = 0;
        }
        auto call_3_1 = sub_5b5f6c(this, 0);
        this->ptr_10 = local_10;
        this->vtable = *(__int128*)(&local_0);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x141132c..0x14113cc: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65c160 (316 bytes, 79 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_3 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x20) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            auto v1_4 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_2) >> 1) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) - (((uint64_t)(v1_2) >> 1) * 28)) * 144));
            x10 = (int64_t)(((uint64_t)(v1_1) >> 1));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_4);
            x22 = (int64_t)(v1_3);
            if (x21 == x22) goto loc_65c230;
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154((x22 + 56));
                x0 = (int64_t)(call_5_1);
                x22 = (int64_t)((x22 + 144));
                if ((x22 - *(int64_t*)(x23)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_65c230;
        }
        x20 = (int64_t)((arg0 + 40));
        loc_65c230:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_11_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_65c288:
                return x0;
            }
            x8 = 14;
            goto loc_65c284;
        }
        x8 = 28;
        loc_65c284:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_65c288;
        // 0x65c160..0x65c29c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24d30f8) ---
    //   [0] 0x141122c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1411324  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1411bf8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1411cb0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x14113cc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x141132c  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
