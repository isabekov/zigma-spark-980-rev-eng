// rea decompile_all
// name: FUN_003b175c
// address: 0x3b175c
// body: available
// range: 0x3b175c-0x3b1787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003b175c(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     (pcVar2 = *(code **)(param_1 + 0x24), pcVar2 == (code *)0x0)) {
    return 0xfffffffe;
  }
  if (*(int *)(iVar1 + 0x34) != 0) {
    (*pcVar2)(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 0x34));
    pcVar2 = *(code **)(param_1 + 0x24);
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  (*pcVar2)(*(undefined4 *)(param_1 + 0x28),iVar1);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}

