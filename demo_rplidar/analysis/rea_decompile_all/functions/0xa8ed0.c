// rea decompile_all
// name: FUN_000a8ed0
// address: 0xa8ed0
// body: available
// range: 0xa8ed0-0xa8faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a8ed0(float param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = *param_2;
  iVar9 = param_2[1] - iVar1;
  if (7 < iVar9) {
    fVar12 = 0.0;
    iVar8 = param_3 + 4;
    iVar7 = 1;
    do {
      iVar2 = *(int *)(param_3 + 8);
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar1 + (iVar7 + 0x3fffffff) * 4);
        iVar3 = iVar2;
        iVar6 = iVar8;
        do {
          if (*(int *)(iVar3 + 0x10) < iVar4) {
            iVar5 = *(int *)(iVar3 + 0xc);
          }
          else {
            iVar5 = *(int *)(iVar3 + 8);
            iVar6 = iVar3;
          }
          iVar3 = iVar5;
        } while (iVar5 != 0);
        if ((iVar6 != iVar8) && (*(int *)(iVar6 + 0x10) <= iVar4)) {
          iVar4 = *(int *)(iVar1 + (iVar7 + 0x3fffffff) * 4 + 4);
          iVar3 = iVar8;
          do {
            if (*(int *)(iVar2 + 0x10) < iVar4) {
              iVar5 = *(int *)(iVar2 + 0xc);
            }
            else {
              iVar5 = *(int *)(iVar2 + 8);
              iVar3 = iVar2;
            }
            iVar2 = iVar5;
          } while (iVar5 != 0);
          if ((iVar3 != iVar8) && (*(int *)(iVar3 + 0x10) <= iVar4)) {
            fVar10 = *(float *)(iVar3 + 0x18) - *(float *)(iVar6 + 0x18);
            fVar11 = *(float *)(iVar3 + 0x14) - *(float *)(iVar6 + 0x14);
            fVar10 = fVar10 * fVar10 + fVar11 * fVar11;
            if (fVar10 < 0.0) {
              sqrtf(fVar10);
            }
            fVar12 = fVar12 + SQRT(fVar10);
            if (param_1 < fVar12) {
              return 1;
            }
            iVar1 = *param_2;
            iVar9 = param_2[1] - iVar1;
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar9 >> 2);
  }
  return 0;
}

