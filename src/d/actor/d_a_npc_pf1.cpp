/**
 * d_a_npc_pf1.cpp
 * NPC - Maggie's Father (poor)
 */

#include "d/dolzel_rel.h" // IWYU pragma: keep
#include "d/actor/d_a_npc_pf1.h"
#include "m_Do/m_Do_lib.h"
#include "res/Object/Pf.h"

class daNpc_Pf1_HIO_c : public mDoHIO_entry_c {
public:
    daNpc_Pf1_HIO_c();
    virtual ~daNpc_Pf1_HIO_c() {
    }
    void genMessage(JORMContext* ctx) {
        UNUSED(ctx);
    }

private:
    /* 0x04 */ s8 field_0x04;
    /* 0x05 */ u8 field_0x05[0x08 - 0x05];
    /* 0x08 */ int field_0x08;
    /* 0x0C */ s16 field_0x0C;
    /* 0x0E */ s16 field_0x0E;
    /* 0x10 */ s16 field_0x10;
    /* 0x12 */ s16 field_0x12;
    /* 0x14 */ s16 field_0x14;
    /* 0x16 */ s16 field_0x16;
    /* 0x18 */ s16 field_0x18;
    /* 0x1A */ s16 field_0x1A;
    /* 0x1C */ s16 field_0x1C;
    /* 0x1E */ s16 field_0x1E;
    /* 0x20 */ f32 field_0x20;
    /* 0x24 */ f32 field_0x24;
    /* 0x28 */ f32 field_0x28;
    /* 0x2C */ f32 field_0x2C;
    /* 0x30 */ f32 field_0x30;
    /* 0x34 */ f32 field_0x34;
    /* 0x38 */ f32 field_0x38;
    /* 0x3C */ f32 field_0x3C;
    /* 0x40 */ f32 field_0x40;
    /* 0x44 */ f32 field_0x44;
    /* 0x48 */ f32 field_0x48;
}; // Size: 0x4C

static daNpc_Pf1_HIO_c l_HIO;
static fopAc_ac_c* l_check_inf[20];
static int l_check_wrk;

/* 000000EC-00000150       .text __ct__15daNpc_Pf1_HIO_cFv */
daNpc_Pf1_HIO_c::daNpc_Pf1_HIO_c() {
    static u32 a_prm_tbl[] = { 0x200038E0, 0xEC78C720, 0x00001C70, 0x0000E390, 0x04000400, 0x428C0000, 0x00000008, 0x04000000,
                               0x3F800000, 0x3F666666, 0x3E99999A, 0x3E4CCCCD, 0x41180000, 0x3F19999A, 0x44610000, 0x44834000 };
    memcpy(&field_0x0C, a_prm_tbl, 0x40);
    field_0x04 = -1;
    field_0x08 = -1;
}

static const char* l_evn_tbl[1] = { "dummy" };

/* 00000198-000001E4       .text nodeCB_Head__FP7J3DNodei */
static BOOL nodeCB_Head(J3DNode* i_node, int i_param) {
    if (i_param == 0) {
        daNpc_Pf1_c* actor = (daNpc_Pf1_c*)j3dSys.getModel()->getUserArea();
        if (actor != NULL) {
            actor->_nodeCB_Head(i_node, j3dSys.getModel());
        }
    }
    return TRUE;
}

/* 000001E4-0000030C       .text _nodeCB_Head__11daNpc_Pf1_cFP7J3DNodeP8J3DModel */
void daNpc_Pf1_c::_nodeCB_Head(J3DNode* i_node, J3DModel* i_pModel) {
    static cXyz a_eye_pos_off(20.0f, -30.0f, 0.0f);

    s32 jointIdx = ((J3DJoint*)(i_node))->getJntNo();
    mDoMtx_stack_c::copy(i_pModel->getAnmMtx(jointIdx));

    mDoMtx_stack_c::multVecZero(&field_0x750);
    mDoMtx_stack_c::multVec(&a_eye_pos_off, &mEyePos);
    mDoMtx_stack_c::YrotM(-m_jnt.getHead_y());
    mDoMtx_stack_c::ZrotM(-m_jnt.getHead_x());
    cMtx_copy(mDoMtx_stack_c::get(), J3DSys::mCurrentMtx);
    i_pModel->setAnmMtx(jointIdx, mDoMtx_stack_c::get());
}

