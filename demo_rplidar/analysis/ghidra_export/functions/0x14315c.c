
float * FUN_0014315c(float *param_1,int *param_2,int *param_3)

{
  void *pvVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  float fVar8;
  
  iVar5 = param_2[1];
  iVar3 = *param_2;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  uVar6 = iVar5 - iVar3;
  param_1[3] = 0.0;
  *param_1 = 0.0;
  if (uVar6 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[1] = BITCAST(float, pvVar1);
  param_1[3] = BITCAST(float, (uVar6 + (int)pvVar1));
  param_1[2] = BITCAST(float, pvVar1);
  sVar7 = param_2[1] - *param_2;
  if (sVar7 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)*param_2,sVar7));
  }
  param_1[2] = BITCAST(float, ((int)pvVar1 + sVar7));
  iVar3 = param_2[3];
  iVar5 = param_2[4];
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  uVar6 = iVar5 - iVar3;
  param_1[6] = 0.0;
  if (uVar6 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[4] = BITCAST(float, pvVar1);
  param_1[6] = BITCAST(float, (uVar6 + (int)pvVar1));
  param_1[5] = BITCAST(float, pvVar1);
  sVar7 = param_2[4] - param_2[3];
  if (sVar7 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[3],sVar7));
  }
  param_1[5] = BITCAST(float, ((int)pvVar1 + sVar7));
  iVar3 = param_2[6];
  iVar5 = param_2[7];
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  uVar6 = iVar5 - iVar3;
  param_1[9] = 0.0;
  if (uVar6 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[7] = BITCAST(float, pvVar1);
  param_1[9] = BITCAST(float, (uVar6 + (int)pvVar1));
  param_1[8] = BITCAST(float, pvVar1);
  sVar7 = param_2[7] - param_2[6];
  if (sVar7 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[6],sVar7));
  }
  fVar2 = BITCAST(float, param_2[9]);
  fVar4 = BITCAST(float, param_2[10]);
  param_1[8] = BITCAST(float, ((int)pvVar1 + sVar7));
  param_1[10] = fVar2;
  param_1[0xb] = fVar4;
  fVar2 = BITCAST(float, param_2[0xc]);
  pvVar1 = (void *)((void *)param_3[1]);
  param_1[0xc] = BITCAST(float, param_2[0xb]);
  param_1[0xd] = fVar2;
  iVar3 = *param_3;
  fVar2 = BITCAST(float, param_2[0xe]);
  fVar8 = BITCAST(float, param_2[0xf]);
  fVar4 = BITCAST(float, param_2[0x10]);
  param_1[0xe] = BITCAST(float, param_2[0xd]);
  param_1[0xf] = fVar2;
  param_1[0x10] = fVar8;
  param_1[0x11] = fVar4;
  uVar6 = (int)pvVar1 - iVar3;
  param_1[0x12] = 0.0;
  if (uVar6 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  param_1[0x13] = 0.0;
  param_1[0x14] = 0.0;
  if (uVar6 != 0) {
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x12] = BITCAST(float, pvVar1);
  param_1[0x14] = BITCAST(float, (uVar6 + (int)pvVar1));
  param_1[0x13] = BITCAST(float, pvVar1);
  sVar7 = param_3[1] - *param_3;
  if (sVar7 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)*param_3,sVar7));
  }
  param_1[0x13] = BITCAST(float, ((int)pvVar1 + sVar7));
  iVar3 = param_3[3];
  iVar5 = param_3[4];
  param_1[0x15] = 0.0;
  param_1[0x16] = 0.0;
  uVar6 = iVar5 - iVar3;
  param_1[0x17] = 0.0;
  if (uVar6 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x15] = BITCAST(float, pvVar1);
  param_1[0x17] = BITCAST(float, (uVar6 + (int)pvVar1));
  param_1[0x16] = BITCAST(float, pvVar1);
  sVar7 = param_3[4] - param_3[3];
  if (sVar7 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_3[3],sVar7));
  }
  param_1[0x16] = BITCAST(float, ((int)pvVar1 + sVar7));
  iVar3 = param_3[6];
  iVar5 = param_3[7];
  param_1[0x18] = 0.0;
  param_1[0x19] = 0.0;
  uVar6 = iVar5 - iVar3;
  param_1[0x1a] = 0.0;
  if (uVar6 == 0) {
    pvVar1 = (void *)((void *)0x0);
  }
  else {
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x18] = BITCAST(float, pvVar1);
  param_1[0x1a] = BITCAST(float, (uVar6 + (int)pvVar1));
  param_1[0x19] = BITCAST(float, pvVar1);
  sVar7 = param_3[7] - param_3[6];
  if (sVar7 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_3[6],sVar7));
  }
  fVar2 = BITCAST(float, param_3[9]);
  fVar4 = BITCAST(float, param_3[10]);
  param_1[0x19] = BITCAST(float, ((int)pvVar1 + sVar7));
  param_1[0x1b] = fVar2;
  param_1[0x1c] = fVar4;
  fVar2 = BITCAST(float, param_3[0xc]);
  fVar8 = BITCAST(float, param_3[0xf]);
  fVar4 = BITCAST(float, param_3[0x10]);
  param_1[0x1d] = BITCAST(float, param_3[0xb]);
  param_1[0x1e] = fVar2;
  fVar2 = BITCAST(float, param_3[0xe]);
  param_1[0x1f] = BITCAST(float, param_3[0xd]);
  param_1[0x20] = fVar2;
  param_1[0x21] = fVar8;
  param_1[0x22] = fVar4;
  FUN_00142fa0((float *)(param_1));
  return (float *)(param_1);
}

