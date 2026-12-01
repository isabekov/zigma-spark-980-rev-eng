// rea decompile_all
// name: FUN_0014467c
// address: 0x14467c
// body: available
// range: 0x14467c-0x144733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014467c(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t __n;
  int iVar5;
  undefined4 *puVar6;
  void *__src;
  undefined4 *unaff_lr;
  
  iVar5 = param_1[1] - *param_1 >> 3;
  uVar3 = iVar5 * -0x55555555;
  if (uVar3 == 0) {
    uVar3 = 0x18;
LAB_001446b6:
    unaff_lr = (undefined4 *)0x1446bd;
    __dest = operator_new(uVar3);
  }
  else {
    if ((CARRY4(uVar3,uVar3)) || (0xaaaaaaa < (uint)(iVar5 * 0x55555556))) {
      uVar3 = 0xfffffff0;
      goto LAB_001446b6;
    }
    if (iVar5 * 0x55555556 != 0) {
      uVar3 = iVar5 * 0x10;
      goto LAB_001446b6;
    }
    __dest = (void *)0x0;
    uVar3 = 0;
  }
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  puVar6 = (undefined4 *)((int)__dest + __n);
  if (puVar6 != (undefined4 *)0x0) {
    unaff_lr = param_2;
  }
  if (puVar6 != (undefined4 *)0x0) {
    uVar1 = unaff_lr[1];
    uVar2 = unaff_lr[2];
    uVar4 = unaff_lr[3];
    *puVar6 = *unaff_lr;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar4;
    uVar1 = unaff_lr[5];
    puVar6[4] = unaff_lr[4];
    puVar6[5] = uVar1;
  }
  if (((int)__n >> 3) * -0x55555555 == 0) {
    iVar5 = __n + 0x18 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_00144704;
  }
  else {
    memmove(__dest,__src,__n);
    iVar5 = __n + 0x18 + (int)__dest;
  }
  operator_delete(__src);
LAB_00144704:
  *param_1 = (int)__dest;
  param_1[2] = (int)__dest + uVar3;
  param_1[1] = iVar5;
  return;
}

