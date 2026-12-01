
uint FUN_0002f938(int *param_1,short *param_2,undefined4 param_3,short *param_4,undefined4 *param_5,
                 char param_6,ushort param_7,ushort param_8)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  
  iVar2 = (int)*param_2;
  sVar1 = param_2[1];
  iVar6 = (int)sVar1;
  iVar4 = *param_1;
  if (param_6 == '\0') {
    fVar12 = 0.0;
    fVar13 = fVar12;
  }
  else {
    fVar12 = BITCAST(float, VCVT_U32_TO_F32((uint)param_7,(byte)(in_fpscr >> 0x16) & 3));
    fVar13 = BITCAST(float, VCVT_U32_TO_F32((uint)param_8,(byte)(in_fpscr >> 0x16) & 3));
  }
  if (iVar2 < 1) {
    uVar11 = 0xff;
  }
  else {
    uVar11 = (uint)*(byte *)(iVar4 * iVar6 + param_1[2] + iVar2 + -1);
  }
  if (iVar2 + 1 < iVar4) {
    uVar8 = (uint)*(byte *)(iVar4 * iVar6 + param_1[2] + iVar2 + 1);
  }
  else {
    uVar8 = 0xff;
  }
  if (iVar6 < 1) {
    uVar10 = 0xff;
  }
  else {
    uVar10 = (uint)*(byte *)(iVar4 * (iVar6 + -1) + param_1[2] + iVar2);
  }
  if (iVar6 + 1 < param_1[1]) {
    uVar5 = (uint)*(byte *)(iVar4 * (iVar6 + 1) + param_1[2] + iVar2);
  }
  else {
    uVar5 = 0xff;
  }
  if (uVar11 == 0xff) {
    iVar2 = 0;
    uVar9 = 1;
  }
  else {
    uVar9 = 2;
    iVar2 = 4;
    *param_4 = *param_2 + -1;
    uVar14 = VCVT_S32_TO_F32(uVar11 + 1,(byte)(in_fpscr >> 0x16) & 3);
    param_4[1] = sVar1;
    *param_5 = uVar14;
  }
  uVar3 = (uint)(uVar11 != 0xff);
  if (uVar8 != 0xff) {
    sVar1 = param_2[1];
    uVar14 = VCVT_S32_TO_F32(uVar8 + 1,(byte)(in_fpscr >> 0x16) & 3);
    *(short *)((int)param_4 + iVar2) = *param_2 + 1;
    *(short *)((int)param_4 + iVar2 + 2) = sVar1;
    *(undefined4 *)((int)param_5 + iVar2) = uVar14;
    uVar3 = uVar9;
  }
  uVar9 = uVar3;
  if (uVar10 != 0xff) {
    sVar1 = param_2[1];
    fVar15 = BITCAST(float, VCVT_S32_TO_F32(uVar10 + 1,(byte)(in_fpscr >> 0x16) & 3));
    param_4[uVar3 * 2] = *param_2;
    uVar9 = uVar3 + 1;
    param_4[uVar3 * 2 + 1] = sVar1 + -1;
    param_5[uVar3] = fVar15 + fVar13;
    if (uVar11 != 0xff) {
      sVar1 = param_2[1];
      uVar7 = (uint)*(byte *)(iVar4 * (sVar1 + -1) + param_1[2] + (int)*param_2 + -1);
      if (uVar7 != 0xff) {
        uVar9 = uVar3 + 2;
        param_4[uVar3 * 2 + 2] = *param_2 + -1;
        fVar15 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(uVar10 + uVar7 * 2 + uVar11,0x20,2));
        param_4[uVar3 * 2 + 3] = (short)(sVar1 + -1);
        param_5[uVar3 + 1] = fVar15 + 1.4142135 + fVar13;
      }
    }
    if (uVar8 != 0xff) {
      sVar1 = param_2[1];
      uVar3 = (uint)*(byte *)(iVar4 * (sVar1 + -1) + param_1[2] + (int)*param_2 + 1);
      if (uVar3 != 0xff) {
        fVar15 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(uVar10 + uVar3 * 2 + uVar8,0x20,2));
        param_4[uVar9 * 2] = *param_2 + 1;
        param_4[uVar9 * 2 + 1] = (short)(sVar1 + -1);
        param_5[uVar9] = fVar15 + 1.4142135 + fVar13;
        uVar9 = uVar9 + 1;
      }
    }
  }
  if (uVar5 == 0xff) {
    return uVar9;
  }
  sVar1 = param_2[1];
  fVar13 = BITCAST(float, VCVT_S32_TO_F32(uVar5 + 1,(byte)(in_fpscr >> 0x16) & 3));
  param_4[uVar9 * 2] = *param_2;
  uVar10 = uVar9 + 1;
  param_4[uVar9 * 2 + 1] = sVar1 + 1;
  param_5[uVar9] = fVar13 + fVar12;
  if (uVar11 != 0xff) {
    sVar1 = param_2[1];
    uVar3 = (uint)*(byte *)(iVar4 * (sVar1 + 1) + param_1[2] + (int)*param_2 + -1);
    if (uVar3 != 0xff) {
      uVar10 = uVar9 + 2;
      param_4[uVar9 * 2 + 2] = *param_2 + -1;
      param_4[uVar9 * 2 + 3] = (short)(sVar1 + 1);
      fVar13 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(uVar5 + uVar3 * 2 + uVar11,0x20,2));
      param_5[uVar9 + 1] = fVar13 + 1.4142135 + fVar12;
    }
  }
  if (uVar8 != 0xff) {
    sVar1 = param_2[1];
    uVar11 = (uint)*(byte *)(iVar4 * (sVar1 + 1) + param_1[2] + (int)*param_2 + 1);
    if (uVar11 != 0xff) {
      param_4[uVar10 * 2] = *param_2 + 1;
      param_4[uVar10 * 2 + 1] = (short)(sVar1 + 1);
      fVar13 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(uVar5 + uVar11 * 2 + uVar8,0x20,2));
      param_5[uVar10] = fVar13 + 1.4142135 + fVar12;
      return uVar10 + 1;
    }
  }
  return uVar10;
}

