// rea decompile_all
// name: FUN_0021edf0
// address: 0x21edf0
// body: available
// range: 0x21edf0-0x21f179 inclusive
// range: 0x21f198-0x21f1e1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021edf0(double *param_1)

{
  byte bVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  uint uVar16;
  double *pdVar17;
  double *pdVar18;
  bool bVar19;
  uint in_fpscr;
  uint uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double *local_f0;
  int *local_e4;
  uint local_d8;
  double local_c8;
  double *local_c0;
  int local_bc;
  int local_b8;
  double *local_b4;
  int local_b0;
  double *local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_94;
  double *local_90;
  uint local_8c;
  double *local_84;
  int local_80;
  double *local_7c;
  double *local_78;
  int local_74;
  double *local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  
  pdVar6 = param_1 + 0xc;
  dVar21 = param_1[1] * param_1[1] + param_1[2] * param_1[2] + *param_1 * *param_1;
  uVar20 = in_fpscr & 0xfffffff;
  if (dVar21 < 0.0) {
    sqrt(dVar21);
  }
  pdVar12 = param_1 + 3;
  param_1[0xe] = SQRT(dVar21);
  param_1[0xc] = SQRT(dVar21);
  dVar21 = param_1[5] * param_1[5] + param_1[4] * param_1[4] + param_1[3] * param_1[3];
  uVar20 = uVar20 & 0xfffffff;
  dVar24 = SQRT(dVar21);
  if (dVar21 < 0.0) {
    sqrt(dVar21);
  }
  dVar21 = param_1[0xc];
  local_f0 = param_1 + 0xb;
  local_e4 = (int *)((int)param_1 + 0x44);
  uVar11 = uVar20 & 0xfffffff | (uint)(dVar24 < dVar21) << 0x1f | (uint)(dVar24 == dVar21) << 0x1e;
  uVar20 = uVar11 | (uint)(NAN(dVar24) || NAN(dVar21)) << 0x1c;
  uVar16 = 2;
  bVar1 = (byte)(uVar11 >> 0x18);
  pdVar15 = param_1 + 1;
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar20 >> 0x1c) & 1)) {
    dVar21 = dVar24;
  }
  pdVar17 = param_1 + 6;
  local_d8 = 0;
  iVar4 = 2;
  param_1[0xf] = dVar24;
  param_1[0xd] = dVar24;
  *(undefined4 *)(param_1 + 0x13) = 2;
  param_1[0x12] = 0.0;
  pdVar13 = pdVar6;
  pdVar14 = param_1;
  pdVar18 = param_1 + 0xe;
  do {
    iVar10 = 2 - uVar16;
    iVar3 = 0;
    uVar11 = 1;
    dVar24 = *pdVar13;
    while (uVar11 < uVar16) {
      uVar20 = uVar20 & 0xfffffff;
      if (pdVar13[1] <= dVar24) break;
      iVar3 = 1;
      uVar11 = 2;
      dVar24 = pdVar13[1];
    }
    iVar3 = iVar3 + iVar10;
    iVar7 = uVar16 + 1;
    if (iVar4 == 2) {
      dVar22 = (double)VectorSignedToFloat(iVar7,(byte)(uVar20 >> 0x16) & 3);
      uVar20 = uVar20 & 0xfffffff;
      if (dVar24 * dVar24 <
          dVar22 * ((dVar21 * 2.220446049250313e-16 * dVar21 * 2.220446049250313e-16) / 3.0)) {
        *(int *)(param_1 + 0x13) = iVar10;
      }
    }
    local_e4 = local_e4 + 1;
    *local_e4 = iVar3;
    if (iVar3 != iVar10) {
      dVar24 = *pdVar14;
      pdVar8 = param_1 + iVar3 * 3;
      local_d8 = local_d8 + 1;
      *pdVar14 = *pdVar8;
      *pdVar8 = dVar24;
      dVar24 = pdVar14[1];
      pdVar2 = param_1 + 0xe + iVar3;
      pdVar14[1] = pdVar8[1];
      pdVar8[1] = dVar24;
      dVar24 = pdVar14[2];
      pdVar14[2] = pdVar8[2];
      pdVar8[2] = dVar24;
      dVar24 = *pdVar13;
      *pdVar13 = pdVar6[iVar3];
      pdVar6[iVar3] = dVar24;
      uVar5 = *(undefined4 *)pdVar18;
      uVar9 = *(undefined4 *)((int)pdVar18 + 4);
      *pdVar18 = *pdVar2;
      *(undefined4 *)pdVar2 = uVar5;
      *(undefined4 *)((int)pdVar2 + 4) = uVar9;
    }
    local_a8 = 0;
    local_a0 = 3;
    local_c0 = pdVar15 + -1;
    local_94 = 3;
    local_6c = 0;
    local_64 = 3;
    local_58 = 3;
    local_54 = 1;
    local_4c = 3;
    local_bc = iVar7;
    local_b4 = pdVar14;
    local_ac = param_1;
    local_a4 = iVar10;
    local_9c = iVar10;
    local_90 = pdVar15;
    local_8c = uVar16;
    local_84 = local_c0;
    local_80 = iVar7;
    local_78 = pdVar14;
    local_70 = param_1;
    local_68 = iVar10;
    local_60 = iVar10;
    FUN_0021ec68(&local_c0,&local_90,pdVar17,&local_c8);
    pdVar15[-1] = local_c8;
    uVar20 = uVar20 & 0xfffffff;
    if (param_1[0x12] < ABS(local_c8)) {
      param_1[0x12] = ABS(local_c8);
    }
    local_ac = (double *)(3 - uVar16);
    local_a8 = 3;
    local_c0 = pdVar15 + 2;
    local_b8 = uVar16 - 1;
    local_78 = (double *)0x0;
    local_70 = (double *)0x3;
    local_64 = 3;
    local_bc = iVar7;
    local_b4 = param_1;
    local_b0 = iVar10;
    local_90 = pdVar15;
    local_8c = uVar16;
    local_84 = pdVar14;
    local_7c = param_1;
    local_74 = iVar10;
    local_6c = (int)local_ac;
    FUN_0021e880(&local_c0,&local_90,pdVar17,local_f0);
    if (uVar16 == 1) {
      *(undefined4 *)((int)param_1 + 0x44) = 1;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 8) =
           *(undefined4 *)((int)param_1 + *(int *)(param_1 + 9) * 4 + 0x40);
      *(undefined4 *)((int)param_1 + *(int *)(param_1 + 9) * 4 + 0x40) = 0;
      bVar19 = (local_d8 & 1) == 0;
      if (bVar19) {
        local_d8 = 1;
      }
      uVar5 = *(undefined4 *)((int)param_1 + 0x44);
      if (!bVar19) {
        local_d8 = 0xffffffff;
      }
      *(undefined4 *)((int)param_1 + 0x44) =
           *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x4c) * 4 + 0x40);
      *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x4c) * 4 + 0x40) = uVar5;
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(uint *)((int)param_1 + 0x9c) = local_d8;
      return;
    }
    dVar24 = param_1[0xd];
    uVar20 = uVar20 & 0xfffffff;
    if (dVar24 != 0.0) {
      dVar22 = (ABS(*pdVar12) / dVar24 + 1.0) * (1.0 - ABS(*pdVar12) / dVar24);
      if (dVar22 < 0.0) {
        dVar22 = (dVar24 / param_1[0xf]) * (dVar24 / param_1[0xf]) * 0.0;
        uVar11 = uVar20 | (uint)(dVar22 == 1.4901161193847656e-08) << 0x1e;
        uVar20 = uVar11 | (uint)(1.4901161193847656e-08 <= dVar22) << 0x1d;
        uVar16 = uVar20;
        if (!(bool)((byte)(uVar20 >> 0x1d) & 1) || SUB41(uVar11 >> 0x1e,0)) goto LAB_0021f10c;
        dVar23 = 0.0;
      }
      else {
        dVar23 = (dVar24 / param_1[0xf]) * (dVar24 / param_1[0xf]) * dVar22;
        uVar11 = uVar20 | (uint)(dVar23 == 1.4901161193847656e-08) << 0x1e;
        uVar16 = uVar11 | (uint)(1.4901161193847656e-08 <= dVar23) << 0x1d;
        if (!(bool)((byte)(uVar16 >> 0x1d) & 1) || SUB41(uVar11 >> 0x1e,0)) {
LAB_0021f10c:
          dVar24 = pdVar12[2] * pdVar12[2] + pdVar12[1] * pdVar12[1];
          uVar20 = uVar16 & 0xfffffff;
          if (dVar24 < 0.0) {
            sqrt(dVar24);
          }
          param_1[0xf] = SQRT(dVar24);
          param_1[0xd] = SQRT(dVar24);
          goto LAB_0021f0b6;
        }
        dVar23 = SQRT(dVar22);
        if (dVar22 < 0.0) {
          sqrt(dVar22);
          dVar24 = param_1[0xd];
        }
      }
      param_1[0xd] = dVar23 * dVar24;
    }
LAB_0021f0b6:
    pdVar12 = pdVar12 + 1;
    iVar4 = *(int *)(param_1 + 0x13);
    pdVar15 = pdVar15 + 4;
    pdVar17 = pdVar17 + 1;
    pdVar14 = pdVar14 + 3;
    pdVar13 = pdVar13 + 1;
    pdVar18 = pdVar18 + 1;
    uVar16 = 1;
    local_f0 = local_f0 + 1;
  } while( true );
}