/* 00000348-00000394       .text nodeCB_BackBone__FP7J3DNodei */
static BOOL nodeCB_BackBone(J3DNode* i_node, int i_param) {
    if (i_param == 0) {
        daNpc_Pf1_c* actor = (daNpc_Pf1_c*)j3dSys.getModel()->getUserArea();
        if (actor != NULL) {
            actor->_nodeCB_BackBone(i_node, j3dSys.getModel());
        }
    }
    return TRUE;
}

/* 00000394-0000042C       .text _nodeCB_BackBone__11daNpc_Pf1_cFP7J3DNodeP8J3DModel */
void daNpc_Pf1_c::_nodeCB_BackBone(J3DNode* i_node, J3DModel* i_pModel) {
    s32 jointIdx = ((J3DJoint*)(i_node))->getJntNo();
    mDoMtx_stack_c::copy(i_pModel->getAnmMtx(jointIdx));
    mDoMtx_stack_c::XrotM(m_jnt.getBackbone_y());
    mDoMtx_stack_c::ZrotM(m_jnt.getBackbone_x());
    cMtx_copy(mDoMtx_stack_c::get(), J3DSys::mCurrentMtx);
    i_pModel->setAnmMtx(jointIdx, mDoMtx_stack_c::get());
}

/* 0000042C-0000044C       .text CheckCreateHeap__FP10fopAc_ac_c */
static BOOL CheckCreateHeap(fopAc_ac_c* i_this) {
    return ((daNpc_Pf1_c*)i_this)->CreateHeap();
}

/* 0000044C-000004CC       .text init_PF1_0__11daNpc_Pf1_cFv */
bool daNpc_Pf1_c::init_PF1_0() {
    if (!dComIfGs_isEventBit(dSv_event_flag_c::UNK_2D01)) {
        set_action(&daNpc_Pf1_c::wait_action1, NULL);
        return true;
    }
    return false;
}

/* 000004CC-000006B8       .text createInit__11daNpc_Pf1_cFv */
bool daNpc_Pf1_c::createInit() {
    bool ret;
    mEventIdx = dComIfGp_evmng_getEventIdx(l_evn_tbl[0]);
    mEventCut.setActorInfo2("Pf1", this);

    int weight = 0xFF;
    u8 pathIdx = (fopAcM_GetParam(this) >> 16) & 0xFF;
    if (pathIdx != 0xFF) {
        mPathRun.setInf(pathIdx, fopAcM_GetRoomNo(this), true);
        if (mPathRun.isPath()) {
            fopAcM_OffStatus(this, fopAcStts_NOCULLEXEC_e);
            weight = 0xD9;
            set_pthPoint(0);
        } else {
            return false;
        }
    }
    if (!mPathRun.isPath()) {
        return false;
    }

    attention_info.flags = fopAc_Attn_LOCKON_TALK_e | fopAc_Attn_ACTION_SPEAK_e;
    switch (mSpecificType) {
        case 0:
            break;
    }
    attention_info.distances[fopAc_Attn_TYPE_TALK_e] = 0xA9;
    attention_info.distances[fopAc_Attn_TYPE_SPEAK_e] = 0xA9;
    gravity = -4.5f;
    mAnmNum = 8;

    switch (mSpecificType) {
        case 0:
            ret = init_PF1_0();
            break;
        default:
            ret = false;
    }
    if (!ret) {
        return false;
    }

    field_0x71E = current.angle;
    shape_angle = field_0x71E;
    mStts.Init(weight, 0xFF, this);
    mCyl.SetStts(&mStts);
    mCyl.Set(dNpc_cyl_src);
    mObjAcch.CrrPos(*dComIfG_Bgsp());
    play_animation();
    tevStr.mRoomNo = dComIfG_Bgsp()->GetRoomId(mObjAcch.m_gnd);
    tevStr.mEnvrIdxOverride = dComIfG_Bgsp()->GetPolyColor(mObjAcch.m_gnd);
    mpMorf->setMorf(0.0f);
    setMtx(true);
    return true;
}

