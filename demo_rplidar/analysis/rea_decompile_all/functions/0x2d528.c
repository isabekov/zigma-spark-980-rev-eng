// rea decompile_all
// name: FUN_0002d528
// address: 0x2d528
// body: available
// range: 0x2d528-0x2d56d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002d528(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  
  iVar2 = param_2[1];
  iVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = iVar2 - iVar1;
  param_1[2] = 0;
  if (uVar3 == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = operator_new(uVar3);
  }
  *param_1 = __dest;
  param_1[2] = uVar3 + (int)__dest;
  param_1[1] = __dest;
  __n = param_2[1] - *param_2;
  if (__n != 0) {
    __dest = memmove(__dest,(void *)*param_2,__n);
  }
  param_1[1] = (int)__dest + __n;
  return param_1;
}

