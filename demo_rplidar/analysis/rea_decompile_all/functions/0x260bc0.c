// rea decompile_all
// name: FUN_00260bc0
// address: 0x260bc0
// body: available
// range: 0x260bc0-0x260bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260bc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  iVar2 = *(int *)(param_1 + 0x30);
  local_12 = 0;
  local_14 = *(undefined1 *)(iVar2 + 0x2a);
  local_13 = 0;
  local_20 = *(undefined4 *)(iVar2 + 0xc);
  iVar1 = *(int *)(*(int *)(iVar2 + 8) + 0x44);
  local_1c = *(undefined4 *)(iVar1 + 0x1c);
  local_18 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 **)(iVar2 + 0xc) = &local_20;
  FUN_002600a4();
  FUN_0025f6d0(iVar2);
  return;
}

