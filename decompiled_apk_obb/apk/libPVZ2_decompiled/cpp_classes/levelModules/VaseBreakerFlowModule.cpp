// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowModule | VTable: 0x242b9e0 (19 virtual slots) | type_info 0x242bc50
// C++ name: VaseBreakerFlowModule
// Inheritance (RTTI primary bases): VaseBreakerFlowModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowModule : public LevelModule {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xd48aac (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowModule"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25844f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25844f0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("VaseBreakerFlowModule", call_1_2, g_data_0xd48b14);
            sub_d48bc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25844f0));
        }
        return x0;
        // 0xd48aac..0xd48b14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd48c8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd48c8c..0xd48c94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd4a7b0 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowModule;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_d4a808;
            }
            x0 = (int64_t)(x21);
            loc_d4a808:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd4a7b0..0xd4a844: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd4a844 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowModule;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_d4a89c;
            }
            x0 = (int64_t)(x21);
            loc_d4a89c:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd4a844..0xd4a8e0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd490c4 (552 bytes, 138 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(uint8_t*)((char*)(call_0_1) + 0x70) = 1;
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xd492ec);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        local_90 = (int64_t)(g_data_0xd4a8e8);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd49344);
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
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd496c4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0xd4a904);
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
        // 0xd490c4..0xd492ec: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd4a8e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xd4a8e0..0xd4a8e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xd49800 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_11e8398();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 24), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0xd49800..0xd498cc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd48bc4 (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d48bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VaseBreakerFlowModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd48c94, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd48bc4..0xd48c8c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e8398 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e8398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d6e8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("VaseBreakerModule", call_1_2, g_data_0x11ec790);
            sub_11ec7d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d6e8));
        }
        return x0;
        // 0x11e8398..0x11e8400: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11ec7d0 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ec7d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VaseConfiguration";
                x0->vfunc_5(sp, g_data_0x11ec908, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "VaseBreakerModule";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x11ecb1c, 152, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x11ec7d0..0x11ec900: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x242b9e0) ---
    //   [0] 0xd48aac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd48c8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4a7b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd4a844  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd490c4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0xd4a8e0  own implementation (rendered above); introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0xd49800  own implementation (rendered above); introduced by LevelModule
};
