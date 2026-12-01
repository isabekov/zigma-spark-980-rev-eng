// rea decompile_all
// name: FUN_000ffe8c
// address: 0xffe8c
// body: available
// range: 0xffe8c-0xfff67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000ffe8c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double __x;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if ((uint)(*(int *)(param_1 + 0x8c) - iVar1) >> 2 == 0) {
    fVar12 = 0.0;
    fVar11 = fVar12;
  }
  else {
    fVar12 = 0.0;
    uVar3 = 0;
    fVar11 = fVar12;
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      fVar8 = *(float *)(iVar1 + iVar2);
      fVar10 = *(float *)(*(int *)(param_1 + 0xb8) + iVar2);
      fVar7 = *(float *)(*(int *)(param_1 + 0xac) + iVar2);
      __x = (double)fVar7;
      fVar5 = *(float *)(*(int *)(param_1 + 0xc4) + iVar2);
      fVar9 = fVar7 * *(float *)(*(int *)(param_1 + 0x94) + iVar2) - fVar10 * fVar8;
      fVar6 = *(float *)(iVar2 + *(int *)(param_1 + 0xa0));
      dVar4 = pow(__x,3.0);
      iVar1 = *(int *)(param_1 + 0x88);
      fVar11 = (float)((double)fVar9 / (__x * __x) + (double)fVar11);
      fVar12 = (float)((double)((fVar7 * fVar6 - fVar8 * fVar5) * fVar7 - (fVar9 + fVar9) * fVar10)
                       / dVar4 + (double)fVar12);
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x8c) - iVar1 >> 2));
  }
  return -(fVar11 / fVar12);
}

