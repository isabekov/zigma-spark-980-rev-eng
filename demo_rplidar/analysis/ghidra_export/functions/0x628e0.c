
void FUN_000628e0(undefined4 *param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined4 uVar4;
  int va2;
  undefined4 uVar5;
  int va0;
  int va1;
  int va3;
  int va4;
  int va5;
  undefined4 auStack_84 [2];
  char acStack_7c [100];
  
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  DAT_00468b70 = param_1[3];
  uVar1 = *param_1;
  DAT_00468b74 = param_1[4];
  DAT_00468b78 = param_1[5];
  DAT_00468b7c = param_1[6];
  DAT_00468b80 = param_1[7];
  DAT_00468b6c._2_2_ = (short)((uint)uVar5 >> 0x10);
  va5 = (int)DAT_00468b6c._2_2_;
  DAT_00468b68._0_2_ = (short)uVar4;
  va2 = (int)(short)DAT_00468b68;
  DAT_00468b6c._0_2_ = (short)uVar5;
  va4 = (int)(short)DAT_00468b6c;
  DAT_00468b68._2_2_ = (short)((uint)uVar4 >> 0x10);
  va3 = (int)DAT_00468b68._2_2_;
  DAT_00468b64._2_2_ = (short)((uint)uVar1 >> 0x10);
  va1 = (int)DAT_00468b64._2_2_;
  DAT_00468b64._0_2_ = (short)uVar1;
  va0 = (int)(short)DAT_00468b64;
  (*(undefined4 *)&DAT_00468b64) = uVar1;
  (*(undefined4 *)&DAT_00468b68) = uVar4;
  (*(undefined4 *)&DAT_00468b6c) = uVar5;
  sprintf(acStack_7c,"mask:%d %d %d %d %d %d\r\n",va0,va1,va2,va3,va4,va5);
  ceres_24f8a8((undefined4 *)(auStack_84),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x85e));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_84)));
  sVar3 = strlen(acStack_7c);
  std____ostream_insert_char_std__char_traits_char(poVar2,acStack_7c,sVar3);
  ceres_24ff84((undefined4 *)(auStack_84));
  return;
}

