// rea decompile_all
// name: FUN_000347ac
// address: 0x347ac
// body: available
// range: 0x347ac-0x34827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000347ac(int *param_1,undefined4 *param_2)

{
  void *__dest;
  uint uVar1;
  size_t __n;
  int iVar2;
  void *__src;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 == 0) {
    uVar1 = 4;
LAB_000347d0:
    __dest = operator_new(uVar1);
  }
  else {
    if ((CARRY4(uVar1,uVar1)) || (0x3fffffff < uVar1 * 2)) {
      uVar1 = 0xfffffffc;
      goto LAB_000347d0;
    }
    if (uVar1 * 2 != 0) {
      uVar1 = uVar1 << 3;
      goto LAB_000347d0;
    }
    uVar1 = 0;
    __dest = (void *)0x0;
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if ((undefined4 *)((int)__dest + __n) != (undefined4 *)0x0) {
    *(undefined4 *)((int)__dest + __n) = *param_2;
  }
  if ((int)__n >> 2 == 0) {
    iVar2 = __n + 4 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_00034800;
  }
  else {
    memmove(__dest,__src,__n);
    iVar2 = __n + 4 + (int)__dest;
  }
  operator_delete(__src);
LAB_00034800:
  *param_1 = (int)__dest;
  param_1[2] = uVar1 + (int)__dest;
  param_1[1] = iVar2;
  return;
}