/* 000006B8-00000760       .text play_animation__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::play_animation() {
    u32 mtrlSndId = 0;
    play_btp_anm();
    if (mObjAcch.ChkGroundHit()) {
        mtrlSndId = dComIfG_Bgsp()->GetMtrlSndId(mObjAcch.m_gnd);
    }

    mbMorfAnimStopped = mpMorf->play(&eyePos, mtrlSndId, dComIfGp_getReverb(fopAcM_GetRoomNo(this)));
    if (mpMorf->getFrame() < mFrame) {
        mbMorfAnimStopped = 1;
    }
    mFrame = mpMorf->getFrame();
}

/* 00000760-00000810       .text setMtx__11daNpc_Pf1_cFb */
void daNpc_Pf1_c::setMtx(bool i_param1) {
    mpMorf->getModel()->setBaseScale(scale);
    mDoMtx_stack_c::transS(current.pos);
    mDoMtx_stack_c::ZXYrotM(field_0x71E);
    mpMorf->getModel()->setBaseTRMtx(mDoMtx_stack_c::get());
    mpMorf->calc();
    setAttention(i_param1);
}

/* 00000810-00000824       .text bckResID__11daNpc_Pf1_cFi */
int daNpc_Pf1_c::bckResID(int i_idx) {
    static const int a_resID_tbl[] = { dRes_ID_PF_BCK_WAIT01_e,
                                       dRes_ID_PF_BCK_WALK01_e,
                                       dRes_ID_PF_BCK_WALK02_e,
                                       dRes_ID_PF_BCK_CRY_e,
                                       dRes_ID_PF_BCK_REGRET_e,
                                       dRes_ID_PF_BCK_SPIT_e,
                                       dRes_ID_PF_BCK_WISH_e,
                                       dRes_ID_PF_BCK_TALK01_e
                                     };
    return a_resID_tbl[i_idx];
}

/* 00000824-00000838       .text btpResID__11daNpc_Pf1_cFi */
int daNpc_Pf1_c::btpResID(int i_idx) {
    static const int a_resID_tbl[] = { dRes_ID_PF_BTP_MABA01_e, dRes_ID_PF_BTP_MABA01_e };
    return a_resID_tbl[i_idx];
}

/* 00000838-00000958       .text setBtp__11daNpc_Pf1_cFScb */
bool daNpc_Pf1_c::setBtp(s8 i_idx, bool i_modify) {
    J3DModel* model = mpMorf->getModel();
    if (i_idx < 0) {
        return false;
    }
    int resID = btpResID(i_idx);
    J3DAnmTexPattern* a_btp = (J3DAnmTexPattern*)dComIfG_getObjectIDRes(mArcName, resID);
    JUT_ASSERT(0x1CE, a_btp != NULL);
    mBtpNum = i_idx;
    if (mBtpNum == 1) {
        mBtpAnmFrame = 2;
    } else {
        mBtpAnmFrame = 0;
    }
    mBlinkTimer = 0;

    return mBtpAnm.init(model->getModelData(), a_btp, J3DFrameCtrl::EMode_RESET, 0, 1.0f, 0, -1, i_modify, 0) != 0;
}

/* 00000958-00000978       .text init_texPttrnAnm__11daNpc_Pf1_cFScb */
bool daNpc_Pf1_c::init_texPttrnAnm(s8 i_idx, bool i_modify) {
    return setBtp(i_idx, i_modify);
}

