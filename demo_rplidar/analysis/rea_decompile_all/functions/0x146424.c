// rea decompile_all
// name: FUN_00146424
// address: 0x146424
// body: available
// range: 0x146424-0x1464ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00146424(int *param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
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
  iVar1 = (int)pvVar9 - (int)pvVar8;
  iVar3 = iVar1 >> 3;
  uVar6 = iVar3 * -0x11111111;
  if (uVar6 == 0) {
    uVar6 = 0x78;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x2222222 < (uint)(iVar3 * -0x22222222))) {
    uVar6 = 0xfffffff0;
  }
  else {
    iVar4 = 0x78;
    iVar7 = 0;
    pvVar2 = (void *)0x0;
    if (iVar3 * -0x22222222 == 0) goto LAB_00146478;
    uVar6 = iVar3 << 4;
  }
  pvVar2 = operator_new(uVar6);
  pvVar9 = (void *)param_1[1];
  pvVar8 = (void *)*param_1;
  iVar7 = uVar6 + (int)pvVar2;
  iVar4 = (int)pvVar2 + 0x78;
  iVar1 = (int)pvVar9 - (int)pvVar8;
LAB_00146478:
  if ((void *)((int)pvVar2 + iVar1) != (void *)0x0) {
    memcpy((void *)((int)pvVar2 + iVar1),param_2,0x78);
  }
  if (pvVar8 != pvVar9) {
    __src = pvVar8;
    __dest = pvVar2;
    do {
      pvVar5 = (void *)((int)__src + 0x78);
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,0x78);
      }
      __dest = (void *)((int)__dest + 0x78);
      __src = pvVar5;
    } while (pvVar5 != pvVar9);
    iVar4 = (int)pvVar2 +
            ((((uint)((int)pvVar5 - ((int)pvVar8 + 0x78)) >> 3) * 0xeeeeeef & 0x1fffffff) + 1) *
            0x78 + 0x78;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (int)pvVar2;
  param_1[1] = iVar4;
  param_1[2] = iVar7;
  return;
}

