// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JukeboxWidget | VTable: 0x23a86b0 (101 virtual slots) | type_info 0x23a8be0 | sizeof: 0x180 (384 bytes)
// C++ name: JukeboxWidget
// Inheritance (RTTI primary bases): JukeboxWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23a89e8 (offset_to_top -184, 9 slots): 0x88848c, 0x888668, 0x88a6ec, 0x5afa04, 0x88ab50, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23a8a40 (offset_to_top -192, 4 slots): 0x888528, 0x88870c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class JukeboxWidget : public HotUIAdaptor {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint8_t u8_a8; // +0xa8
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t m_songList; // +0x140 (JukeboxWidget :: std::vector<SongListElement>, default=[])
    int64_t m_songList_end; // +0x148 (JukeboxWidget::m_songList.__end_ :: int64_t)
    bool m_isSongInProgress; // +0x158 (JukeboxWidget :: bool, default=false)
    bool m_isPaused; // +0x159 (JukeboxWidget :: bool, default=false)
    bool m_isShuffle; // +0x15a (JukeboxWidget :: bool, default=false)
    bool m_isLooping; // +0x15b (JukeboxWidget :: bool, default=false)
    void* m_stopSongEventName; // +0x160 (JukeboxWidget :: std::string, default="")
    char* m_stopSongEventName_data; // +0x170 (JukeboxWidget::m_stopSongEventName.__data_ :: char*)
    float m_songEndTime; // +0x178 (JukeboxWidget :: float, default=3.4028235e+38)
    float m_songTimeRemaining; // +0x17c (JukeboxWidget :: float, default=3.4028235e+38)

    // vtable[0] @ 0x887b48 (104 bytes, 26 instructions)
    // strings: ["JukeboxWidget"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25725a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25725a0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("JukeboxWidget", call_1_2, &JukeboxWidget_construct_0x887bb0);
            JukeboxWidget_registerClass_0x887c4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25725a0));
        }
        return x0;
        // 0x887b48..0x887bb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x887d14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x887d14..0x887d1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8883f0 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_JukeboxWidget + 840)), 1, (&vtable_JukeboxWidget + 928));
        this->vtable = &vtable_JukeboxWidget;
        this->u8_b8 = fv0_1;
        if (((this->m_stopSongEventName) & 1) != 0) {
            operator_delete@plt(this->m_stopSongEventName_data);
        }
        x21 = (int64_t)(this->m_songList);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_songList_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x68)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x68));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_songList);
                goto loc_888470;
            }
            x0 = (int64_t)(x21);
            loc_888470:
            this->m_songList_end = x21;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x8883f0..0x88848c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8885c4 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_JukeboxWidget + 840)), 1, (&vtable_JukeboxWidget + 928));
        this->vtable = &vtable_JukeboxWidget;
        this->u8_b8 = fv0_1;
        if (((this->m_stopSongEventName) & 1) != 0) {
            operator_delete@plt(this->m_stopSongEventName_data);
        }
        x21 = (int64_t)(this->m_songList);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_songList_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x68)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x68));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_songList);
                goto loc_888644;
            }
            x0 = (int64_t)(x21);
            loc_888644:
            this->m_songList_end = x21;
            operator_delete@plt(x0);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x8885c4..0x888668: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x8887b0 (184 bytes, 46 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s8 = 0.0f;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        nzcv = arm64_fcmp_nzcv(this->m_songEndTime, 3.4028235e+38f); // 0x8887d8
        s8 = (float)(this->m_songEndTime);
        if (s8 != 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0x88881c
            if (s8 < ((TimeMgr*)(x20))->m_curTime) {
                this->m_songEndTime = simd_splat_gpr(0x7f7fffff);
                if (((int32_t)(this->m_isShuffle)) != 0) {
                    sub_888868(this);
                } else {
                    sub_888ac8(this, 5);
                }
            }
        }
        return sub_888c0c(this);
        // 0x8887b0..0x888868: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x88a69c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* JukeboxWidget::vfunc_94 */;
        if (this->ptr_128 == 0) {
            if (this->ptr_118 == 0) {
                loc_88a6d8:
                return 1;
            }
        }
        ((auto(*)(...))(this->ptr_138))((this + 272));
        goto loc_88a6d8;
        // 0x88a69c..0x88a6e8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x88a6e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x88a6e8..0x88a6ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x88a6f0 (384 bytes, 96 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bb1758
                case 0: goto loc_88a778;
                case 1: goto loc_88a810;
                case 2: case 3: goto loc_88a730;
                case 4: case 5: goto loc_88a73c;
                case 6: goto loc_88a748;
                case 7: goto loc_88a760;
                default: goto loc_88a810;
            }
            loc_88a778:
            local_20 = 0;
            local_20 = 14;
            local_8 = 0;
            local_8 = 10;
            local_30 = 0;
            local_18 = 0;
            sub_115ed0c(&local_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_10_1 = sub_88a870(this);
            x0 = (int64_t)(call_10_1);
            if (this->ptr_128 == 0) {
                if (this->ptr_118 == 0) goto loc_88a810;
            }
            auto vcall_12_1 = ((auto(*)(...))(this->ptr_138))((this + 272));
            x0 = (int64_t)(vcall_12_1);
        }
        loc_88a810:
        return x0;
        loc_88a730:
        auto call_2_1 = sub_88910c(this);
        x0 = (int64_t)(call_2_1);
        goto loc_88a810;
        loc_88a73c:
        auto call_3_1 = sub_888ac8(this);
        x0 = (int64_t)(call_3_1);
        goto loc_88a810;
        loc_88a748:
        auto call_4_1 = sub_88a948(this, (((int32_t)(this->m_isLooping)) == 0));
        x0 = (int64_t)(call_4_1);
        goto loc_88a810;
        loc_88a760:
        auto call_5_1 = sub_88aa4c(this, (((int32_t)(this->m_isShuffle)) == 0));
        x0 = (int64_t)(call_5_1);
        goto loc_88a810;
        // 0x88a6f0..0x88a870: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x88b0dc (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_2_1 = sub_d1c45c(x0, &local_8, &local_20);
        x20 = (int64_t)(call_2_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_81c5cc(this, x20);
        sub_88b210(this);
        sub_88aef0(this, 1);
        sub_889bd4(this);
        auto call_4_5 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x88b0dc..0x88b210: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x88b5ec (892 bytes, 223 instructions)
    // strings: ["CloseButton","SettingsButton","PlayButton","PauseButton","BackwardButton","ForwardButton","LoopButton","ShuffleButton"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 14;
        local_10 = 0;
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), x20);
        std::string sso_0 = "CloseButton";
        sub_81ccc0(this, sp, 0, 0, 0);
        sso_0 = "SettingsButton";
        sub_81ccc0(this, sp, 1, 0, 0);
        sso_0 = "PlayButton";
        sub_81ccc0(this, sp, 2, 0, 0);
        sso_0 = "PauseButton";
        sub_81ccc0(this, sp, 3, 0, 0);
        sso_0 = "BackwardButton";
        sub_81ccc0(this, sp, 4, 0, 0);
        sso_0 = "ForwardButton";
        sub_81ccc0(this, sp, 5, 0, 0);
        sso_0 = "LoopButton";
        sub_81ccc0(this, sp, 6, 0, 0);
        sso_0 = "ShuffleButton";
        auto call_16_1 = sub_81ccc0(this, sp, 7, 0, 0);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x88b5ec..0x88b968: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (7 unwind)
    }

    // vtable[100] @ 0x88b968 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8892b8(this);
        // 0x88b968..0x88b96c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8861b8 (288 bytes, 72 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8861b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_SongListElement;
        memset@plt((arg0 + 8), 0, 96);
        sub_5afa28((arg0 + 8), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 56), g_data_0x1c7dc30, 0);
        auto call_0_6 = sub_5afa28((arg0 + 0x50), g_data_0x1c7dc30, 0);
        return call_0_6;
        // 0x8861b8..0x8862d8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x88660c (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88660c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 32));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        x0 = (int64_t)((arg0 + 56));
        if (x0 != arg3) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 80));
        if (x0 != arg4) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_7_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v7_1);
            x0 = (int64_t)(call_7_2);
        }
        return x0;
        // 0x88660c..0x8866dc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8866dc (788 bytes, 197 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8866dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_SongListWidget;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_SongListWidget + 768)), 1, (&vtable_SongListWidget + 856));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((arg0 + 0xc8)) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        sub_8861b8((arg0 + 232));
        *(int64_t*)((char*)(arg0) + 0x150) = &vtable_Sexy_DelegateBase;
        *(__int128*)((arg0 + 356)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((arg0 + 344)) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x150) = &vtable_Sexy_Delegate1_SongListElement;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(uint8_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        std::string sso_0 = "UI_Jukebox";
        sub_1346874((arg0 + 0xc8), sp);
        x23 = (int64_t)((arg0 + 232));
        if (x23 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 240), v3_1, v3_2);
        }
        if (x23 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : ((arg1 + 32) + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((arg0 + 264), v5_1, v5_2);
        }
        x23 = (int64_t)((arg0 + 232));
        if (x23 != arg1) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x48) : ((arg1 + 56) + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x38)) >> 1) : *(int64_t*)((char*)(arg1) + 0x40));
            sub_5afa28((arg0 + 288), v7_1, v7_2);
        }
        if (x23 != arg1) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x60) : ((arg1 + 80) + 1));
            auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x50)) >> 1) : *(int64_t*)((char*)(arg1) + 0x58));
            sub_5afa28((arg0 + 312), v9_1, v9_2);
        }
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        auto call_10_1 = sub_8869f0(arg0);
        *(int64_t*)((char*)(arg0) + 0x180) = call_10_1;
        auto call_10_2 = sub_886b78(arg0);
        *(int64_t*)((char*)(arg0) + 0x188) = call_10_2;
        auto call_10_3 = sub_886d00();
        *(int64_t*)((char*)(arg0) + 0x190) = call_10_3;
        call_10_3->vfunc_44(0);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x190));
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x180));
        auto vcall_10_7 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x188));
        x0 = (int64_t)(vcall_10_7);
        return x0;
        // 0x8866dc..0x8869f0: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x8869f0 (392 bytes, 98 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8869f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        sub_14cfd1c((arg0 + 240), /* sret_x8= */ &local_30);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_10 = 0;
        local_20 = 0;
        x19 = (int64_t)(call_0_2);
        if (((local_30) & 1) == 0) {
            local_20 = (int64_t)(local_40);
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
        } else {
            sub_5b5b84(&local_10, local_40, local_38);
        }
        sub_153bc90(sp, 1);
        auto call_3_2 = sub_16b8ba8(x19, &local_10, 0, sp, 0.0f, 0.0f, 0.0f);
        x20 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int32_t*)((char*)(x20) + 0x3c) = 1;
        auto call_5_1 = operator_new@plt(208);
        sub_1650ea0(call_5_1, x20);
        sub_16510b8(call_5_1, 1);
        call_5_1->vfunc_18(1);
        x19 = (int64_t)(call_5_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return x19;
        // 0x8869f0..0x886b78: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x886b78 (392 bytes, 98 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_886b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        sub_14cfd1c((arg0 + 264), /* sret_x8= */ &local_30);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_10 = 0;
        local_20 = 0;
        x19 = (int64_t)(call_0_2);
        if (((local_30) & 1) == 0) {
            local_20 = (int64_t)(local_40);
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
        } else {
            sub_5b5b84(&local_10, local_40, local_38);
        }
        sub_153bc90(sp, 1);
        auto call_3_2 = sub_16b8ba8(x19, &local_10, 2, sp, 0.0f, 0.0f, 0.0f);
        x20 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int32_t*)((char*)(x20) + 0x3c) = 1;
        auto call_5_1 = operator_new@plt(208);
        sub_1650ea0(call_5_1, x20);
        sub_16510b8(call_5_1, 1);
        call_5_1->vfunc_18(1);
        x19 = (int64_t)(call_5_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return x19;
        // 0x886b78..0x886d00: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x886d00 (540 bytes, 135 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_886d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_JUKEBOX_JUKEBOX_NOWPLAYINGBAR") + 0x1e);
        *(__int128*)(call_0_1) = *(__int128*)("IMAGE_UI_JUKEBOX_JUKEBOX_NOWPLAYINGBAR");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_JUKEBOX_JUKEBOX_NOWPLAYINGBAR") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x26) = 0;
        sub_5b3d24(&local_10, /* sret_x8= */ &local_40);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_40);
        if (((call_2_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_40);
        if (x19 != 0) {
            operator_new@plt(232);
            x20 = (int64_t)(call_9_2);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_40);
            sub_63773c(&local_10, x20, 2);
            sub_c2eed4(x19, &local_10, sp);
            x19->vfunc_18(1);
        }
        goto loc_886e7c;
        // 0x886d00..0x886f1c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x887ae0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto JukeboxWidget_getRtClass_0x887ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25725a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25725a0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("JukeboxWidget", call_1_2, &JukeboxWidget_construct_0x887bb0);
            JukeboxWidget_registerClass_0x887c4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25725a0));
        }
        return x0;
        // 0x887ae0..0x887b48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x887bb0 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxWidget_construct_0x887bb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_JukeboxWidget + 840)), 1, (&vtable_JukeboxWidget + 928));
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)(call_0_1) = &vtable_JukeboxWidget;
        *(int64_t*)((char*)(call_0_1) + 0x110) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(double*)((char*)(call_0_1) + 0x178) = simd_splat_gpr(0x7f7fffff);
        return call_0_1;
        // 0x887bb0..0x887c4c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x887c4c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto JukeboxWidget_registerClass_0x887c4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JukeboxWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, &JukeboxWidget_buildSymbols_0x887d1c, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x887c4c..0x887d14: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x887d1c (1456 bytes, 364 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto JukeboxWidget_buildSymbols_0x887d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25725a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5a0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("JukeboxWidget", call_1_2, &JukeboxWidget_construct_0x887bb0);
            JukeboxWidget_registerClass_0x887c4c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5a0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("JukeboxWidget", call_3_2, &JukeboxWidget_construct_0x887bb0);
            JukeboxWidget_registerClass_0x887c4c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_songList";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("std::vector<SongListElement>") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<SongListElement>");
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        auto call_6_3 = sub_88e1b4(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 320, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_isSongInProgress";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 344, vcall_10_1);
        sso_20 = "m_isPaused";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 345, vcall_12_1);
        sso_20 = "m_isShuffle";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 346, vcall_14_1);
        sso_20 = "m_isLooping";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 347, vcall_16_1);
        sso_20 = "m_stopSongEventName";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 352, vcall_18_2);
        sso_20 = "m_songEndTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 376, vcall_20_1);
        sso_20 = "m_songTimeRemaining";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_20, 380, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        return x0;
        // 0x887d1c..0x8882cc: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0x88848c (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxWidget_0xb8_vfunc_0_0x88848c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_JukeboxWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_JukeboxWidget + 840)), 1, (&vtable_JukeboxWidget + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        x21 = (int64_t)(this->ptr_140);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_148);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x68)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x68));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_140);
                goto loc_88850c;
            }
            x0 = (int64_t)(x21);
            loc_88850c:
            this->ptr_148 = x21;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x88848c..0x888528: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x888528 (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxWidget_0xc0_vfunc_0_0x888528(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_JukeboxWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_JukeboxWidget + 840)), 1, (&vtable_JukeboxWidget + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x160))) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        x21 = (int64_t)(this->ptr_140);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_148);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x68)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x68));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_140);
                goto loc_8885a8;
            }
            x0 = (int64_t)(x21);
            loc_8885a8:
            this->ptr_148 = x21;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x888528..0x8885c4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x888668 (164 bytes, 41 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxWidget_0xb8_vfunc_1_0x888668(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_JukeboxWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_JukeboxWidget + 840)), 1, (&vtable_JukeboxWidget + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        x21 = (int64_t)(this->ptr_140);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_148);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x68)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x68));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_140);
                goto loc_8886e8;
            }
            x0 = (int64_t)(x21);
            loc_8886e8:
            this->ptr_148 = x21;
            operator_delete@plt(x0);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x888668..0x88870c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x88870c (164 bytes, 41 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxWidget_0xc0_vfunc_1_0x88870c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_JukeboxWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_JukeboxWidget + 840)), 1, (&vtable_JukeboxWidget + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x160))) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        x21 = (int64_t)(this->ptr_140);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_148);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x68)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x68));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_140);
                goto loc_88878c;
            }
            x0 = (int64_t)(x21);
            loc_88878c:
            this->ptr_148 = x21;
            operator_delete@plt(x0);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x88870c..0x8887b0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x888868 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_888868(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_88a074(this);
        auto call_0_2 = sub_88a074(this);
        x20 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        x25 = (int64_t)((call_0_2 + 8));
        if (x25 != x24) {
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if (x21 != 0) {
                    auto call_2_1 = Widget_getRtClass_0x14cba4c();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) {
                        x23 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) ? 0 : x21));
                        if (x23 == 0) goto loc_8888fc;
                        goto loc_888910;
                    }
                }
                x23 = 0;
                if (0 != 0) goto loc_888910;
                loc_8888fc:
                x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            } while (x25 != x24);
            goto loc_888910;
        }
        x23 = 0;
        loc_888910:
        x21 = (int64_t)((sp + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x25 = (int64_t)((x20 + 8));
        if (x25 != x24) {
            loc_888928: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if (x20 != 0) {
                auto call_11_1 = Widget_getRtClass_0x14cba4c();
                auto vcall_11_2 = x20->vfunc_4(call_11_1);
                if (((vcall_11_2) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x198))) == 0) goto loc_88897c;
                    loc_888958: // loop header
                    x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if (x25 != x24) goto loc_888928;
                    goto loc_8889b8;
                }
            }
            local_18 = 0;
            x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x25 != x24) goto loc_888928;
        }
        loc_8889b8:
        local_18 = 0;
        auto call_21_1 = sub_14ceebc();
        auto call_21_2 = sub_5ccfd0(&local_18, call_21_1, &local_18);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(((int32_t)(call_21_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)(x21) - x8)) >> 3)) > (uint64_t)(x9)) {
            *(uint8_t*)((char*)(x23) + 0x198) = 0;
            ((RtObject*)(*(int64_t*)((char*)(x23) + 0x190)))->vfunc_44(0);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x198) = 1;
            auto v22_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x190))) + 0x160);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x190)))->vfunc_44(1);
            sub_888f20(this);
            sub_88910c(this);
            sub_8892b8(this);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                *(int64_t*)(x21) = x0;
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
                loc_888a94:
            return x0;
        }
        sub_88e8a8(sp);
        goto loc_888a94;
        loc_88897c:
        x8 = (int64_t)(local_8);
        if (x8 != local_10) {
            *(int64_t*)(x8) = x20;
            local_8 = (int64_t)((local_8 + 8));
            x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x25 != x24) goto loc_888928;
            goto loc_8889b8;
        }
        sub_88e764(sp, &local_18);
        goto loc_888958;
        // 0x888868..0x888ac8: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0x888ac8 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_888ac8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_88a074(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x24 = (int64_t)((call_0_1 + 8));
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            x22 = 0;
            x25 = 1;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x21 != 0) {
                    auto call_3_1 = Widget_getRtClass_0x14cba4c();
                    auto vcall_3_2 = x21->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    if (((x0) & 1) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) != 0) {
                            if (((int32_t)x19) != 5) {
                                if (((int32_t)x19) != 4) {
                                    loc_888bf0:
                                    return x0;
                                }
                                if (x22 != 0) goto loc_888b98;
                                goto loc_888bf0;
                            }
                            int64_t prev_x23_9 = x23;
                            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            x26 = 0;
                            x27 = (int64_t)(*(int64_t*)((char*)(prev_x23_9) + 0x8));
                            do {
                                if (x24 == x27) goto loc_888bf0;
                                x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                                if (x22 != 0) {
                                    auto call_12_1 = Widget_getRtClass_0x14cba4c();
                                    auto vcall_12_2 = x22->vfunc_4(call_12_1);
                                    x0 = (int64_t)(vcall_12_2);
                                    x22 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x22 : 0));
                                }
                                x26 = (int64_t)(((x22 == 0) ? ((int32_t)x26) : (0 + 1)));
                                x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                            } while (((x26) & 1) == 0);
                            loc_888b98:
                            *(uint8_t*)((char*)(x21) + 0x198) = 0;
                            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x190)))->vfunc_44(0);
                            *(uint8_t*)((char*)(x22) + 0x198) = ((int32_t)x25);
                            ((RtObject*)(*(int64_t*)((char*)(x22) + 0x190)))->vfunc_44(1);
                            sub_888f20(this);
                            sub_88910c(this);
                            auto call_14_5 = sub_8892b8(this);
                            x0 = (int64_t)(call_14_5);
                        }
                        x22 = (int64_t)(x21);
                    }
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            } while (x24 != x23);
        }
        goto loc_888bf0;
        // 0x888ac8..0x888c0c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x888c0c (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_888c0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        auto call_0_1 = sub_88a074(this);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x22 = (int64_t)((call_0_1 + 8));
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            loc_888c3c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x20 != 0) {
                auto call_2_1 = Widget_getRtClass_0x14cba4c();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x20) + 0x198))) == 0) ? 0 : x20));
                    if (x8 == 0) goto loc_888c7c;
                    goto loc_888c88;
                }
            }
            x8 = 0;
            if (0 == 0) {
                loc_888c7c:
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x22 != x21) goto loc_888c3c;
            }
            loc_888c88:
            if (x8 != 0) {
                auto call_8_1 = sub_88a3d4(this);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(call_8_1);
                if (x0 != 0) {
                    auto call_9_1 = sub_88a4f4(this);
                    x0 = (int64_t)(call_9_1);
                    x22 = (int64_t)(((int32_t)(call_9_1)));
                    if (((int32_t)(this->m_isPaused)) != 0) {
                        s0 = (float)(this->m_songTimeRemaining);
                    } else {
                        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        s8 = (float)(this->m_songEndTime);
                        if (x21 == 0) {
                            auto call_12_1 = operator_new@plt(104);
                            auto call_12_2 = memset@plt(call_12_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_12_1;
                            *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                            x0 = (int64_t)(call_12_2);
                            x21 = (int64_t)(call_12_1);
                        }
                        s0 = (float)((s8 - *(float*)((char*)(x21) + 0x24)));
                    }
                    *(float*)((char*)(x20) + 0x290) = (1.0f - (((float)((int32_t)(((int32_t)(((int32_t)(s0))))))) / ((float)((int32_t)x22))));
                    *(uint8_t*)((char*)(x20) + 0x65) = 1;
                }
            }
        }
        return x0;
        // 0x888c0c..0x888d38: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x888d38 (340 bytes, 85 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_888d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        if ((arg1 | arg2) == 0) {
            return x0;
        }
        if (arg1 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) != 0) {
                auto call_4_1 = sub_88a074(arg0);
                x23 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0x10));
                x24 = (int64_t)((call_4_1 + 8));
                if (x24 != x23) {
                    loc_888da0: // loop header
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x22 != 0) {
                        auto call_6_1 = Widget_getRtClass_0x14cba4c();
                        auto vcall_6_2 = x22->vfunc_4(call_6_1);
                        if (((vcall_6_2) & 1) != 0) {
                            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) ? 0 : x22));
                            if (x8 == 0) goto loc_888de0;
                            goto loc_888dec;
                        }
                    }
                    x8 = 0;
                    if (0 == 0) {
                        loc_888de0:
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x24 != x23) goto loc_888da0;
                    }
                    loc_888dec:
                    if (x8 != 0) {
                        sub_888f20(arg0);
                    }
                }
            }
        }
        if (arg1 != arg2) {
            *(uint8_t*)((char*)(arg0) + 0x158) = 0;
            if (arg1 != 0) {
                *(uint8_t*)((char*)(arg1) + 0x198) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x190)))->vfunc_44(0);
            }
            if (arg2 != 0) {
                *(uint8_t*)((char*)(arg2) + 0x198) = 1;
                ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x190)))->vfunc_44(1);
            }
            if (arg1 == 0) goto loc_888e68;
            sub_88910c(arg0);
            goto loc_888e68;
        }
        *(uint8_t*)((char*)(arg1) + 0x198) = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x190)))->vfunc_44(0);
        loc_888e68:
        sub_8892b8(arg0);
        return sub_889bd4(arg0);
        // 0x888d38..0x888e8c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x888f20 (480 bytes, 120 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_888f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)((arg0 + 352));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x20);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8890ac;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_888fc4;
                goto loc_888fd4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_888fc4:
            memcpy@plt(x23, x22, x21);
            loc_888fd4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(local_20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 0) {
            sub_95847c(*(int64_t*)(0x2593760), (((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30));
            local_8 = 0;
            local_18 = 0;
            x8 = (int64_t)(&local_8);
            if (x20 != x8) {
                sub_5afa28(x20, (x8 | 1), 0);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
            *(double*)((char*)(arg0) + 0x178) = simd_splat_gpr(0x7f7fffff);
            sub_88aef0(arg0, 1);
        }
        *(uint8_t*)((char*)(arg0) + 0x158) = 0;
        auto call_14_1 = sub_889bd4(arg0);
        x0 = (int64_t)(call_14_1);
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_8890ac:
        throw_length_error_0x5ac64c(&local_20);
        // 0x888f20..0x889100: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x88910c (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_88910c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_88a074(this);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->m_isPaused);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x23 = (int64_t)((call_0_1 + 8));
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            loc_889140: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x20 != 0) {
                auto call_2_1 = Widget_getRtClass_0x14cba4c();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x20) + 0x198))) == 0) ? 0 : x20));
                    if (x8 == 0) goto loc_889180;
                    goto loc_88918c;
                }
            }
            x8 = 0;
            if (0 == 0) {
                loc_889180:
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x23 != x22) goto loc_889140;
            }
            loc_88918c:
            if (x8 != 0) {
                if (((int32_t)x21) == 0) goto loc_889220;
                if (((int32_t)(this->m_isSongInProgress)) == 0) goto loc_88928c;
                sub_93f710(*(int64_t*)(0x2593760));
                if (((int32_t)(this->m_isLooping)) != 0) goto loc_889294;
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(this->m_songTimeRemaining);
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(104);
                    memset@plt(call_12_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_12_1;
                    *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_12_1);
                }
                this->m_songTimeRemaining = std::bit_cast<float>((int32_t)(0x7f7fffff));
                this->m_songEndTime = (s8 + *(float*)((char*)(x20) + 0x24));
                goto loc_889294;
            }
        }
        return x0;
        loc_889220:
        sub_93f998(*(int64_t*)(0x2593760));
        if (((int32_t)(this->m_isLooping)) == 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_songEndTime);
            if (x20 == 0) {
                auto call_17_1 = operator_new@plt(104);
                memset@plt(call_17_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_17_1;
                *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_17_1);
            }
            this->m_songEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            this->m_songTimeRemaining = (s8 - *(float*)((char*)(x20) + 0x24));
        }
        loc_889294:
        return sub_88aef0(this, (((int32_t)x21) == 0));
        loc_88928c:
        sub_88ac6c(this);
        goto loc_889294;
        // 0x88910c..0x8892b8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x8892b8 (2332 bytes, 583 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_8892b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        auto call_0_1 = sub_88a074(this);
        x19 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x22 = (int64_t)((call_0_1 + 8));
        if (x22 != x21) {
            loc_8892fc: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x20 != 0) {
                auto call_2_1 = Widget_getRtClass_0x14cba4c();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x20) + 0x198))) == 0) ? 0 : x20));
                    if (x8 == 0) goto loc_88933c;
                    goto loc_889348;
                }
            }
            x8 = 0;
            if (0 == 0) {
                loc_88933c:
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x22 != x21) goto loc_8892fc;
            }
            loc_889348:
            if (x8 != 0) {
                local_48 = 0;
                local_50 = 0;
                local_40 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x138))) & 1) != 0) goto loc_88939c;
                local_50 = (int64_t)(*(int64_t*)((char*)((x8 + 312)) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)((x8 + 312));
                goto loc_889400;
            }
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 10;
        loc_889400:
        std::string sso_28 = "AlbumSnapshot_";
        auto call_18_1 = sub_655b84(&sso_28, &local_40, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25725c0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_889448: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x25725a8));
            x21 = (int64_t)(g_data_0x25725a8);
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x22 = 0;
                x23 = 24;
                x25 = (int64_t)((&local_58 | 1));
                x26 = (int64_t)((&local_10 | 1));
                x27 = 0xaaaaaaaaaaaaaaab;
                do {
                    sub_655b84(&sso_28, (x8 + (x22 * x23)), /* sret_x8= */ &local_58);
                    auto call_21_2 = sub_125bf1c(x19, &local_58);
                    x0 = (int64_t)(call_21_2);
                    x20 = (int64_t)(call_21_2);
                    if (x0 != 0) {
                        x2 = (int64_t)(((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
                        x8 = (int64_t)(local_58);
                        x9 = (int64_t)(((uint64_t)(local_58) >> 1));
                        x10 = (int64_t)(local_10);
                        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x160));
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_18)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : local_20));
                            if ((((int32_t)x8) & 1) != 0) goto loc_88952c;
                            if (x2 == 0) goto loc_889540;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x25);
                            loc_889500: // loop header
                            if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                if (x8 != 0) goto loc_889500;
                                goto loc_889540;
                            }
                        }
                        loc_889544:
                        auto vcall_33_1 = ((auto(*)(...))(x28))(x20);
                        x0 = (int64_t)(vcall_33_1);
                    }
                    if (((local_58) & 1) != 0) {
                        auto call_35_1 = operator_delete@plt(local_68);
                        x0 = (int64_t)(call_35_1);
                    }
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x27)) > (uint64_t)(x22));
            }
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_8895d8;
                loc_889588: // loop header
                if (((local_40) & 1) != 0) {
                    loc_889590: // loop header
                    auto call_40_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_40_1);
                }
                loc_889598: // loop header
                return x0;
            }
            auto call_43_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_43_1);
            if (((local_28) & 1) == 0) goto loc_889588;
            loc_8895d8:
            auto call_44_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_44_1);
            if (((local_40) & 1) != 0) goto loc_889590;
            goto loc_889598;
        }
        auto call_46_1 = __cxa_guard_acquire@plt(g_data_0x25725c0);
        x0 = (int64_t)(call_46_1);
        if (((int32_t)(x0)) == 0) goto loc_889448;
        local_58 = 0;
        local_60 = 0;
        local_80 = 0;
        local_88 = 0;
        local_68 = 0;
        local_58 = 10;
        local_70 = 12;
        local_98 = 0;
        local_88 = 8;
        local_a0 = 0;
        local_a0 = 8;
        local_b0 = 0;
        local_b8 = 0;
        *(int32_t*)((char*)(&local_58) + 0x49) = 0x6f6e6964;
        local_c8 = 0;
        local_b8 = 10;
        *(int32_t*)((char*)(&local_58) + 0x61) = 0x70796765;
        local_d0 = 0;
        local_e0 = 0;
        local_d0 = 16;
        *(int64_t*)((char*)(&local_58) + 0x79) = 0x7365697468676965;
        local_f8 = 0;
        local_e8 = 12;
        *(uint16_t*)((char*)(&local_58) + 0x95) = 25970;
        *(int32_t*)((char*)(&local_58) + 0x91) = 0x75747566;
        local_110 = 0;
        local_100 = 12;
        *(uint16_t*)((char*)(&local_58) + 0xad) = 25959;
        *(int32_t*)((char*)(&local_58) + 0xa9) = 0x61656369;
        local_118 = 0;
        local_118 = 16;
        local_128 = 0;
        local_130 = 0;
        *(int64_t*)((char*)(&local_58) + 0xc1) = 0x7974696374736f6c;
        local_130 = 10;
        local_140 = 0;
        *(int32_t*)((char*)(&local_58) + 0xd9) = 0x756e656d;
        local_158 = 0;
        local_148 = 12;
        *(uint16_t*)((char*)(&local_58) + 0xf5) = 28274;
        *(int32_t*)((char*)(&local_58) + 0xf1) = 0x65646f6d;
        local_160 = 12;
        local_170 = 0;
        *(uint16_t*)(((char*)(&local_58) + 269)) = 25972;
        *(int64_t*)(g_data_0x25725a8) = 0;
        *(int64_t*)((char*)(g_data_0x25725a8) + 0x8) = 0;
        *(int32_t*)(((char*)(&local_58) + 265)) = 0x61726970;
        *(int64_t*)((char*)(g_data_0x25725a8) + 0x10) = 0;
        auto call_47_1 = operator_new@plt(288);
        *(int64_t*)(g_data_0x25725a8) = call_47_1;
        *(int64_t*)((char*)(g_data_0x25725a8) + 0x8) = call_47_1;
        *(int64_t*)((char*)(g_data_0x25725a8) + 0x10) = (call_47_1 + 288);
        x20 = (int64_t)(call_47_1);
        x25 = (int64_t)(g_data_0x25725a8);
        x26 = (int64_t)(&local_58);
        x27 = 0;
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x26 + x27));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8899b8;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_889838;
                    goto loc_889848;
                }
                auto call_54_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_54_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_54_1);
                loc_889838:
                memcpy@plt(x20, x22, x21);
                loc_889848:
                *(uint8_t*)((char*)(x20) + x21) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            }
            *(int64_t*)((char*)(x25) + 0x8) = (x20 + 24);
            x20 = (int64_t)((x20 + 24));
            x27 = (int64_t)((x27 + 24));
        } while (x27 != 288);
        if (((local_160) & 1) == 0) {
            if (((local_148) & 1) != 0) goto loc_889908;
            loc_889874: // loop header
            if (((local_130) & 1) != 0) goto loc_889918;
            loc_88987c: // loop header
            if (((local_118) & 1) != 0) goto loc_889928;
            loc_889884: // loop header
            if (((local_100) & 1) != 0) goto loc_889938;
            loc_88988c: // loop header
            if (((local_e8) & 1) != 0) goto loc_889948;
            loc_889894: // loop header
            if (((local_d0) & 1) != 0) goto loc_889958;
            loc_88989c: // loop header
            if (((local_b8) & 1) != 0) goto loc_889968;
            loc_8898a4: // loop header
            if (((local_a0) & 1) != 0) goto loc_889978;
            loc_8898ac: // loop header
            if (((local_88) & 1) != 0) goto loc_889988;
            loc_8898b4: // loop header
            if (((local_70) & 1) != 0) goto loc_889998;
            loc_8898bc: // loop header
            if (((local_58) & 1) != 0) {
                loc_8898c4: // loop header
                operator_delete@plt(local_68);
            }
            loc_8898cc: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25725a8, g_data_0x2513000);
            auto call_71_2 = __cxa_guard_release@plt(g_data_0x25725c0);
            x0 = (int64_t)(call_71_2);
            goto loc_889448;
        }
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_889874;
        loc_889908:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_88987c;
        loc_889918:
        operator_delete@plt(local_140);
        if (((local_118) & 1) == 0) goto loc_889884;
        loc_889928:
        operator_delete@plt(local_128);
        if (((local_100) & 1) == 0) goto loc_88988c;
        loc_889938:
        operator_delete@plt(local_110);
        if (((local_e8) & 1) == 0) goto loc_889894;
        loc_889948:
        operator_delete@plt(local_f8);
        if (((local_d0) & 1) == 0) goto loc_88989c;
        loc_889958:
        operator_delete@plt(local_e0);
        if (((local_b8) & 1) == 0) goto loc_8898a4;
        loc_889968:
        operator_delete@plt(local_c8);
        if (((local_a0) & 1) == 0) goto loc_8898ac;
        loc_889978:
        operator_delete@plt(local_b0);
        if (((local_88) & 1) == 0) goto loc_8898b4;
        loc_889988:
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_8898bc;
        loc_889998:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_8898c4;
        goto loc_8898cc;
        loc_88939c:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_8893ec;
                goto loc_8893fc;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_8893ec:
            memcpy@plt(x22, x21, x20);
            loc_8893fc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            goto loc_889400;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_88952c:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_889540:
        }
        goto loc_889544;
        loc_8899b8:
        throw_length_error_0x5ac64c(x20);
        // 0x8892b8..0x889bd4: 583 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 135 basic blocks (4 unwind)
    }

    // helper @ 0x889bd4 (1048 bytes, 262 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_889bd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        std::string sso_30 = "DurationArea";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_30);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_1);
        auto call_2_1 = sub_88a074(this);
        x0 = (int64_t)(call_2_1);
        x23 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x10));
        x24 = (int64_t)((call_2_1 + 8));
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            loc_889c70: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x22 != 0) {
                auto call_4_1 = Widget_getRtClass_0x14cba4c();
                auto vcall_4_2 = x22->vfunc_4(call_4_1);
                x0 = (int64_t)(vcall_4_2);
                if (((x0) & 1) != 0) {
                    x26 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) ? 0 : x22));
                    if (x26 == 0) goto loc_889cb0;
                    goto loc_889cbc;
                }
            }
            x26 = 0;
            if (0 == 0) {
                loc_889cb0:
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x24 != x23) goto loc_889c70;
            }
            loc_889cbc:
            if (x26 != 0) {
                x21->vfunc_44(1);
                sso_30 = "DurationText";
                auto call_10_2 = sub_125bf1c(x20, &sso_30);
                x20 = (int64_t)(call_10_2);
                if (x20 == 0) goto loc_889f0c;
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                x8 = (int64_t)((x26 + 0xf0));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_889d6c;
                local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x8);
                goto loc_889dd0;
            }
        }
        if (x21 != 0) {
            auto vcall_16_1 = x21->vfunc_44(0);
            x0 = (int64_t)(vcall_16_1);
        }
        loc_889f14:
        return x0;
        loc_889d6c:
        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0xf8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x100));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_889dbc;
                goto loc_889dcc;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_21_1);
            loc_889dbc:
            memcpy@plt(x23, x22, x21);
            loc_889dcc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_889dd0:
            auto v24_1 = (((uint64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38)) < (uint64_t)(30)) ? ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) : 30);
            local_18 = 0;
            local_28 = 0;
            x21 = (int64_t)(v24_1);
            x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x27 = (int64_t)((&local_30 | 1));
            if ((uint64_t)(x21) < (uint64_t)(-16)) {
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_18 | 1));
                    if (x21 != 0) goto loc_889e4c;
                    goto loc_889e5c;
                }
                auto call_28_1 = operator_new@plt(((((int32_t)x21) + 16) & 48));
                local_18 = (int64_t)((((((int32_t)x21) + 16) & 48) | 1));
                x23 = (int64_t)(call_28_1);
                loc_889e4c:
                memcpy@plt(x23, x22, x21);
                loc_889e5c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                if (((local_30) & 1) == 0) {
                    local_30 = 0;
                } else {
                    *(uint8_t*)(local_40) = 0;
                    local_38 = 0;
                }
                sub_5c4644(&local_30, 0);
                *(__int128*)(&local_30) = *(__int128*)(&local_18);
                local_40 = (int64_t)(local_28);
                if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x108))) & 1) == 0) {
                } else {
                }
                sub_14d5764("%s (%s)", /* sret_x8= */ &local_18);
                sub_14cfd1c(&local_18, /* sret_x8= */ sp);
                x20->vfunc_103(sp);
                if (((local_0) & 1) == 0) {
                    if (((local_18) & 1) != 0) goto loc_889f54;
                    loc_889efc: // loop header
                    if (((local_30) & 1) != 0) {
                        loc_889f04: // loop header
                        operator_delete@plt(local_40);
                    }
                    loc_889f0c: // loop header
                    auto call_40_1 = sub_888c0c(this);
                    x0 = (int64_t)(call_40_1);
                    goto loc_889f14;
                }
                operator_delete@plt(local_10);
                if (((local_18) & 1) == 0) goto loc_889efc;
                loc_889f54:
                operator_delete@plt(local_28);
                if (((local_30) & 1) != 0) goto loc_889f04;
                goto loc_889f0c;
            }
            throw_length_error_0x5ac64c(&local_18);
        }
        throw_length_error_0x5ac64c(&local_30);
        // 0x889bd4..0x889fec: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (5 unwind)
    }

    // helper @ 0x88a074 (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88a074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("JukeboxListInnerScrollArea") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("JukeboxListInnerScrollArea");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x19 != 0) {
            auto call_3_1 = HotUIVerticalList_getRtClass_0x73d9e0();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            x0 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x88a074..0x88a15c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x88a1f0 (484 bytes, 121 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88a1f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_88a074(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x25 = (int64_t)((call_0_1 + 8));
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            loc_88a240: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if (x22 != 0) {
                auto call_2_1 = Widget_getRtClass_0x14cba4c();
                auto vcall_2_2 = x22->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) == 0) goto loc_88a278;
                x22 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) ? 0 : x22));
            }
            if (x22 != 0) {
            } else {
                loc_88a280:
                x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x25 != x24) goto loc_88a240;
            }
            loc_88a28c:
            if (x22 != 0) {
                sub_5afa28(sret_x8, ((((int32_t)x21) == 0) ? "Play_" : "Stop_"), 5);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x15b))) != 0) {
                    sub_66f5bc((x22 + 288), "_Loop", /* sret_x8= */ sp);
                    auto call_10_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_10_2);
                } else {
                    sub_66f5bc((x22 + 288), "_Once", /* sret_x8= */ sp);
                    auto call_11_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                    x0 = (int64_t)(call_11_2);
                }
                if (((local_0) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_13_1);
                }
            }
        }
        return x0;
        loc_88a278:
        x22 = 0;
        if (0 != 0) goto loc_88a28c;
        goto loc_88a280;
        // 0x88a1f0..0x88a3d4: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x88a3d4 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88a3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        std::string sso_0 = "DurationProgressBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<JukeboxProgressBarWidget>((void*)(x19));
        }
        return x19;
        // 0x88a3d4..0x88a4f4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x88a4f4 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88a4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_88a074();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x21 = (int64_t)((call_0_1 + 8));
        s8 = (float)(0.0f);
        if ((x0 + 8) != *(int64_t*)((char*)(x0) + 0x10)) {
            loc_88a534: // loop header
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x19 != 0) {
                auto call_2_1 = Widget_getRtClass_0x14cba4c();
                auto vcall_2_2 = x19->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x19) + 0x198))) == 0) ? 0 : x19));
                    if (x8 == 0) goto loc_88a574;
                    goto loc_88a580;
                }
            }
            x8 = 0;
            if (0 == 0) {
                loc_88a574:
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x21 != x20) goto loc_88a534;
            }
            loc_88a580:
            if (x8 != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x108))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)((x8 + 264)) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)((x8 + 264));
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x110));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_88a694;
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x118));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)((&local_10 | 1));
                        if (x19 != 0) goto loc_88a5fc;
                        goto loc_88a60c;
                    }
                    auto call_14_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_14_1);
                    loc_88a5fc:
                    memcpy@plt(x21, x20, x19);
                    loc_88a60c:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                local_8 = 0;
                auto call_17_1 = sscanf@plt(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), "%d:%02d", &local_c, &local_8);
                x0 = (int64_t)(call_17_1);
                x19 = (int64_t)((((int32_t)(local_8)) + (((int32_t)(local_c)) * 60)));
                if (((local_10) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_18_1);
                }
                s8 = (float)(((float)((int32_t)x19)));
            }
        }
        return d8;
        loc_88a694:
        throw_length_error_0x5ac64c(&local_10);
        // 0x88a4f4..0x88a69c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x88a6ec (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxWidget_0xb8_vfunc_2_0x88a6ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x88a6ec..0x88a6f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x88a870 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_88a870(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        sub_81c54c(this);
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_888f20(this);
        auto call_0_4 = sub_88a074(this);
        x19 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) >= 1) {
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x10));
                if (x20 != 0) {
                    auto call_2_1 = Widget_getRtClass_0x14cba4c();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) {
                        x19->vfunc_12(x20);
                        x20->vfunc_3();
                        goto loc_88a920;
                    }
                }
                x19->vfunc_12(x20);
                loc_88a920:
            } while (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) > 0);
        }
        return sub_941688(*(int64_t*)(0x2593760));
        // 0x88a870..0x88a948: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x88a948 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_88a948(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->m_isLooping = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        std::string sso_0 = "LoopButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            auto call_3_1 = HotUIToggleButton_getRtClass_0x8f5a10();
            auto vcall_3_2 = x21->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_8f61a8(x21, (((int32_t)x20) & 1));
                x0 = (int64_t)(call_4_1);
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto call_6_1 = sub_88aa4c(this, 0);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x88a948..0x88aa4c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x88aa4c (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_88aa4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->m_isShuffle = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        std::string sso_0 = "ShuffleButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            auto call_3_1 = HotUIToggleButton_getRtClass_0x8f5a10();
            auto vcall_3_2 = x21->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_8f61a8(x21, (((int32_t)x20) & 1));
                x0 = (int64_t)(call_4_1);
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto call_6_1 = sub_88a948(this, 0);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x88aa4c..0x88ab50: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x88ab50 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxWidget_0xb8_vfunc_4_0x88ab50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return JukeboxWidget_vfunc_94_0x88a6f0((this - 184));
        // 0x88ab50..0x88ab58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x88ab58 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88ab58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_88a074(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x23 = (int64_t)((call_0_1 + 8));
        if (x23 != x22) {
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x21 != 0) {
                    auto call_2_1 = Widget_getRtClass_0x14cba4c();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) == 0) goto loc_88abc4;
                    x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) ? 0 : x21));
                }
                if (x21 != 0) {
                    goto loc_88abe0;
                }
                loc_88abcc:
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (x23 != x22);
            goto loc_88abe0;
        }
        x21 = 0;
        loc_88abe0:
        auto call_10_1 = sub_88a074(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(call_10_1) + 0x10));
        x24 = (int64_t)((call_10_1 + 8));
        if (x24 != x23) {
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x22 != 0) {
                    auto call_12_1 = Widget_getRtClass_0x14cba4c();
                    auto vcall_12_2 = x22->vfunc_4(call_12_1);
                    if (((vcall_12_2) & 1) != 0) {
                        if ((((x22 + 232) == arg1) ? x22 : 0) == 0) goto loc_88ac38;
                        goto loc_88ac4c;
                    }
                }
                if (0 != 0) goto loc_88ac4c;
                loc_88ac38:
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            } while (x24 != x23);
            goto loc_88ac4c;
        }
        loc_88ac4c:
        return sub_888d38(arg0, x21);
        loc_88abc4:
        x21 = 0;
        if (0 != 0) goto loc_88abe0;
        goto loc_88abcc;
        // 0x88ab58..0x88ac6c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x88ac6c (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88ac6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_88a1f0(arg0, 0, /* sret_x8= */ &local_30);
        sub_88a1f0(arg0, 1, /* sret_x8= */ &local_18);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if (((local_18) & 1) == 0) {
            local_10 = (int64_t)(local_28);
            *(__int128*)(&local_0) = *(__int128*)(&local_18);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_88ae74;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_88ad28;
                goto loc_88ad38;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_88ad28:
            memcpy@plt(x22, x21, x20);
            loc_88ad38:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x0 = (int64_t)((arg0 + 352));
        x8 = (int64_t)(sp);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_0) & 1) == 0) ? (x8 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_9582cc(*(int64_t*)(0x2593760), ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        *(uint8_t*)((char*)(arg0) + 0x158) = 1;
        sub_88aef0(arg0, 0);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x15b))) == 0) {
            auto call_14_1 = sub_88a4f4(arg0);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            d8 = (double)(call_14_1);
            if (x20 == 0) {
                auto call_15_1 = operator_new@plt(104);
                memset@plt(call_15_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_15_1;
                *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_15_1);
            }
            *(int32_t*)((char*)(arg0) + 0x17c) = 0x7f7fffff;
            *(float*)((char*)(arg0) + 0x178) = (s8 + *(float*)((char*)(x20) + 0x24));
        }
        auto call_17_1 = sub_889bd4(arg0);
        x0 = (int64_t)(call_17_1);
        if (((local_18) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_88ae74:
        throw_length_error_0x5ac64c(sp);
        // 0x88ac6c..0x88aef0: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x88aef0 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_88aef0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->m_isPaused = ((int32_t)((((int32_t)(arg1)) & 1)));
        std::string sso_0 = "PauseButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->ptr_e8);
        sso_0 = "PlayButton";
        auto call_2_1 = sub_125bf1c(x21, sp);
        x0 = (int64_t)(call_2_1);
        x21 = (int64_t)(call_2_1);
        if (x20 != 0) {
            if (x21 != 0) {
                x21->vfunc_44(this->m_isPaused);
                auto vcall_6_2 = x20->vfunc_44((((int32_t)(this->m_isPaused)) == 0));
                x0 = (int64_t)(vcall_6_2);
            }
        }
        return x0;
        // 0x88aef0..0x88b038: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x88b210 (988 bytes, 247 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_88b210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        std::string sso_10 = "JukeboxListScrollArea";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_10);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_3_1 = HotUIScrollWidget_getRtClass_0x113e068();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            x19 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x19 : 0));
        }
        sub_88b96c(this);
        auto call_4_2 = sub_88a074(this);
        auto call_4_3 = sub_88d9f0(this, call_4_2);
        x0 = (int64_t)(call_4_3);
        if (x19 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x218));
            if (x20 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_20 = (int64_t)(call_6_1);
                *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("IMAGE_UI_JUKEBOX_JUKEBOX_SLIDER") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("IMAGE_UI_JUKEBOX_JUKEBOX_SLIDER");
                *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
                sub_5b3d24(&local_10, /* sret_x8= */ &local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                local_10 = 0;
                local_20 = 0;
                auto call_8_1 = operator_new@plt(48);
                local_20 = (int64_t)(call_8_1);
                *(uint16_t*)((char*)(call_8_1) + 0x20) = 21057;
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_8_1) = *(__int128*)("IMAGE_UI_JUKEBOX_JUKEBOX_SCROLLBAR");
                *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_JUKEBOX_JUKEBOX_SCROLLBAR") + 0x10);
                *(uint8_t*)((char*)(call_8_1) + 0x22) = 0;
                sub_5b3d24(&local_10, /* sret_x8= */ sp);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_10_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x21 != 0) {
                        auto call_16_1 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
                        if (((call_16_1) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(sp);
                            if (x21 != 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                                x22 = (int64_t)RtWeakPtr_Resolve(sp);
                                sub_1692ea4(x20, x21, x22);
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            auto vcall_32_1 = x19->vfunc_18(0);
            x0 = (int64_t)(vcall_32_1);
        }
        return x0;
        // 0x88b210..0x88b5ec: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 53 basic blocks (9 unwind)
    }

    // helper @ 0x88b96c (8324 bytes, 2081 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88b96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_180 = 0, local_188 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_1b8 = 0, local_1c8 = 0, local_1d0 = 0, local_1e0 = 0, local_1e8 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_210 = 0, local_218 = 0, local_228 = 0, local_230 = 0, local_240 = 0, local_248 = 0, local_258 = 0, local_260 = 0, local_270 = 0, local_278 = 0, local_288 = 0, local_290 = 0, local_2a0 = 0, local_2a8 = 0, local_2b8 = 0, local_2c0 = 0, local_2d0 = 0, local_2d8 = 0, local_2e8 = 0, local_2f0 = 0, local_30 = 0, local_300 = 0, local_308 = 0, local_318 = 0, local_320 = 0, local_330 = 0, local_338 = 0, local_348 = 0, local_350 = 0, local_360 = 0, local_368 = 0, local_378 = 0, local_380 = 0, local_390 = 0, local_398 = 0, local_3a8 = 0, local_3b0 = 0, local_3c0 = 0, local_3c8 = 0, local_3d8 = 0, local_3e0 = 0, local_3f0 = 0, local_3f8 = 0, local_40 = 0, local_408 = 0, local_410 = 0, local_420 = 0, local_428 = 0, local_438 = 0, local_440 = 0, local_450 = 0, local_458 = 0, local_468 = 0, local_470 = 0, local_480 = 0, local_488 = 0, local_498 = 0, local_4a0 = 0, local_4b0 = 0, local_4b8 = 0, local_4c8 = 0, local_4d0 = 0, local_4e0 = 0, local_4e8 = 0, local_4f8 = 0, local_50 = 0, local_500 = 0, local_510 = 0, local_518 = 0, local_528 = 0, local_530 = 0, local_540 = 0, local_548 = 0, local_558 = 0, local_560 = 0, local_570 = 0, local_578 = 0, local_588 = 0, local_590 = 0, local_5a0 = 0, local_5a8 = 0, local_5b8 = 0, local_5c0 = 0, local_5d0 = 0, local_5d8 = 0, local_5e8 = 0, local_5f0 = 0, local_600 = 0, local_608 = 0, local_618 = 0, local_620 = 0, local_630 = 0, local_638 = 0, local_648 = 0, local_650 = 0, local_660 = 0, local_668 = 0, local_678 = 0, local_68 = 0, local_680 = 0, local_690 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0, local_m70 = 0, local_m80 = 0, local_m90 = 0, local_m98 = 0, local_ma8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        x23 = (int64_t)((arg0 + 328));
        if (x20 != x21) {
            do {
                ((RtObject*)((x20 - 0x68)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x68));
            } while (x21 != x20);
        }
        *(int64_t*)(x23) = x21;
        sub_8861b8(&local_m70);
        local_m90 = 0;
        local_m80 = 0;
        auto call_2_2 = operator_new@plt(48);
        local_m80 = (int64_t)(call_2_2);
        *(__int128*)((char*)(&local_620) + 0x90) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("Plants vs. Zombies 2 - Title Start");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("Plants vs. Zombies 2 - Title Start") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x22) = 0;
        local_ma8 = 0;
        local_m98 = 0;
        *(uint16_t*)((char*)(call_2_2) + 0x20) = 29810;
        local_690 = 0;
        local_ma8 = 8;
        *(int32_t*)((char*)(&local_620) + 0x79) = 0x36323a34;
        local_680 = 0;
        auto call_2_3 = operator_new@plt(32);
        *(__int128*)((char*)(call_2_3) + 0xe) = *(__int128*)((char*)("MusicWorld_Track_01_TitleStart") + 0xe);
        local_690 = (int64_t)(call_2_3);
        local_668 = 0;
        local_668 = 8;
        *(uint8_t*)((char*)(call_2_3) + 0x1e) = 0;
        local_678 = 0;
        *(int32_t*)((char*)(&local_620) + 0x49) = 0x656e6f6e;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(&local_620) + 0x60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(call_2_3) = *(__int128*)("MusicWorld_Track_01_TitleStart");
        sub_88660c(&local_m70, &local_m90, &local_ma8, &local_680, &local_668);
        x24 = 0x36323a34;
        x25 = (int64_t)(&local_620);
        if (((local_668) & 1) == 0) {
            if (((local_680) & 1) != 0) goto loc_88bb14;
            loc_88babc: // loop header
            if (((local_ma8) & 1) != 0) {
                loc_88bac4: // loop header
                operator_delete@plt(local_m98);
            }
            loc_88bacc: // loop header
            x20 = (int64_t)((arg0 + 320));
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88bb28;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88bb34;
        }
        operator_delete@plt(local_678);
        if (((local_680) & 1) == 0) goto loc_88babc;
        loc_88bb14:
        operator_delete@plt(local_690);
        if (((local_ma8) & 1) != 0) goto loc_88bac4;
        goto loc_88bacc;
        loc_88bb28:
        sub_88e908(x20, &local_m70);
        loc_88bb34:
        local_650 = 0;
        local_660 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_660 = (int64_t)(call_14_1);
        *(__int128*)((char*)(x25) + 0x30) = *(__int128*)(&local_50);
        local_638 = 0;
        *(uint8_t*)((char*)(call_14_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_14_1) + 0xe) = *(__int128*)((char*)("Ancient Egypt - Gameplay Music") + 0xe);
        local_638 = 8;
        local_648 = 0;
        local_630 = 0;
        *(int32_t*)((char*)(x25) + 0x19) = 0x32343a39;
        *(__int128*)(call_14_1) = *(__int128*)("Ancient Egypt - Gameplay Music");
        local_620 = 0;
        auto call_14_2 = operator_new@plt(32);
        local_608 = 0;
        *(__int128*)((char*)(call_14_2) + 0x9) = *(__int128*)((char*)("MusicWorld_Track_02_Egypt") + 0x9);
        local_608 = 10;
        local_618 = 0;
        *(int32_t*)((char*)(&local_518) + 0xf1) = 0x70796765;
        local_630 = (int64_t)(call_14_2);
        *(uint8_t*)((char*)(call_14_2) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(x25) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(call_14_2) = *(__int128*)("MusicWorld_Track_02_Egypt");
        *(uint16_t*)((char*)(&local_518) + 0xf5) = 116;
        sub_88660c(&local_m70, &local_650, &local_638, &local_620, &local_608);
        x21 = (int64_t)(&local_518);
        if (((local_608) & 1) == 0) {
            if (((local_620) & 1) != 0) goto loc_88bc78;
            loc_88bc2c: // loop header
            if (((local_638) & 1) != 0) goto loc_88bc88;
            loc_88bc34: // loop header
            if (((local_650) & 1) != 0) {
                loc_88bc3c: // loop header
                operator_delete@plt(local_660);
            }
            loc_88bc44: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88bc9c;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88bca8;
        }
        operator_delete@plt(local_618);
        if (((local_620) & 1) == 0) goto loc_88bc2c;
        loc_88bc78:
        operator_delete@plt(local_630);
        if (((local_638) & 1) == 0) goto loc_88bc34;
        loc_88bc88:
        operator_delete@plt(local_648);
        if (((local_650) & 1) != 0) goto loc_88bc3c;
        goto loc_88bc44;
        loc_88bc9c:
        sub_88e908(x20, &local_m70);
        loc_88bca8:
        local_5f0 = 0;
        local_600 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_5d8 = 0;
        local_600 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_26_1) + 0xc) = *(__int128*)((char*)("Pirate Seas - Gameplay Music") + 0xc);
        local_5d8 = 8;
        local_5e8 = 0;
        local_5d0 = 0;
        *(int32_t*)((char*)(x21) + 0xc1) = 0x34333a34;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(x21) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(call_26_1) = *(__int128*)("Pirate Seas - Gameplay Music");
        local_5c0 = 0;
        auto call_26_2 = operator_new@plt(32);
        local_5b8 = 0;
        local_5d0 = (int64_t)(call_26_2);
        *(__int128*)((char*)(call_26_2) + 0xa) = *(__int128*)((char*)("MusicWorld_Track_03_Pirate") + 0xa);
        local_5a8 = 12;
        *(uint16_t*)((char*)(x21) + 0x95) = 25972;
        *(uint8_t*)((char*)(call_26_2) + 0x1a) = 0;
        *(int32_t*)((char*)(x21) + 0x91) = 0x61726970;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(x21) + 0xa8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(call_26_2) = *(__int128*)("MusicWorld_Track_03_Pirate");
        sub_88660c(&local_m70, &local_5f0, &local_5d8, &local_5c0, &local_5a8);
        if (((local_5a8) & 1) == 0) {
            if (((local_5c0) & 1) != 0) goto loc_88bdf0;
            loc_88bda4: // loop header
            if (((local_5d8) & 1) != 0) goto loc_88be00;
            loc_88bdac: // loop header
            if (((local_5f0) & 1) != 0) {
                loc_88bdb4: // loop header
                operator_delete@plt(local_600);
            }
            loc_88bdbc: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88be14;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88be20;
        }
        operator_delete@plt(local_5b8);
        if (((local_5c0) & 1) == 0) goto loc_88bda4;
        loc_88bdf0:
        operator_delete@plt(local_5d0);
        if (((local_5d8) & 1) == 0) goto loc_88bdac;
        loc_88be00:
        operator_delete@plt(local_5e8);
        if (((local_5f0) & 1) != 0) goto loc_88bdb4;
        goto loc_88bdbc;
        loc_88be14:
        sub_88e908(x20, &local_m70);
        loc_88be20:
        local_590 = 0;
        local_5a0 = 0;
        auto call_38_1 = operator_new@plt(32);
        local_5a0 = (int64_t)(call_38_1);
        *(__int128*)((char*)(x21) + 0x78) = *(__int128*)(&local_40);
        local_578 = 0;
        *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("Wild West - Gameplay Music") + 0xa);
        local_578 = 8;
        local_588 = 0;
        local_570 = 0;
        *(int32_t*)((char*)(x21) + 0x61) = 0x35353a34;
        *(__int128*)(call_38_1) = *(__int128*)("Wild West - Gameplay Music");
        local_560 = 0;
        auto call_38_2 = operator_new@plt(32);
        local_570 = (int64_t)(call_38_2);
        *(__int128*)((char*)(x21) + 0x48) = *(__int128*)(&local_50);
        local_558 = 0;
        *(uint8_t*)((char*)(call_38_2) + 0x1c) = 0;
        *(__int128*)((char*)(call_38_2) + 0xc) = *(__int128*)((char*)("MusicWorld_Track_04_WildWest") + 0xc);
        local_548 = 12;
        *(uint16_t*)((char*)(x21) + 0x35) = 31087;
        *(int32_t*)((char*)(x21) + 0x31) = 0x62776f63;
        *(__int128*)(call_38_2) = *(__int128*)("MusicWorld_Track_04_WildWest");
        sub_88660c(&local_m70, &local_590, &local_578, &local_560, &local_548);
        if (((local_548) & 1) == 0) {
            if (((local_560) & 1) != 0) goto loc_88bf58;
            loc_88bf0c: // loop header
            if (((local_578) & 1) != 0) goto loc_88bf68;
            loc_88bf14: // loop header
            if (((local_590) & 1) != 0) {
                loc_88bf1c: // loop header
                operator_delete@plt(local_5a0);
            }
            loc_88bf24: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88bf7c;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88bf88;
        }
        operator_delete@plt(local_558);
        if (((local_560) & 1) == 0) goto loc_88bf0c;
        loc_88bf58:
        operator_delete@plt(local_570);
        if (((local_578) & 1) == 0) goto loc_88bf14;
        loc_88bf68:
        operator_delete@plt(local_588);
        if (((local_590) & 1) != 0) goto loc_88bf1c;
        goto loc_88bf24;
        loc_88bf7c:
        sub_88e908(x20, &local_m70);
        loc_88bf88:
        local_530 = 0;
        local_540 = 0;
        auto call_50_1 = operator_new@plt(32);
        local_540 = (int64_t)(call_50_1);
        *(__int128*)((char*)(call_50_1) + 0xb) = *(__int128*)((char*)("Far Future - Gameplay Music") + 0xb);
        *(uint8_t*)((char*)(call_50_1) + 0x1b) = 0;
        local_518 = 0;
        local_528 = 0;
        local_510 = 0;
        local_518 = 8;
        *(int32_t*)((char*)(x21) + 0x1) = 0x31333a34;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(x21) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(call_50_1) = *(__int128*)("Far Future - Gameplay Music");
        local_500 = 0;
        auto call_50_2 = operator_new@plt(32);
        local_4f8 = 0;
        *(__int128*)((char*)(call_50_2) + 0xa) = *(__int128*)((char*)("MusicWorld_Track_05_Future") + 0xa);
        local_4e8 = 12;
        *(uint16_t*)((char*)(&local_410) + 0xdd) = 25970;
        local_510 = (int64_t)(call_50_2);
        *(uint8_t*)((char*)(call_50_2) + 0x1a) = 0;
        *(__int128*)((char*)(&local_410) + 0xf0) = *(__int128*)(&local_40);
        *(int32_t*)((char*)(&local_410) + 0xd9) = 0x75747566;
        *(__int128*)(call_50_2) = *(__int128*)("MusicWorld_Track_05_Future");
        sub_88660c(&local_m70, &local_530, &local_518, &local_500, &local_4e8);
        x21 = (int64_t)(&local_410);
        x25 = 0x31333a34;
        if (((local_4e8) & 1) == 0) {
            if (((local_500) & 1) != 0) goto loc_88c0cc;
            loc_88c080: // loop header
            if (((local_518) & 1) != 0) goto loc_88c0dc;
            loc_88c088: // loop header
            if (((local_530) & 1) != 0) {
                loc_88c090: // loop header
                operator_delete@plt(local_540);
            }
            loc_88c098: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88c0f0;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88c0fc;
        }
        operator_delete@plt(local_4f8);
        if (((local_500) & 1) == 0) goto loc_88c080;
        loc_88c0cc:
        operator_delete@plt(local_510);
        if (((local_518) & 1) == 0) goto loc_88c088;
        loc_88c0dc:
        operator_delete@plt(local_528);
        if (((local_530) & 1) != 0) goto loc_88c090;
        goto loc_88c098;
        loc_88c0f0:
        sub_88e908(x20, &local_m70);
        loc_88c0fc:
        local_4d0 = 0;
        local_4e0 = 0;
        auto call_62_1 = operator_new@plt(32);
        local_4e0 = (int64_t)(call_62_1);
        *(__int128*)((char*)(x21) + 0xc0) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_62_1) + 0x1a) = 0;
        local_4b8 = 0;
        *(__int128*)((char*)(call_62_1) + 0xa) = *(__int128*)((char*)("Dark Ages - Gameplay Music") + 0xa);
        local_4c8 = 0;
        local_4b0 = 0;
        local_4b8 = 8;
        *(int32_t*)((char*)(x21) + 0xa9) = ((int32_t)x25);
        *(__int128*)(call_62_1) = *(__int128*)("Dark Ages - Gameplay Music");
        local_4a0 = 0;
        auto call_62_2 = operator_new@plt(32);
        local_4b0 = (int64_t)(call_62_2);
        *(__int128*)((char*)(x21) + 0x90) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_62_2) + 0x1c) = 0;
        local_488 = 0;
        local_498 = 0;
        local_488 = 8;
        *(int32_t*)((char*)(x21) + 0x79) = 0x6b726164;
        *(__int128*)((char*)(call_62_2) + 0xc) = *(__int128*)((char*)("MusicWorld_Track_06_DarkAges") + 0xc);
        *(__int128*)(call_62_2) = *(__int128*)("MusicWorld_Track_06_DarkAges");
        sub_88660c(&local_m70, &local_4d0, &local_4b8, &local_4a0, &local_488);
        if (((local_488) & 1) == 0) {
            if (((local_4a0) & 1) != 0) goto loc_88c224;
            loc_88c1d8: // loop header
            if (((local_4b8) & 1) != 0) goto loc_88c234;
            loc_88c1e0: // loop header
            if (((local_4d0) & 1) != 0) {
                loc_88c1e8: // loop header
                operator_delete@plt(local_4e0);
            }
            loc_88c1f0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88c248;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88c254;
        }
        operator_delete@plt(local_498);
        if (((local_4a0) & 1) == 0) goto loc_88c1d8;
        loc_88c224:
        operator_delete@plt(local_4b0);
        if (((local_4b8) & 1) == 0) goto loc_88c1e0;
        loc_88c234:
        operator_delete@plt(local_4c8);
        if (((local_4d0) & 1) != 0) goto loc_88c1e8;
        goto loc_88c1f0;
        loc_88c248:
        sub_88e908(x20, &local_m70);
        loc_88c254:
        local_470 = 0;
        local_480 = 0;
        auto call_74_1 = operator_new@plt(32);
        local_458 = 0;
        *(__int128*)((char*)(call_74_1) + 0xf) = *(__int128*)((char*)("Big Wave Beach - Gameplay Music") + 0xf);
        local_458 = 8;
        local_480 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x1f) = 0;
        local_468 = 0;
        local_450 = 0;
        *(int32_t*)((char*)(x21) + 0x49) = ((int32_t)((0x30303a34 + 0x50000)));
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(x21) + 0x60) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)(call_74_1) = *(__int128*)("Big Wave Beach - Gameplay Music");
        local_440 = 0;
        auto call_74_2 = operator_new@plt(32);
        local_450 = (int64_t)(call_74_2);
        *(__int128*)((char*)(x21) + 0x30) = *(__int128*)(&local_30);
        local_428 = 0;
        local_438 = 0;
        *(__int128*)((char*)(call_74_2) + 0x9) = *(__int128*)((char*)("MusicWorld_Track_07_Beach") + 0x9);
        local_428 = 10;
        *(int32_t*)((char*)(x21) + 0x19) = 0x63616562;
        *(uint8_t*)((char*)(call_74_2) + 0x19) = 0;
        *(__int128*)(call_74_2) = *(__int128*)("MusicWorld_Track_07_Beach");
        *(uint16_t*)((char*)(x21) + 0x1d) = 104;
        sub_88660c(&local_m70, &local_470, &local_458, &local_440, &local_428);
        x26 = 0x30303a34;
        if (((local_428) & 1) == 0) {
            if (((local_440) & 1) != 0) goto loc_88c398;
            loc_88c34c: // loop header
            if (((local_458) & 1) != 0) goto loc_88c3a8;
            loc_88c354: // loop header
            if (((local_470) & 1) != 0) {
                loc_88c35c: // loop header
                operator_delete@plt(local_480);
            }
            loc_88c364: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88c3bc;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88c3c8;
        }
        operator_delete@plt(local_438);
        if (((local_440) & 1) == 0) goto loc_88c34c;
        loc_88c398:
        operator_delete@plt(local_450);
        if (((local_458) & 1) == 0) goto loc_88c354;
        loc_88c3a8:
        operator_delete@plt(local_468);
        if (((local_470) & 1) != 0) goto loc_88c35c;
        goto loc_88c364;
        loc_88c3bc:
        sub_88e908(x20, &local_m70);
        loc_88c3c8:
        local_410 = 0;
        local_420 = 0;
        auto call_86_1 = operator_new@plt(48);
        local_420 = (int64_t)(call_86_1);
        *(__int128*)(call_86_1) = *(__int128*)("Frostbite Caves - Gameplay Music");
        *(__int128*)((char*)(call_86_1) + 0x10) = *(__int128*)((char*)("Frostbite Caves - Gameplay Music") + 0x10);
        *(uint8_t*)((char*)(call_86_1) + 0x20) = 0;
        local_3f8 = 0;
        local_408 = 0;
        local_3f0 = 0;
        local_3f8 = 8;
        *(int32_t*)((char*)(&local_308) + 0xf1) = ((int32_t)x24);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(x21) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        local_3e0 = 0;
        auto call_86_2 = operator_new@plt(32);
        local_3f0 = (int64_t)(call_86_2);
        *(__int128*)((char*)(&local_308) + 0xd8) = *(__int128*)(&local_40);
        local_3d8 = 0;
        *(uint8_t*)((char*)(call_86_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_86_2) + 0xa) = *(__int128*)((char*)("MusicWorld_Track_08_IceAge") + 0xa);
        local_3c8 = 12;
        *(uint16_t*)((char*)(&local_308) + 0xc5) = 25959;
        *(int32_t*)((char*)(&local_308) + 0xc1) = 0x61656369;
        *(__int128*)(call_86_2) = *(__int128*)("MusicWorld_Track_08_IceAge");
        sub_88660c(&local_m70, &local_410, &local_3f8, &local_3e0, &local_3c8);
        x27 = (int64_t)(&local_308);
        if (((local_3c8) & 1) == 0) {
            if (((local_3e0) & 1) != 0) goto loc_88c4fc;
            loc_88c4b0: // loop header
            if (((local_3f8) & 1) != 0) goto loc_88c50c;
            loc_88c4b8: // loop header
            if (((local_410) & 1) != 0) {
                loc_88c4c0: // loop header
                operator_delete@plt(local_420);
            }
            loc_88c4c8: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88c520;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88c52c;
        }
        operator_delete@plt(local_3d8);
        if (((local_3e0) & 1) == 0) goto loc_88c4b0;
        loc_88c4fc:
        operator_delete@plt(local_3f0);
        if (((local_3f8) & 1) == 0) goto loc_88c4b8;
        loc_88c50c:
        operator_delete@plt(local_408);
        if (((local_410) & 1) != 0) goto loc_88c4c0;
        goto loc_88c4c8;
        loc_88c520:
        sub_88e908(x20, &local_m70);
        loc_88c52c:
        local_3b0 = 0;
        local_3c0 = 0;
        auto call_98_1 = operator_new@plt(32);
        local_3c0 = (int64_t)(call_98_1);
        *(__int128*)((char*)(x27) + 0xa8) = *(__int128*)(&local_40);
        local_398 = 0;
        *(uint8_t*)((char*)(call_98_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_98_1) + 0xa) = *(__int128*)((char*)("Lost City - Gameplay Music") + 0xa);
        local_398 = 8;
        local_3a8 = 0;
        local_390 = 0;
        *(int32_t*)((char*)(x27) + 0x91) = ((int32_t)((((int32_t)x26) + 0x40000)));
        *(__int128*)(call_98_1) = *(__int128*)("Lost City - Gameplay Music");
        local_380 = 0;
        auto call_98_2 = operator_new@plt(32);
        local_390 = (int64_t)(call_98_2);
        *(__int128*)((char*)(x27) + 0x78) = *(__int128*)(&local_50);
        local_368 = 0;
        *(uint8_t*)((char*)(call_98_2) + 0x1c) = 0;
        *(__int128*)((char*)(call_98_2) + 0xc) = *(__int128*)((char*)("MusicWorld_Track_09_LostCity") + 0xc);
        local_368 = 16;
        local_378 = 0;
        *(int64_t*)((char*)(x27) + 0x61) = 0x7974696374736f6c;
        *(__int128*)(call_98_2) = *(__int128*)("MusicWorld_Track_09_LostCity");
        sub_88660c(&local_m70, &local_3b0, &local_398, &local_380, &local_368);
        if (((local_368) & 1) == 0) {
            if (((local_380) & 1) != 0) goto loc_88c664;
            loc_88c618: // loop header
            if (((local_398) & 1) != 0) goto loc_88c674;
            loc_88c620: // loop header
            if (((local_3b0) & 1) != 0) {
                loc_88c628: // loop header
                operator_delete@plt(local_3c0);
            }
            loc_88c630: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88c688;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88c694;
        }
        operator_delete@plt(local_378);
        if (((local_380) & 1) == 0) goto loc_88c618;
        loc_88c664:
        operator_delete@plt(local_390);
        if (((local_398) & 1) == 0) goto loc_88c620;
        loc_88c674:
        operator_delete@plt(local_3a8);
        if (((local_3b0) & 1) != 0) goto loc_88c628;
        goto loc_88c630;
        loc_88c688:
        sub_88e908(x20, &local_m70);
        loc_88c694:
        local_350 = 0;
        local_360 = 0;
        auto call_110_1 = operator_new@plt(80);
        *(__int128*)((char*)(x27) + 0x48) = *(__int128*)(&"Q") /* rodata 0x1bb1730: i32x4={81, 0, 66, 0} */;
        memcpy@plt(call_110_1, "Neon Mixtape Tour - Don't You Love How We Love Each Other Together", 66);
        *(uint8_t*)((char*)(call_110_1) + 0x42) = 0;
        local_338 = 0;
        local_348 = 0;
        local_330 = 0;
        local_338 = 8;
        *(int32_t*)((char*)(x27) + 0x31) = 0x37323a34;
        local_320 = 0;
        auto call_110_3 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_110_3) + 0x22) = 101;
        *(uint16_t*)((char*)(call_110_3) + 0x20) = 30319;
        local_330 = (int64_t)(call_110_3);
        *(__int128*)((char*)(x27) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_110_3) = *(__int128*)("MusicWorld_Track_10_NMT_DontYouLove");
        *(__int128*)((char*)(call_110_3) + 0x10) = *(__int128*)((char*)("MusicWorld_Track_10_NMT_DontYouLove") + 0x10);
        *(uint8_t*)((char*)(call_110_3) + 0x23) = 0;
        local_308 = 0;
        local_318 = 0;
        local_308 = 16;
        *(int64_t*)((char*)(x27) + 0x1) = 0x7365697468676965;
        sub_88660c(&local_m70, &local_350, &local_338, &local_320, &local_308);
        x21 = 0x7365697468676965;
        if (((local_308) & 1) == 0) {
            if (((local_320) & 1) != 0) goto loc_88c7e0;
            loc_88c794: // loop header
            if (((local_338) & 1) != 0) goto loc_88c7f0;
            loc_88c79c: // loop header
            if (((local_350) & 1) != 0) {
                loc_88c7a4: // loop header
                operator_delete@plt(local_360);
            }
            loc_88c7ac: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88c804;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88c810;
        }
        operator_delete@plt(local_318);
        if (((local_320) & 1) == 0) goto loc_88c794;
        loc_88c7e0:
        operator_delete@plt(local_330);
        if (((local_338) & 1) == 0) goto loc_88c79c;
        loc_88c7f0:
        operator_delete@plt(local_348);
        if (((local_350) & 1) != 0) goto loc_88c7a4;
        goto loc_88c7ac;
        loc_88c804:
        sub_88e908(x20, &local_m70);
        loc_88c810:
        local_2f0 = 0;
        local_300 = 0;
        auto call_122_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_122_1) + 0xc) = *(__int128*)((char*)("Neon Mixtape Tour - SodaJerk") + 0xc);
        local_300 = (int64_t)(call_122_1);
        *(uint8_t*)((char*)(call_122_1) + 0x1c) = 0;
        local_2d8 = 0;
        local_2e8 = 0;
        local_2d0 = 0;
        *(__int128*)((char*)(&local_200) + 0xf0) = *(__int128*)(&local_50);
        local_2d8 = 8;
        *(int32_t*)((char*)(&local_200) + 0xd9) = ((int32_t)((((int32_t)x24) - 1)));
        *(__int128*)(call_122_1) = *(__int128*)("Neon Mixtape Tour - SodaJerk");
        local_2c0 = 0;
        auto call_122_2 = operator_new@plt(48);
        local_2d0 = (int64_t)(call_122_2);
        *(__int128*)((char*)(&local_200) + 0xc0) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_122_2) + 0x20) = 0;
        local_2a8 = 0;
        local_2b8 = 0;
        local_2a8 = 16;
        *(int64_t*)((char*)(&local_200) + 0xa9) = x21;
        *(__int128*)(call_122_2) = *(__int128*)("MusicWorld_Track_11_NMT_SodaJerk");
        *(__int128*)((char*)(call_122_2) + 0x10) = *(__int128*)((char*)("MusicWorld_Track_11_NMT_SodaJerk") + 0x10);
        sub_88660c(&local_m70, &local_2f0, &local_2d8, &local_2c0, &local_2a8);
        x27 = (int64_t)(&local_200);
        if (((local_2a8) & 1) == 0) {
            if (((local_2c0) & 1) != 0) goto loc_88c934;
            loc_88c8e8: // loop header
            if (((local_2d8) & 1) != 0) goto loc_88c944;
            loc_88c8f0: // loop header
            if (((local_2f0) & 1) != 0) {
                loc_88c8f8: // loop header
                operator_delete@plt(local_300);
            }
            loc_88c900: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88c958;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88c964;
        }
        operator_delete@plt(local_2b8);
        if (((local_2c0) & 1) == 0) goto loc_88c8e8;
        loc_88c934:
        operator_delete@plt(local_2d0);
        if (((local_2d8) & 1) == 0) goto loc_88c8f0;
        loc_88c944:
        operator_delete@plt(local_2e8);
        if (((local_2f0) & 1) != 0) goto loc_88c8f8;
        goto loc_88c900;
        loc_88c958:
        sub_88e908(x20, &local_m70);
        loc_88c964:
        local_290 = 0;
        local_2a0 = 0;
        auto call_134_1 = operator_new@plt(32);
        local_2a0 = (int64_t)(call_134_1);
        *(__int128*)((char*)(x27) + 0x90) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(uint8_t*)((char*)(call_134_1) + 0x18) = 0;
        local_278 = 0;
        local_288 = 0;
        local_270 = 0;
        local_278 = 8;
        *(int32_t*)((char*)(x27) + 0x79) = ((int32_t)x26);
        *(int64_t*)((char*)(call_134_1) + 0x10) = *(int64_t*)((char*)("Neon Mixtape Tour - Slam") + 0x10);
        *(__int128*)(call_134_1) = *(__int128*)("Neon Mixtape Tour - Slam");
        local_260 = 0;
        auto call_134_2 = operator_new@plt(32);
        local_270 = (int64_t)(call_134_2);
        *(__int128*)((char*)(x27) + 0x60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_134_2) + 0x1c) = 0;
        local_248 = 0;
        local_258 = 0;
        local_248 = 16;
        *(int64_t*)((char*)(x27) + 0x49) = x21;
        *(__int128*)((char*)(call_134_2) + 0xc) = *(__int128*)((char*)("MusicWorld_Track_12_NMT_Slam") + 0xc);
        *(__int128*)(call_134_2) = *(__int128*)("MusicWorld_Track_12_NMT_Slam");
        sub_88660c(&local_m70, &local_290, &local_278, &local_260, &local_248);
        if (((local_248) & 1) == 0) {
            if (((local_260) & 1) != 0) goto loc_88ca8c;
            loc_88ca40: // loop header
            if (((local_278) & 1) != 0) goto loc_88ca9c;
            loc_88ca48: // loop header
            if (((local_290) & 1) != 0) {
                loc_88ca50: // loop header
                operator_delete@plt(local_2a0);
            }
            loc_88ca58: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88cab0;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88cabc;
        }
        operator_delete@plt(local_258);
        if (((local_260) & 1) == 0) goto loc_88ca40;
        loc_88ca8c:
        operator_delete@plt(local_270);
        if (((local_278) & 1) == 0) goto loc_88ca48;
        loc_88ca9c:
        operator_delete@plt(local_288);
        if (((local_290) & 1) != 0) goto loc_88ca50;
        goto loc_88ca58;
        loc_88cab0:
        sub_88e908(x20, &local_m70);
        loc_88cabc:
        local_230 = 0;
        local_240 = 0;
        auto call_146_1 = operator_new@plt(64);
        local_240 = (int64_t)(call_146_1);
        *(__int128*)((char*)(x27) + 0x30) = *(__int128*)(&"A") /* rodata 0x1bb1740: i32x4={65, 0, 56, 0} */;
        *(__int128*)((char*)(call_146_1) + 0x10) = *(__int128*)((char*)("Neon Mixtape Tour - My Guitar Wants Your Sweet Adoration") + 0x10);
        *(__int128*)((char*)(call_146_1) + 0x20) = *(__int128*)((char*)("Neon Mixtape Tour - My Guitar Wants Your Sweet Adoration") + 0x20);
        *(uint8_t*)((char*)(call_146_1) + 0x38) = 0;
        local_218 = 0;
        local_228 = 0;
        local_210 = 0;
        local_218 = 8;
        *(int32_t*)((char*)(x27) + 0x19) = ((int32_t)((((int32_t)x25) + 1)));
        *(int64_t*)((char*)(call_146_1) + 0x30) = *(int64_t*)((char*)("Neon Mixtape Tour - My Guitar Wants Your Sweet Adoration") + 0x30);
        *(__int128*)(call_146_1) = *(__int128*)("Neon Mixtape Tour - My Guitar Wants Your Sweet Adoration");
        local_200 = 0;
        auto call_146_2 = operator_new@plt(48);
        local_210 = (int64_t)(call_146_2);
        *(__int128*)(call_146_2) = *(__int128*)("MusicWorld_Track_13_NMT_MyGuitar");
        *(__int128*)((char*)(call_146_2) + 0x10) = *(__int128*)((char*)("MusicWorld_Track_13_NMT_MyGuitar") + 0x10);
        *(uint8_t*)((char*)(call_146_2) + 0x20) = 0;
        local_1e8 = 0;
        local_1f8 = 0;
        *(__int128*)(x27) = *(__int128*)(&local_30);
        local_1e8 = 16;
        *(int64_t*)((char*)(&local_f8) + 0xf1) = x21;
        sub_88660c(&local_m70, &local_230, &local_218, &local_200, &local_1e8);
        x24 = (int64_t)(&local_f8);
        if (((local_1e8) & 1) == 0) {
            if (((local_200) & 1) != 0) goto loc_88cbe8;
            loc_88cb9c: // loop header
            if (((local_218) & 1) != 0) goto loc_88cbf8;
            loc_88cba4: // loop header
            if (((local_230) & 1) != 0) {
                loc_88cbac: // loop header
                operator_delete@plt(local_240);
            }
            loc_88cbb4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88cc0c;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88cc18;
        }
        operator_delete@plt(local_1f8);
        if (((local_200) & 1) == 0) goto loc_88cb9c;
        loc_88cbe8:
        operator_delete@plt(local_210);
        if (((local_218) & 1) == 0) goto loc_88cba4;
        loc_88cbf8:
        operator_delete@plt(local_228);
        if (((local_230) & 1) != 0) goto loc_88cbac;
        goto loc_88cbb4;
        loc_88cc0c:
        sub_88e908(x20, &local_m70);
        loc_88cc18:
        local_1d0 = 0;
        local_1e0 = 0;
        auto call_158_1 = operator_new@plt(32);
        local_1e0 = (int64_t)(call_158_1);
        *(__int128*)((char*)(x24) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(uint8_t*)((char*)(call_158_1) + 0x1d) = 0;
        local_1b8 = 0;
        *(__int128*)((char*)(call_158_1) + 0xd) = *(__int128*)((char*)("Neon Mixtape Tour - Funkasmic") + 0xd);
        local_1c8 = 0;
        local_1b0 = 0;
        local_1b8 = 8;
        *(int32_t*)((char*)(x24) + 0xc1) = ((int32_t)((((int32_t)x26) + 0x30000)));
        *(__int128*)(call_158_1) = *(__int128*)("Neon Mixtape Tour - Funkasmic");
        local_1a0 = 0;
        auto call_158_2 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_158_2) + 0x20) = 99;
        local_1b0 = (int64_t)(call_158_2);
        *(__int128*)((char*)(x24) + 0xa8) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_158_2) = *(__int128*)("MusicWorld_Track_14_NMT_Funkasmic");
        *(__int128*)((char*)(call_158_2) + 0x10) = *(__int128*)((char*)("MusicWorld_Track_14_NMT_Funkasmic") + 0x10);
        *(uint8_t*)((char*)(call_158_2) + 0x21) = 0;
        local_188 = 0;
        local_198 = 0;
        local_188 = 16;
        *(int64_t*)((char*)(x24) + 0x91) = x21;
        sub_88660c(&local_m70, &local_1d0, &local_1b8, &local_1a0, &local_188);
        if (((local_188) & 1) == 0) {
            if (((local_1a0) & 1) != 0) goto loc_88cd38;
            loc_88ccec: // loop header
            if (((local_1b8) & 1) != 0) goto loc_88cd48;
            loc_88ccf4: // loop header
            if (((local_1d0) & 1) != 0) {
                loc_88ccfc: // loop header
                operator_delete@plt(local_1e0);
            }
            loc_88cd04: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88cd5c;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88cd68;
        }
        operator_delete@plt(local_198);
        if (((local_1a0) & 1) == 0) goto loc_88ccec;
        loc_88cd38:
        operator_delete@plt(local_1b0);
        if (((local_1b8) & 1) == 0) goto loc_88ccf4;
        loc_88cd48:
        operator_delete@plt(local_1c8);
        if (((local_1d0) & 1) != 0) goto loc_88ccfc;
        goto loc_88cd04;
        loc_88cd5c:
        sub_88e908(x20, &local_m70);
        loc_88cd68:
        local_170 = 0;
        local_180 = 0;
        auto call_170_1 = operator_new@plt(32);
        local_180 = (int64_t)(call_170_1);
        *(__int128*)((char*)(x24) + 0x78) = *(__int128*)(&local_50);
        local_158 = 0;
        *(uint8_t*)((char*)(call_170_1) + 0x1c) = 0;
        local_168 = 0;
        *(__int128*)((char*)(call_170_1) + 0xc) = *(__int128*)((char*)("Neon Mixtape Tour - Chiptune") + 0xc);
        local_158 = 8;
        local_150 = 0;
        *(int32_t*)((char*)(x24) + 0x61) = 0x35343a33;
        *(__int128*)(call_170_1) = *(__int128*)("Neon Mixtape Tour - Chiptune");
        local_140 = 0;
        auto call_170_2 = operator_new@plt(48);
        local_150 = (int64_t)(call_170_2);
        *(__int128*)((char*)(x24) + 0x48) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_170_2) + 0x20) = 0;
        local_128 = 0;
        local_138 = 0;
        local_128 = 16;
        *(int64_t*)((char*)(x24) + 0x31) = x21;
        *(__int128*)(call_170_2) = *(__int128*)("MusicWorld_Track_15_NMT_Chiptune");
        *(__int128*)((char*)(call_170_2) + 0x10) = *(__int128*)((char*)("MusicWorld_Track_15_NMT_Chiptune") + 0x10);
        sub_88660c(&local_m70, &local_170, &local_158, &local_140, &local_128);
        if (((local_128) & 1) == 0) {
            if (((local_140) & 1) != 0) goto loc_88ce7c;
            loc_88ce30: // loop header
            if (((local_158) & 1) != 0) goto loc_88ce8c;
            loc_88ce38: // loop header
            if (((local_170) & 1) != 0) {
                loc_88ce40: // loop header
                operator_delete@plt(local_180);
            }
            loc_88ce48: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88cea0;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88ceac;
        }
        operator_delete@plt(local_138);
        if (((local_140) & 1) == 0) goto loc_88ce30;
        loc_88ce7c:
        operator_delete@plt(local_150);
        if (((local_158) & 1) == 0) goto loc_88ce38;
        loc_88ce8c:
        operator_delete@plt(local_168);
        if (((local_170) & 1) != 0) goto loc_88ce40;
        goto loc_88ce48;
        loc_88cea0:
        sub_88e908(x20, &local_m70);
        loc_88ceac:
        local_110 = 0;
        local_120 = 0;
        auto call_182_1 = operator_new@plt(32);
        local_120 = (int64_t)(call_182_1);
        *(__int128*)((char*)(x24) + 0x18) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_182_1) + 0xf) = *(__int128*)((char*)("Jurassic Marsh - Gameplay Music") + 0xf);
        local_f8 = 0;
        local_108 = 0;
        local_f8 = 8;
        *(int32_t*)((char*)(x24) + 0x1) = 0x38343a34;
        *(uint8_t*)((char*)(call_182_1) + 0x1f) = 0;
        local_f0 = 0;
        *(__int128*)(call_182_1) = *(__int128*)("Jurassic Marsh - Gameplay Music");
        local_e0 = 0;
        auto call_182_2 = operator_new@plt(32);
        *(__int128*)(&local_e0) = *(__int128*)(&local_50);
        local_f0 = (int64_t)(call_182_2);
        *(uint8_t*)((char*)(call_182_2) + 0x1c) = 0;
        local_c8 = 0;
        local_d8 = 0;
        local_c8 = 8;
        *(__int128*)((char*)(call_182_2) + 0xc) = *(__int128*)((char*)("MusicWorld_Track_16_Jurassic") + 0xc);
        *(__int128*)(call_182_2) = *(__int128*)("MusicWorld_Track_16_Jurassic");
        sub_88660c(&local_m70, &local_110, &local_f8, &local_e0, &local_c8);
        if (((local_c8) & 1) == 0) {
            if (((local_e0) & 1) != 0) goto loc_88cfcc;
            loc_88cf80: // loop header
            if (((local_f8) & 1) != 0) goto loc_88cfdc;
            loc_88cf88: // loop header
            if (((local_110) & 1) != 0) {
                loc_88cf90: // loop header
                operator_delete@plt(local_120);
            }
            loc_88cf98: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88cff0;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88cffc;
        }
        operator_delete@plt(local_d8);
        if (((local_e0) & 1) == 0) goto loc_88cf80;
        loc_88cfcc:
        operator_delete@plt(local_f0);
        if (((local_f8) & 1) == 0) goto loc_88cf88;
        loc_88cfdc:
        operator_delete@plt(local_108);
        if (((local_110) & 1) != 0) goto loc_88cf90;
        goto loc_88cf98;
        loc_88cff0:
        sub_88e908(x20, &local_m70);
        loc_88cffc:
        local_b0 = 0;
        local_c0 = 0;
        auto call_194_1 = operator_new@plt(32);
        local_98 = 0;
        *(__int128*)(&local_b0) = *(__int128*)(&local_20);
        local_c0 = (int64_t)(call_194_1);
        *(uint8_t*)((char*)(call_194_1) + 0x1b) = 0;
        local_a8 = 0;
        *(__int128*)((char*)(call_194_1) + 0xb) = *(__int128*)((char*)("Modern Day - Gameplay Music") + 0xb);
        local_98 = 8;
        local_90 = 0;
        *(__int128*)(call_194_1) = *(__int128*)("Modern Day - Gameplay Music");
        local_80 = 0;
        auto call_194_2 = operator_new@plt(32);
        local_90 = (int64_t)(call_194_2);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_194_2) + 0x1a) = 0;
        local_78 = 0;
        *(__int128*)((char*)(call_194_2) + 0xa) = *(__int128*)((char*)("MusicWorld_Track_17_Modern") + 0xa);
        local_68 = 12;
        *(__int128*)(call_194_2) = *(__int128*)("MusicWorld_Track_17_Modern");
        sub_88660c(&local_m70, &local_b0, &local_98, &local_80, &local_68);
        if (((local_68) & 1) == 0) {
            if (((local_80) & 1) != 0) goto loc_88d124;
            loc_88d0d8: // loop header
            if (((local_98) & 1) != 0) goto loc_88d134;
            loc_88d0e0: // loop header
            if (((local_b0) & 1) != 0) {
                loc_88d0e8: // loop header
                operator_delete@plt(local_c0);
            }
            loc_88d0f0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
            if (x0 == *(int64_t*)((char*)(arg0) + 0x150)) goto loc_88d148;
            sub_88dd08(x0, &local_m70);
            *(int64_t*)(x23) = (*(int64_t*)(x23) + 104);
            goto loc_88d154;
        }
        operator_delete@plt(local_78);
        if (((local_80) & 1) == 0) goto loc_88d0d8;
        loc_88d124:
        operator_delete@plt(local_90);
        if (((local_98) & 1) == 0) goto loc_88d0e0;
        loc_88d134:
        operator_delete@plt(local_a8);
        if (((local_b0) & 1) != 0) goto loc_88d0e8;
        goto loc_88d0f0;
        loc_88d148:
        sub_88e908(x20, &local_m70);
        loc_88d154:
        local_m70 = (int64_t)(&vtable_SongListElement);
        if (((local_m20) & 1) == 0) {
            if (((local_m38) & 1) != 0) goto loc_88d1d4;
            loc_88d174: // loop header
            if (((local_m50) & 1) != 0) goto loc_88d1e4;
            loc_88d17c: // loop header
            if (((local_m68) & 1) != 0) {
                loc_88d184: // loop header
                operator_delete@plt(local_m58);
            }
            loc_88d18c: // loop header
            auto call_211_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_m70);
            x0 = (int64_t)(call_211_1);
            return x0;
        }
        operator_delete@plt(local_m10);
        if (((local_m38) & 1) == 0) goto loc_88d174;
        loc_88d1d4:
        operator_delete@plt(local_m28);
        if (((local_m50) & 1) == 0) goto loc_88d17c;
        loc_88d1e4:
        operator_delete@plt(local_m40);
        if (((local_m68) & 1) != 0) goto loc_88d184;
        goto loc_88d18c;
        // 0x88b96c..0x88d9f0: 2081 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 416 basic blocks (36 unwind)
    }

    // helper @ 0x88d9f0 (756 bytes, 189 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88d9f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_88a074(arg0);
        call_0_1->vfunc_16(1, 0);
        auto call_0_3 = sub_6b0520(arg1);
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(call_0_3);
        if (x0 != 0) {
            auto call_1_1 = HotUIVerticalListProperties_getRtClass_0x73cba0();
            auto vcall_1_2 = x21->vfunc_4(call_1_1);
            local_20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x21 : 0));
            x0 = (int64_t)(vcall_1_2);
        } else {
            local_20 = 0;
        }
        local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x148)) {
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_SongListElement);
            local_10 = (int64_t)(&vtable_SongListElement);
            x22 = 30;
            x28 = 0x25a4618;
            do {
                sub_88dd08(&local_30, x21);
                *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x88ab58);
                local_98 = (int64_t)(local_28);
                auto call_5_2 = operator_new@plt(416);
                sub_8866dc(call_5_2, &local_30, &local_98);
                auto call_5_4 = Widget_getRtClass_0x14cba4c();
                auto vcall_5_5 = call_5_2->vfunc_4(call_5_4);
                arg1->vfunc_11(((((vcall_5_5) & 1) != 0) ? call_5_2 : 0));
                auto call_5_7 = sub_6d0e74(*(int64_t*)(x28), 20);
                auto call_5_8 = sub_6d0e74(*(int64_t*)(x28), ((int32_t)x22));
                auto call_5_9 = sub_6d0e74(*(int64_t*)(x28), 30);
                call_5_2->vfunc_52(((int32_t)(((int32_t)(call_5_7)))), ((int32_t)(((int32_t)(call_5_8)))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))), ((int32_t)(call_5_9)));
                auto call_5_11 = sub_6d0e88(*(int64_t*)(x28), *(float*)((char*)(local_20) + 0x234));
                local_30 = (int64_t)(local_10);
                d8 = (double)(call_5_11);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                s9 = (float)(((float)((int32_t)x22)));
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                s8 = (float)((s8 + s9));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                x22 = (int64_t)(((int32_t)(s8)));
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                auto call_13_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_30);
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)((x21 + 104));
            } while (local_18 != x21);
        }
        return x0;
        // 0x88d9f0..0x88dce4: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x88dd08 (796 bytes, 199 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88dd08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = &vtable_SongListElement;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_88df84;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_88ddb4;
                goto loc_88ddc4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_88ddb4:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_88ddc4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_88df8c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_88de40;
                goto loc_88de50;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_88de40:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_88de50:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_88df94;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_88decc;
                goto loc_88dedc;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x40) = x24;
            *(int64_t*)((char*)(arg0) + 0x48) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x38) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_88decc:
            auto call_25_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_25_1);
            loc_88dedc:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x24 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_88df9c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_88df54;
                goto loc_88df64;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x25;
            *(int64_t*)((char*)(arg0) + 0x60) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_33_1);
            loc_88df54:
            auto call_34_1 = memcpy@plt(x24, x21, x25);
            x0 = (int64_t)(call_34_1);
            loc_88df64:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_88df84:
        throw_length_error_0x5ac64c(arg0);
        loc_88df8c:
        throw_length_error_0x5ac64c(x22);
        loc_88df94:
        throw_length_error_0x5ac64c(x23);
        loc_88df9c:
        throw_length_error_0x5ac64c(x24);
        // 0x88dd08..0x88e024: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (5 unwind)
    }

    // helper @ 0x88e1b4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SongListElement;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x88e1b4..0x88e288: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x88e764 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_88e884;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_88e810;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_88e810:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_88e81c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_88e884:
        x23 = 0;
        goto loc_88e81c;
        // 0x88e764..0x88e8a8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x88e8a8 (96 bytes, 24 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_0_1, "vector");
        *(int64_t*)(call_0_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_0_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x88e8a8..0x88e908: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x88e908 (472 bytes, 118 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x23 = 0x276276276276276;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x13b13b13b13b13a)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_88eab8;
            }
            auto call_3_1 = operator_new@plt((x23 * 104));
            x22 = (int64_t)(call_3_1);
            loc_88e9a8: // loop header
            auto call_4_1 = sub_88dd08((x22 + (x21 * 104)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 104)));
            x9 = (int64_t)(((x22 + (x21 * 104)) + 104));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x22 + (x21 * 104)));
            if (x10 != x20) {
                x11 = (int64_t)(&vtable_SongListElement);
                do {
                    *(int64_t*)((x21 - 0x68)) = x11;
                    *(int64_t*)((char*)((x21 - 0x68)) + 0x18) = *(int64_t*)((char*)(x10) - 0x50);
                    *(__int128*)((char*)((x21 - 0x68)) + 0x8) = *(__int128*)((char*)(x10) - 0x60);
                    *(int64_t*)((char*)(x10) - 0x60) = 0;
                    *(int64_t*)((char*)(x10) - 0x58) = 0;
                    *(int64_t*)((char*)(x10) - 0x50) = 0;
                    *(int64_t*)((char*)((x21 - 0x68)) + 0x30) = *(int64_t*)((char*)(x10) - 0x38);
                    *(__int128*)((char*)((x21 - 0x68)) + 0x20) = *(__int128*)((char*)(x10) - 0x48);
                    *(int64_t*)((char*)(x10) - 0x40) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x10) - 0x48) = 0;
                    *(int64_t*)((char*)((x21 - 0x68)) + 0x48) = *(int64_t*)((char*)(x10) - 0x20);
                    *(__int128*)((char*)((x21 - 0x68)) + 0x38) = *(__int128*)((char*)(x10) - 0x30);
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(int64_t*)((char*)((x21 - 0x68)) + 0x60) = *(int64_t*)((char*)(x10) - 0x8);
                    *(__int128*)((char*)((x21 - 0x68)) + 0x50) = *(__int128*)((char*)(x10) - 0x18);
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = 0;
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    x10 = (int64_t)((x10 - 104));
                    x21 = (int64_t)((x21 - 0x68));
                } while (x20 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_88ea60;
            }
            x22 = (int64_t)(x20);
            loc_88ea60:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x22) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x68)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x68));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_88eab8:
        x22 = 0;
        goto loc_88e9a8;
        // 0x88e908..0x88eae0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x88eae0 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88eae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x88eae0..0x88eafc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f61a8 (12 bytes, 3 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bcfc4(*(int64_t*)((char*)(arg0) + 0x248), (((int32_t)(arg1)) & 1));
        // 0x8f61a8..0x8f61b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x93f710 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93f710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xbdb))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xbe0))) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xbe0))) - 1)))) >> 31)));
            *(int32_t*)((char*)(x0) + 0xbe0) = ((int32_t)(v1_1));
            if ((((int32_t)(*(int32_t*)((char*)(x0) + 0xbe0))) - 1) <= 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
                }
                return sub_a38d18(x8, "Resume_Master_Audio_Bus", 0);
            }
        }
        return x0;
        // 0x93f710..0x93f7f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x93f998 (224 bytes, 56 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93f998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xbdb))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xbe0));
            if (((int32_t)(x8)) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_4_1 = sub_a38d18(x8, "Pause_Master_Audio_Bus", 0);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xbe0));
            }
            *(int32_t*)((char*)(arg0) + 0xbe0) = ((int32_t)((((int32_t)x8) + 1)));
        }
        return x0;
        // 0x93f998..0x93fa78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x941688 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xac0) != 0) {
            *(int64_t*)((char*)(x0) + 0xac0) = 0;
            std::string sso_0 = "Jukebox Shown";
            auto call_1_1 = sub_1687b88(sp, 0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x941688..0x941738: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9582cc (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9582cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x9582cc..0x958394: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x95847c (196 bytes, 49 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95847c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x95847c..0x958540: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12bcfc4 (132 bytes, 33 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bcfc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) == 1) {
            if ((((int32_t)x1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b8));
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x1c0) - *(int64_t*)((char*)(x0) + 0x1b8)));
                if ((*(int64_t*)((char*)(x0) + 0x1c0) - x8) != 0) {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)(((int64_t)(x9) >> 3));
                    x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_3) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_3) >> 3) : (0 + 1)));
                    if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                        x10 = 0;
                    } else {
                        x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                        x12 = (int64_t)((x8 + 8));
                        x13 = (int64_t)((x11 & 0xfffffffffffffffe));
                        do {
                            *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x1a0) = 0;
                            *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x1a0) = 0;
                            x12 = (int64_t)((x12 + 16));
                            x13 = (int64_t)((x13 - 2));
                        } while (x13 != 0);
                        if (x11 == x10) {
                            loc_12bd044:
                            return x0;
                        }
                    }
                    do {
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x1a0) = 0;
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x10));
                }
            }
        }
        goto loc_12bd044;
        // 0x12bcfc4..0x12bd048: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16510b8 (12 bytes, 3 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16510b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x16510b8..0x16510c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23a86b0) ---
    //   [0] 0x887b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x887d14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8883f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8885c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x8887b0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x88a69c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0x88a6e8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0x88a6f0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x88b0dc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x88b5ec  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x88b968  own implementation (rendered above); introduced by HotUIAdaptor
};
