// rea decompile_all
// name: FUN_0010bbd0
// address: 0x10bbd0
// body: available
// range: 0x10bbd0-0x10bf99 inclusive
// range: 0x10bfa4-0x10c10d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010bbd0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  void *local_40;
  int local_3c;
  void *local_34;
  int local_30;
  
  pfVar5 = (float *)*param_1;
  if ((float *)param_1[1] == pfVar5) {
    return 0;
  }
  pfVar7 = (float *)*param_2;
  if ((float *)param_2[1] == pfVar7) {
    return 0;
  }
  iVar8 = param_1[1] - (int)pfVar5 >> 3;
  iVar1 = param_2[1] - (int)pfVar7 >> 3;
  if (iVar8 < 1) {
    if (iVar1 < 1) {
      return 0;
    }
    fVar19 = 3.4028235e+38;
    fVar24 = -3.4028235e+38;
    fVar20 = fVar19;
    fVar16 = fVar24;
  }
  else {
    fVar19 = 3.4028235e+38;
    fVar20 = fVar19;
    if (iVar8 < 5) {
      fVar24 = -3.4028235e+38;
      iVar2 = 0;
      fVar16 = fVar24;
    }
    else {
      fVar24 = -3.4028235e+38;
      iVar2 = 0;
      pfVar3 = pfVar5;
      fVar16 = fVar24;
      do {
        fVar17 = *pfVar3;
        iVar2 = iVar2 + 4;
        fVar23 = pfVar3[1];
        fVar21 = pfVar3[2];
        fVar22 = pfVar3[3];
        if (fVar24 < fVar17) {
          fVar24 = fVar17;
        }
        if (fVar17 < fVar19) {
          fVar19 = fVar17;
        }
        fVar17 = pfVar3[4];
        if (fVar16 < fVar23) {
          fVar16 = fVar23;
        }
        if (fVar23 < fVar20) {
          fVar20 = fVar23;
        }
        fVar23 = pfVar3[5];
        if (fVar24 < fVar21) {
          fVar24 = fVar21;
        }
        if (fVar19 <= fVar21) {
          fVar21 = fVar19;
        }
        fVar19 = pfVar3[6];
        if (fVar16 < fVar22) {
          fVar16 = fVar22;
        }
        if (fVar20 <= fVar22) {
          fVar22 = fVar20;
        }
        fVar20 = pfVar3[7];
        if (fVar24 < fVar17) {
          fVar24 = fVar17;
        }
        if (fVar21 <= fVar17) {
          fVar17 = fVar21;
        }
        if (fVar16 < fVar23) {
          fVar16 = fVar23;
        }
        if (fVar22 <= fVar23) {
          fVar23 = fVar22;
        }
        if (fVar24 < fVar19) {
          fVar24 = fVar19;
        }
        if (fVar17 <= fVar19) {
          fVar19 = fVar17;
        }
        if (fVar16 < fVar20) {
          fVar16 = fVar20;
        }
        if (fVar23 <= fVar20) {
          fVar20 = fVar23;
        }
        HintPreloadData(pfVar3 + 0x27);
        pfVar3 = pfVar3 + 8;
      } while (iVar2 != (iVar8 - 5U & 0xfffffffc) + 4);
    }
    pfVar5 = pfVar5 + iVar2 * 2;
    do {
      fVar21 = *pfVar5;
      iVar2 = iVar2 + 1;
      fVar22 = pfVar5[1];
      pfVar5 = pfVar5 + 2;
      if (fVar24 < fVar21) {
        fVar24 = fVar21;
      }
      if (fVar21 < fVar19) {
        fVar19 = fVar21;
      }
      if (fVar16 < fVar22) {
        fVar16 = fVar22;
      }
      if (fVar22 < fVar20) {
        fVar20 = fVar22;
      }
    } while (iVar2 < iVar8);
    if (iVar1 < 1) {
      fVar21 = 3.4028235e+38;
      fVar17 = -3.4028235e+38;
      fVar22 = fVar21;
      fVar23 = fVar17;
      goto LAB_0010bf0c;
    }
  }
  fVar21 = 3.4028235e+38;
  fVar22 = fVar21;
  if (iVar1 < 5) {
    fVar17 = -3.4028235e+38;
    iVar8 = 0;
    fVar23 = fVar17;
  }
  else {
    fVar17 = -3.4028235e+38;
    iVar8 = 0;
    pfVar5 = pfVar7;
    fVar23 = fVar17;
    do {
      fVar13 = *pfVar5;
      iVar8 = iVar8 + 4;
      fVar18 = pfVar5[1];
      fVar14 = pfVar5[2];
      fVar15 = pfVar5[3];
      if (fVar17 < fVar13) {
        fVar17 = fVar13;
      }
      if (fVar13 < fVar21) {
        fVar21 = fVar13;
      }
      fVar13 = pfVar5[4];
      if (fVar23 < fVar18) {
        fVar23 = fVar18;
      }
      if (fVar18 < fVar22) {
        fVar22 = fVar18;
      }
      fVar18 = pfVar5[5];
      if (fVar17 < fVar14) {
        fVar17 = fVar14;
      }
      if (fVar21 <= fVar14) {
        fVar14 = fVar21;
      }
      fVar21 = pfVar5[6];
      if (fVar23 < fVar15) {
        fVar23 = fVar15;
      }
      if (fVar22 <= fVar15) {
        fVar15 = fVar22;
      }
      fVar22 = pfVar5[7];
      if (fVar17 < fVar13) {
        fVar17 = fVar13;
      }
      if (fVar14 <= fVar13) {
        fVar13 = fVar14;
      }
      if (fVar23 < fVar18) {
        fVar23 = fVar18;
      }
      if (fVar15 <= fVar18) {
        fVar18 = fVar15;
      }
      if (fVar17 < fVar21) {
        fVar17 = fVar21;
      }
      if (fVar13 <= fVar21) {
        fVar21 = fVar13;
      }
      if (fVar23 < fVar22) {
        fVar23 = fVar22;
      }
      if (fVar18 <= fVar22) {
        fVar22 = fVar18;
      }
      HintPreloadData(pfVar5 + 0x27);
      pfVar5 = pfVar5 + 8;
    } while (iVar8 != (iVar1 - 5U & 0xfffffffc) + 4);
  }
  pfVar7 = pfVar7 + iVar8 * 2;
  do {
    fVar14 = *pfVar7;
    iVar8 = iVar8 + 1;
    fVar15 = pfVar7[1];
    pfVar7 = pfVar7 + 2;
    if (fVar17 < fVar14) {
      fVar17 = fVar14;
    }
    if (fVar14 < fVar21) {
      fVar21 = fVar14;
    }
    if (fVar23 < fVar15) {
      fVar23 = fVar15;
    }
    if (fVar15 < fVar22) {
      fVar22 = fVar15;
    }
  } while (iVar8 < iVar1);
