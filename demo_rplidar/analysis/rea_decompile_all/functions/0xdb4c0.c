// rea decompile_all
// name: FUN_000db4c0
// address: 0xdb4c0
// body: available
// range: 0xdb4c0-0xdb621 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000db4c0(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  param_1[0x16] = -1;
  param_1[0x1b] = 1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  pvVar1 = operator_new(0xc80);
  pvVar6 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  if (pvVar6 != pvVar7) {
    do {
      if (*(void **)((int)pvVar6 + 0x14) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 0x14));
      }
      pvVar6 = (void *)((int)pvVar6 + 0x20);
    } while (pvVar7 != pvVar6);
    pvVar7 = (void *)*param_1;
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  puVar8 = (undefined4 *)param_1[3];
  *param_1 = (int)pvVar1;
  param_1[1] = (int)pvVar1;
  param_1[2] = (int)pvVar1 + 0xc80;
  if ((uint)(param_1[5] - (int)puVar8) < 32000) {
    puVar9 = (undefined4 *)param_1[4];
    iVar10 = (int)puVar9 - (int)puVar8;
    puVar2 = operator_new(32000);
    puVar11 = puVar2;
    for (; puVar8 != puVar9; puVar8 = puVar8 + 8) {
      if (puVar11 != (undefined4 *)0x0) {
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        *puVar11 = *puVar8;
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uVar5;
        uVar3 = puVar8[5];
        uVar4 = puVar8[6];
        uVar5 = puVar8[7];
        puVar11[4] = puVar8[4];
        puVar11[5] = uVar3;
        puVar11[6] = uVar4;
        puVar11[7] = uVar5;
      }
      puVar11 = puVar11 + 8;
    }
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete((void *)param_1[3]);
    }
    param_1[4] = (int)puVar2 + iVar10;
    param_1[3] = (int)puVar2;
    param_1[5] = (int)(puVar2 + 8000);
  }
  puVar8 = (undefined4 *)param_1[0xf];
  if ((uint)(param_1[0x11] - (int)puVar8) < 32000) {
    puVar9 = (undefined4 *)param_1[0x10];
    iVar10 = (int)puVar9 - (int)puVar8;
    puVar2 = operator_new(32000);
    puVar11 = puVar2;
    for (; puVar8 != puVar9; puVar8 = puVar8 + 8) {
      if (puVar11 != (undefined4 *)0x0) {
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        *puVar11 = *puVar8;
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uVar5;
        uVar3 = puVar8[5];
        uVar4 = puVar8[6];
        uVar5 = puVar8[7];
        puVar11[4] = puVar8[4];
        puVar11[5] = uVar3;
        puVar11[6] = uVar4;
        puVar11[7] = uVar5;
      }
      puVar11 = puVar11 + 8;
    }
    if ((void *)param_1[0xf] != (void *)0x0) {
      operator_delete((void *)param_1[0xf]);
    }
    param_1[0x10] = (int)puVar2 + iVar10;
    param_1[0xf] = (int)puVar2;
    param_1[0x11] = (int)(puVar2 + 8000);
  }
  param_1[0x15] = -1;
  puVar8 = operator_new(4);
  param_1[0x17] = (int)puVar8;
  *puVar8 = &DAT_0045f6c8;
  return param_1;
}

