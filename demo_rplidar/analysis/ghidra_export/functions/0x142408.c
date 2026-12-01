
int * FUN_00142408(int param_1,int *param_2,int *param_3,int *param_4)

{
  void *pvVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  int iVar9;
  undefined4 auStack_30 [3];
  
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  iVar3 = *param_3;
  iVar6 = param_3[1];
  *param_2 = 0;
  uVar7 = iVar6 - iVar3;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  if (uVar7 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar7));
  }
  param_2[0x17] = (int)pvVar1;
  param_2[0x19] = uVar7 + (int)pvVar1;
  param_2[0x18] = (int)pvVar1;
  sVar8 = param_3[1] - *param_3;
  if (sVar8 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)*param_3,sVar8));
  }
  param_2[0x18] = (int)pvVar1 + sVar8;
  iVar3 = param_3[3];
  iVar6 = param_3[4];
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  uVar7 = iVar6 - iVar3;
  param_2[0x1c] = 0;
  if (uVar7 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar7));
  }
  param_2[0x1a] = (int)pvVar1;
  param_2[0x1c] = uVar7 + (int)pvVar1;
  param_2[0x1b] = (int)pvVar1;
  sVar8 = param_3[4] - param_3[3];
  if (sVar8 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_3[3],sVar8));
  }
  param_2[0x1b] = (int)pvVar1 + sVar8;
  iVar3 = param_3[6];
  iVar6 = param_3[7];
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  uVar7 = iVar6 - iVar3;
  param_2[0x1f] = 0;
  if (uVar7 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar7));
  }
  param_2[0x1d] = (int)pvVar1;
  param_2[0x1f] = uVar7 + (int)pvVar1;
  param_2[0x1e] = (int)pvVar1;
  sVar8 = param_3[7] - param_3[6];
  if (sVar8 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_3[6],sVar8));
  }
  iVar3 = param_3[9];
  iVar6 = param_3[10];
  param_2[0x1e] = (int)pvVar1 + sVar8;
  iVar9 = param_3[0xf];
  param_2[0x20] = iVar3;
  param_2[0x21] = iVar6;
  iVar3 = param_3[0xc];
  iVar5 = param_3[0x10];
  param_2[0x22] = param_3[0xb];
  param_2[0x23] = iVar3;
  iVar3 = param_3[0xe];
  param_2[0x24] = param_3[0xd];
  param_2[0x25] = iVar3;
  iVar3 = *param_4;
  iVar6 = param_4[1];
  iVar4 = param_4[2];
  param_2[0x26] = iVar9;
  param_2[0x27] = iVar5;
  param_2[0x28] = iVar3;
  param_2[0x29] = iVar6;
  param_2[0x2a] = iVar4;
  param_2[0x31] = param_1;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x1c));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"hough_match: Create ComputerHypothesis",0x26);
  ceres_24ff84((undefined4 *)(auStack_30));
  if (BITCAST(float, param_2[0x31]) < 0.0) {
    param_2[0x31] = 0x3e19999a;
  }
  iVar3 = FUN_001414b8((undefined4)(param_2),(int *)(param_2 + 0x17),(int *)(param_2 + 6));
  if (iVar3 == 0) {
    return (int *)(param_2);
  }
  FUN_00141e70((int *)(param_2),(int *)(param_2 + 6),(int *)(param_2 + 0x2b));
  return (int *)(param_2);
}

