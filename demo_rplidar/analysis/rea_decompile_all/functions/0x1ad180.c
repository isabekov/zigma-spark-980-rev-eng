// rea decompile_all
// name: FUN_001ad180
// address: 0x1ad180
// body: available
// range: 0x1ad180-0x1ad215 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ad180(undefined4 *param_1,void *param_2,int param_3)

{
  size_t __n;
  void *__dest;
  size_t __n_00;
  uint uVar1;
  void *pvVar2;
  
  __n_00 = param_3 - (int)param_2;
  pvVar2 = (void *)*param_1;
  uVar1 = (int)__n_00 >> 2;
  if ((uint)(param_1[2] - (int)pvVar2 >> 2) < uVar1) {
    pvVar2 = (void *)FUN_001a4478(uVar1);
    if (uVar1 != 0) {
      memmove(pvVar2,param_2,__n_00);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = pvVar2;
    param_1[1] = __n_00 + (int)pvVar2;
    param_1[2] = __n_00 + (int)pvVar2;
    return;
  }
  __dest = (void *)param_1[1];
  __n = (int)__dest - (int)pvVar2;
  if (uVar1 <= (uint)((int)__n >> 2)) {
    if (uVar1 != 0) {
      memmove(pvVar2,param_2,__n_00);
    }
    param_1[1] = __n_00 + (int)pvVar2;
    return;
  }
  if ((int)__n >> 2 != 0) {
    memmove(pvVar2,param_2,__n);
    __dest = (void *)param_1[1];
  }
  uVar1 = param_3 - (int)((int)param_2 + __n);
  if (uVar1 >> 2 == 0) {
    param_1[1] = uVar1 + (int)__dest;
    return;
  }
  pvVar2 = memmove(__dest,(void *)((int)param_2 + __n),uVar1);
  param_1[1] = uVar1 + (int)pvVar2;
  return;
}

