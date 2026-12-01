// rea decompile_all
// name: FUN_0038f424
// address: 0x38f424
// body: available
// range: 0x38f424-0x38f48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0038f424(void *param_1,undefined4 *param_2,int param_3,int param_4,int *param_5,
                   int param_6,int param_7,byte param_8)

{
  void *pvVar1;
  int iVar2;
  size_t __n;
  void *pvVar3;
  
  pvVar3 = (void *)*param_2;
  do {
    pvVar1 = (void *)((int)param_1 + param_7);
    if (pvVar3 <= (void *)((int)param_1 + param_7)) {
      pvVar1 = pvVar3;
    }
    __n = (int)pvVar1 - (int)param_1;
    param_7 = param_7 - __n;
    if (param_1 < pvVar1) {
      memset(param_1,(uint)param_8,__n);
      pvVar3 = (void *)*param_2;
      param_1 = (void *)((int)param_1 + __n);
    }
    if (pvVar3 <= param_1) {
      iVar2 = *param_5;
      pvVar3 = (void *)((int)pvVar3 + param_3);
      param_1 = (void *)((int)pvVar3 - param_4);
      *param_2 = pvVar3;
      *param_5 = iVar2 + 1;
      if (param_6 <= iVar2 + 1) {
        return param_1;
      }
    }
  } while (0 < param_7);
  return param_1;
}

