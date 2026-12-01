// rea decompile_all
// name: FUN_0007d828
// address: 0x7d828
// body: available
// range: 0x7d828-0x7daf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007d828(float *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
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
  undefined1 auStack_150 [64];
  double local_110;
  double local_108;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b0 [40];
  float local_88;
  float local_84 [10];
  
  fVar10 = (float)FUN_000a2ae0();
  local_d0 = 0;
  uStack_cc = 0;
  local_c8 = 0;
  uStack_c4 = 0;
  local_c0 = 0;
  uStack_bc = 0;
  local_84[1] = 0.0;
  local_84[2] = 0.0;
  local_84[3] = 0.0;
  local_84[4] = 0.0;
  local_84[7] = 0.0;
  local_84[8] = 0.0;
  local_84[5] = 0.0;
  local_84[6] = 1.875;
  fVar10 = fVar10 / 2000.0 - DAT_00468b58;
  FUN_000357c8(auStack_b0,local_84 + 1);
  uVar3 = FUN_000acbdc();
  FUN_00036c74(auStack_150,uVar3);
  FUN_00036d10(&local_110,&local_d0,auStack_150);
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
  puVar4 = param_5;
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
    puVar4 = puVar4 + 8;
    iVar8 = iVar8 + 0x20;
  } while (iVar7 != 0x160);
  puVar4 = param_5 + 0x160;
  puVar5 = (undefined4 *)(param_4 + 0x580);
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = 0x42c80000;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    puVar5 = puVar6;
  } while (puVar6 != (undefined4 *)(param_4 + 0x5a0));
  iVar8 = 0;
  do {
    while( true ) {
      fVar13 = *param_1;
      param_1 = param_1 + 1;
      uVar9 = in_fpscr & 0xfffffff;
      if (fVar13 != 0.0) break;
LAB_0007d9d0:
      in_fpscr = uVar9;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x168) {
        return;
      }
    }
    dVar12 = (double)VectorSignedToFloat(iVar8,(byte)(uVar9 >> 0x16) & 3);
    sincosf((float)((dVar12 * 3.141592653589793) / 180.0),local_84,&local_88);
    fVar14 = (float)_local_88 * fVar13 - (float)local_110;
    fVar11 = (float)local_108 + (float)((ulonglong)_local_88 >> 0x20) * fVar13;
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
    if (fVar14 < (float)param_2[iVar7]) {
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

