// rea decompile_all
// name: FUN_003549a4
// address: 0x3549a4
// body: available
// range: 0x3549a4-0x354ce5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003549a4(int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,int param_7,
            int param_8,float *param_9)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar10;
  char *pcVar9;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  float *pfVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  uint in_fpscr;
  int iVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  int local_58;
  
  param_4 = param_4 >> 2;
  iVar8 = param_4 * (param_8 + 3);
  iVar12 = 0;
  iVar16 = 2;
  iVar17 = iVar8 * 4;
  iVar20 = VectorFloatToSigned((double)(param_9[1] * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  iVar19 = VectorFloatToSigned((double)(*param_9 * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  iVar21 = VectorFloatToSigned((double)(param_9[2] * 65536.0),(byte)(in_fpscr >> 0x16) & 3);
  do {
    if (0 < param_7 + 4) {
      if (param_7 < 5) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        puVar5 = (undefined4 *)(param_3 + iVar17);
        iVar6 = iVar12 + 0x50 + param_3;
        do {
          iVar2 = iVar2 + 8;
          HintPreloadData(iVar6);
          *(undefined4 *)(iVar6 + -0x50) = 0x1fffffff;
          *puVar5 = 0x1fffffff;
          *(undefined4 *)(iVar6 + -0x4c) = 0x1fffffff;
          puVar5[1] = 0x1fffffff;
          *(undefined4 *)(iVar6 + -0x48) = 0x1fffffff;
          puVar5[2] = 0x1fffffff;
          *(undefined4 *)(iVar6 + -0x44) = 0x1fffffff;
          puVar5[3] = 0x1fffffff;
          *(undefined4 *)(iVar6 + -0x40) = 0x1fffffff;
          puVar5[4] = 0x1fffffff;
          *(undefined4 *)(iVar6 + -0x3c) = 0x1fffffff;
          puVar5[5] = 0x1fffffff;
          *(undefined4 *)(iVar6 + -0x38) = 0x1fffffff;
          puVar5[6] = 0x1fffffff;
          *(undefined4 *)(iVar6 + -0x34) = 0x1fffffff;
          puVar5[7] = 0x1fffffff;
          puVar5 = puVar5 + 8;
          iVar6 = iVar6 + 0x20;
        } while (iVar2 != (param_7 - 5U & 0xfffffff8) + 8);
      }
      puVar5 = (undefined4 *)(iVar2 * 4 + iVar12 + param_3);
      puVar7 = (undefined4 *)(iVar2 * 4 + iVar17 + param_3);
      do {
        iVar2 = iVar2 + 1;
        *puVar5 = 0x1fffffff;
        *puVar7 = 0x1fffffff;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar2 < param_7 + 4);
    }
    iVar16 = iVar16 + -1;
    iVar12 = iVar12 + param_4 * 4;
    iVar17 = iVar17 + param_4 * -4;
  } while (iVar16 != 0);
  if (0 < param_8) {
    pcVar13 = (char *)(param_1 + param_7);
    piVar15 = (int *)(param_4 * 8 + 4 + param_3);
    local_58 = 0;
    do {
      piVar15[param_7 + 1] = 0x1fffffff;
      *piVar15 = 0x1fffffff;
      piVar15[param_7 + 2] = 0x1fffffff;
      piVar15[-1] = 0x1fffffff;
      if (0 < param_7) {
        piVar4 = piVar15 + param_4 * -2 + 1;
        piVar3 = piVar15 + (1 - param_4);
        pcVar10 = pcVar13 + -param_7;
        piVar11 = piVar15;
        do {
          while (pcVar9 = pcVar10 + 1, *pcVar10 == '\0') {
            piVar11 = piVar11 + 1;
            *piVar11 = 0;
            piVar4 = piVar4 + 1;
            piVar3 = piVar3 + 1;
            pcVar10 = pcVar9;
            if (pcVar9 == pcVar13) goto LAB_00354b6e;
          }
          piVar1 = piVar4 + -1;
          piVar4 = piVar4 + 1;
          iVar12 = *piVar1 + iVar21;
          if (iVar21 + *piVar4 <= *piVar1 + iVar21) {
            iVar12 = iVar21 + *piVar4;
          }
          iVar16 = piVar3[-2] + iVar21;
          if (iVar12 <= piVar3[-2] + iVar21) {
            iVar16 = iVar12;
          }
          iVar17 = piVar3[1] + iVar20;
          iVar12 = piVar3[-1] + iVar20;
          if (iVar16 <= piVar3[-1] + iVar20) {
            iVar12 = iVar16;
          }
          if (*piVar3 + iVar19 <= iVar12) {
            iVar12 = *piVar3 + iVar19;
          }
          if (iVar17 <= iVar12) {
            iVar12 = iVar17;
          }
          if (piVar3[2] + iVar21 <= iVar12) {
            iVar12 = piVar3[2] + iVar21;
          }
          if (*piVar11 + iVar19 <= iVar12) {
            iVar12 = *piVar11 + iVar19;
          }
          piVar11 = piVar11 + 1;
          *piVar11 = iVar12;
          piVar3 = piVar3 + 1;
          pcVar10 = pcVar9;
        } while (pcVar9 != pcVar13);
      }
LAB_00354b6e:
      pcVar13 = pcVar13 + param_2;
      local_58 = local_58 + 1;
      piVar15 = piVar15 + param_4;
    } while (param_8 != local_58);
  }
  param_8 = param_8 + -1;
  if ((-1 < param_8) && (0 < param_7)) {
    piVar15 = (int *)(param_3 + (iVar8 + param_4 * -2 + param_7 + 2) * 4);
    pfVar14 = (float *)(param_5 + param_8 * (param_6 >> 2) * 4);
    do {
      pfVar18 = pfVar14 + param_7;
      piVar3 = piVar15 + param_4 * 2;
      piVar4 = piVar15 + param_4;
      piVar11 = piVar15;
      do {
        iVar8 = piVar11[-1];
        if (iVar19 < iVar8) {
          iVar12 = piVar3[-2] + iVar21;
          if (iVar21 + *piVar3 <= piVar3[-2] + iVar21) {
            iVar12 = iVar21 + *piVar3;
          }
          if (iVar8 <= iVar12) {
            iVar12 = iVar8;
          }
          iVar16 = piVar4[1] + iVar21;
          if (iVar12 <= piVar4[1] + iVar21) {
            iVar16 = iVar12;
          }
          if (iVar20 + *piVar4 <= iVar16) {
            iVar16 = iVar20 + *piVar4;
          }
          if (iVar19 + piVar4[-1] <= iVar16) {
            iVar16 = iVar19 + piVar4[-1];
          }
          if (piVar4[-2] + iVar20 <= iVar16) {
            iVar16 = piVar4[-2] + iVar20;
          }
          if (iVar21 + piVar4[-3] <= iVar16) {
            iVar16 = iVar21 + piVar4[-3];
          }
          iVar8 = *piVar11 + iVar19;
          if (iVar16 <= *piVar11 + iVar19) {
            iVar8 = iVar16;
          }
          piVar11[-1] = iVar8;
        }
        piVar11 = piVar11 + -1;
        piVar3 = piVar3 + -1;
        piVar4 = piVar4 + -1;
        fVar22 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        pfVar18 = pfVar18 + -1;
        *pfVar18 = fVar22 * 1.5258789e-05;
      } while (pfVar14 != pfVar18);
      param_8 = param_8 + -1;
      pfVar14 = pfVar14 + -(param_6 >> 2);
      piVar15 = piVar15 + -param_4;
    } while (param_8 != -1);
  }
  return 0;
}