/* 00000978-00000A1C       .text play_btp_anm__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::play_btp_anm() {
    u16 frame = mBtpAnm.getBtpAnm()->getFrameMax() & 0xff;
    if (mBtpNum != 1 && (mBtpNum != 0 || cLib_calcTimer(&mBlinkTimer) == 0)) {
        mBtpAnmFrame++;
        if ((u16)mBtpAnmFrame >= frame) {
            if (mBtpNum != 0) {
                mBtpAnmFrame = frame;
            } else {
                mBlinkTimer = cLib_getRndValue(0x3c, 0x5a);
                mBtpAnmFrame = 0;
            }
        }
    }
}

/* 00000A1C-00000AB8       .text setAnm_anm__11daNpc_Pf1_cFPQ211daNpc_Pf1_c9anm_prm_c */
void daNpc_Pf1_c::setAnm_anm(anm_prm_c* i_param1) {
    s8 temp = i_param1->mAnmNum;
    if (temp < 0 || mAnmNum == temp) {
        return;
    }
    dNpc_setAnmIDRes(mpMorf, i_param1->mLoopMode, i_param1->mMorf, i_param1->mSpeed, bckResID(temp), -1, mArcName);
    mAnmNum = i_param1->mAnmNum;
    mbMorfAnimStopped = 0;
    field_0x7A1 = 0;
    mFrame = 0.0f;
}

/* 00000AB8-00000B28       .text setAnm_NUM__11daNpc_Pf1_cFii */
void daNpc_Pf1_c::setAnm_NUM(int i_param_1, int i_param_2) {
    static anm_prm_c a_anm_prm_tbl[8] = {
        {0, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP},
        {1, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP},
        {2, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP},
        {3, 1, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP},
        {4, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_NONE},
        {5, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_NONE},
        {6, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP},
        {7, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP},
    };
    if (i_param_2 != 0){
        init_texPttrnAnm(a_anm_prm_tbl[i_param_1].mBtpNum, true);
    }
    setAnm_anm(&a_anm_prm_tbl[i_param_1]);
}

/* 00000B28-00000B94       .text setAnm__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::setAnm() {
    static anm_prm_c a_anm_prm_tbl[8] = {
        { -1, -1, 0, 0.0f, 0.0f, J3DFrameCtrl::EMode_NULL },
        { 0, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP },
        { -1, -1, 0, 0.0f, 0.0f, J3DFrameCtrl::EMode_NULL },
        { 1, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP },
        { 4, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_NONE },
        { 0, 0, 0, 4.0f, 0.0f, J3DFrameCtrl::EMode_LOOP },
        { 0, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP },
        { 0, 0, 0, 8.0f, 1.0f, J3DFrameCtrl::EMode_LOOP },
};
    init_texPttrnAnm(a_anm_prm_tbl[mStatus].mBtpNum, true);
    setAnm_anm(&a_anm_prm_tbl[mStatus]);
}

/* 00000B94-00000B98       .text chngAnmTag__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::chngAnmTag() {
    /* Nonmatching */
}

/* 00000B98-00000B9C       .text ctrlAnmTag__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::ctrlAnmTag() {
    /* Nonmatching */
}

/* 00000B9C-00000BDC       .text chngAnmAtr__11daNpc_Pf1_cFUc */
void daNpc_Pf1_c::chngAnmAtr(u8) {
    /* Nonmatching */
}

/* 00000BDC-00000C48       .text ctrlAnmAtr__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::ctrlAnmAtr() {
    /* Nonmatching */
}

/* 00000C48-00000CAC       .text setAnm_ATR__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::setAnm_ATR() {
    /* Nonmatching */
}

/* 00000CAC-00000D68       .text anmAtr__11daNpc_Pf1_cFUs */
void daNpc_Pf1_c::anmAtr(u16) {
    /* Nonmatching */
}

/* 00000D68-00000E60       .text next_msgStatus__11daNpc_Pf1_cFPUl */
u16 daNpc_Pf1_c::next_msgStatus(u32*) {
    /* Nonmatching */
}

/* 00000E60-00000EC0       .text getMsg_PF1_0__11daNpc_Pf1_cFv */
u32 daNpc_Pf1_c::getMsg_PF1_0() {
    /* Nonmatching */
}

/* 00000EC0-00000EFC       .text getMsg__11daNpc_Pf1_cFv */
u32 daNpc_Pf1_c::getMsg() {
    /* Nonmatching */
}

/* 00000EFC-00000F88       .text eventOrder__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::eventOrder() {
    /* Nonmatching */
}

/* 00000F88-00001044       .text checkOrder__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::checkOrder() {
    /* Nonmatching */
}

/* 00001044-000010DC       .text chk_talk__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::chk_talk() {
    /* Nonmatching */
}

