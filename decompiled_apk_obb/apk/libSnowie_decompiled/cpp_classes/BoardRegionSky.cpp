// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: BoardRegionSky | VTable: 0x0cfa00 (7 virtual slots) | type_info 0x0cfa38 | sizeof: 0x28 (40 bytes)
// C++ name: BoardRegionSky
// Inheritance (RTTI primary bases): BoardRegionSky -> BoardRegion -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class BoardRegionSky : public BoardRegion {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_flags; // +0x10 (BoardRegion :: long, default=0)
    float m_region; // +0x14 (BoardRegion :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})

    // vtable[0] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x048f0c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f0c..0x48f10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x04c17c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BoardRegionSky_getRtClass_0x4c17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7088));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7088) = call_2_1;
        auto call_2_4 = sub_addc0(0x1464b0c);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("BoardRegionSky", vcall_2_5, &BoardRegionSky_construct_0x4c268);
        BoardRegionSky_registerClass_0x4c2f4();
        return *(int64_t*)(&g_data_0xd7088);
        // 0x4c17c..0x4c22c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x04c268 (140 bytes, 35 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto BoardRegionSky_construct_0x4c268(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_BoardRegionSky;
        auto call_0_2 = sub_addc0(0x146516c);
        ((auto(*)(...))(call_0_2))(call_0_1);
        auto call_0_4 = sub_adcdc((0x146516c + 68));
        ((auto(*)(...))(call_0_4))(call_0_1, ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x10))) | 0x80000000))));
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7080));
        return call_0_1;
        // 0x4c268..0x4c2f4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x04c2f4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BoardRegionSky_registerClass_0x4c2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "BoardRegionSky";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &BoardRegionSky_buildSymbols_0x4c3b8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x4c2f4..0x4c3b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x04c3b8 (348 bytes, 87 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BoardRegionSky_buildSymbols_0x4c3b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7088));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd7088) = call_1_1;
            auto call_1_4 = sub_addc0(0x1464b0c);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("BoardRegionSky", vcall_1_5, &BoardRegionSky_construct_0x4c268);
            BoardRegionSky_registerClass_0x4c2f4();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd7088));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "BoardRegion";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        // 0x4c3b8..0x4c514: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0cfa00) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by BoardRegionSky
    //   [1] 0x048f08  own implementation (rendered above); introduced by BoardRegionSky
    //   [2] 0x048f08  own implementation (rendered above); introduced by BoardRegionSky
    //   [3] 0x048f0c  own implementation (rendered above); introduced by BoardRegionSky
    //   [4] 0x048f10  own implementation (rendered above); introduced by BoardRegionSky
    //   [5] 0x048f10  own implementation (rendered above); introduced by BoardRegionSky
    //   [6] 0x048f10  own implementation (rendered above); introduced by BoardRegionSky
};
