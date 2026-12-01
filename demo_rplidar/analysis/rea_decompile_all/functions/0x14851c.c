// rea decompile_all
// name: FUN_0014851c
// address: 0x14851c
// body: available
// range: 0x14851c-0x148711 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0014851c(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,int param_6,
            undefined4 param_7,int param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  piVar1 = (int *)FUN_000ffbbc(param_7);
  piVar5 = (int *)*piVar1;
  piVar7 = (int *)piVar1[1];
  if (piVar5 == piVar7) {
    fVar11 = 100.0;
  }
  else {
    fVar11 = 100.0;
    if (!(piVar7 < &DAT_0000001c || piVar7 + -7 <= piVar5 + 1)) {
      do {
        piVar6 = piVar5 + 8;
        piVar2 = piVar5 + 9;
        HintPreloadData(piVar5 + 0x19);
        fVar8 = *(float *)(param_6 + *piVar5 * 4);
        fVar10 = *(float *)(param_6 + piVar5[1] * 4);
        fVar9 = *(float *)(param_6 + piVar5[2] * 4);
        if (fVar8 < fVar11) {
          fVar11 = fVar8;
        }
        if (fVar10 < fVar11) {
          fVar11 = fVar10;
        }
        fVar8 = *(float *)(param_6 + piVar5[3] * 4);
        if (fVar11 <= fVar9) {
          fVar9 = fVar11;
        }
        fVar11 = *(float *)(param_6 + piVar5[4] * 4);
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        fVar9 = *(float *)(param_6 + piVar5[5] * 4);
        if (fVar8 <= fVar11) {
          fVar11 = fVar8;
        }
        fVar8 = *(float *)(param_6 + piVar5[6] * 4);
        if (fVar11 <= fVar9) {
          fVar9 = fVar11;
        }
        fVar11 = *(float *)(param_6 + piVar5[7] * 4);
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        if (fVar8 <= fVar11) {
          fVar11 = fVar8;
        }
        piVar5 = piVar6;
      } while (piVar2 < piVar7 + -7);
    }
    do {
      piVar2 = piVar5 + 1;
      fVar9 = *(float *)(param_6 + *piVar5 * 4);
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      piVar5 = piVar2;
    } while (piVar2 != piVar7);
  }
  if (((fVar11 <= param_2) && (fVar11 = (float)FUN_000ffc4c(param_7), fVar11 <= param_1)) &&
     (fVar11 = (float)FUN_000ffc58(param_7), param_3 <= fVar11)) {
    if (param_8 == 0) {
LAB_001486ca:
      if (param_4 <= 0.0) {
        return 1;
      }
      iVar3 = 0;
      do {
        iVar4 = *piVar1;
        if ((piVar1[1] - iVar4 >> 2) + -1 <= iVar3) {
          return 1;
        }
        fVar11 = (float)FUN_001000f4(param_7,*(undefined4 *)(iVar4 + iVar3 * 4),
                                     *(undefined4 *)(iVar4 + iVar3 * 4 + 4));
        iVar3 = iVar3 + 1;
      } while (fVar11 <= param_4);
    }
    else {
      iVar3 = 0;
      piVar5 = (int *)*piVar1;
      do {
        if ((piVar1[1] - *piVar1 >> 2) + -1 <= iVar3) goto LAB_001486ca;
        iVar4 = *piVar5;
        piVar7 = piVar5 + 1;
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
      } while ((uint)(*piVar7 - iVar4) < 0x2e);
    }
  }
  return 0;
}

