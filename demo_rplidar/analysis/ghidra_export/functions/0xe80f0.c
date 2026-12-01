
void FUN_000e80f0(undefined4 *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  param_1[0x26] = *param_2;
  local_44 = 0xf;
  local_40 = 0xf;
  local_38 = 0xf;
  param_1[0x27] = param_2[1];
  local_34 = 0xf;
  local_3c = 0x3a83126f;
  param_1[0x28] = param_2[2];
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[0xe] = param_2[2];
  FUN_000e7a54((int)((int)(param_1 + 0x2d)),(int)((int)auStack_48));
  *param_1 = 0;
  param_1[1] = 0xbf800000;
  fVar5 = BITCAST(float, param_1[0x21e]);
  param_1[0x21c] = fVar5;
  fVar4 = BITCAST(float, param_1[0x21f]);
  param_1[0x21d] = fVar4;
  fVar3 = *param_2;
  param_1[0x21e] = fVar3;
  fVar2 = param_2[1];
  param_1[0x21f] = fVar2;
  uVar6 = __aeabi_ul2d(CONCAT44(param_4,param_3));
  dVar1 = BITCAST(double, ((uVar6 & 0xffffffff00000000) + (uVar6 & 0xffffffff))) / 1000000.0 -
          (double)DAT_004a5908;
  if (0.4 < dVar1) {
    dVar1 = 0.2;
  }
  else if (dVar1 == 0.0) goto LAB_000e81b8;
  fVar3 = (float)((double)(fVar3 - fVar5) / dVar1);
  fVar2 = (float)((double)(fVar2 - fVar4) / dVar1);
  param_1[0xb] = fVar3;
  param_1[0x29] = fVar3;
  param_1[0xc] = fVar2;
  param_1[0x2a] = fVar2;
LAB_000e81b8:
  fVar2 = BITCAST(float, __aeabi_ul2f(CONCAT44(param_4,param_3)));
  DAT_004a5908 = fVar2 / 1e+06;
  return;
}

