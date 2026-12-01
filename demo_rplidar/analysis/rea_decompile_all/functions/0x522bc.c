// rea decompile_all
// name: FUN_000522bc
// address: 0x522bc
// body: available
// range: 0x522bc-0x5238f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000522bc(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  
  puVar10 = (undefined1 *)*param_1;
  puVar3 = (undefined1 *)param_1[1];
  iVar6 = (int)puVar3 - (int)puVar10;
  uVar1 = iVar6 >> 4;
  if (uVar1 == 0) {
    uVar11 = 0x10;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0xfffffff < uVar1 * 2)) {
    uVar11 = 0xfffffff0;
  }
  else {
    uVar11 = 0;
    puVar4 = (undefined1 *)0x0;
    if (uVar1 * 2 == 0) goto LAB_000522f6;
    uVar11 = uVar1 << 5;
  }
  puVar4 = operator_new(uVar11);
  puVar10 = (undefined1 *)*param_1;
  puVar3 = (undefined1 *)param_1[1];
  iVar6 = (int)puVar3 - (int)puVar10;
LAB_000522f6:
  if (puVar4 + iVar6 != (undefined1 *)0x0) {
    puVar4[iVar6] = *param_2;
    FUN_00051570(puVar4 + iVar6 + 4,param_3);
    puVar10 = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
  }
  if (puVar3 == puVar10) {
    puVar7 = (undefined1 *)0x10;
  }
  else {
    puVar7 = puVar4;
    puVar8 = puVar10;
    do {
      if (puVar7 != (undefined1 *)0x0) {
        uVar2 = *puVar8;
        *(undefined4 *)(puVar7 + 8) = 0;
        *(undefined4 *)(puVar7 + 0xc) = 0;
        *(undefined4 *)(puVar7 + 4) = 0;
        uVar5 = *(undefined4 *)(puVar8 + 4);
        *puVar7 = uVar2;
        *(undefined4 *)(puVar7 + 4) = uVar5;
        *(undefined4 *)(puVar8 + 4) = 0;
        uVar5 = *(undefined4 *)(puVar7 + 8);
        *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(puVar8 + 8);
        *(undefined4 *)(puVar8 + 8) = uVar5;
        uVar5 = *(undefined4 *)(puVar7 + 0xc);
        *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
        *(undefined4 *)(puVar8 + 0xc) = uVar5;
      }
      puVar8 = puVar8 + 0x10;
      puVar7 = puVar7 + 0x10;
    } while (puVar3 != puVar8);
    puVar7 = puVar8 + (0x20 - (int)(puVar10 + 0x10));
    puVar3 = puVar10 + 0x10;
    while( true ) {
      puVar9 = puVar3;
      if (*(void **)(puVar10 + 4) != (void *)0x0) {
        operator_delete(*(void **)(puVar10 + 4));
      }
      if (puVar9 == puVar8) break;
      puVar3 = puVar9 + 0x10;
      puVar10 = puVar9;
    }
    puVar3 = (undefined1 *)*param_1;
  }
  if (puVar3 != (undefined1 *)0x0) {
    operator_delete(puVar3);
  }
  *param_1 = puVar4;
  param_1[2] = puVar4 + uVar11;
  param_1[1] = puVar4 + (int)puVar7;
  return;
}

