
void FUN_0002a3d8(float *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float afStack_5d8 [361];
  
  iVar3 = FUN_000a2b74();
  memset(afStack_5d8,0,0x5a0);
  if (iVar3 == 1) {
    iVar3 = 0x5a;
    do {
      fVar8 = *param_1;
      param_1 = (float *)(param_1 + 1);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar8) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar5 = atanf(fVar8 / 0.02);
        fVar5 = roundf((fVar5 * 180.0) / 3.1415927);
        fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
        for (iVar7 = (int)(fVar6 - fVar5); 0x167 < iVar7; iVar7 = iVar7 + -0x168) {
        }
        fVar8 = fVar8 * fVar8 + 0.0004;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar8 < 0.0) {
          sqrtf(fVar8);
        }
        afStack_5d8[iVar7] = SQRT(fVar8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x1c2);
    memcpy(param_3,afStack_5d8,0x5a0);
    puVar4 = (undefined1 *)(FUN_0002a36c());
    iVar3 = FUN_000694d4((int)((int)puVar4));
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    if (iVar3 - 2U < 2) {
      iVar3 = 0x5a;
      do {
        fVar8 = *param_1;
        param_1 = (float *)(param_1 + 1);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar8) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar5 = atanf(fVar8 / 0.01792);
          fVar5 = roundf((fVar5 * 180.0) / 3.1415927);
          fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
          for (iVar7 = (int)(fVar6 - fVar5); 0x167 < iVar7; iVar7 = iVar7 + -0x168) {
          }
          fVar8 = fVar8 * fVar8 + 0.0003211264;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar8 < 0.0) {
            sqrtf(fVar8);
          }
          afStack_5d8[iVar7] = SQRT(fVar8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1c2);
    }
    else if (iVar3 - 4U < 3) {
      iVar3 = 0x5a;
      do {
        fVar8 = *param_1;
        param_1 = (float *)(param_1 + 1);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar8) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar5 = atanf(fVar8 / 0.017);
          fVar5 = roundf((fVar5 * 180.0) / 3.1415927);
          fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
          for (iVar7 = (int)(fVar6 - fVar5); 0x167 < iVar7; iVar7 = iVar7 + -0x168) {
          }
          fVar8 = fVar8 * fVar8 + 0.000289;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar8 < 0.0) {
            sqrtf(fVar8);
          }
          afStack_5d8[iVar7] = SQRT(fVar8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1c2);
    }
    else {
      if (iVar3 != 8) {
        return;
      }
      iVar3 = 0x5a;
      do {
        fVar8 = *param_1;
        param_1 = (float *)(param_1 + 1);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar8) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar5 = atanf(fVar8 / 0.006);
          fVar5 = roundf((fVar5 * 180.0) / 3.1415927);
          fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
          for (iVar7 = (int)(fVar6 - fVar5); 0x167 < iVar7; iVar7 = iVar7 + -0x168) {
          }
          fVar8 = fVar8 * fVar8 + 3.6e-05;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar8 < 0.0) {
            sqrtf(fVar8);
          }
          afStack_5d8[iVar7] = SQRT(fVar8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1c2);
    }
    memcpy(param_3,afStack_5d8,0x5a0);
  }
  memcpy(param_2,afStack_5d8,0x5a0);
  return;
}

