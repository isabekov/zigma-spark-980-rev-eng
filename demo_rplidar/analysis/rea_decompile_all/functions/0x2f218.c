// rea decompile_all
// name: FUN_0002f218
// address: 0x2f218
// body: available
// range: 0x2f218-0x2f2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002f218(int *param_1,void *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar2 = iVar1 * 0x265b7d4d;
  if (uVar2 == 0) {
    uVar2 = 0x1c28;
LAB_0002f254:
    __dest = operator_new(uVar2);
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0x91795 < (uint)(iVar1 * 0x4cb6fa9a))) {
      uVar2 = 0xfffffb48;
      goto LAB_0002f254;
    }
    if (iVar1 * 0x4cb6fa9a != 0) {
      uVar2 = iVar1 * 0x10;
      goto LAB_0002f254;
    }
    __dest = (void *)0x0;
    uVar2 = 0;
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if ((void *)((int)__dest + __n) != (void *)0x0) {
    memcpy((void *)((int)__dest + __n),param_2,0x1c28);
  }
  if (((int)__n >> 3) * 0x265b7d4d == 0) {
    iVar1 = __n + 0x1c28 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0002f29e;
  }
  else {
    memmove(__dest,__src,__n);
    iVar1 = __n + 0x1c28 + (int)__dest;
  }
  operator_delete(__src);
LAB_0002f29e:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar1;
  return;
}

