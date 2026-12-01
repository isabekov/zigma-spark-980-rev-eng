
int CommVSLAM_vf64(undefined4 param_1,float *param_2)

{
  void *pvVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 auStack_40 [2];
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if ((*(void **)&DAT_004c66cc) == (void *)0x0) {
    (*(void **)&DAT_004c66cc) = (void *)(operator_new(0x10));
  }
  pvVar1 = (void *)((*(void **)&DAT_004c66cc));
  local_38 = 0.0;
  iVar4 = 0;
  local_34 = 0.0;
  local_30 = 0;
  local_2c = 0;
  lVar6 = FUN_0004be44();
  while( true ) {
    lVar7 = FUN_0004be44();
    iVar3 = (int)((ulonglong)(lVar7 - lVar6) >> 0x20);
    bVar5 = iVar3 == 0;
    if (iVar3 == 0) {
      bVar5 = (char *)(lVar7 - lVar6) < "nter.y - 1.6f) < 0.00001f";
    }
    if (iVar4 != 0) {
      bVar5 = false;
    }
    if (!bVar5) break;
    iVar4 = FUN_0017871c((undefined4)(pvVar1),(float *)(&local_38));
    FUN_0004be64((int)(200));
  }
  ceres_24f8a8((undefined4 *)(auStack_40),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3e57));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Comm_vslam::GetRRTGoal ",0x17);
  std__ostream__operator(poVar2,iVar4);
  ceres_24ff84((undefined4 *)(auStack_40));
  param_2[1] = local_34;
  *param_2 = local_38;
  ceres_24f8a8((undefined4 *)(auStack_40),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3e5a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"Comm_vslam::GetRRTGoal goal (",0x1d);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2," , ",3);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_40));
  return iVar4;
}

