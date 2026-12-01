// rea decompile_all
// name: FUN_0021fbb0
// address: 0x21fbb0
// body: available
// range: 0x21fbb0-0x21ffd1 inclusive
// range: 0x21ffe0-0x2201df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021fbb0(uint param_1,int param_2,uint *param_3,uint *param_4,double *param_5,int param_6)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  double in_d0;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double *local_88;
  uint local_84;
  int local_7c;
  int local_78;
  int local_70;
  double *local_6c;
  double *local_68;
  uint local_44;
  
  uVar15 = *param_3;
  uVar5 = param_3[1];
  pdVar10 = (double *)*param_4;
  if ((uVar15 & 7) == 0) {
    if (param_2 == 0) {
      local_44 = 0;
    }
    else {
      uVar11 = (uint)(((uint)pdVar10 & 7) != 0);
      local_44 = -uVar11;
      if (param_1 == local_44) {
        uVar11 = 1;
      }
      if (uVar11 != 0) {
        local_44 = 0;
      }
    }
  }
  else {
    local_44 = 0;
  }
  local_84 = param_1 + 3 & (int)param_1 >> 0x20;
  if (param_1 < 0xfffffffd) {
    local_84 = param_1;
  }
  local_84 = local_84 & 0xfffffffc;
  if (0 < (int)local_84) {
    local_7c = 0;
    local_70 = 0;
    local_6c = param_5;
    local_78 = uVar5 << 3;
    iVar3 = uVar5 * 0x10;
    local_68 = param_5 + param_6;
    do {
      iVar6 = local_7c + iVar3;
      iVar12 = iVar3 + local_78;
      if (param_2 < 1) {
        dVar26 = 0.0;
        dVar23 = dVar26;
        dVar27 = dVar26;
        dVar30 = dVar26;
      }
      else {
        dVar26 = 0.0;
        uVar11 = param_4[1];
        dVar23 = dVar26;
        dVar27 = dVar26;
        dVar30 = dVar26;
        if (param_2 < 5) {
          iVar13 = 0;
        }
        else {
          iVar7 = local_78 + 0x38 + uVar15;
          pdVar16 = pdVar10 + uVar11;
          iVar13 = 0;
          iVar8 = local_7c + 0x38 + uVar15;
          pdVar19 = (double *)(uVar15 + iVar12);
          pdVar4 = (double *)(uVar15 + iVar6);
          pdVar9 = pdVar10;
          do {
            dVar28 = *pdVar9;
            pdVar18 = pdVar9 + uVar11 * 2;
            pdVar2 = pdVar16 + uVar11 * 2;
            pdVar17 = (double *)(iVar7 + -0x38);
            iVar13 = iVar13 + 4;
            pdVar9 = pdVar9 + uVar11 * 4;
            pdVar21 = (double *)(iVar7 + -0x20);
            pdVar1 = (double *)(iVar7 + -0x30);
            dVar22 = *pdVar16;
            pdVar16 = pdVar16 + uVar11 * 4;
            HintPreloadData(iVar8);
            dVar24 = *pdVar18;
            pdVar18 = (double *)(iVar7 + -0x28);
            dVar25 = *pdVar2;
            HintPreloadData(iVar7);
            iVar7 = iVar7 + 0x20;
            dVar26 = dVar26 + dVar28 * *(double *)(iVar8 + -0x38) +
                     dVar22 * *(double *)(iVar8 + -0x30) + dVar24 * *(double *)(iVar8 + -0x28) +
                     dVar25 * *(double *)(iVar8 + -0x20);
            dVar30 = dVar30 + dVar28 * *pdVar17 + dVar22 * *pdVar1 + dVar24 * *pdVar18 +
                     dVar25 * *pdVar21;
            dVar23 = dVar23 + dVar28 * *pdVar4 + dVar22 * pdVar4[1] + dVar24 * pdVar4[2] +
                     dVar25 * pdVar4[3];
            dVar27 = dVar27 + dVar28 * *pdVar19 + dVar22 * pdVar19[1] + dVar24 * pdVar19[2] +
                     dVar25 * pdVar19[3];
            iVar8 = iVar8 + 0x20;
            pdVar19 = pdVar19 + 4;
            pdVar4 = pdVar4 + 4;
          } while (iVar13 != (param_2 - 5U & 0xfffffffc) + 4);
        }
        iVar8 = iVar13 * 8;
        pdVar19 = pdVar10 + iVar13 * uVar11;
        pdVar16 = (double *)(local_7c + iVar8 + uVar15);
        pdVar17 = (double *)(local_78 + iVar8 + uVar15);
        pdVar4 = (double *)(iVar8 + iVar6 + uVar15);
        pdVar9 = (double *)(iVar8 + iVar12 + uVar15);
        do {
          dVar28 = *pdVar19;
          iVar13 = iVar13 + 1;
          dVar29 = *pdVar16;
          pdVar16 = pdVar16 + 1;
          dVar22 = *pdVar17;
          pdVar17 = pdVar17 + 1;
          pdVar19 = pdVar19 + uVar11;
          dVar24 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          dVar25 = *pdVar9;
          pdVar9 = pdVar9 + 1;
          dVar26 = dVar26 + dVar29 * dVar28;
          dVar30 = dVar30 + dVar22 * dVar28;
          dVar23 = dVar23 + dVar28 * dVar24;
          dVar27 = dVar27 + dVar25 * dVar28;
        } while (iVar13 < param_2);
      }
      local_70 = local_70 + 4;
      pdVar19 = local_6c + param_6 * 2;
      local_7c = iVar6 + iVar3;
      local_78 = iVar12 + iVar3;
      *local_6c = *local_6c + in_d0 * dVar26;
      local_6c = local_6c + param_6 * 4;
      *local_68 = *local_68 + in_d0 * dVar30;
      *pdVar19 = *pdVar19 + dVar23 * in_d0;
      local_68[param_6 * 2] = local_68[param_6 * 2] + in_d0 * dVar27;
      local_68 = local_68 + param_6 * 4;
    } while (local_70 < (int)local_84);
  }
  if ((int)local_84 < (int)param_1) {
    dVar23 = 0.0;
    uVar11 = (-local_44 - 5 & 0xfffffffc) + local_44 + 4;
    pdVar19 = (double *)(uVar15 + uVar5 * local_84 * 8);
    local_88 = param_5 + param_6 * local_84;
    do {
      dVar27 = dVar23;
      if ((int)local_44 < 1) {
        if ((int)local_44 < 0) {
          uVar15 = param_4[1];
          if (((uint)pdVar19 & 7) == 0) {
            uVar14 = local_44;
            if ((int)local_44 < -4) {
              pdVar9 = pdVar19 + local_44 + 0xf;
              dVar27 = 0.0;
              pdVar4 = pdVar10 + uVar15 * (local_44 + 1);
              do {
                pdVar16 = pdVar9 + -0xf;
                pdVar2 = pdVar4 + -uVar15;
                dVar30 = *pdVar4;
                pdVar20 = pdVar4 + uVar15;
                pdVar17 = pdVar9 + -0xe;
                pdVar18 = pdVar4 + uVar15 * 2;
                pdVar21 = pdVar9 + -0xd;
                uVar14 = uVar14 + 4;
                pdVar4 = pdVar4 + uVar15 * 4;
                pdVar1 = pdVar9 + -0xc;
                HintPreloadData(pdVar9);
                pdVar9 = pdVar9 + 4;
                dVar27 = dVar27 + *pdVar2 * *pdVar16 + dVar30 * *pdVar17 + *pdVar20 * *pdVar21 +
                         *pdVar18 * *pdVar1;
              } while (uVar14 != uVar11);
            }
            else {
              dVar27 = 0.0;
            }
            pdVar9 = pdVar19 + uVar14;
            pdVar4 = pdVar10 + uVar15 * uVar14;
            do {
              dVar30 = *pdVar9;
              pdVar9 = pdVar9 + 1;
              dVar26 = *pdVar4;
              pdVar4 = pdVar4 + uVar15;
              dVar27 = dVar27 + dVar30 * dVar26;
            } while (pdVar9 != pdVar19);
            dVar27 = dVar27 + 0.0;
          }
          else {
            uVar14 = local_44;
            if ((int)local_44 < -4) {
              pdVar9 = pdVar19 + local_44 + 0xf;
              dVar27 = 0.0;
              pdVar4 = pdVar10 + uVar15 * (local_44 + 1);
              do {
                pdVar16 = pdVar9 + -0xf;
                pdVar2 = pdVar4 + -uVar15;
                dVar30 = *pdVar4;
                pdVar20 = pdVar4 + uVar15;
                pdVar17 = pdVar9 + -0xe;
                pdVar18 = pdVar4 + uVar15 * 2;
                pdVar21 = pdVar9 + -0xd;
                uVar14 = uVar14 + 4;
                pdVar4 = pdVar4 + uVar15 * 4;
                pdVar1 = pdVar9 + -0xc;
                HintPreloadData(pdVar9);
                pdVar9 = pdVar9 + 4;
                dVar27 = dVar27 + *pdVar2 * *pdVar16 + dVar30 * *pdVar17 + *pdVar20 * *pdVar21 +
                         *pdVar18 * *pdVar1;
              } while (uVar14 != uVar11);
            }
            else {
              dVar27 = 0.0;
            }
            pdVar9 = pdVar19 + uVar14;
            pdVar4 = pdVar10 + uVar15 * uVar14;
            do {
              dVar30 = *pdVar9;
              pdVar9 = pdVar9 + 1;
              dVar26 = *pdVar4;
              pdVar4 = pdVar4 + uVar15;
              dVar27 = dVar27 + dVar30 * dVar26;
            } while (pdVar9 != pdVar19);
            dVar27 = dVar27 + 0.0;
          }
        }
      }
      else {
        uVar15 = param_4[1];
        if ((int)local_44 < 5) {
          iVar3 = 0;
        }
        else {
          pdVar16 = pdVar10 + uVar15;
          iVar3 = 0;
          pdVar4 = pdVar10;
          pdVar9 = pdVar19 + 0xf;
          do {
            dVar30 = *pdVar4;
            pdVar17 = pdVar4 + uVar15 * 2;
            pdVar21 = pdVar16 + uVar15 * 2;
            dVar26 = *pdVar16;
            iVar3 = iVar3 + 4;
            pdVar4 = pdVar4 + uVar15 * 4;
            pdVar16 = pdVar16 + uVar15 * 4;
            HintPreloadData(pdVar9);
            dVar27 = dVar27 + dVar30 * pdVar9[-0xf] + dVar26 * pdVar9[-0xe] +
                     *pdVar17 * pdVar9[-0xd] + *pdVar21 * pdVar9[-0xc];
            pdVar9 = pdVar9 + 4;
          } while (iVar3 != (local_44 - 5 & 0xfffffffc) + 4);
        }
        pdVar4 = pdVar19 + iVar3;
        pdVar9 = pdVar10 + uVar15 * iVar3;
        do {
          dVar26 = *pdVar9;
          iVar3 = iVar3 + 1;
          dVar30 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          pdVar9 = pdVar9 + uVar15;
          dVar27 = dVar27 + dVar30 * dVar26;
        } while (iVar3 < (int)local_44);
      }
      if (0 < param_2) {
        uVar15 = param_4[1];
        if (param_2 < 5) {
          iVar6 = uVar15 << 3;
          iVar3 = 0;
        }
        else {
          iVar6 = uVar15 * 8;
          pdVar16 = pdVar10 + uVar15;
          pdVar9 = pdVar19 + 0xf;
          iVar3 = 0;
          pdVar4 = pdVar10;
          do {
            dVar30 = *pdVar4;
            pdVar20 = pdVar4 + uVar15 * 2;
            pdVar17 = pdVar9 + -0xf;
            pdVar2 = pdVar16 + uVar15 * 2;
            dVar26 = *pdVar16;
            iVar3 = iVar3 + 4;
            pdVar21 = pdVar9 + -0xe;
            pdVar1 = pdVar9 + -0xd;
            pdVar4 = pdVar4 + uVar15 * 4;
            pdVar16 = pdVar16 + uVar15 * 4;
            pdVar18 = pdVar9 + -0xc;
            HintPreloadData(pdVar9);
            pdVar9 = pdVar9 + 4;
            dVar27 = dVar27 + dVar30 * *pdVar17 + dVar26 * *pdVar21 + *pdVar20 * *pdVar1 +
                     *pdVar2 * *pdVar18;
          } while (iVar3 != (param_2 - 5U & 0xfffffffc) + 4);
        }
        pdVar4 = pdVar19 + iVar3;
        pdVar9 = pdVar10 + uVar15 * iVar3;
        do {
          dVar26 = *pdVar9;
          iVar3 = iVar3 + 1;
          dVar30 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          pdVar9 = (double *)((int)pdVar9 + iVar6);
          dVar27 = dVar27 + dVar30 * dVar26;
        } while (iVar3 < param_2);
      }
      local_84 = local_84 + 1;
      pdVar19 = pdVar19 + uVar5;
      *local_88 = *local_88 + in_d0 * dVar27;
      local_88 = local_88 + param_6;
    } while (param_1 != local_84);
  }
  return;
}

