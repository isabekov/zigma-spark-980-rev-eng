// rea decompile_all
// name: FUN_00350628
// address: 0x350628
// body: available
// range: 0x350628-0x35067d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350628(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  if ((uint)(iVar1 - iVar2) >> 5 != 0) {
    do {
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      iVar3 = iVar2 + 0x20;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      iVar2 = iVar3;
    } while (iVar1 != iVar3);
  }
  iVar2 = *param_1;
  iVar1 = param_1[1] - iVar2 >> 4;
  if (iVar1 != 0) {
    iVar3 = 0;
    while( true ) {
      iVar2 = FUN_00350404(iVar2 + iVar3 * 0x10);
      if (iVar2 != 0) {
        FUN_00350610(param_1,iVar3);
      }
      if (iVar3 + 1 == iVar1) break;
      iVar3 = iVar3 + 1;
      iVar2 = *param_1;
    }
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}

