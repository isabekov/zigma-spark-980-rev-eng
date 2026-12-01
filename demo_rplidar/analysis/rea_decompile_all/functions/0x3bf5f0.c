// rea decompile_all
// name: FUN_003bf5f0
// address: 0x3bf5f0
// body: available
// range: 0x3bf5f0-0x3bf687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003bf5f0(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 8);
  iVar1 = FUN_003bf58c(param_1,8);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return *(undefined8 *)pbVar2;
  }
  return CONCAT44((uint)pbVar2[2] << 8 | (uint)pbVar2[1] << 0x10 | (uint)*pbVar2 << 0x18 |
                  (uint)pbVar2[3],
                  (uint)pbVar2[6] << 8 |
                  (uint)pbVar2[7] | (uint)pbVar2[4] << 0x18 | (uint)pbVar2[5] << 0x10);
}

