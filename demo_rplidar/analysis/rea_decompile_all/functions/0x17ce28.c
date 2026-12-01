// rea decompile_all
// name: FUN_0017ce28
// address: 0x17ce28
// body: available
// range: 0x17ce28-0x17cf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017ce28(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar2 = (int)(param_3 - 1) / 2;
  local_30 = param_4;
  if (param_2 < iVar2) {
    iVar10 = param_2;
    do {
      iVar7 = (iVar10 + 1) * 2;
      iVar5 = (iVar10 + 1) * 0x10;
      iVar3 = iVar7 + -1;
      puVar6 = (undefined4 *)(param_1 + iVar5);
      puVar1 = (undefined4 *)(param_1 + iVar3 * 8);
      puVar9 = puVar1;
      iVar8 = iVar3;
      if ((((float)puVar1[1] <= (float)puVar6[1]) &&
          (puVar9 = puVar6, iVar8 = iVar7, (float)puVar6[1] == (float)puVar1[1])) &&
         (*(int *)(param_1 + iVar5) < *(int *)(param_1 + iVar3 * 8))) {
        puVar9 = puVar1;
        iVar8 = iVar3;
      }
      uVar4 = puVar9[1];
      puVar1 = (undefined4 *)(param_1 + iVar10 * 8);
      *puVar1 = *puVar9;
      puVar1[1] = uVar4;
      iVar10 = iVar8;
    } while (iVar8 < iVar2);
    puVar1 = puVar9;
    if ((param_3 & 1) == 0) goto LAB_0017cea0;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar1 = (undefined4 *)(param_1 + param_2 * 8);
      uStack_2c = param_5;
      goto LAB_0017cebe;
    }
    puVar9 = (undefined4 *)(param_1 + param_2 * 8);
    iVar8 = param_2;
LAB_0017cea0:
    puVar1 = puVar9;
    if (iVar8 == (int)(param_3 - 2) / 2) {
      iVar8 = iVar8 * 2 + 1;
      puVar1 = (undefined4 *)(param_1 + iVar8 * 8);
      uVar4 = puVar1[1];
      *puVar9 = *puVar1;
      puVar9[1] = uVar4;
    }
  }
  uStack_2c = param_5;
  if (param_2 < iVar8) {
    while( true ) {
      iVar10 = (iVar8 + -1) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar10 * 8);
      iVar2 = FUN_0017ccdc(puVar1,&local_30);
      if (iVar2 == 0) break;
      uVar4 = puVar1[1];
      puVar9 = (undefined4 *)(param_1 + iVar8 * 8);
      *puVar9 = *puVar1;
      puVar9[1] = uVar4;
      if (iVar10 <= param_2) goto LAB_0017cebe;
      iVar8 = iVar10;
    }
    puVar1 = (undefined4 *)(param_1 + iVar8 * 8);
  }
LAB_0017cebe:
  *puVar1 = local_30;
  puVar1[1] = uStack_2c;
  return;
}

