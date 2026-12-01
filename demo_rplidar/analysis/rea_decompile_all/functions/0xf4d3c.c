// rea decompile_all
// name: FUN_000f4d3c
// address: 0xf4d3c
// body: available
// range: 0xf4d3c-0xf4d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f4d3c(int param_1,int param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  
  if (param_3 < 1) {
    return 0;
  }
  iVar2 = 0;
  do {
    sVar1 = read(*(int *)(param_1 + 4),(void *)(param_2 + iVar2),param_3 - iVar2);
    iVar2 = iVar2 + sVar1;
    if (sVar1 < 1) {
      *(undefined1 *)(param_1 + 8) = 0;
      return 0;
    }
  } while (iVar2 < param_3);
  return 1;
}

