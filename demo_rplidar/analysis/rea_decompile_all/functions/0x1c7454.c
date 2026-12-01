// rea decompile_all
// name: FUN_001c7454
// address: 0x1c7454
// body: available
// range: 0x1c7454-0x1c751d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c7454(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  undefined4 uVar7;
  double in_d0;
  double dVar8;
  double dVar9;
  
  iVar2 = (param_3 + -1) / 2;
  if (param_2 < iVar2) {
    iVar5 = param_2;
    do {
      iVar3 = iVar5 + 1;
      iVar1 = iVar5 * 8;
      iVar5 = iVar3 * 2;
      pdVar4 = (double *)(param_1 + iVar3 * 0x10);
      dVar8 = *pdVar4;
      pdVar6 = (double *)(param_1 + (iVar5 + -1) * 8);
      dVar9 = *pdVar6;
      if (dVar8 < dVar9) {
        pdVar4 = pdVar6;
        dVar8 = dVar9;
        iVar5 = iVar5 + -1;
      }
      *(double *)(param_1 + iVar1) = dVar8;
    } while (iVar5 < iVar2);
    pdVar6 = pdVar4;
    if (-1 < param_3 << 0x1f) goto LAB_001c74a8;
  }
  else {
    pdVar4 = (double *)(param_1 + param_2 * 8);
    iVar5 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_001c74d2;
LAB_001c74a8:
    pdVar6 = pdVar4;
    if (iVar5 == (param_3 + -2) / 2) {
      iVar5 = iVar5 * 2 + 1;
      pdVar6 = (double *)(param_1 + iVar5 * 8);
      uVar7 = *(undefined4 *)((int)pdVar6 + 4);
      *(undefined4 *)pdVar4 = *(undefined4 *)pdVar6;
      *(undefined4 *)((int)pdVar4 + 4) = uVar7;
    }
  }
  pdVar4 = pdVar6;
  if (param_2 < iVar5) {
    while( true ) {
      iVar2 = (iVar5 + -1) / 2;
      dVar8 = *(double *)(param_1 + iVar2 * 8);
      if (in_d0 <= dVar8) break;
      pdVar4 = (double *)(param_1 + iVar2 * 8);
      *(double *)(param_1 + iVar5 * 8) = dVar8;
      if (iVar2 <= param_2) break;
      iVar5 = iVar2;
    }
  }
LAB_001c74d2:
  *pdVar4 = in_d0;
  return;
}

