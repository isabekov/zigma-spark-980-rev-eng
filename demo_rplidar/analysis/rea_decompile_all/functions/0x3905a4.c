// rea decompile_all
// name: FUN_003905a4
// address: 0x3905a4
// body: available
// range: 0x3905a4-0x3905e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003905a4(int param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s2;
  void *pvVar3;
  
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a0) != 0) {
    pvVar3 = *(void **)(param_1 + 0x3a4);
    pvVar2 = (void *)(*(int *)(param_1 + 0x3a0) * 5 + (int)pvVar3);
    do {
      __s2 = (void *)((int)pvVar2 + -5);
      iVar1 = memcmp(param_2,__s2,4);
      if (iVar1 == 0) {
        return *(undefined1 *)((int)pvVar2 + -1);
      }
      pvVar2 = __s2;
    } while (pvVar3 < __s2);
  }
  return 0;
}

