// rea decompile_all
// name: FUN_0036bb40
// address: 0x36bb40
// body: available
// range: 0x36bb40-0x36bba1 inclusive
// range: 0x36bbac-0x36c06d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0036bec6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0036bb40(float *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double in_d4;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  double in_d5;
  undefined4 uVar17;
  float fVar18;
  float in_s13;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  double dVar22;
  double dVar24;
  double dVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int local_d8 [4];
  double local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  int local_a8 [17];
  
  iVar8 = 3;
  fVar20 = 0.0;
  iVar7 = 2;
  local_a8[0] = 0;
  local_a8[1] = 1;
  local_a8[2] = 2;
  local_a8[3] = 3;
  local_a8[4] = 0;
  local_a8[5] = 1;
  local_a8[6] = 3;
  local_a8[7] = 2;
  local_a8[8] = 2;
  local_a8[9] = 3;
  local_a8[10] = 0;
  local_a8[0xb] = 1;
  local_a8[0xc] = 2;
  local_a8[0xd] = 3;
  local_a8[0xe] = 1;
  local_a8[0xf] = 0;
  fVar28 = *param_1;
  fVar29 = param_1[1];
  local_d8[0] = 0;
  local_d8[1] = 1;
  local_d8[2] = 2;
  local_d8[3] = 3;
  pfVar4 = param_1;
  iVar9 = 0;
  while (iVar3 = iVar9 + 1, iVar3 != 4) {
    fVar19 = (pfVar4[2] - *pfVar4) * (pfVar4[2] - *pfVar4) +
             (pfVar4[3] - pfVar4[1]) * (pfVar4[3] - pfVar4[1]);
    uVar11 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
             (uint)(0.0 <= fVar19) << 0x1d;
    fVar21 = SQRT(fVar19);
    if ((int)uVar11 < 0) {
      sqrtf(fVar19);
    }
    in_fpscr = uVar11 & 0xfffffff | (uint)(fVar20 < fVar21) << 0x1f |
               (uint)(fVar20 == fVar21) << 0x1e | (uint)(fVar21 <= fVar20) << 0x1d;
    if ((int)in_fpscr < 0) {
      fVar20 = fVar21;
      local_d8[0] = iVar9;
      local_d8[1] = iVar3;
    }
    if (iVar7 != 4) {
      fVar19 = (pfVar4[4] - *pfVar4) * (pfVar4[4] - *pfVar4) +
               (pfVar4[5] - pfVar4[1]) * (pfVar4[5] - pfVar4[1]);
      uVar11 = uVar11 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar19) << 0x1d;
      fVar21 = SQRT(fVar19);
      if ((int)uVar11 < 0) {
        sqrtf(fVar19);
      }
      uVar1 = uVar11 & 0xfffffff | (uint)(fVar21 < fVar20) << 0x1f |
              (uint)(fVar21 == fVar20) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar21) || NAN(fVar20)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar20 = fVar21;
        local_d8[0] = iVar9;
        local_d8[1] = iVar7;
      }
      if (iVar8 != 4) {
        fVar19 = pfVar4[7] - (float)((ulonglong)*(undefined8 *)pfVar4 >> 0x20);
        fVar21 = pfVar4[6] - (float)*(undefined8 *)pfVar4;
        fVar19 = fVar19 * fVar19 + fVar21 * fVar21;
        uVar11 = uVar11 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar19) << 0x1d;
        fVar21 = SQRT(fVar19);
        if ((int)uVar11 < 0) {
          sqrtf(fVar19);
        }
        uVar11 = uVar11 & 0xfffffff | (uint)(fVar21 < fVar20) << 0x1f |
                 (uint)(fVar21 == fVar20) << 0x1e;
        in_fpscr = uVar11 | (uint)(NAN(fVar21) || NAN(fVar20)) << 0x1c;
        bVar2 = (byte)(uVar11 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          local_d8[1] = 3;
          fVar20 = fVar21;
          local_d8[0] = iVar9;
        }
      }
    }
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 1;
    pfVar4 = pfVar4 + 2;
    iVar9 = iVar3;
  }
  if (fVar20 == 0.0) {
    uVar5 = 1;
    fVar20 = 1.0;
    goto LAB_0036bfca;
  }
  if (local_d8[0] == 0) {
    iVar9 = 2;
LAB_0036bcb4:
    iVar7 = iVar9;
    if (local_d8[1] != 1) {
      if ((iVar9 == 2) || (local_d8[2] != 1)) {
        iVar7 = iVar9 + 1;
        local_d8[iVar9] = 1;
      }
      else {
        iVar7 = 3;
      }
    }
    if (local_d8[0] != 2) goto LAB_0036bcda;
LAB_0036bd0c:
    if ((local_d8[1] != 3) &&
       ((iVar7 == 2 || ((local_d8[2] != 3 && ((iVar7 == 3 || (iVar7 = 4, local_d8[3] != 3)))))))) {
      local_d8[iVar7] = 3;
    }
  }
  else {
    if (local_d8[1] == 0) {
      iVar7 = 2;
    }
    else {
      iVar7 = 3;
      local_d8[2] = 0;
    }
    iVar9 = iVar7;
    if (local_d8[0] != 1) goto LAB_0036bcb4;
LAB_0036bcda:
    if (local_d8[1] != 2) {
      iVar9 = iVar7;
      if (iVar7 != 2) {
        if (local_d8[2] == 2) goto LAB_0036bd08;
        if (iVar7 != 3) {
          iVar7 = 4;
          iVar9 = iVar7;
          if (local_d8[3] == 2) goto LAB_0036bd08;
        }
      }
      iVar7 = iVar9 + 1;
      local_d8[iVar9] = 2;
    }
LAB_0036bd08:
    if (local_d8[0] != 3) goto LAB_0036bd0c;
  }
  fVar20 = (param_1 + local_d8[0] * 2)[1];
  fVar19 = param_1[local_d8[0] * 2];
  fVar21 = (fVar20 + (param_1 + local_d8[1] * 2)[1]) * 0.5;
  fVar23 = (fVar19 + param_1[local_d8[1] * 2]) * 0.5;
  fVar20 = fVar21 - fVar20;
  fVar19 = fVar23 - fVar19;
  fVar20 = fVar20 * fVar20 + fVar19 * fVar19;
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f | (uint)(fVar20 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar20) << 0x1d;
  if ((int)uVar11 < 0) {
    sqrtf(fVar20);
  }
  fVar20 = SQRT(fVar20) * 1.03;
  uVar11 = uVar11 & 0xfffffff;
  if ((int)(uVar11 | (uint)(fVar20 < 1.0) << 0x1f | (uint)(fVar20 == 1.0) << 0x1e |
           (uint)(1.0 <= fVar20) << 0x1d) < 0) {
    fVar20 = 1.0;
    fVar19 = 1.0;
  }
  else {
    fVar19 = fVar20 * fVar20;
  }
  fVar15 = param_1[local_d8[2] * 2] - fVar23;
  fVar18 = (param_1 + local_d8[2] * 2)[1] - fVar21;
  fVar15 = (fVar19 - fVar15 * fVar15) - fVar18 * fVar18;
  uVar1 = uVar11 | (uint)(fVar15 < 0.0) << 0x1f;
  uVar10 = uVar1 | (uint)NAN(fVar15) << 0x1c;
  if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) &&
     (fVar15 = param_1[local_d8[3] * 2] - fVar23, fVar18 = (param_1 + local_d8[3] * 2)[1] - fVar21,
     fVar19 = (fVar19 - fVar15 * fVar15) - fVar18 * fVar18,
     uVar11 = uVar11 | (uint)(fVar19 < 0.0) << 0x1f, uVar10 = uVar11 | (uint)NAN(fVar19) << 0x1c,
     (byte)(uVar11 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1))) {
    uVar5 = 2;
    fVar29 = fVar21;
    fVar28 = fVar23;
  }
  else {
    fVar20 = 3.4028235e+38;
    iVar9 = -1;
    iVar7 = 0;
    piVar6 = local_a8;
    do {
      local_c8 = 0.0;
      fVar21 = param_1[piVar6[1] * 2];
      fVar19 = (param_1 + piVar6[1] * 2)[1];
      fVar18 = (param_1 + *piVar6 * 2)[1];
      fVar27 = param_1[*piVar6 * 2];
      fVar23 = (float)*(undefined8 *)(param_1 + piVar6[2] * 2);
      fVar15 = (float)((ulonglong)*(undefined8 *)(param_1 + piVar6[2] * 2) >> 0x20);
      dVar22 = (double)(fVar21 + fVar23) * 0.5;
      dVar25 = (double)(fVar15 - fVar19);
      dVar24 = (double)(fVar19 + fVar15) * 0.5;
      dVar26 = (double)(fVar21 - fVar23);
      dVar13 = (double)(fVar19 + fVar18) * 0.5;
      dVar12 = (double)(fVar27 + fVar21) * 0.5;
      uVar14 = (undefined4)((ulonglong)in_d4 >> 0x20);
      uVar5 = SUB84(dVar22,0);
      in_d4 = (double)CONCAT44(uVar14,uVar5);
      uVar17 = (undefined4)((ulonglong)in_d5 >> 0x20);
      uVar16 = SUB84(dVar25,0);
      in_d5 = (double)CONCAT44(uVar17,uVar16);
      iVar8 = FUN_0036b05c(SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20),
                           SUB84((double)(fVar19 - fVar18),0),
                           (int)((ulonglong)(double)(fVar19 - fVar18) >> 0x20),SUB84(dVar13,0),
                           (int)((ulonglong)dVar13 >> 0x20),SUB84((double)(fVar27 - fVar21),0),
                           (int)((ulonglong)(double)(fVar27 - fVar21) >> 0x20),uVar5,uVar14,uVar16,
                           uVar17,SUB84(dVar24,0),in_s13,SUB84(dVar26,0),&local_c8);
      if (-1 < iVar8) {
        fVar21 = (float)(dVar22 + dVar25 * local_c8);
        fVar23 = (float)(dVar24 + dVar26 * local_c8);
        fVar19 = (fVar18 - fVar23) * (fVar18 - fVar23) + (fVar27 - fVar21) * (fVar27 - fVar21);
        uVar11 = uVar10 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar19) << 0x1d;
        if ((int)uVar11 < 0) {
          sqrtf(fVar19);
        }
        in_s13 = SQRT(fVar19) * 1.03;
        dVar12 = 4.0;
        uVar11 = uVar11 & 0xfffffff;
        uVar1 = uVar11 | (uint)(in_s13 < 2.0) << 0x1f | (uint)(in_s13 == 2.0) << 0x1e |
                (uint)(2.0 <= in_s13) << 0x1d;
        if (-1 < (int)uVar1) {
          dVar12 = (double)in_s13;
        }
        if ((int)uVar1 < 0) {
          in_s13 = 2.0;
        }
        if (-1 < (int)uVar1) {
          dVar12 = dVar12 * dVar12;
        }
        in_d4 = (double)(param_1[piVar6[3] * 2] - fVar21);
        in_d5 = (double)((param_1 + piVar6[3] * 2)[1] - fVar23);
        dVar12 = (dVar12 - in_d4 * in_d4) - in_d5 * in_d5;
        uVar1 = uVar11 | (uint)(dVar12 < 0.0) << 0x1f;
        uVar10 = uVar1 | (uint)NAN(dVar12) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) {
          uVar10 = uVar11 | (uint)(in_s13 < fVar20) << 0x1f | (uint)(in_s13 == fVar20) << 0x1e |
                   (uint)(fVar20 <= in_s13) << 0x1d;
          if ((int)uVar10 < 0) {
            iVar9 = iVar7;
            fVar20 = in_s13;
            fVar28 = fVar21;
            fVar29 = fVar23;
          }
        }
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 4;
    } while (iVar7 != 4);
    if (iVar9 == -1) {
      iVar9 = 0;
    }
    uVar5 = 3;
    local_d8[2] = local_a8[iVar9 * 4 + 2];
    local_d8[3] = local_a8[iVar9 * 4 + 3];
    local_d8[0] = local_a8[iVar9 * 4];
    local_d8[1] = local_a8[iVar9 * 4 + 1];
  }
LAB_0036bfca:
  *param_2 = fVar28;
  param_2[1] = fVar29;
  *param_3 = fVar20;
  fVar20 = (param_1 + local_d8[0] * 2)[1];
  local_c0 = param_1[local_d8[1] * 2];
  fStack_bc = (param_1 + local_d8[1] * 2)[1];
  local_b8 = param_1[local_d8[2] * 2];
  fStack_b4 = (param_1 + local_d8[2] * 2)[1];
  local_b0 = param_1[local_d8[3] * 2];
  fStack_ac = (param_1 + local_d8[3] * 2)[1];
  *param_1 = param_1[local_d8[0] * 2];
  param_1[1] = fVar20;
  param_1[2] = local_c0;
  param_1[3] = fStack_bc;
  param_1[4] = local_b8;
  param_1[5] = fStack_b4;
  param_1[6] = local_b0;
  param_1[7] = fStack_ac;
  return uVar5;
}

