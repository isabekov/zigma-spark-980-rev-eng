// rea decompile_all
// name: FUN_003c8010
// address: 0x3c8010
// body: available
// range: 0x3c8010-0x3c8257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c8010(int *param_1,undefined4 *param_2,undefined1 *param_3,int *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  void *pvVar13;
  uint *puVar14;
  void *pvVar15;
  undefined1 uVar16;
  void *pvVar17;
  uint uVar18;
  void *local_5c;
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *local_40;
  int local_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar7 = param_1[1] - *param_1;
  iVar4 = iVar7 >> 2;
  uVar5 = iVar4 * -0x45d1745d;
  if (uVar5 == 0) {
    uVar5 = 0x2c;
    uVar18 = 1;
LAB_003c8052:
    local_5c = operator_new(uVar5);
    iVar7 = param_1[1] - *param_1;
  }
  else {
    uVar18 = iVar4 * 0x745d1746;
    if (CARRY4(uVar5,uVar5)) {
      uVar5 = 0xfffffffc;
      uVar18 = 0x5d1745d;
      goto LAB_003c8052;
    }
    if (0x5d1745d < uVar18) {
      uVar5 = 0xfffffffc;
      uVar18 = 0x5d1745d;
      goto LAB_003c8052;
    }
    if (uVar18 != 0) {
      uVar5 = iVar4 * 8;
      goto LAB_003c8052;
    }
    local_5c = (void *)0x0;
  }
  puVar14 = (uint *)*param_2;
  piVar8 = (int *)(iVar7 + (int)local_5c);
  if (puVar14 == param_2 + 2) {
    uStack_44 = puVar14[3];
    local_50 = *puVar14;
    uStack_4c = puVar14[1];
    uStack_48 = puVar14[2];
    iVar4 = param_2[1];
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    puVar14 = &local_50;
    if (piVar8 == (int *)0x0) goto LAB_003c80e4;
    uVar16 = *param_3;
    iVar7 = *param_4;
LAB_003c822e:
    local_38 = local_50;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    local_40 = &local_38;
  }
  else {
    local_50 = param_2[2];
    iVar4 = param_2[1];
    *param_2 = param_2 + 2;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    if (piVar8 == (int *)0x0) goto LAB_003c80e4;
    uVar16 = *param_3;
    iVar7 = *param_4;
    if (puVar14 == &local_50) goto LAB_003c822e;
    local_40 = puVar14;
    local_38 = local_50;
  }
  *piVar8 = (int)(piVar8 + 2);
  local_50 = local_38 & 0xffffff00;
  local_3c = iVar4;
  FUN_003c7d54(piVar8,local_40,(int)local_40 + iVar4);
  *(undefined1 *)(piVar8 + 9) = uVar16;
  piVar8[6] = 0;
  piVar8[7] = 0;
  piVar8[8] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  piVar8[10] = iVar7;
  puVar14 = &local_50;
LAB_003c80e4:
  if (puVar14 != &local_50) {
    operator_delete(puVar14);
  }
  pvVar2 = (void *)*param_1;
  pvVar17 = (void *)param_1[1];
  if (pvVar2 == pvVar17) {
    iVar4 = (int)local_5c + 0x2c;
  }
  else {
    puVar9 = (undefined4 *)((int)pvVar2 + 8);
    puVar12 = (undefined4 *)((int)local_5c + 8);
    pvVar13 = local_5c;
    while( true ) {
      if (pvVar13 != (void *)0x0) {
        puVar12[-2] = puVar12;
        if (puVar9 == (undefined4 *)puVar9[-2]) {
          uVar1 = puVar9[1];
          uVar3 = puVar9[2];
          uVar6 = puVar9[3];
          *puVar12 = *puVar9;
          puVar12[1] = uVar1;
          puVar12[2] = uVar3;
          puVar12[3] = uVar6;
        }
        else {
          puVar12[-2] = (undefined4 *)puVar9[-2];
          *puVar12 = *puVar9;
        }
        uVar16 = *(undefined1 *)(puVar9 + 7);
        puVar12[-1] = puVar9[-1];
        puVar9[-1] = 0;
        puVar9[-2] = puVar9;
        *(undefined1 *)puVar9 = 0;
        *(undefined1 *)(puVar12 + 7) = uVar16;
        puVar12[4] = 0;
        puVar12[5] = 0;
        puVar12[6] = 0;
        FUN_003c83d4(pvVar13);
        puVar9[-1] = 0;
        *(undefined1 *)puVar9[-2] = 0;
        FUN_003c83d4(pvVar2);
        puVar12[8] = puVar9[8];
      }
      pvVar2 = (void *)((int)pvVar2 + 0x2c);
      puVar9 = puVar9 + 0xb;
      puVar12 = puVar12 + 0xb;
      if (pvVar17 == pvVar2) break;
      pvVar13 = (void *)((int)pvVar13 + 0x2c);
    }
    pvVar2 = (void *)*param_1;
    pvVar17 = (void *)param_1[1];
    iVar4 = (int)pvVar13 + 0x58;
    if (pvVar2 != pvVar17) {
      pvVar13 = (void *)((int)pvVar2 + 8);
      do {
        pvVar15 = *(void **)((int)pvVar13 + 0x14);
        pvVar10 = *(void **)((int)pvVar13 + 0x10);
        if (*(void **)((int)pvVar13 + 0x10) != pvVar15) {
          do {
            pvVar11 = (void *)((int)pvVar10 + 0x2c);
            FUN_0004dfb4(pvVar10);
            pvVar10 = pvVar11;
          } while (pvVar15 != pvVar11);
          pvVar15 = *(void **)((int)pvVar13 + 0x10);
        }
        if (pvVar15 != (void *)0x0) {
          operator_delete(pvVar15);
        }
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        pvVar2 = (void *)((int)pvVar2 + 0x2c);
        pvVar13 = (void *)((int)pvVar13 + 0x2c);
      } while (pvVar17 != pvVar2);
      pvVar17 = (void *)*param_1;
    }
  }
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
  }
  param_1[1] = iVar4;
  *param_1 = (int)local_5c;
  param_1[2] = (int)(uVar18 * 0x2c + (int)local_5c);
  return;
}

