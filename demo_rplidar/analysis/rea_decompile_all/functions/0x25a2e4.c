// rea decompile_all
// name: FUN_0025a2e4
// address: 0x25a2e4
// body: available
// range: 0x25a2e4-0x25a339 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025a2e4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x1c) - iVar1 >> 4 <= param_2) {
    if (((int)&DAT_000f4240 - param_2 < (iVar1 - *(int *)(param_1 + 0x20) >> 4) + 5) ||
       (local_14 = param_2, iVar1 = FUN_0025c194(param_1,&LAB_0025a170_1,&local_14), iVar1 != 0)) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    param_2 = local_14;
  }
  uVar2 = iVar1 + param_2 * 0x10;
  if (*(uint *)(iVar3 + 4) < uVar2) {
    *(uint *)(iVar3 + 4) = uVar2;
  }
  return 1;
}

