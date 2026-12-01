// rea decompile_all
// name: FUN_000b5bcc
// address: 0xb5bcc
// body: available
// range: 0xb5bcc-0xb5c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b5bcc(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  
  pvVar9 = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  iVar3 = (int)pvVar5 - (int)pvVar9;
  uVar7 = iVar3 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff8;
  }
  else {
    iVar6 = 8;
    pvVar1 = (void *)0x0;
    iVar8 = 0;
    if (uVar7 * 2 == 0) goto LAB_000b5c14;
    uVar7 = uVar7 << 4;
  }
  pvVar1 = operator_new(uVar7);
  pvVar5 = (void *)param_1[1];
  pvVar9 = (void *)*param_1;
  iVar8 = uVar7 + (int)pvVar1;
  iVar6 = (int)pvVar1 + 8;
  iVar3 = (int)pvVar5 - (int)pvVar9;
LAB_000b5c14:
  puVar4 = (undefined4 *)((int)pvVar1 + iVar3);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
  }
  if (pvVar9 != pvVar5) {
    iVar3 = (int)pvVar9 + 8;
    puVar4 = (undefined4 *)((int)pvVar1 + 4);
    uVar7 = (int)pvVar5 - iVar3;
    pvVar5 = pvVar1;
    do {
      if (pvVar5 != (void *)0x0) {
        uVar2 = *(undefined4 *)(iVar3 + -4);
        puVar4[-1] = *(undefined4 *)(iVar3 + -8);
        *puVar4 = uVar2;
        puVar4[-1] = *(undefined4 *)(iVar3 + -8);
        *(undefined4 *)((int)pvVar5 + 4) = *(undefined4 *)(iVar3 + -4);
      }
      puVar4 = puVar4 + 2;
      pvVar5 = (void *)((int)pvVar5 + 8);
      iVar3 = iVar3 + 8;
    } while (puVar4 != (undefined4 *)(uVar7 + 0xc + (int)pvVar1));
    iVar6 = (int)pvVar1 + (uVar7 & 0xfffffff8) + 0x10;
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = iVar6;
  param_1[2] = iVar8;
  return;
}

