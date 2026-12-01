// rea decompile_all
// name: FUN_0038da6c
// address: 0x38da6c
// body: available
// range: 0x38da6c-0x38dacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038da6c(int *param_1,void *param_2,size_t param_3)

{
  void *__src;
  size_t __n;
  int iVar1;
  
  if ((int)param_3 < 1) {
    return 0;
  }
  __src = (void *)param_1[4];
  iVar1 = 0;
  do {
    while( true ) {
      __n = param_1[3] - (int)__src;
      if ((int)param_3 < (int)__n) {
        memcpy(param_2,__src,param_3);
        param_1[4] = param_3 + param_1[4];
        return iVar1 + param_3;
      }
      if (0 < (int)__n) break;
      (**(code **)(*param_1 + 0x14))(param_1);
      __src = (void *)param_1[4];
    }
    memcpy(param_2,__src,__n);
    param_3 = param_3 - __n;
    iVar1 = iVar1 + __n;
    param_2 = (void *)((int)param_2 + __n);
    __src = (void *)(param_1[4] + __n);
    param_1[4] = (int)__src;
  } while (0 < (int)param_3);
  return iVar1;
}

