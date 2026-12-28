// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AnimationMgr | VTable: 0x24d72c8 (14 virtual slots) | type_info 0x24d7340 | sizeof: 0x48 (72 bytes)
// C++ name: AnimationMgr
// Inheritance (RTTI primary bases): AnimationMgr -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AnimationMgr : public GameObject {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_time; // +0x10 (AnimationMgr :: float, default=0)
    bool m_pause; // +0x14 (AnimationMgr :: bool, default=false)
    int64_t m_animControllers; // +0x18 (AnimationMgr :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_animControllers_end; // +0x20 (AnimationMgr::m_animControllers.__end_ :: int64_t)
    int64_t m_animControllersToAdd; // +0x30 (AnimationMgr :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_animControllersToAdd_end; // +0x38 (AnimationMgr::m_animControllersToAdd.__end_ :: int64_t)

    // vtable[0] @ 0x1444f3c (104 bytes, 26 instructions)
    // strings: ["AnimationMgr"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d10) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("AnimationMgr", call_1_2, &AnimationMgr_construct_0x1444fa4);
            AnimationMgr_registerClass_0x1445008();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        }
        return x0;
        // 0x1444f3c..0x1444fa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14450d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14450d4..0x14450dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x144647c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AnimationMgr;
        x21 = (int64_t)(this->m_animControllersToAdd);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_animControllersToAdd_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_animControllersToAdd);
                goto loc_14464d4;
            }
            x0 = (int64_t)(x21);
            loc_14464d4:
            this->m_animControllersToAdd_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_animControllers);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_animControllers_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_animControllers);
                goto loc_1446510;
            }
            x0 = (int64_t)(x21);
            loc_1446510:
            this->m_animControllers_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x144647c..0x144652c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x144652c (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AnimationMgr;
        x21 = (int64_t)(this->m_animControllersToAdd);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_animControllersToAdd_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_animControllersToAdd);
                goto loc_1446584;
            }
            x0 = (int64_t)(x21);
            loc_1446584:
            this->m_animControllersToAdd_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_animControllers);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_animControllers_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_animControllers);
                goto loc_14465c0;
            }
            x0 = (int64_t)(x21);
            loc_14465c0:
            this->m_animControllers_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x144652c..0x14465e4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14454d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GameObject_vfunc_6_0x8ae788(this);
        // 0x14454d0..0x14454d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x14454d4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_time = std::bit_cast<float>((int32_t)(0));
        this->m_pause = 0;
        return;
        // 0x14454d4..0x14454e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1445fa8 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_pause)) != 0) {
            loc_1445fdc: // loop header
            return x0;
        }
        x21 = (int64_t)(this->m_animControllers);
        x24 = (int64_t)(this->m_animControllers_end);
        if (x21 == x21_end) goto loc_1445fdc;
        do {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), 0.0f); // 0x1446084
            s0 = (float)(this->m_time);
            if (*(float*)((char*)(x22) + 0x18) == 0.0f) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x14), s0); // 0x1446090
                if (*(float*)((char*)(x22) + 0x14) <= s0) goto loc_14460a4;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x10), s0); // 0x144609c
            if (*(float*)((char*)(x22) + 0x10) <= s0) {
                loc_14460a4:
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x22->vfunc_15(arg1);
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_16_1);
            x21 = (int64_t)((x21 + 8));
        } while (x24 != x21);
        goto loc_1445fdc;
        // 0x1445fa8..0x1446160: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1444ed4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto AnimationMgr_getRtClass_0x1444ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d10) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("AnimationMgr", call_1_2, &AnimationMgr_construct_0x1444fa4);
            AnimationMgr_registerClass_0x1445008();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        }
        return x0;
        // 0x1444ed4..0x1444f3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1444fa4 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto AnimationMgr_construct_0x1444fa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x14) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_AnimationMgr;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0x1444fa4..0x1445008: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1445008 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto AnimationMgr_registerClass_0x1445008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimationMgr";
                auto vcall_2_1 = x0->vfunc_5(sp, &AnimationMgr_buildSymbols_0x14450dc, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1445008..0x14450d4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14450dc (1012 bytes, 253 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto AnimationMgr_buildSymbols_0x14450dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d10) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("AnimationMgr", call_1_2, &AnimationMgr_construct_0x1444fa4);
            AnimationMgr_registerClass_0x1445008();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594d10) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("AnimationMgr", call_3_2, &AnimationMgr_construct_0x1444fa4);
            AnimationMgr_registerClass_0x1445008();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_animControllers";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x21) = 0;
        auto call_6_3 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 24, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_animControllersToAdd";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x20) = 62;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x21) = 0;
        *(__int128*)(call_10_1) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)(&local_10);
        auto call_10_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 48, call_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_58 = 0;
        local_60 = 0;
        local_50 = 12;
        local_51 = 0x69745f6d;
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 16, vcall_14_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x65737561705f6d;
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &local_50, 20, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        if (((local_50) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x14450dc..0x14454d0: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24d72c8) ---
    //   [0] 0x1444f3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14450d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x144647c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x144652c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x14454d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x14454d4  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1445fa8  own implementation (rendered above); introduced by AnimationMgr
};
