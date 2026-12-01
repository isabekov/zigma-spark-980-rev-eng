// rea decompile_all
// name: FUN_00103c58
// address: 0x103c58
// body: available
// range: 0x103c58-0x103ca1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103c58(int param_1,int param_2)

{
  undefined4 local_11c;
  uint local_118;
  undefined1 auStack_114 [264];
  
  local_11c = *(undefined4 *)(param_2 + 0x3b0);
  if (*(int *)(param_1 + 0x184) == 0) {
    local_118 = *(byte *)(param_2 + 0x3bc) & 1;
  }
  else {
    local_118 = (*(byte *)(param_2 + 0x3bc) & 3) >> 1;
  }
  memcpy(auStack_114,(void *)(param_2 + 4),0x104);
  FUN_000f30d4(&DAT_004a595c,0x52,&local_11c);
  return;
}