LAB_0010bf0c:
  if ((((fVar24 < fVar21) || (fVar17 < fVar19)) || (fVar16 < fVar22)) || (fVar23 < fVar20)) {
    return 0;
  }
  FUN_0010bb28(&local_40,param_1);
  FUN_0010bb28(&local_34,param_2);
  pvVar9 = local_40;
  if (0xf < local_3c - (int)local_40) {
    iVar1 = (int)local_40 + 0x44;
    do {
      if (0 < local_30 - (int)local_34 >> 4) {
        fVar24 = *(float *)(iVar1 + -0x44);
        iVar8 = (int)local_34 + 0x6c;
        fVar16 = *(float *)(iVar1 + -0x40);
        HintPreloadData(iVar1);
        fVar19 = *(float *)(iVar1 + -0x3c) - fVar24;
        fVar20 = *(float *)(iVar1 + -0x38) - fVar16;
        do {
          fVar17 = *(float *)(iVar8 + -0x6c);
          fVar23 = *(float *)(iVar8 + -0x68);
          fVar21 = *(float *)(iVar8 + -100) - fVar17;
          fVar22 = *(float *)(iVar8 + -0x60) - fVar23;
          HintPreloadData(iVar8);
          if ((((fVar24 - fVar17) * fVar22 - (fVar16 - fVar23) * fVar21) *
               ((*(float *)(iVar1 + -0x3c) - fVar17) * fVar22 -
               (*(float *)(iVar1 + -0x38) - fVar23) * fVar21) <= 0.0) &&
             (((fVar17 - fVar24) * fVar20 - (fVar23 - fVar16) * fVar19) *
              ((*(float *)(iVar8 + -100) - fVar24) * fVar20 -
              (*(float *)(iVar8 + -0x60) - fVar16) * fVar19) <= 0.0)) {
            iVar1 = 1;
            goto LAB_0010c02c;
          }
          iVar8 = iVar8 + 0x10;
        } while (iVar8 != (int)local_34 + (local_30 - (int)local_34) + 0x6c);
      }
      iVar1 = iVar1 + 0x10;
    } while ((int)local_40 + (local_3c - (int)local_40) + 0x44 != iVar1);
  }
  iVar11 = *param_1;
  iVar10 = param_1[1];
  iVar4 = param_2[1];
  iVar6 = *param_2;
  iVar8 = iVar10 - iVar11 >> 3;
  iVar2 = iVar4 - iVar6 >> 3;
  iVar12 = iVar11;
  if (0 < iVar8) {
    do {
      iVar1 = FUN_00100bb8(iVar6,iVar2,iVar12);
      if (iVar1 != 0) goto LAB_0010c02c;
      iVar12 = iVar12 + 8;
    } while (iVar12 != iVar10);
  }
  if (iVar2 < 1) {
    iVar1 = 0;
  }
  else {
    do {
      iVar1 = FUN_00100bb8(iVar11,iVar8,iVar6);
      if (iVar1 != 0) break;
      iVar6 = iVar6 + 8;
    } while (iVar6 != iVar4);
  }
LAB_0010c02c:
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
    pvVar9 = local_40;
  }
  if (pvVar9 == (void *)0x0) {
    return iVar1;
  }
  operator_delete(pvVar9);
  return iVar1;
}

