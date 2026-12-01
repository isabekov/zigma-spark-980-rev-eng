// rea decompile_all
// name: FUN_0010baa4
// address: 0x10baa4
// body: available
// range: 0x10baa4-0x10bb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010baa4(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  void *__src;
  undefined4 *puVar7;
  
  uVar4 = param_1[1] - *param_1 >> 4;
  if (uVar4 == 0) {
    uVar5 = 0x10;
LAB_0010bac8:
    __dest = operator_new(uVar5);
  }
  else {
    if ((CARRY4(uVar4,uVar4)) || (0xfffffff < uVar4 * 2)) {
      uVar5 = 0xfffffff0;
      goto LAB_0010bac8;
    }
    uVar5 = 0;
    __dest = (void *)0x0;
    if (uVar4 * 2 != 0) {
      uVar5 = uVar4 << 5;
      goto LAB_0010bac8;
    }
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  puVar7 = (undefined4 *)((int)__dest + __n);
  if (puVar7 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *puVar7 = *param_2;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
  }
  if ((int)__n >> 4 == 0) {
    iVar6 = __n + 0x10 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0010bb02;
  }
  else {
    memmove(__dest,__src,__n);
    iVar6 = __n + 0x10 + (int)__dest;
  }
  operator_delete(__src);
LAB_0010bb02:
  *param_1 = (int)__dest;
  param_1[2] = uVar5 + (int)__dest;
  param_1[1] = iVar6;
  return;
}

