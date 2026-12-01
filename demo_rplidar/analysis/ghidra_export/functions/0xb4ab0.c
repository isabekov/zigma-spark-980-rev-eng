
char FUN_000b4ab0(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  char cVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined1 **local_d0 [4];
  double local_c0;
  undefined4 auStack_30 [3];
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd34)));
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x19bd));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"GetMapFromBackup, m_valid_info=",0x1f);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",size=",6);
  iVar2 = cartographer_205c38((int)(param_1));
  std__ostream__operator(poVar1,iVar2);
  ceres_24ff84((undefined4 *)(auStack_30));
  cVar3 = *(char *)(param_1 + 0x56d);
  if ((cVar3 == '\0') || (iVar2 = cartographer_205c38((int)(param_1)), iVar2 < 1)) {
    cVar3 = '\0';
  }
  else {
    cartographer_206ce8((undefined4 *)(local_d0));
    cartographer_207eac((undefined4)(local_d0),(undefined4)(param_2),(undefined4)(param_2 + 0xc),(undefined4)(param_2 + 0x2c),(undefined4)(param_2 + 0x34));
    fVar5 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_2 + 0x38),(byte)(in_fpscr >> 0x16) & 3))
    ;
    *(float *)(param_2 + 0x24) = *(float *)(param_1 + 0xca4) / 0.05 + *(float *)(param_2 + 0x2c);
    fVar4 = *(float *)(param_1 + 0xca8);
    *(float *)(param_2 + 0x3c) = (float)local_c0;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(float *)(param_2 + 0x28) = (fVar5 - fVar4 / 0.05) - *(float *)(param_2 + 0x30);
    local_d0[0] = (undefined1 **)(&PTR_FUN_00206afc_1_004649e4);
    FUN_0006e3b0((undefined4 *)(local_d0));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  return cVar3;
}

