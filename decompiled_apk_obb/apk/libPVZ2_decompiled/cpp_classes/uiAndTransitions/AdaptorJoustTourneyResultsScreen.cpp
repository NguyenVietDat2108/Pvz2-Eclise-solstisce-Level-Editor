// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustTourneyResultsScreen | VTable: 0x24cd9d0 (102 virtual slots) | type_info 0x24cdd90
// C++ name: AdaptorJoustTourneyResultsScreen
// Inheritance (RTTI primary bases): AdaptorJoustTourneyResultsScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24cdd10 (offset_to_top -184, 9 slots): 0x13b3e7c, 0x13b3e84, 0x5afa00, 0x5afa04, 0x13ae640, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24cdd68 (offset_to_top -192, 4 slots): 0x13b3eac, 0x13b3eb4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustTourneyResultsScreen : public HotUIAdaptor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int32_t i32_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int32_t i32_190; // +0x190

    // vtable[0] @ 0x13adf3c (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustTourneyResultsScreen"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593688) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustTourneyResultsScreen", call_1_2, g_data_0x13adfa4);
            sub_13adfe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593688));
        }
        return x0;
        // 0x13adf3c..0x13adfa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13ae0bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13ae0bc..0x13ae0c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13b3d30 (296 bytes, 74 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustTourneyResultsScreen + 848)), 1, (&vtable_AdaptorJoustTourneyResultsScreen + 936));
        this->vtable = &vtable_AdaptorJoustTourneyResultsScreen;
        this->u8_b8 = fv0_1;
        sub_13b3edc((this + 376), this->ptr_180);
        x20 = (int64_t)(this->ptr_160);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_168);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_160);
                goto loc_13b3db4;
            }
            x0 = (int64_t)(x20);
            loc_13b3db4:
            this->ptr_168 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_148);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_150);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_148);
                goto loc_13b3dfc;
            }
            x0 = (int64_t)(x20);
            loc_13b3dfc:
            this->ptr_150 = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_120);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_128);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_120);
                goto loc_13b3e3c;
            }
            x0 = (int64_t)(x21);
            loc_13b3e3c:
            this->ptr_128 = x21;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x13b3d30..0x13b3e58: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13b3e58 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustTourneyResultsScreen_vfunc_2_0x13b3d30(this);
        return operator_delete@plt(this);
        // 0x13b3e58..0x13b3e7c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x13af2ec (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        return this->vfunc_101(this->i32_190, 2) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        // 0x13af2ec..0x13af320: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x13ae580 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_13af320(this);
        sub_13af430(this, 0);
        return 1;
        // 0x13ae580..0x13ae5b0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x13ae5d8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            return this->vfunc_44() /* HotUIAdaptor::vfunc_44 */;
        }
        sub_13af320();
        return sub_13af430(this, 0);
        // 0x13ae5d8..0x13ae630: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x13ae758 (244 bytes, 61 instructions)
    // strings: ["JoustTourneyResultsScreen"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("JoustTourneyResultsScreen") + 0x9);
        *(__int128*)(call_2_1) = *(__int128*)("JoustTourneyResultsScreen");
        *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13ae758..0x13ae84c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x13ae84c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13ae850(this);
        // 0x13ae84c..0x13ae850: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x13b2478 (3664 bytes, 916 instructions)
    // floats: [0,0,0,0,0,0,0.5]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c3c6b0
                case 0: goto loc_13b24b0;
                case 1: goto loc_13b2594;
                case 2: goto loc_13b2670;
                case 3: goto loc_13b274c;
                case 4: goto loc_13b2828;
                case 5: goto loc_13b290c;
                default: goto loc_13b32b4;
            }
            loc_13b24b0:
            if (((int32_t)x2) != 3) {
                if (((int32_t)x2) == 2) goto loc_13b2a6c;
                if (((int32_t)x2) != 1) {
                    loc_13b32b4:
                    return x0;
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                x20 = (int64_t)((this + 384));
                x21 = (int64_t)(this->ptr_178);
                if (x21 == x20) goto loc_13b32b4;
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if (x8 != 0) goto loc_13b2544;
                        goto loc_13b2554;
                    }
                    auto call_11_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                    x0 = (int64_t)(call_11_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        loc_13b2544: // loop header
                        int64_t prev_x8_12 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_12);
                        if (x21 != 0) goto loc_13b2544;
                        goto loc_13b2588;
                    }
                    loc_13b2554:
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                        do {
                            bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_15 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                        } while (cond_15);
                        goto loc_13b2588;
                    }
                    x21 = (int64_t)(x9);
                    loc_13b2588:
                } while (x21 != x20);
                goto loc_13b32b4;
            }
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            loc_13b29f8: // loop header
            if (x21 != x20) {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) goto loc_13b2a2c;
                    goto loc_13b2a3c;
                }
                auto call_111_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_111_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    loc_13b2a2c: // loop header
                    int64_t prev_x8_112 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_112);
                    if (x21 != 0) goto loc_13b2a2c;
                    goto loc_13b29f8;
                }
                loc_13b2a3c:
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b29f4;
                do {
                    bool cond_115 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_115 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_115) + 0x10)));
                } while (cond_115);
                goto loc_13b29f8;
            }
        }
        goto loc_13b32b4;
        loc_13b2594:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b2b6c;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            do {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 1) {
                    auto call_27_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                    x0 = (int64_t)(call_27_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_29 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_29);
                    } while (x21 != 0);
                    goto loc_13b2664;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                    } while (cond_32);
                    goto loc_13b2664;
                }
                x21 = (int64_t)(x9);
                loc_13b2664:
            } while (x21 != x20);
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2b00: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 1) {
                auto call_127_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_127_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_129 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_129);
                } while (x21 != 0);
                goto loc_13b2b00;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2afc;
            do {
                bool cond_132 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_132 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_132) + 0x10)));
            } while (cond_132);
            goto loc_13b2b00;
        }
        goto loc_13b32b4;
        loc_13b2670:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b2cf4;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b26d8: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 2) {
                auto call_44_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_44_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b26fc: // loop header
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_46);
                if (x21 != 0) goto loc_13b26fc;
                goto loc_13b2740;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b2720: // loop header
                bool cond_49 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_49 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_49) + 0x10)));
                if (cond_49) goto loc_13b2720;
                goto loc_13b2740;
            }
            x21 = (int64_t)(x9);
            loc_13b2740:
            if (x21 != x20) goto loc_13b26d8;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2c88: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 2) {
                auto call_156_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_156_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2cb4: // loop header
                int64_t prev_x8_158 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_158);
                if (x21 != 0) goto loc_13b2cb4;
                goto loc_13b2c88;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2c84;
            loc_13b2cd8: // loop header
            bool cond_161 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_161 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_161) + 0x10)));
            if (cond_161) goto loc_13b2cd8;
            goto loc_13b2c88;
        }
        goto loc_13b32b4;
        loc_13b274c:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b2e7c;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b27b4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 3) {
                auto call_61_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_61_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b27d8: // loop header
                int64_t prev_x8_63 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_63);
                if (x21 != 0) goto loc_13b27d8;
                goto loc_13b281c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b27fc: // loop header
                bool cond_66 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_66 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_66) + 0x10)));
                if (cond_66) goto loc_13b27fc;
                goto loc_13b281c;
            }
            x21 = (int64_t)(x9);
            loc_13b281c:
            if (x21 != x20) goto loc_13b27b4;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2e10: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 3) {
                auto call_185_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_185_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2e3c: // loop header
                int64_t prev_x8_187 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_187);
                if (x21 != 0) goto loc_13b2e3c;
                goto loc_13b2e10;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2e0c;
            loc_13b2e60: // loop header
            bool cond_190 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_190 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_190) + 0x10)));
            if (cond_190) goto loc_13b2e60;
            goto loc_13b2e10;
        }
        goto loc_13b32b4;
        loc_13b2828:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b3004;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b2890: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 4) {
                auto call_78_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_78_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b28b4: // loop header
                int64_t prev_x8_80 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_80);
                if (x21 != 0) goto loc_13b28b4;
                goto loc_13b28f0;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b28d8: // loop header
                bool cond_83 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_83 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_83) + 0x10)));
                if (cond_83) goto loc_13b28d8;
                loc_13b28f0:
                if (x21 != x20) goto loc_13b2890;
                goto loc_13b32b4;
            }
            x21 = (int64_t)(x9);
            if (x21 != x20) goto loc_13b2890;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b2f98: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 4) {
                auto call_214_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_214_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2fc4: // loop header
                int64_t prev_x8_216 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_216);
                if (x21 != 0) goto loc_13b2fc4;
                goto loc_13b2f98;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b2f94;
            loc_13b2fe8: // loop header
            bool cond_219 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_219 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_219) + 0x10)));
            if (cond_219) goto loc_13b2fe8;
            goto loc_13b2f98;
        }
        goto loc_13b32b4;
        loc_13b290c:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_13b318c;
            if (((int32_t)x2) != 1) goto loc_13b32b4;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_140 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            x20 = (int64_t)((this + 384));
            x21 = (int64_t)(this->ptr_178);
            if (x21 == x20) goto loc_13b32b4;
            loc_13b2974: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 5) {
                auto call_95_1 = sub_13b3508(this, (x21 + 56), 0.0f);
                x0 = (int64_t)(call_95_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b2998: // loop header
                int64_t prev_x8_97 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_97);
                if (x21 != 0) goto loc_13b2998;
                goto loc_13b29dc;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                loc_13b29bc: // loop header
                bool cond_100 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_100 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_100) + 0x10)));
                if (cond_100) goto loc_13b29bc;
                goto loc_13b29dc;
            }
            x21 = (int64_t)(x9);
            loc_13b29dc:
            if (x21 != x20) goto loc_13b2974;
            goto loc_13b32b4;
        }
        x20 = (int64_t)((this + 384));
        x21 = (int64_t)(this->ptr_178);
        loc_13b3120: // loop header
        if (x21 != x20) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x3c))) == 5) {
                auto call_243_1 = sub_81cc84(this, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x72));
                x0 = (int64_t)(call_243_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                loc_13b314c: // loop header
                int64_t prev_x8_245 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x21 = (int64_t)(prev_x8_245);
                if (x21 != 0) goto loc_13b314c;
                goto loc_13b3120;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b311c;
            loc_13b3170: // loop header
            bool cond_248 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
            int64_t prev_x8_248 = x8;
            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
            x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_248) + 0x10)));
            if (cond_248) goto loc_13b3170;
            goto loc_13b3120;
        }
        goto loc_13b32b4;
        loc_13b29f4: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b29f8;
        loc_13b2a6c:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_140), 0.5f); // 0x13b2ab4
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_140) > 0.5f) {
            x1 = (int64_t)(this->i32_190);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
            }
            this->i32_190 = 1;
            x1 = 1;
            x8 = (int64_t)(this->vtable);
            loc_13b3294:
            return this->vfunc_101(x1, 1, *(int64_t*)((char*)(x8) + 0x328));
        }
        goto loc_13b32b4;
        loc_13b2afc: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2b00;
        loc_13b2b6c:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_137 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_137) + 0x18) - this->f32_140));
            loc_13b2bc4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 1) {
                auto call_139_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_139_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_139_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b2bec: // loop header
                int64_t prev_x8_141 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_141);
                if (x22 != 0) goto loc_13b2bec;
                goto loc_13b2c28;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b2c10: // loop header
                bool cond_144 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_144 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_144) + 0x10)));
                if (cond_144) goto loc_13b2c10;
                loc_13b2c28:
                if (x22 != x21) goto loc_13b2bc4;
                goto loc_13b2c40;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b2bc4;
            loc_13b2c40:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 2;
        x1 = 2;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b2c84: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2c88;
        loc_13b2cf4:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_166 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_166) + 0x18) - this->f32_140));
            loc_13b2d4c: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 2) {
                auto call_168_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_168_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_168_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b2d74: // loop header
                int64_t prev_x8_170 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_170);
                if (x22 != 0) goto loc_13b2d74;
                goto loc_13b2db0;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b2d98: // loop header
                bool cond_173 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_173 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_173) + 0x10)));
                if (cond_173) goto loc_13b2d98;
                loc_13b2db0:
                if (x22 != x21) goto loc_13b2d4c;
                goto loc_13b2dc8;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b2d4c;
            loc_13b2dc8:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 3;
        x1 = 3;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b2e0c: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2e10;
        loc_13b2e7c:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_195 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_195) + 0x18) - this->f32_140));
            loc_13b2ed4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 3) {
                auto call_197_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_197_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_197_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b2efc: // loop header
                int64_t prev_x8_199 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_199);
                if (x22 != 0) goto loc_13b2efc;
                goto loc_13b2f38;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b2f20: // loop header
                bool cond_202 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_202 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_202) + 0x10)));
                if (cond_202) goto loc_13b2f20;
                loc_13b2f38:
                if (x22 != x21) goto loc_13b2ed4;
                goto loc_13b2f50;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b2ed4;
            loc_13b2f50:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 4;
        x1 = 4;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b2f94: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2f98;
        loc_13b3004:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_224 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_224) + 0x18) - this->f32_140));
            loc_13b305c: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 4) {
                auto call_226_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_226_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_226_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b3084: // loop header
                int64_t prev_x8_228 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_228);
                if (x22 != 0) goto loc_13b3084;
                goto loc_13b30c0;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b30a8: // loop header
                bool cond_231 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_231 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_231) + 0x10)));
                if (cond_231) goto loc_13b30a8;
                loc_13b30c0:
                if (x22 != x21) goto loc_13b305c;
                goto loc_13b30d8;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b305c;
            loc_13b30d8:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 5;
        x1 = 5;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        loc_13b311c: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b3120;
        loc_13b318c:
        x20 = (int64_t)TimeMgr::GetInstance();
        x21 = (int64_t)((this + 384));
        x22 = (int64_t)(this->ptr_178);
        if (x22 != x21) {
            int64_t prev_x20_253 = x20;
            x20 = 1;
            s8 = (float)((*(float*)((char*)(prev_x20_253) + 0x18) - this->f32_140));
            loc_13b31e4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 5) {
                auto call_255_1 = sub_13b365c(this, (x22 + 56), d8);
                x0 = (int64_t)(call_255_1);
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)(call_255_1))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                loc_13b320c: // loop header
                int64_t prev_x8_257 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x22 = (int64_t)(prev_x8_257);
                if (x22 != 0) goto loc_13b320c;
                goto loc_13b3248;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                loc_13b3230: // loop header
                bool cond_260 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_260 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_260) + 0x10)));
                if (cond_260) goto loc_13b3230;
                loc_13b3248:
                if (x22 != x21) goto loc_13b31e4;
                goto loc_13b3260;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_13b31e4;
            loc_13b3260:
            if ((((int32_t)x20) & 1) == 0) goto loc_13b32b4;
        }
        x1 = (int64_t)(this->i32_190);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustTourneyResultsScreen::vfunc_101 */;
        }
        this->i32_190 = 6;
        x1 = 6;
        x8 = (int64_t)(this->vtable);
        goto loc_13b3294;
        // 0x13b2478..0x13b32c8: 916 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 270 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ba0d8 (296 bytes, 74 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_5ba1c0;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5ba1b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5ba1c0;
                    }
                    if (x22 == 0) goto loc_5ba1c0;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_5ba1c0;
                }
                loc_5ba1b0:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_5ba1c8:
        auto call_14_1 = sub_5baebc(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_5ba1c0:
        } while (((int32_t)x20) != -1);
        goto loc_5ba1c8;
        // 0x5ba0d8..0x5ba200: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5ba374 (252 bytes, 63 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x10), s0); // 0x5ba390
            if (*(float*)((char*)(x8) + 0x10) <= s0) goto loc_5ba3ac;
        }
        d0 = (double)(*(double*)(x8));
        loc_5ba39c: // loop header
        return x0;
        loc_5ba3ac:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x8 + (((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1) * 28))) + 0x14), s0); // 0x5ba3d8
        x9 = (int64_t)(((((int64_t)((x9 - x8)) >> 2) * 0x6db6db6db6db6db7) - 1));
        if (*(float*)((char*)((x8 + (x9 * 28))) + 0x14) > s0) {
            x19 = (int64_t)((x8 - 28));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x30), s0); // 0x5ba3ec
                bool cond_6 = (*(float*)((char*)(x19) + 0x30) <= s0);
                int64_t prev_x19_6 = x19;
                x19 = (int64_t)((x19 + 28));
                s1 = (float)(*(float*)((char*)(prev_x19_6) + 0x30));
            } while (cond_6);
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))), 0.0f); // 0x5ba404
            s0 = (float)(((s0 - *(float*)((char*)(x19) + 0x10)) / (s1 - *(float*)((char*)(x19) + 0x10))));
            if (s0 <= 0.0f) goto loc_5ba460;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x5ba414
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
            if (s0 >= 1.0f) goto loc_5ba444;
            auto call_9_1 = sub_7ca638();
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)), (*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)));
            float vl9_3_y = ((*(float*)((char*)(x19) + 0xc) - *(float*)((char*)(x19) + 0x4)) * call_9_1);
            float vl9_4_x = (*(float*)(x19) + ((*(float*)((char*)(x19) + 0x8) - *(float*)(x19)) * call_9_1));
            x0 = (int64_t)(call_9_1);
            d0 = (double)(simd_pack_f32x2(vl9_4_x, (*(float*)((char*)(x19) + 0x4) + vl9_3_y)));
            goto loc_5ba39c;
        }
        d0 = (double)(*(double*)((char*)((x8 + (x9 * 28))) + 0x8));
        goto loc_5ba39c;
        loc_5ba444:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_5ba460:
                d0 = (double)(*(double*)(x19));
                goto loc_5ba39c;
            }
        }
        d0 = (double)(*(double*)((char*)(x19) + 0x8));
        goto loc_5ba39c;
        // 0x5ba374..0x5ba470: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x5baebc (404 bytes, 101 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5baebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_5baf20;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_5baf7c;
        }
        sub_5ac6ac(arg0);
        loc_5baf88:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_5bb050((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_5baf20:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_5baf68;
                goto loc_5baf78;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_5baf68:
            memcpy@plt(x20, x22, x21);
            loc_5baf78:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_5baf7c:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_5baf88;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5baebc..0x5bb050: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af474 (128 bytes, 32 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbedc(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af474..0x6af4f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af4f4 (100 bytes, 25 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        *(float*)((char*)(arg0) + 0x288) = farg0;
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x288))) == 2) {
            sub_9dbcd0(*(int64_t*)((char*)(arg0) + 0x238), farg0);
            return arg0->vfunc_98();
        }
        return x0;
        // 0x6af4f4..0x6af558: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x75533c (516 bytes, 129 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75533c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_7553ec;
            auto vcall_4_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_4_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_7553e4;
            loc_7553bc: // loop header
            if (arg1 == x0) goto loc_755410;
            auto vcall_6_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_6_1);
            goto loc_755428;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_7553bc;
        loc_7553e4: // loop header
        local_20 = 0;
        loc_755428:
        sub_8feb78(x19, &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_755464;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_755460;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_755460:
        ((auto(*)(...))(x8))(x0);
        loc_755464:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_755490;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_75548c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_75548c:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        loc_755490:
        return x0;
        loc_7553ec:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_7553bc;
        goto loc_7553e4;
        loc_755410:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_755428;
        // 0x75533c..0x755540: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x8fd240 (68 bytes, 17 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256f938) = (arg0 + 8);
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return;
        // 0x8fd240..0x8fd284: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8feb78 (748 bytes, 187 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8feb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_8febd8;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_8febf4;
        }
        local_40 = 0;
        loc_8febf4:
        sub_901cec(&local_20, x21);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fec2c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fec28;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fec28:
        ((auto(*)(...))(x8))(x0);
        loc_8fec2c:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x21 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_8fec5c;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_8fec74;
        }
        local_40 = 0;
        loc_8fec74:
        sub_6dc0c8(&local_20, x21);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fecac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8feca8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8feca8:
        ((auto(*)(...))(x8))(x0);
        loc_8fecac:
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        std::string sso_8 = "registerForTournament";
        sub_8fd704(arg0, &local_20, &sso_8, 1);
        sub_16335e8(&local_20, "postData");
        sub_7512bc(/* sret_x8= */ &local_8);
        sub_1633500(&local_20, "playerId", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        *(int32_t*)((char*)(arg0) + 0x18) = 6;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_24_3 = sub_1535d3c();
        auto call_24_4 = sub_15371cc(call_24_3, &local_20, arg0, 6);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_24_4));
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_8febd8:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_8febf4;
        loc_8fec5c:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_8fec74;
        // 0x8feb78..0x8fee64: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x13adfe4 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13adfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustTourneyResultsScreen");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorJoustTourneyResultsScreen") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x13ae0c4, 408, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13adfe4..0x13ae0bc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13ae850 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13ae850(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "DialogDismiss";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        sub_a3b324(x21, 0, (this + 184));
        x21->vfunc_18(1);
        sub_a3b5a0(x21, 1);
        sso_0 = "ContinueButton";
        auto call_2_4 = sub_125bf1c(x19, sp);
        x19 = (int64_t)(call_2_4);
        x20 = (int64_t)((this + 184));
        auto call_4_1 = sub_a3b324(x19, 1, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13ae850..0x13ae998: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13af320 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13af320(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        local_50 = 0;
        local_20 = 0;
        sub_75533c(&local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_13af37c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13af378;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13af378:
        ((auto(*)(...))(x8))(x0);
        loc_13af37c:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_13af3a8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13af3a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13af3a4:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_13af3a8:
        return x0;
        // 0x13af320..0x13af430: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x13af430 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13af430(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "ContinueButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x21->vfunc_18((((int32_t)((((int32_t)x20) ^ 1))) & 1));
        sso_0 = "DialogDismiss";
        auto call_2_2 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)((((int32_t)x20) ^ 1));
        auto vcall_4_1 = x19->vfunc_18((((int32_t)x20) & 1));
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x13af430..0x13af560: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13b3508 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13b3508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg1) + 0x3b) = 0;
        sub_81cc84(this, (arg1 + 8), 1);
        x21 = (int64_t)((arg1 + 8));
        if (((int32_t)(*(int32_t*)(arg1))) == 4) {
            auto call_1_1 = sub_125bf1c(this->ptr_e8, x21);
            x0 = (int64_t)(call_1_1);
            x1 = (int64_t)((arg1 + 32));
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) == 0) goto loc_13b35d8;
            local_28 = 1;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13b38a0);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            local_30 = (int64_t)(g_data_0x13b41d4);
            auto call_2_1 = sub_6af474(x0, x1, 0, &local_8);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != -1) goto loc_13b3628;
            goto loc_13b3630;
        }
        auto call_4_1 = sub_13b365c(this, arg1, farg0);
        x0 = (int64_t)(call_4_1);
        loc_13b3630:
        return x0;
        loc_13b35d8:
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13b3974);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_30 = (int64_t)(g_data_0x13b41f0);
        auto call_5_1 = sub_6af3f4(x0, x1, 0, &local_8);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) != -1) {
            loc_13b3628:
            *(uint8_t*)((char*)(arg1) + 0x3b) = 1;
        }
        goto loc_13b3630;
        // 0x13b3508..0x13b365c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13b365c (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b365c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0;
        float s1 = 0.0f;
        x8 = (int64_t)(*(int32_t*)(arg1));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3c6c8) + (x8 << 2)) + g_data_0x1c3c6c8)))))) { // jump table @ 0x1c3c6c8
                case 0: goto loc_13b369c;
                case 1: goto loc_13b36e0;
                case 2: goto loc_13b373c;
                case 3: goto loc_13b3750;
                default: goto loc_13b3774;
            }
            loc_13b369c:
            auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
            sub_5ba0d8((arg0 + 328), (arg1 + 32));
            auto call_2_3 = sub_5ba374(farg0);
            *(int32_t*)((char*)(call_2_1) + 0x44) = ((int32_t)(((int32_t)(call_2_3))));
            *(int32_t*)((char*)(call_2_1) + 0x48) = ((int32_t)(((int32_t)(s1))));
            loc_13b3718:
            auto call_4_1 = sub_5ba0d8();
            x8 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_4_1));
            if (x9 != x8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), farg0); // 0x13b372c
                if (*(float*)((char*)(x9) + 0x10) <= farg0) goto loc_13b3764;
            }
            x8 = 1;
            loc_13b3770:
            *(uint8_t*)((char*)(arg1) + 0x3b) = ((int32_t)x8);
        }
        loc_13b3774:
        return *(uint8_t*)((char*)(arg1) + 0x3b);
        loc_13b36e0:
        auto call_3_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
        sub_5ba0d8((arg0 + 328), (arg1 + 32));
        auto call_3_3 = sub_5ba374(farg0);
        *(float*)((char*)(call_3_1) + 0x28c) = call_3_3;
        goto loc_13b3718;
        loc_13b373c:
        sub_13b3b90(arg0, arg1, farg0);
        goto loc_13b3774;
        loc_13b3750:
        sub_13b3c8c(arg0, arg1, farg0);
        goto loc_13b3774;
        loc_13b3764:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), farg0); // 0x13b3768
        x8 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= farg0));
        goto loc_13b3770;
        // 0x13b365c..0x13b378c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13b3b90 (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
        sub_5ba0d8((arg0 + 328), (arg1 + 32));
        auto call_0_3 = sub_5ba374(farg0);
        sub_153bb9c(&local_18, (call_0_1 + 632));
        sub_153bb9c(&local_8, &local_18);
        *(__int128*)((call_0_1 + 632)) = *(__int128*)(&local_8);
        auto call_0_6 = sub_5ba0d8((arg0 + 328), (arg1 + 32));
        x0 = (int64_t)(call_0_6);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_6) + 0x8));
        x9 = (int64_t)(*(int64_t*)(call_0_6));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), farg0); // 0x13b3c3c
            if (*(float*)((char*)(x9) + 0x10) <= farg0) goto loc_13b3c4c;
        }
        x8 = 1;
        loc_13b3c58:
        *(uint8_t*)((char*)(arg1) + 0x3b) = ((int32_t)x8);
        return x0;
        loc_13b3c4c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), farg0); // 0x13b3c50
        x8 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= farg0));
        goto loc_13b3c58;
        // 0x13b3b90..0x13b3c8c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13b3c8c (164 bytes, 41 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), (arg1 + 8));
        sub_5ba0d8((arg0 + 328), (arg1 + 32));
        sub_5ba374(farg0);
        sub_6af4f4(call_0_1);
        auto call_0_5 = sub_5ba0d8((arg0 + 328), (arg1 + 32));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_5) + 0x8));
        x9 = (int64_t)(*(int64_t*)(call_0_5));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x10), farg0); // 0x13b3cfc
            if (*(float*)((char*)(x9) + 0x10) <= farg0) goto loc_13b3d0c;
        }
        x8 = 1;
        loc_13b3d18:
        *(uint8_t*)((char*)(arg1) + 0x3b) = ((int32_t)x8);
        return x0;
        loc_13b3d0c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), farg0); // 0x13b3d10
        x8 = (int64_t)((*(float*)((char*)(x8) - 0x8) <= farg0));
        goto loc_13b3d18;
        // 0x13b3c8c..0x13b3d30: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13b3edc (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_13b3edc(arg0, *(int64_t*)(arg1));
            sub_13b3edc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) != 0) goto loc_13b3f48;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) goto loc_13b3f58;
            loc_13b3f1c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_13b3f24: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_13b3f2c: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_13b3f48:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x68));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) goto loc_13b3f1c;
        loc_13b3f58:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_13b3f24;
        goto loc_13b3f2c;
        // 0x13b3edc..0x13b3f6c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x24cd9d0) ---
    //   [0] 0x13adf3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13ae0bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13b3d30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13b3e58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x13af2ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x13ae580  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x13ae5d8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x13ae758  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x13ae84c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x13b2478  own implementation (rendered above); introduced by AdaptorJoustTourneyResultsScreen
};
