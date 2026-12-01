// rea decompile_all
// name: FUN_0035033c
// address: 0x35033c
// body: available
// range: 0x35033c-0x350367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0035033c(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1[3] + ((int)param_2 >> 2) * 0x20 + ((param_2 & 3) + 4) * 4);
  if (param_3 != (undefined4 *)0x0) {
    iVar2 = *param_1 + iVar1 * 0x10;
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    *param_3 = *(undefined4 *)(iVar2 + 8);
    param_3[1] = uVar3;
  }
  return iVar1;
}

