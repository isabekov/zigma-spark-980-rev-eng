
void FUN_000b7e80(int param_1,int *param_2,int *param_3,float *param_4,int *param_5,float *param_6)

{
  ostream *poVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  undefined1 **local_d0 [38];
  int local_38;
  pthread_mutex_t *local_34;
  undefined4 local_30 [3];
  
  local_34 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd34));
  FUN_000294b0((pthread_mutex_t *)(local_34));
  if ((*(char *)(param_1 + 0x56d) == '\0') || (iVar3 = cartographer_205c38((int)(param_1)), iVar3 < 1)) {
    puVar2 = (undefined1 *)((undefined1 *)*param_2);
    local_30[0]._0_1_ = 0x80;
    param_2[1] = (int)puVar2;
    if (puVar2 == (undefined1 *)param_2[2]) {
      FUN_00033be4((int *)(param_2),(undefined1 *)((undefined1 *)local_30));
    }
    else {
      iVar3 = 0;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0x80;
        iVar3 = param_2[1];
      }
      param_2[1] = iVar3 + 1;
    }
    puVar2 = (undefined1 *)((undefined1 *)*param_3);
    local_30[0]._0_1_ = 0;
    param_3[1] = (int)puVar2;
    if (puVar2 == (undefined1 *)param_3[2]) {
      FUN_00033be4((int *)(param_3),(undefined1 *)((undefined1 *)local_30));
    }
    else {
      iVar3 = 0;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        iVar3 = param_3[1];
      }
      param_3[1] = iVar3 + 1;
    }
    *param_4 = 0.0;
    param_4[1] = 0.0;
    *param_5 = 1;
    param_5[1] = 1;
    *param_6 = -1.0;
    param_6[1] = -1.0;
  }
  else {
    cartographer_206ce8((undefined4 *)(local_d0));
    cartographer_207eac((undefined4)(local_d0),(undefined4)(param_2),(undefined4)(param_3),(undefined4)(param_4),(undefined4)(param_5));
    if (*(int *)(param_1 + 0xcb0) == 0) {
      fVar4 = -1.0;
      *param_6 = -1.0;
    }
    else {
      local_38 = param_5[1];
      fVar4 = BITCAST(float, VCVT_S32_TO_F32(local_38,(byte)(in_fpscr >> 0x16) & 3));
      *param_6 = *(float *)(param_1 + 0xca4) / 0.05 + *param_4;
      fVar4 = (fVar4 - *(float *)(param_1 + 0xca8) / 0.05) - param_4[1];
    }
    param_6[1] = fVar4;
    local_d0[0] = (undefined1 **)(&PTR_FUN_00206afc_1_004649e4);
    FUN_0006e3b0((undefined4 *)(local_d0));
  }
  ceres_24f8a8((undefined4 *)(local_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x19b8));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"GetMapFromBackups:  m_valid_info=",0x21);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,", gridmap size=",0xf);
  iVar3 = cartographer_205c38((int)(param_1));
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar3));
  std____ostream_insert_char_std__char_traits_char(poVar1,",w=",3);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*param_5));
  std____ostream_insert_char_std__char_traits_char(poVar1,",h=",3);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_5[1]));
  std____ostream_insert_char_std__char_traits_char(poVar1,",charger=",9);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*param_6));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  std__ostream___M_insert_double((double)param_6[1]);
  ceres_24ff84((undefined4 *)(local_30));
  pthread_mutex_unlock(local_34);
  return;
}

