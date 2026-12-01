// rea decompile_all
// name: FUN_00055360
// address: 0x55360
// body: available
// range: 0x55360-0x557d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00055360(undefined4 param_1,undefined4 param_2,int *param_3,float *param_4,float *param_5,
                undefined4 param_6)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_4c;
  byte local_48;
  int local_44 [2];
  void *local_3c;
  int local_38;
  undefined4 local_34;
  
  fVar20 = param_4[1];
  fVar21 = param_5[3];
  bVar2 = FUN_00050588(param_1,param_2,(int)param_5[2],(int)fVar21,(int)*param_4,(int)fVar20);
  bVar2 = (bVar2 ^ 1) & 1;
  if (fVar21 == fVar20) {
    bVar2 = 0;
  }
  if (bVar2 == 0) {
    return 0;
  }
  fVar17 = (float)VectorSignedToFloat(param_6,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  if (fVar17 < ABS(fVar20 - fVar21)) {
    return 0;
  }
  fVar20 = *param_5;
  fVar21 = param_5[2];
  if (fVar21 < fVar20) {
    fVar14 = *param_4;
    fVar17 = param_4[2];
    if (fVar14 < fVar17) goto LAB_0005541a;
  }
  if (fVar21 <= fVar20) {
    return 0;
  }
  fVar14 = *param_4;
  bVar2 = 0;
  fVar17 = param_4[2];
  if (fVar14 <= fVar17) {
    return 0;
  }
LAB_0005541a:
  iVar6 = *param_3;
  iVar11 = (param_3[1] - iVar6 >> 2) * -0x55555555;
  if (iVar11 < 1) {
    iVar13 = 0;
    iVar12 = 0;
    iVar8 = 0;
  }
  else {
    iVar3 = 0;
    iVar9 = iVar6 + 0x28;
    iVar12 = 0;
    iVar13 = 0;
    iVar8 = 0;
    do {
      HintPreloadData(iVar9);
      iVar1 = *(int *)(iVar9 + -0x24) - *(int *)(iVar9 + -0x28) >> 4;
      if (0 < iVar1) {
        iVar5 = *(int *)(iVar9 + -0x28) + 0x50;
        iVar4 = 0;
        do {
          fVar19 = *(float *)(iVar5 + -0x50);
          fVar18 = *(float *)(iVar5 + -0x4c);
          fVar15 = *(float *)(iVar5 + -0x48);
          fVar16 = *(float *)(iVar5 + -0x44);
          HintPreloadData(iVar5);
          if (fVar16 == param_4[3] &&
              (fVar15 == fVar17 && (fVar18 == param_4[1] && fVar19 == fVar14))) {
            iVar8 = iVar3;
          }
          else if (fVar16 == param_4[1] &&
                   (fVar15 == fVar14 && (fVar19 == fVar17 && fVar18 == param_4[3]))) {
            iVar8 = iVar3;
          }
          if (fVar16 == param_5[3] &&
              (fVar21 == fVar15 && (fVar19 == fVar20 && fVar18 == param_5[1]))) {
            iVar12 = iVar4;
            iVar13 = iVar3;
          }
          else if ((fVar18 == param_5[3] && fVar19 == fVar21) &&
                  (fVar16 == param_5[1] && fVar20 == fVar15)) {
            iVar12 = iVar4;
            iVar13 = iVar3;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 != iVar1);
      }
      iVar3 = iVar3 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar3 != iVar11);
    iVar12 = iVar12 << 4;
    iVar13 = iVar13 * 0xc;
  }
  local_3c = (void *)0x0;
  local_38 = 0;
  local_34 = 0;
  FUN_00055298(&local_3c,*(int *)(iVar6 + iVar13) + iVar12);
  piVar10 = (int *)(*param_3 + iVar8 * 0xc);
  if (0xf < local_38 - (int)local_3c) {
    iVar6 = 0;
    do {
      local_4c = iVar6;
      local_48 = bVar2;
      iVar11 = FUN_00050650(param_1,param_2,&local_3c,piVar10,&local_4c,local_44);
      if (iVar11 != 0) {
        pfVar7 = (float *)(*piVar10 + local_44[0] * 0x10);
        if ((pfVar7[3] == param_4[3] &&
             (pfVar7[2] == param_4[2] && (pfVar7[1] == param_4[1] && *pfVar7 == *param_4))) ||
           ((pfVar7[1] == param_4[3] && param_4[2] == *pfVar7 &&
            (param_4[1] == pfVar7[3] && pfVar7[2] == *param_4)))) {
          pfVar7 = (float *)((int)local_3c + local_4c * 0x10);
          if ((pfVar7[3] == param_5[3] &&
               (pfVar7[2] == param_5[2] && (pfVar7[1] == param_5[1] && *pfVar7 == *param_5))) ||
             ((param_5[3] == pfVar7[1] && *pfVar7 == param_5[2] &&
              (pfVar7[3] == param_5[1] && pfVar7[2] == *param_5)))) {
            if (local_3c == (void *)0x0) {
              return iVar11;
            }
            operator_delete(local_3c);
            return iVar11;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_38 - (int)local_3c >> 4);
  }
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  return 0;
}

