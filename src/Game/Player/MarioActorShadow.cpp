#include "Game/Player/MarioSwim.hpp"
#include "JSystem/J3DGraphAnimator/J3DModel.hpp"
#include "Game/Player/J3DModelX.hpp"
#include "Game/Player/MarioActor.hpp"
#include "Game/Player/Mario.hpp"
#include "JSystem/JGeometry/TVec.hpp"
#include "Game/Util/MapUtil.hpp"
#include "Game/Util/Color.hpp"

void MarioActor::drawSilhouette() const {
    bool bVar1 = false;
    bool iVar2;
    bool iVar3;
    bool iVar4;
    if(_482 != false || _483 != false || _481 != false)
    {
        bVar1 = true;
    }

    if (bVar1)
    {
        return;
    }

    iVar2 = mMario->isStatusActive(26);
    if(iVar2)
    {
        return;
    }

    iVar3 = mMario->isStatusActive(27);
    if(!iVar3)
    {
        TVec3f localPos = mPosition;
        localPos -= mCamPos;
        iVar2 = MR::isExistMapCollision(mCamPos, localPos);
        if (!iVar2)
        {
            return;
        } 

        TVec3f localPos2 = _2AC;
        localPos2 -= mCamPos;
        iVar2 = MR::isExistMapCollision(mCamPos, localPos2);
        if (!iVar2)
        {
            return;
        } 

    }

    if (!mMario->_735 && mPlayerMode != 6 && (!mMario->isStatusActive(18) || !_1A1) && (!_EA4 && !_934))
    {
        J3DModelX* model = getSimpleModel();
        model->setDrawView(1);
        model->mFlags.clear(); 
        model->mFlags._1C  = 1;
        model->directDraw(nullptr);
        model->mFlags._1C  = 0;
        GXSetAlphaUpdate(1);
        GXSetColorUpdate(1);
        GXSetDstAlpha(1,0);

    }

    return; 

}

f32 MarioSwim::getWaterEdgeDist() const {
    bool r4 = false;
    if ((mIsOnSurface == 0 && mIsSwimmingAtSurface == 0))
    {
    }
    else
    {
        //mIsSwimmingAtSurface
        r4 = true;
    }

    if (r4 == false)
    {
        return -1.0f;
    }
    else
    {
        return mDistanceToWaterSurface;
    }

}

int J3DModel::getDrawMtx(int param_1) {
    J3DMtxBuffer* buff = mMtxBuffer;
    int paramScaled = param_1 * 48;
    u32 viewNo = buff->mCurrentViewNo;
    Mtx** arr =  buff->mpDrawMtxArr[1];
    viewNo = viewNo * 4;
    viewNo = *(u32*)((u8*)arr + viewNo);
    return viewNo + paramScaled;
}
