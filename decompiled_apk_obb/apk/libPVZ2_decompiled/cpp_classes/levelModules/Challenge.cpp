// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Challenge | VTable: 0x2399300 (32 virtual slots) | type_info 0x2399400
// C++ name: Challenge
// Inheritance (RTTI primary bases): Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class Challenge : public LevelModule {
public:
    // vtable[0] @ 0x788e94 (104 bytes, 26 instructions)
    // strings: ["Challenge"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25701a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25701a0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("Challenge", call_1_2, g_data_0x788efc);
            sub_788f84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25701a0));
        }
        return x0;
        // 0x788e94..0x788efc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x789048 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x789048..0x789050: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x789f90 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x789f90..0x789fcc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7892bc (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Challenge);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b8d940) /* rodata 0x1b8d940: i32x4={224, 0, 1, 0} */;
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x78857c, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7892bc..0x789350: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x60a124 (8 bytes, 2 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x60a124..0x60a12c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x60a12c (8 bytes, 2 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x60a12c..0x60a134: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x60a134 (8 bytes, 2 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x60a134..0x60a13c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x60a13c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_23() /* Challenge::vfunc_23 */;
        // 0x60a13c..0x60a148: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x60a148 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return call_0_1->vfunc_15(/* sret_x8= */ sret_x8);
        // 0x60a148..0x60a174: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x60a174 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return call_0_1->vfunc_16(/* sret_x8= */ sret_x8);
        // 0x60a174..0x60a1a0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x60a1a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x60a1a0..0x60a1a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x60a1a8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_3);
        if (x0 != 0) {
            auto call_1_1 = sub_14111c8();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x0 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        return x0;
        // 0x60a1a8..0x60a200: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x60a200 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x60a200..0x60a208: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x789350 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != x0) {
            auto vcall_1_1 = x0->vfunc_31();
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                return sub_811750();
            }
        }
        return x0;
        // 0x789350..0x78937c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x60a208 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x60a208..0x60a20c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x60a20c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x60a20c..0x60a210: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x78968c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x78968c..0x789694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x811750 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_811750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1d8), 3.4028235e+38f); // 0x811770
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x1d8) == 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1d8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x811750..0x8117c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14111c8 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14111c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14111c8..0x141122c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x2399300) ---
    //   [0] 0x788e94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x789048  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x789f90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7892bc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x60a124  own implementation (rendered above); introduced by Challenge
    //   [20] 0x60a12c  own implementation (rendered above); introduced by Challenge
    //   [21] 0x60a134  own implementation (rendered above); introduced by Challenge
    //   [22] 0x60a13c  own implementation (rendered above); introduced by Challenge
    //   [23] 0x60a148  own implementation (rendered above); introduced by Challenge
    //   [24] 0x60a174  own implementation (rendered above); introduced by Challenge
    //   [25] 0x60a1a0  own implementation (rendered above); introduced by Challenge
    //   [26] 0x60a1a8  own implementation (rendered above); introduced by Challenge
    //   [27] 0x60a200  own implementation (rendered above); introduced by Challenge
    //   [28] 0x789350  own implementation (rendered above); introduced by Challenge
    //   [29] 0x60a208  own implementation (rendered above); introduced by Challenge
    //   [30] 0x60a20c  own implementation (rendered above); introduced by Challenge
    //   [31] 0x78968c  own implementation (rendered above); introduced by Challenge
};
