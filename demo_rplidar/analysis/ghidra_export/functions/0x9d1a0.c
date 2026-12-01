
undefined4 * FUN_0009d1a0(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  void *__dest;
  float fVar3;
  uint uVar4;
  void *__src;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  size_t local_34;
  
  pfVar1 = (float *)(operator_new(0x58));
  fVar8 = FUN_000a2ae0();
  __src = (void *)(BITCAST(void *, param_2[6]));
  fVar5 = param_2[7];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar10 = *param_2;
  uVar4 = BITCAST(int, fVar5) - (int)__src;
  fVar9 = param_2[1];
  fVar6 = param_2[4];
  fVar7 = param_2[5];
  pfVar1[1] = fVar10;
  pfVar1[2] = fVar9;
  *pfVar1 = fVar8 / 2000.0;
  pfVar1[3] = fVar2;
  pfVar1[4] = fVar3;
  pfVar1[5] = fVar6;
  pfVar1[6] = fVar7;
  pfVar1[7] = 0.0;
  pfVar1[8] = 0.0;
  pfVar1[9] = 0.0;
  if (uVar4 == 0) {
    __dest = (void *)((void *)0x0);
    local_34 = 0;
  }
  else {
    __dest = (void *)(operator_new(uVar4));
    __src = (void *)(BITCAST(void *, param_2[6]));
    fVar5 = param_2[7];
    fVar9 = param_2[1];
    fVar10 = *param_2;
    local_34 = BITCAST(int, fVar5) - (int)__src;
    fVar6 = param_2[4];
    fVar7 = param_2[5];
  }
  pfVar1[7] = BITCAST(float, __dest);
  pfVar1[9] = BITCAST(float, (uVar4 + (int)__dest));
  pfVar1[8] = BITCAST(float, __dest);
  if (local_34 != 0) {
    __dest = (void *)(memmove(__dest,__src,local_34));
  }
  fVar8 = param_2[2];
  fVar2 = param_2[8];
  pfVar1[0x12] = BITCAST(float, __src);
  fVar3 = param_2[3];
  pfVar1[8] = BITCAST(float, ((int)__dest + local_34));
  pfVar1[0x10] = fVar6;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  *(undefined1 *)((int)pfVar1 + 0x29) = 0x78;
  pfVar1[0x15] = fVar9;
  pfVar1[0xc] = fVar10;
  pfVar1[0xd] = fVar9;
  pfVar1[0x11] = fVar7;
  pfVar1[0x13] = fVar5;
  pfVar1[0xe] = fVar8;
  pfVar1[0xf] = fVar3;
  pfVar1[0x14] = fVar2;
  *(undefined1 *)(pfVar1 + 10) = 0;
  *param_1 = pfVar1;
  *(undefined1 *)((int)pfVar1 + 0x2a) = 0xff;
  *(undefined1 *)((int)pfVar1 + 0x2b) = 0x14;
  *(undefined1 *)(pfVar1 + 0xb) = 0x3c;
  *(undefined1 *)((int)pfVar1 + 0x2d) = 0xfe;
  return (undefined4 *)(param_1);
}

