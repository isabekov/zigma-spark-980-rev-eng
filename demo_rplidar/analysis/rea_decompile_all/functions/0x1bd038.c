// rea decompile_all
// name: FUN_001bd038
// address: 0x1bd038
// body: available
// range: 0x1bd038-0x1bd153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd038(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  piVar4 = *(int **)(param_1 + 0x10);
  piVar7 = *(int **)(param_1 + 0xc);
  piVar5 = piVar4;
  if (piVar7 != piVar4) {
    FUN_001bcd84(piVar7,piVar4,(0x1f - LZCOUNT((int)piVar4 - (int)piVar7 >> 2)) * 2,param_2);
    if ((int)piVar4 - (int)piVar7 < 0x44) {
      FUN_001bcb24(piVar7,piVar4,param_2);
    }
    else {
      piVar5 = piVar7 + 0x10;
      FUN_001bcb24(piVar7,piVar5,param_2);
      if (piVar4 != piVar5) {
        fVar8 = *param_2;
        fVar10 = param_2[2];
        fVar9 = param_2[1];
        fVar11 = param_2[3];
        do {
          pfVar1 = (float *)*piVar5;
          fVar12 = pfVar1[1];
          fVar13 = *pfVar1;
          piVar7 = piVar5;
          while (pfVar2 = (float *)piVar7[-1],
                (fVar12 - fVar9) * (fVar11 - fVar9) + (fVar13 - fVar8) * (fVar10 - fVar8) <
                (pfVar2[1] - fVar9) * (fVar11 - fVar9) + (*pfVar2 - fVar8) * (fVar10 - fVar8)) {
            *piVar7 = (int)pfVar2;
            piVar7 = piVar7 + -1;
          }
          piVar5 = piVar5 + 1;
          *piVar7 = (int)pfVar1;
        } while (piVar4 != piVar5);
        piVar4 = *(int **)(param_1 + 0x10);
        piVar5 = *(int **)(param_1 + 0xc);
        goto LAB_001bd0ea;
      }
    }
    piVar4 = *(int **)(param_1 + 0x10);
    piVar5 = *(int **)(param_1 + 0xc);
  }
LAB_001bd0ea:
  uVar3 = (int)piVar4 - (int)piVar5;
  if (7 < uVar3) {
    uVar6 = 1;
    do {
      pfVar1 = (float *)piVar5[uVar6];
      uVar6 = uVar6 + 1;
      fVar8 = pfVar1[1] - ((float *)*piVar5)[1];
      fVar9 = *pfVar1 - *(float *)*piVar5;
      fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
      if (fVar8 < 0.0) {
        sqrtf(fVar8);
        piVar5 = *(int **)(param_1 + 0xc);
        uVar3 = *(int *)(param_1 + 0x10) - (int)piVar5;
      }
      pfVar1[5] = SQRT(fVar8);
    } while (uVar6 < (uint)((int)uVar3 >> 2));
  }
  return;
}

