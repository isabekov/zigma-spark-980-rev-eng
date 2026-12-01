// rea decompile_all
// name: FUN_0010f358
// address: 0x10f358
// body: available
// range: 0x10f358-0x10f40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f358(int *param_1,void *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar2 = iVar1 * -0x57403d5d;
  if (uVar2 == 0) {
    uVar2 = 0x42c;
LAB_0010f394:
    __dest = operator_new(uVar2);
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || ("ed map" < (char *)(iVar1 * 0x517f8546))) {
      uVar2 = 0xfffffc00;
      goto LAB_0010f394;
    }
    if ((char *)(iVar1 * 0x517f8546) != (char *)0x0) {
      uVar2 = iVar1 * 8;
      goto LAB_0010f394;
    }
    __dest = (void *)0x0;
    uVar2 = 0;
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if ((void *)((int)__dest + __n) != (void *)0x0) {
    memcpy((void *)((int)__dest + __n),param_2,0x42c);
  }
  if (((int)__n >> 2) * -0x57403d5d == 0) {
    iVar1 = __n + 0x42c + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0010f3dc;
  }
  else {
    memmove(__dest,__src,__n);
    iVar1 = __n + 0x42c + (int)__dest;
  }
  operator_delete(__src);
LAB_0010f3dc:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar1;
  return;
}

