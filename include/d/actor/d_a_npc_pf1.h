#ifndef D_A_NPC_PF1_H
#define D_A_NPC_PF1_H

#include "d/d_npc.h"
#include "f_op/f_op_actor.h"

class J3DNode;

class daNpc_Pf1_c : public fopNpc_npc_c {
public:
    struct anm_prm_c {
        /* 0x00 */ s8 mAnmNum;
        /* 0x01 */ s8 mBtpNum;
        /* 0x02 */ s16 field_0x02;
        /* 0x04 */ f32 mMorf;
        /* 0x08 */ f32 mSpeed;
        /* 0x0C */ int mLoopMode;
    };

    typedef BOOL (daNpc_Pf1_c::*ActionFunc)(void*);

    void _nodeCB_Head(J3DNode*, J3DModel*);
    void _nodeCB_BackBone(J3DNode*, J3DModel*);
    void init_PF1_0();
    void createInit();
    void play_animation();
    void setMtx(bool);
    void bckResID(int);
    void btpResID(int);
    void setBtp(s8, bool);
    void init_texPttrnAnm(s8, bool);
    void play_btp_anm();
    void setAnm_anm(anm_prm_c*);
    void setAnm_NUM(int, int);
    void setAnm();
    void chngAnmTag();
    void ctrlAnmTag();
    void chngAnmAtr(u8);
    void ctrlAnmAtr();
    void setAnm_ATR();
    void anmAtr(u16);
    u16 next_msgStatus(u32*);
    u32 getMsg_PF1_0();
    u32 getMsg();
    void eventOrder();
    void checkOrder();
    void chk_talk();
    void chk_parts_notMov();
    void searchByID(fpc_ProcID, int*);
    void lookBack();
    void chkAttention();
    void setAttention(bool);
    void decideType(int);
    void privateCut(int);
    void endEvent();
    void isEventEntry();
    void event_proc(int);
    void set_action(int (daNpc_Pf1_c::*)(void*), void*);
    void setStt(s8);
    void createTama(float);
    void chk_areaIN(float, cXyz);
    void endEvent_check();
    void startEvent_check();
    void set_pthPoint(u8);
    void chk_attn();
    void setBikon(cXyz);
    void delBikon();
    void wait_1();
    void regret();
    void attk_1();
    void walk_1();
    void wait_2();
    void wait_3();
    void talk_1();
    void wait_action1(void*);
    void demo();
    void shadowDraw();
    BOOL _draw();
    BOOL _execute();
    BOOL _delete();
    cPhs_State _create();
    BOOL bodyCreateHeap();
    BOOL CreateHeap();

private:
    /* 0x6C4 */ request_of_phase_process_class mPhs;
    /* 0x6CC */ s8 m_hed_jnt_num;
    /* 0x6CD */ s8 m_bbone_jnt_num;
    /* 0x6CE */ char mArcName[4];
    /* 0x6D2 */ u8 field_0x6D2[0x6D4 - 0x6D2];
    /* 0x6D4 */ u32 mShadowId;
    /* 0x6D8 */ mDoExt_btpAnm mBtpAnm;
    /* 0x6EC */ u8 mBtpAnmFrame;
    /* 0x6ED */ u8 field_0x6ED[0x6EE - 0x6ED];
    /* 0x6EE */ u16 field_0x6EE;
    /* 0x6F0 */ ActionFunc mCurrActionFunc;
    /* 0x6FC */ u8 field_0x6FC[0x704 - 0x6FC];
    /* 0x704 */ dNpc_PathRun_c mPathRun;
    /* 0x70C */ cXyz mInitialPos;
    /* 0x718 */ csXyz mInitialAngle;
    /* 0x71E */ csXyz field_0x71E;
    /* 0x724 */ u8 field_0x724[0x72C - 0x724];
    /* 0x72C */ cXyz field_0x72C;
    /* 0x738 */ cXyz field_0x738;
    /* 0x744 */ u8 field_0x744[0x750 - 0x744];
    /* 0x750 */ cXyz field_0x750;
    /* 0x75C */ u8 field_0x75C[0x768 - 0x75C];
    /* 0x768 */ cXyz field_0x768;
    /* 0x774 */ f32 mFrame;
    /* 0x778 */ u8 field_0x778[0x77C - 0x778];
    /* 0x77C */ s16 mPrevAngleY;
    /* 0x77E */ s16 mPrevHeadY;
    /* 0x780 */ s16 mPrevBackboneY;
    /* 0x782 */ u8 field_0x782[0x784 - 0x782];
    /* 0x784 */ int field_0x784;
    /* 0x788 */ u16 mEventIdx;
    /* 0x78A */ s16 field_0x78A;
    /* 0x78C */ u8 field_0x78C[0x796 - 0x78C];
    /* 0x796 */ u8 field_0x796;
    /* 0x797 */ u8 field_0x797[0x798 - 0x797];
    /* 0x798 */ s16 field_0x798;
    /* 0x79A */ u8 field_0x79A[0x79E - 0x79A];
    /* 0x79E */ s16 field_0x79E;
    /* 0x7A0 */ u8 mbMorfAnimStopped;
    /* 0x7A1 */ u8 field_0x7A1;
    /* 0x7A2 */ u8 mItemNo;
    /* 0x7A3 */ u8 field_0x7A3[0x7A4 - 0x7A3];
    /* 0x7A4 */ u8 field_0x7A4;
    /* 0x7A5 */ u8 field_0x7A5;
    /* 0x7A6 */ u8 field_0x7A6[0x7A7 - 0x7A6];
    /* 0x7A7 */ bool mStateIsComplete;
    /* 0x7A8 */ u8 field_0x7A8;
    /* 0x7A9 */ u8 field_0x7A9[0x7AA - 0x7A9];
    /* 0x7AA */ u8 field_0x7AA;
    /* 0x7AB */ u8 field_0x7AB;
    /* 0x7AC */ bool mbRanExecute;
    /* 0x7AD */ bool mHasAttention;
    /* 0x7AE */ bool mbTalking;
    /* 0x7AF */ bool field_0x7AF;
    /* 0x7B0 */ bool field_0x7B0;
    /* 0x7B1 */ bool mbInDemo;
    /* 0x7B2 */ s8 mActIdx;
    /* 0x7B3 */ u8 mAnmAtr;
    /* 0x7B4 */ u8 mAnmTag;
    /* 0x7B5 */ s8 field_0x7B5;
    /* 0x7B6 */ s8 mAnmNum;
    /* 0x7B7 */ s8 mTalkOrder;
    /* 0x7B8 */ s8 mStatus;
    /* 0x7B9 */ u8 field_0x7B9;
    /* 0x7BA */ u8 field_0x7BA;
    /* 0x7BB */ s8 mType;
    /* 0x7BC */ u8 mSpecificType;
    /* 0x7BD */ s8 mActionPhase;
    /* 0x7BE */ s8 field_0x7BE;
    /* 0x7BF */ u8 field_0x7BF[0x7C8 - 0x7BF];
}; // Size: 0x7C8

#endif /* D_A_NPC_PF1_H */
