// rea decompile_all
// name: FUN_002f8390
// address: 0x2f8390
// body: available
// range: 0x2f8390-0x2f83d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f8390(int param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  __n = param_2 - *(int *)(param_1 + 0x4c);
  iVar1 = ((*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) * 3) / 2;
  if (iVar1 < (int)(param_3 + __n)) {
    iVar1 = param_3 + __n;
  }
  __dest = (void *)thunk_FUN_0027f95c(iVar1 + 0x100);
  *(int *)(param_1 + 0x48) =
       (*(int *)(param_1 + 0x48) - (int)*(void **)(param_1 + 0x4c)) + (int)__dest;
  if (0 < (int)__n) {
    memcpy(__dest,*(void **)(param_1 + 0x4c),__n);
  }
  *(void **)(param_1 + 0x4c) = __dest;
  *(int *)(param_1 + 0x50) = iVar1 + (int)__dest;
  return (int)__dest + __n;
}

