// rea decompile_all
// name: FUN_000e7948
// address: 0xe7948
// body: available
// range: 0xe7948-0xe7a51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e7948(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  void *pvVar14;
  
  pvVar14 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  iVar3 = (int)pvVar10 - (int)pvVar14;
  iVar7 = iVar3 >> 2;
  uVar5 = iVar7 * -0x55555555;
  if (uVar5 == 0) {
    uVar5 = 0xc;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x15555555 < (uint)(iVar7 * 0x55555556))) {
    uVar5 = 0xfffffffc;
  }
  else {
    puVar9 = (undefined4 *)&DAT_0000000c;
    iVar12 = 0;
    puVar1 = (undefined4 *)0x0;
    if (iVar7 * 0x55555556 == 0) goto LAB_000e79a0;
    uVar5 = iVar7 << 3;
  }
  puVar1 = operator_new(uVar5);
  pvVar10 = (void *)param_1[1];
  pvVar14 = (void *)*param_1;
  iVar12 = uVar5 + (int)puVar1;
  puVar9 = puVar1 + 3;
  iVar3 = (int)pvVar10 - (int)pvVar14;
LAB_000e79a0:
  puVar6 = (undefined4 *)((int)puVar1 + iVar3);
  if (puVar6 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar13 = *param_2;
    uVar11 = param_2[1];
    uVar8 = param_2[2];
    *puVar6 = *param_2;
    puVar6[1] = uVar2;
    puVar6[2] = uVar4;
    *puVar6 = uVar13;
    puVar6[1] = uVar11;
    puVar6[2] = uVar8;
  }
  if (pvVar14 != pvVar10) {
    iVar7 = (int)pvVar14 + 0xc;
    uVar5 = (int)pvVar10 - iVar7;
    puVar9 = puVar1;
    puVar6 = puVar1;
    while( true ) {
      if (puVar9 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar7 + -8);
        uVar2 = *(undefined4 *)(iVar7 + -0xc);
        puVar6[2] = *(undefined4 *)(iVar7 + -4);
        puVar6[1] = uVar4;
        *puVar6 = uVar2;
        *puVar6 = *(undefined4 *)(iVar7 + -0xc);
        puVar6[1] = *(undefined4 *)(iVar7 + -8);
        puVar6[2] = *(undefined4 *)(iVar7 + -4);
      }
      iVar7 = iVar7 + 0xc;
      if (puVar1 + (((uVar5 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3 == puVar9 + 3) break;
      puVar9 = puVar9 + 3;
      puVar6 = puVar6 + 3;
    }
    puVar9 = puVar9 + 6;
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar9;
  param_1[2] = iVar12;
  return;
}

