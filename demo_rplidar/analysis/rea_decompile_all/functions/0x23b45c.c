// rea decompile_all
// name: FUN_0023b45c
// address: 0x23b45c
// body: available
// range: 0x23b45c-0x23b4d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023b45c(int *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  int extraout_r2;
  uint uVar2;
  size_t __n;
  void *__src;
  bool bVar3;
  
  iVar1 = *param_1;
  uVar2 = param_1[1] - iVar1 >> 2;
  if (uVar2 == 0) {
    uVar2 = 4;
LAB_0023b480:
    __dest = operator_new(uVar2);
    iVar1 = extraout_r2;
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0x3fffffff < uVar2 * 2)) {
      uVar2 = 0xfffffffc;
      goto LAB_0023b480;
    }
    if (uVar2 * 2 != 0) {
      uVar2 = uVar2 << 3;
      goto LAB_0023b480;
    }
    uVar2 = 0;
    __dest = (void *)0x0;
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  bVar3 = (int)__dest + __n != 0;
  if (bVar3) {
    iVar1 = *param_2;
  }
  if (bVar3) {
    *(int *)((int)__dest + __n) = iVar1;
  }
  if ((int)__n >> 2 == 0) {
    iVar1 = __n + 4 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0023b4b2;
  }
  else {
    memmove(__dest,__src,__n);
    iVar1 = __n + 4 + (int)__dest;
  }
  operator_delete(__src);
LAB_0023b4b2:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar1;
  return;
}

