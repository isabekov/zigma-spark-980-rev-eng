// rea decompile_all
// name: FUN_000324c0
// address: 0x324c0
// body: available
// range: 0x324c0-0x32563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000324c0(int *param_1,int *param_2)

{
  void *pvVar1;
  undefined2 uVar2;
  int *extraout_r1;
  int *piVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  void *__dest;
  void *__src;
  
  pvVar1 = (void *)*param_1;
  iVar4 = param_1[1] - (int)pvVar1 >> 1;
  uVar5 = iVar4 * -0x55555555;
  if (uVar5 == 0) {
    uVar5 = 6;
LAB_000324f6:
    pvVar1 = operator_new(uVar5);
    piVar3 = extraout_r1;
    __dest = pvVar1;
  }
  else {
    if ((CARRY4(uVar5,uVar5)) || (0x2aaaaaaa < (uint)(iVar4 * 0x55555556))) {
      uVar5 = 0xfffffffc;
      goto LAB_000324f6;
    }
    if (iVar4 * 0x55555556 != 0) {
      uVar5 = iVar4 * 4;
      goto LAB_000324f6;
    }
    __dest = (void *)0x0;
    uVar5 = 0;
    piVar3 = param_2;
  }
  uVar2 = SUB42(piVar3,0);
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  iVar4 = (int)__dest + __n;
  if (iVar4 != 0) {
    pvVar1 = (void *)*param_2;
    uVar2 = (undefined2)param_2[1];
  }
  if (iVar4 != 0) {
    *(void **)((int)__dest + __n) = pvVar1;
    *(undefined2 *)(iVar4 + 4) = uVar2;
  }
  if (((int)__n >> 1) * -0x55555555 == 0) {
    iVar4 = __n + 6 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_00032538;
  }
  else {
    memmove(__dest,__src,__n);
    iVar4 = __n + 6 + (int)__dest;
  }
  operator_delete(__src);
LAB_00032538:
  *param_1 = (int)__dest;
  param_1[2] = uVar5 + (int)__dest;
  param_1[1] = iVar4;
  return;
}

