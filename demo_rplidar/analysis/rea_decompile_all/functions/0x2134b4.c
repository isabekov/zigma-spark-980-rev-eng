// rea decompile_all
// name: FUN_002134b4
// address: 0x2134b4
// body: available
// range: 0x2134b4-0x2135ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002134b4(int *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__src;
  void *pvVar5;
  void *__dest;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  
  pvVar8 = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  iVar2 = (int)pvVar9 - (int)pvVar8;
  iVar3 = iVar2 >> 5;
  uVar6 = iVar3 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0x60;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x2aaaaaa < (uint)(iVar3 * 0x55555556))) {
    uVar6 = 0xffffffc0;
  }
  else {
    iVar4 = 0x60;
    iVar7 = 0;
    pvVar1 = (void *)0x0;
    if (iVar3 * 0x55555556 == 0) goto LAB_00213506;
    uVar6 = iVar3 << 6;
  }
  pvVar1 = operator_new(uVar6);
  pvVar9 = (void *)param_1[1];
  pvVar8 = (void *)*param_1;
  iVar7 = uVar6 + (int)pvVar1;
  iVar4 = (int)pvVar1 + 0x60;
  iVar2 = (int)pvVar9 - (int)pvVar8;
LAB_00213506:
  iVar3 = (int)pvVar1 + iVar2;
  if (iVar3 != 0) {
    *(undefined4 *)((int)pvVar1 + iVar2) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
  }
  if (pvVar8 != pvVar9) {
    __src = pvVar8;
    __dest = pvVar1;
    do {
      pvVar5 = (void *)((int)__src + 0x60);
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,0x60);
      }
      __dest = (void *)((int)__dest + 0x60);
      __src = pvVar5;
    } while (pvVar5 != pvVar9);
    iVar4 = (int)pvVar1 +
            ((((uint)((int)pvVar5 - ((int)pvVar8 + 0x60)) >> 5) * 0x2aaaaab & 0x7ffffff) + 1) * 0x60
            + 0x60;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = iVar4;
  param_1[2] = iVar7;
  return;
}