/* 000010DC-0000111C       .text chk_parts_notMov__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::chk_parts_notMov() {
    /* Nonmatching */
}

/* 0000111C-00001170       .text searchByID__11daNpc_Pf1_cFUiPi */
void daNpc_Pf1_c::searchByID(fpc_ProcID, int*) {
    /* Nonmatching */
}

/* 00001170-00001334       .text lookBack__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::lookBack() {
    /* Nonmatching */
}

/* 00001334-000013B4       .text chkAttention__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::chkAttention() {
    /* Nonmatching */
}

/* 000013B4-0000140C       .text setAttention__11daNpc_Pf1_cFb */
void daNpc_Pf1_c::setAttention(bool) {
    /* Nonmatching */
}

/* 0000140C-00001494       .text decideType__11daNpc_Pf1_cFi */
void daNpc_Pf1_c::decideType(int) {
    /* Nonmatching */
}

/* 00001494-00001534       .text privateCut__11daNpc_Pf1_cFi */
void daNpc_Pf1_c::privateCut(int) {
    /* Nonmatching */
}

/* 00001534-00001558       .text endEvent__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::endEvent() {
    /* Nonmatching */
}

/* 00001558-00001590       .text isEventEntry__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::isEventEntry() {
    /* Nonmatching */
}

/* 00001590-0000161C       .text event_proc__11daNpc_Pf1_cFi */
void daNpc_Pf1_c::event_proc(int) {
    /* Nonmatching */
}

/* 0000161C-000016C8       .text set_action__11daNpc_Pf1_cFM11daNpc_Pf1_cFPCvPvPv_iPv */
void daNpc_Pf1_c::set_action(int (daNpc_Pf1_c::*)(void*), void*) {
    /* Nonmatching */
}

/* 000016C8-0000179C       .text setStt__11daNpc_Pf1_cFSc */
void daNpc_Pf1_c::setStt(s8) {
    /* Nonmatching */
}

/* 0000179C-00001958       .text createTama__11daNpc_Pf1_cFf */
void daNpc_Pf1_c::createTama(float) {
    /* Nonmatching */
}

/* 00001958-00001A80       .text chk_areaIN__11daNpc_Pf1_cFf4cXyz */
void daNpc_Pf1_c::chk_areaIN(float, cXyz) {
    /* Nonmatching */
}

/* 00001A80-00001ACC       .text endEvent_check__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::endEvent_check() {
    /* Nonmatching */
}

/* 00001ACC-00001BEC       .text startEvent_check__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::startEvent_check() {
    /* Nonmatching */
}

/* 00001BEC-00001C94       .text set_pthPoint__11daNpc_Pf1_cFUc */
void daNpc_Pf1_c::set_pthPoint(u8) {
    /* Nonmatching */
}

/* 00001C94-00001EAC       .text chk_attn__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::chk_attn() {
    /* Nonmatching */
}

/* 00001EAC-00001F68       .text setBikon__11daNpc_Pf1_cF4cXyz */
void daNpc_Pf1_c::setBikon(cXyz) {
    /* Nonmatching */
}

/* 00001F68-00001F6C       .text delBikon__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::delBikon() {
    /* Nonmatching */
}

/* 00001F6C-00001F74       .text wait_1__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::wait_1() {
    /* Nonmatching */
}

/* 00001F74-00002030       .text regret__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::regret() {
    /* Nonmatching */
}

/* 00002030-00002350       .text attk_1__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::attk_1() {
    /* Nonmatching */
}

/* 00002350-000025D0       .text walk_1__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::walk_1() {
    /* Nonmatching */
}

/* 000025D0-000026E4       .text wait_2__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::wait_2() {
    /* Nonmatching */
}

/* 000026E4-00002874       .text wait_3__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::wait_3() {
    /* Nonmatching */
}

/* 00002874-00002980       .text talk_1__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::talk_1() {
    /* Nonmatching */
}

/* 00002980-00002A8C       .text wait_action1__11daNpc_Pf1_cFPv */
BOOL daNpc_Pf1_c::wait_action1(void*) {
    /* Nonmatching */
}

