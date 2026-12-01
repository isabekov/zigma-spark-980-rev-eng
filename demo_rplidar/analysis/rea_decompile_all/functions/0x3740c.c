// rea decompile_all
// name: FUN_0003740c
// address: 0x3740c
// body: available
// range: 0x3740c-0x37459 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0003740c(void *param_1,int param_2)

{
  int iVar1;
  void *__dest;
  undefined1 auStack_11a8 [4492];
  
  memset(auStack_11a8,0,0x1188);
  if (param_2 != 0) {
    iVar1 = param_2;
    __dest = param_1;
    do {
      memcpy(__dest,auStack_11a8,0x1188);
      iVar1 = iVar1 + -1;
      __dest = (void *)((int)__dest + 0x1188);
    } while (iVar1 != 0);
    param_1 = (void *)(param_2 * 0x1188 + (int)param_1);
  }
  return param_1;
}

