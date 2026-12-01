// rea decompile_all
// name: FUN_001a60a8
// address: 0x1a60a8
// body: available
// range: 0x1a60a8-0x1a6127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a60a8(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  void *__src;
  
  uVar2 = param_1[1] - *param_1 >> 3;
  if (uVar2 == 0) {
    uVar2 = 8;
LAB_001a60cc:
    __dest = operator_new(uVar2);
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0x1fffffff < uVar2 * 2)) {
      uVar2 = 0xfffffff8;
      goto LAB_001a60cc;
    }
    if (uVar2 * 2 != 0) {
      uVar2 = uVar2 << 4;
      goto LAB_001a60cc;
    }
    uVar2 = 0;
    __dest = (void *)0x0;
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  puVar3 = (undefined4 *)((int)__dest + __n);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar1;
  }
  if ((int)__n >> 3 == 0) {
    iVar4 = __n + 8 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_001a6100;
  }
  else {
    memmove(__dest,__src,__n);
    iVar4 = __n + 8 + (int)__dest;
  }
  operator_delete(__src);
LAB_001a6100:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar4;
  return;
}

