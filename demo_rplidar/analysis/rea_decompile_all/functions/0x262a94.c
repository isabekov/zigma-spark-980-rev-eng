// rea decompile_all
// name: FUN_00262a94
// address: 0x262a94
// body: available
// range: 0x262a94-0x262ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262a94(int param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  size_t __n;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + param_2 * -0x10);
  iVar2 = 0;
  do {
    iVar1 = *piVar3;
    __dest = (void *)(param_3 + iVar2);
    param_2 = param_2 + -1;
    piVar3 = piVar3 + 4;
    if (*(char *)(iVar1 + 4) == '\x04') {
      __n = (size_t)*(byte *)(iVar1 + 7);
    }
    else {
      __n = *(size_t *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + __n;
    memcpy(__dest,(void *)(iVar1 + 0x10),__n);
  } while (0 < param_2);
  return;
}

