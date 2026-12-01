/* REVIEW(float-cast): pcode has 2 int->float and 0 float->int reinterpret casts; rewrote 4 and 0 */

void FUN_0007d828(float *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  byte bVar2;
  double *pdVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  double adStack_150 [8];
  double local_110;
  double local_108;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  double adStack_b0 [5];
  float local_88;
  float local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  
  fVar10 = FUN_000a2ae0();
  local_d0 = 0;
  uStack_cc = 0;
  local_c8 = 0;
  uStack_c4 = 0;
  local_c0 = 0;
  uStack_bc = 0;
  local_80._0_4_ = 0;
  local_80._4_4_ = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_70 = 0;
  uStack_6c = 0x3ff00000;
  fVar10 = fVar10 / 2000.0 - DAT_00468b58;
  FUN_000357c8((double *)(adStack_b0),(double *)((double *)&local_80));
  pdVar3 = (double *)((double *)FUN_000acbdc());
  FUN_00036c74((double *)(adStack_150),(double *)(pdVar3));
  FUN_00036d10((undefined4 *)((undefined4 *)&local_110),(double *)((double *)&local_d0),(double *)(adStack_150));
  iVar7 = 0;
  *param_2 = 0x42c80000;
  *param_3 = 0;
  param_2[1] = 0x42c80000;
  param_3[1] = 0;
  param_2[2] = 0x42c80000;
  param_3[2] = 0;
  param_2[3] = 0x42c80000;
  param_3[3] = 0;
  param_2[4] = 0x42c80000;
  param_3[4] = 0;
  param_2[5] = 0x42c80000;
  param_3[5] = 0;
  param_2[6] = 0x42c80000;
  param_3[6] = 0;
  param_2[7] = 0x42c80000;
  param_3[7] = 0;
  param_2[8] = 0x42c80000;
  param_3[8] = 0;
  param_2[9] = 0x42c80000;
  param_3[9] = 0;
  param_2[10] = 0x42c80000;
  param_3[10] = 0;
  param_2[0xb] = 0x42c80000;
  param_3[0xb] = 0;
  puVar4 = (undefined4 *)(param_5);
  iVar8 = param_4 + 0x5c;
  do {
    iVar7 = iVar7 + 8;
    HintPreloadData(iVar8);
    *(undefined4 *)(iVar8 + -0x5c) = 0x42c80000;
    *puVar4 = 0;
    *(undefined4 *)(iVar8 + -0x58) = 0x42c80000;
    puVar4[1] = 0;
    *(undefined4 *)(iVar8 + -0x54) = 0x42c80000;
    puVar4[2] = 0;
    *(undefined4 *)(iVar8 + -0x50) = 0x42c80000;
    puVar4[3] = 0;
    *(undefined4 *)(iVar8 + -0x4c) = 0x42c80000;
    puVar4[4] = 0;
    *(undefined4 *)(iVar8 + -0x48) = 0x42c80000;
    puVar4[5] = 0;
    *(undefined4 *)(iVar8 + -0x44) = 0x42c80000;
    puVar4[6] = 0;
    *(undefined4 *)(iVar8 + -0x40) = 0x42c80000;
    puVar4[7] = 0;
    puVar4 = (undefined4 *)(puVar4 + 8);
    iVar8 = iVar8 + 0x20;
  } while (iVar7 != 0x160);
  puVar4 = (undefined4 *)(param_5 + 0x160);
  puVar5 = (undefined4 *)((undefined4 *)(param_4 + 0x580));
  do {
    puVar6 = (undefined4 *)(puVar5 + 1);
    *puVar5 = 0x42c80000;
    *puVar4 = 0;
    puVar4 = (undefined4 *)(puVar4 + 1);
    puVar5 = (undefined4 *)(puVar6);
  } while (puVar6 != (undefined4 *)(param_4 + 0x5a0));
  iVar8 = 0;
  do {
    while( true ) {
      fVar13 = *param_1;
      param_1 = (float *)(param_1 + 1);
      uVar9 = in_fpscr & 0xfffffff;
      if (fVar13 != 0.0) break;
LAB_0007d9d0:
      in_fpscr = uVar9;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x168) {
        return;
      }
    }
    dVar12 = BITCAST(double, VCVT_S32_TO_F64(iVar8,(byte)(uVar9 >> 0x16) & 3));
    sincosf((float)((dVar12 * 3.141592653589793) / 180.0),&local_84,&local_88);
    fVar14 = BITCAST(float, _local_88) * fVar13 - (float)local_110;
    fVar11 = (float)local_108 + BITCAST(float, ((ulonglong)_local_88 >> 0x20)) * fVar13;
    fVar13 = atan2f(fVar11,fVar14);
    fVar11 = fVar11 * fVar11 + fVar14 * fVar14;
    uVar9 = uVar9 & 0xfffffff;
    fVar14 = SQRT(fVar11);
    if (fVar11 < 0.0) {
      sqrtf(fVar11);
    }
    in_fpscr = uVar9 & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar10 < fVar14) << 0x1f | (uint)(fVar10 == fVar14) << 0x1e;
    uVar9 = uVar1 | (uint)(NAN(fVar10) || NAN(fVar14)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) goto LAB_0007d9d0;
    if (fVar13 < 0.0) {
      fVar13 = fVar13 + 6.2831855;
    }
    iVar7 = (int)(fVar13 / 0.5235988) % 0xc;
    if (fVar14 < BITCAST(float, param_2[iVar7])) {
      param_2[iVar7] = fVar14;
      param_3[iVar7] = fVar13;
    }
    iVar7 = (int)(longlong)((fVar13 * 180.0) / 3.1415927);
    if (iVar7 < 0) {
      iVar7 = iVar7 + 0x168;
    }
    else if (0x167 < iVar7) {
      iVar7 = iVar7 + -0x168;
    }
    iVar8 = iVar8 + 1;
    *(float *)(param_4 + iVar7 * 4) = fVar14;
    param_5[iVar7] = fVar13;
    if (iVar8 == 0x168) {
      return;
    }
  } while( true );
}

