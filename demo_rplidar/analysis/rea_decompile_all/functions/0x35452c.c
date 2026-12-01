// rea decompile_all
// name: FUN_0035452c
// address: 0x35452c
// body: available
// range: 0x35452c-0x35478f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0035452c(int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,int param_7,
            int param_8,float *param_9)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar11;
  char *pcVar10;
  float *pfVar12;
  int *piVar13;
  float *pfVar14;
  char *pcVar15;
  uint in_fpscr;
  int iVar16;
  int iVar17;
  float fVar18;
  
  param_4 = param_4 >> 2;
  iVar3 = param_8 * param_4 + param_4;
  iVar16 = VectorFloatToSigned((double)(*param_9 * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  iVar17 = VectorFloatToSigned((double)(param_9[1] * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  if (0 < param_7 + 2) {
    iVar6 = iVar3 * 4;
    if (param_7 < 7) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      puVar2 = (undefined4 *)(param_3 + iVar6);
      iVar4 = param_3 + 0x5c;
      do {
        iVar1 = iVar1 + 8;
        HintPreloadData(iVar4);
        *(undefined4 *)(iVar4 + -0x5c) = 0x1fffffff;
        *puVar2 = 0x1fffffff;
        *(undefined4 *)(iVar4 + -0x58) = 0x1fffffff;
        puVar2[1] = 0x1fffffff;
        *(undefined4 *)(iVar4 + -0x54) = 0x1fffffff;
        puVar2[2] = 0x1fffffff;
        *(undefined4 *)(iVar4 + -0x50) = 0x1fffffff;
        puVar2[3] = 0x1fffffff;
        *(undefined4 *)(iVar4 + -0x4c) = 0x1fffffff;
        puVar2[4] = 0x1fffffff;
        *(undefined4 *)(iVar4 + -0x48) = 0x1fffffff;
        puVar2[5] = 0x1fffffff;
        *(undefined4 *)(iVar4 + -0x44) = 0x1fffffff;
        puVar2[6] = 0x1fffffff;
        *(undefined4 *)(iVar4 + -0x40) = 0x1fffffff;
        puVar2[7] = 0x1fffffff;
        puVar2 = puVar2 + 8;
        iVar4 = iVar4 + 0x20;
      } while (iVar1 != (param_7 - 7U & 0xfffffff8) + 8);
    }
    puVar2 = (undefined4 *)(iVar1 * 4 + param_3);
    puVar7 = (undefined4 *)(iVar6 + iVar1 * 4 + param_3);
    do {
      iVar1 = iVar1 + 1;
      *puVar2 = 0x1fffffff;
      *puVar7 = 0x1fffffff;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < param_7 + 2);
  }
  if (0 < param_8) {
    pcVar15 = (char *)(param_1 + param_7);
    iVar1 = 0;
    iVar6 = param_7 * 4 + param_4 * 4 + param_3;
    do {
      *(undefined4 *)(iVar6 + 4) = 0x1fffffff;
      iVar1 = iVar1 + 1;
      *(undefined4 *)(iVar6 + param_7 * -4) = 0x1fffffff;
      if (0 < param_7) {
        piVar8 = (int *)(param_4 * -4 + 4 + param_7 * -4 + iVar6);
        piVar13 = (int *)(iVar6 + param_7 * -4);
        pcVar11 = pcVar15 + -param_7;
        do {
          while (pcVar10 = pcVar11 + 1, *pcVar11 == '\0') {
            piVar13 = piVar13 + 1;
            *piVar13 = 0;
            piVar8 = piVar8 + 1;
            pcVar11 = pcVar10;
            if (pcVar10 == pcVar15) goto LAB_00354688;
          }
          piVar9 = piVar8 + -1;
          iVar5 = *piVar8;
          piVar8 = piVar8 + 1;
          iVar4 = *piVar9 + iVar17;
          if (iVar5 + iVar16 <= *piVar9 + iVar17) {
            iVar4 = iVar5 + iVar16;
          }
          iVar5 = iVar17 + *piVar8;
          if (iVar4 <= iVar17 + *piVar8) {
            iVar5 = iVar4;
          }
          iVar4 = iVar16 + *piVar13;
          if (iVar5 <= iVar16 + *piVar13) {
            iVar4 = iVar5;
          }
          piVar13 = piVar13 + 1;
          *piVar13 = iVar4;
          pcVar11 = pcVar10;
        } while (pcVar10 != pcVar15);
      }
LAB_00354688:
      iVar6 = iVar6 + param_4 * 4;
      pcVar15 = pcVar15 + param_2;
    } while (param_8 != iVar1);
  }
  param_8 = param_8 + -1;
  if ((-1 < param_8) && (0 < param_7)) {
    piVar13 = (int *)(param_3 + ((iVar3 - param_4) + param_7 + 1) * 4);
    pfVar14 = (float *)(param_5 + param_8 * (param_6 >> 2) * 4);
    do {
      pfVar12 = pfVar14 + param_7;
      piVar9 = piVar13 + param_4;
      piVar8 = piVar13;
      do {
        iVar3 = piVar8[-1];
        if (iVar16 < iVar3) {
          iVar6 = piVar9[-1] + iVar16;
          if (iVar17 + *piVar9 <= piVar9[-1] + iVar16) {
            iVar6 = iVar17 + *piVar9;
          }
          if (iVar6 <= iVar3) {
            iVar3 = iVar6;
          }
          if (iVar17 + piVar9[-2] <= iVar3) {
            iVar3 = iVar17 + piVar9[-2];
          }
          if (*piVar8 + iVar16 <= iVar3) {
            iVar3 = *piVar8 + iVar16;
          }
          piVar8[-1] = iVar3;
        }
        piVar8 = piVar8 + -1;
        piVar9 = piVar9 + -1;
        fVar18 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        pfVar12 = pfVar12 + -1;
        *pfVar12 = fVar18 * 1.5258789e-05;
      } while (pfVar14 != pfVar12);
      param_8 = param_8 + -1;
      pfVar14 = pfVar14 + -(param_6 >> 2);
      piVar13 = piVar13 + -param_4;
    } while (param_8 != -1);
  }
  return 0;
}