/* 00002A8C-00002BCC       .text demo__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::demo() {
    /* Nonmatching */
}

/* 00002BCC-00002C5C       .text shadowDraw__11daNpc_Pf1_cFv */
void daNpc_Pf1_c::shadowDraw() {
    /* Nonmatching */
}

/* 00002C5C-00002D30       .text _draw__11daNpc_Pf1_cFv */
BOOL daNpc_Pf1_c::_draw() {
    /* Nonmatching */
}

/* 00002D30-00002F94       .text _execute__11daNpc_Pf1_cFv */
BOOL daNpc_Pf1_c::_execute() {
    /* Nonmatching */
}

/* 00002F94-00002FF8       .text _delete__11daNpc_Pf1_cFv */
BOOL daNpc_Pf1_c::_delete() {
    /* Nonmatching */
}

/* 00002FF8-00003258       .text _create__11daNpc_Pf1_cFv */
cPhs_State daNpc_Pf1_c::_create() {
    /* Nonmatching */
}

/* 00003524-00003798       .text bodyCreateHeap__11daNpc_Pf1_cFv */
BOOL daNpc_Pf1_c::bodyCreateHeap() {
    /* Nonmatching */
}

/* 00003798-0000381C       .text CreateHeap__11daNpc_Pf1_cFv */
BOOL daNpc_Pf1_c::CreateHeap() {
    /* Nonmatching */
}

/* 0000381C-0000383C       .text daNpc_Pf1_Create__FP10fopAc_ac_c */
static cPhs_State daNpc_Pf1_Create(fopAc_ac_c* i_this) {
    return ((daNpc_Pf1_c*)i_this)->_create();
}

/* 0000383C-0000385C       .text daNpc_Pf1_Delete__FP11daNpc_Pf1_c */
static BOOL daNpc_Pf1_Delete(daNpc_Pf1_c* i_this) {
    return ((daNpc_Pf1_c*)i_this)->_delete();
}

/* 0000385C-0000387C       .text daNpc_Pf1_Execute__FP11daNpc_Pf1_c */
static BOOL daNpc_Pf1_Execute(daNpc_Pf1_c* i_this) {
    return ((daNpc_Pf1_c*)i_this)->_execute();
}

/* 0000387C-0000389C       .text daNpc_Pf1_Draw__FP11daNpc_Pf1_c */
static BOOL daNpc_Pf1_Draw(daNpc_Pf1_c* i_this) {
    return ((daNpc_Pf1_c*)i_this)->_draw();
}

/* 0000389C-000038A4       .text daNpc_Pf1_IsDelete__FP11daNpc_Pf1_c */
static BOOL daNpc_Pf1_IsDelete(daNpc_Pf1_c*) {
    return TRUE;
}

static actor_method_class l_daNpc_Pf1_Method = {
    (process_method_func)daNpc_Pf1_Create,
    (process_method_func)daNpc_Pf1_Delete,
    (process_method_func)daNpc_Pf1_Execute,
    (process_method_func)daNpc_Pf1_IsDelete,
    (process_method_func)daNpc_Pf1_Draw,
};

actor_process_profile_definition g_profile_NPC_PF1 = {
    /* Layer ID     */ fpcLy_CURRENT_e,
    /* List ID      */ 0x0007,
    /* List Prio    */ fpcPi_CURRENT_e,
    /* Proc Name    */ fpcNm_NPC_PF1_e,
    /* Proc SubMtd  */ &g_fpcLf_Method.base,
    /* Size         */ sizeof(daNpc_Pf1_c),
    /* Size Other   */ 0,
    /* Parameters   */ 0,
    /* Leaf SubMtd  */ &g_fopAc_Method.base,
    /* Draw Prio    */ fpcDwPi_NPC_PF1_e,
    /* Actor SubMtd */ &l_daNpc_Pf1_Method,
    /* Status       */ 0x08 | fopAcStts_SHOWMAP_e | fopAcStts_NOCULLEXEC_e | fopAcStts_CULL_e | fopAcStts_UNK40000_e,
    /* Group        */ fopAc_ACTOR_e,
    /* Cull Type    */ fopAc_CULLBOX_CUSTOM_e,
};
