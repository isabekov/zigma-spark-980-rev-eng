// rea decompile_all
// name: FUN_003be460
// address: 0x3be460
// body: available
// range: 0x3be460-0x3be50d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003be460(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  void *__dest;
  void *__src;
  
  uVar1 = param_5[2];
  if (param_2 <= uVar1) {
    __dest = (void *)*param_5;
    iVar3 = param_5[1];
    goto LAB_003be476;
  }
  uVar2 = getpagesize();
  uVar4 = param_2 + param_5[1];
  uVar1 = uVar4 * 0x10;
  if (param_5[1] == 0) {
LAB_003be4a8:
    __dest = (void *)FUN_003be360(param_1,uVar1,param_3,param_4);
    if (__dest == (void *)0x0) {
      return 0;
    }
  }
  else {
    if (uVar4 < uVar2) {
      uVar1 = uVar4 * 2;
      if (uVar2 <= uVar4 * 2) {
        uVar1 = uVar2;
      }
      goto LAB_003be4a8;
    }
    uVar1 = -uVar2 & (uVar2 + uVar4 * 2) - 1;
    __dest = (void *)FUN_003be360(param_1,uVar1,param_3,param_4);
    if (__dest == (void *)0x0) {
      return 0;
    }
  }
  __src = (void *)*param_5;
  if (__src != (void *)0x0) {
    __n = param_5[1];
    memcpy(__dest,__src,__n);
    FUN_003be2f8(param_1,__src,param_5[2] + __n,param_3,param_4);
  }
  iVar3 = param_5[1];
  *param_5 = (int)__dest;
  uVar1 = uVar1 - iVar3;
LAB_003be476:
  param_5[2] = uVar1 - param_2;
  param_5[1] = param_2 + iVar3;
  return (int)__dest + iVar3;
}

