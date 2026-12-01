// rea decompile_all
// name: FUN_00207a98
// address: 0x207a98
// body: available
// range: 0x207a98-0x207b15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207a98(int *param_1,uint param_2,byte *param_3)

{
  void *pvVar1;
  uint __c;
  size_t __n;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = (void *)*param_1;
  if ((uint)(param_1[2] - (int)pvVar1) < param_2) {
    pvVar1 = operator_new(param_2);
    pvVar1 = memset(pvVar1,(uint)*param_3,param_2);
    pvVar2 = (void *)*param_1;
    *param_1 = (int)pvVar1;
    param_1[1] = param_2 + (int)pvVar1;
    param_1[2] = param_2 + (int)pvVar1;
    if (pvVar2 == (void *)0x0) {
      return;
    }
    operator_delete(pvVar2);
    return;
  }
  pvVar2 = (void *)param_1[1];
  __n = (int)pvVar2 - (int)pvVar1;
  if (param_2 <= __n) {
    if (param_2 == 0) {
      param_1[1] = (int)pvVar1 + param_2;
      return;
    }
    memset(pvVar1,(uint)*param_3,param_2);
    param_1[1] = (int)pvVar1 + param_2;
    return;
  }
  __c = (uint)*param_3;
  if (__n == 0) {
    iVar3 = (int)pvVar2 + param_2;
  }
  else {
    memset(pvVar1,__c,__n);
    pvVar2 = (void *)param_1[1];
    __c = (uint)*param_3;
    param_2 = param_2 - ((int)pvVar2 - *param_1);
    iVar3 = (int)pvVar2 + param_2;
    if (param_2 == 0) {
      param_1[1] = iVar3;
      return;
    }
  }
  memset(pvVar2,__c,param_2);
  param_1[1] = iVar3;
  return;
}

