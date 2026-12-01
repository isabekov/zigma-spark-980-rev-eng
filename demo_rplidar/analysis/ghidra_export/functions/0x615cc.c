
/* WARNING: Removing unreachable block (ram,0x000616dc) */

void CommVSLAM_vf65(int param_1)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 auStack_30 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  fVar7 = *(float *)(param_1 + 0x113c);
  fVar6 = *(float *)(param_1 + 0x1140);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  fVar4 = BITCAST(float, FUN_0004bc94());
  fVar5 = atanf(*(float *)(param_1 + 0x109c) / *(float *)(param_1 + 0x1098));
  fVar8 = (fVar5 * 180.0) / 3.1415927;
  fVar5 = atanf(fVar7 / fVar6);
  fVar6 = (fVar5 * 180.0) / 3.1415927;
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3e6b));
  fVar5 = fVar4 + fVar8 + fVar6;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Radia Angle: ",0xd);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar8));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar6));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  std__ostream___M_insert_double((double)fVar5);
  ceres_24ff84((undefined4 *)(auStack_30));
  piVar3 = (int *)(FUN_000613d4());
  FUN_0009c3d0(fVar5,(int *)(piVar3),(char *)("HOSLAM_LASER_ANGLE"));
  return;
}

