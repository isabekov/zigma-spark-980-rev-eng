// rea decompile_all
// name: FUN_00192608
// address: 0x192608
// body: available
// range: 0x192608-0x192767 inclusive
// range: 0x19277c-0x192787 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00192608(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  void *pvVar11;
  undefined4 *puVar12;
  void *pvVar13;
  void *pvVar14;
  void *pvVar15;
  void *pvVar16;
  uint local_2c;
  
  pvVar7 = (void *)*param_1;
  pvVar16 = (void *)param_1[1];
  iVar5 = (int)pvVar16 - (int)pvVar7;
  iVar2 = iVar5 >> 3;
  uVar8 = iVar2 * -0x33333333;
  if (uVar8 == 0) {
    local_2c = 0x28;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x6666666 < (uint)(iVar2 * -0x66666666))) {
    local_2c = 0xfffffff0;
  }
  else {
    if (iVar2 * -0x66666666 == 0) {
      pvVar3 = (void *)0x0;
      local_2c = 0;
      goto LAB_0019265c;
    }
    local_2c = iVar2 << 4;
  }
  pvVar3 = operator_new(local_2c);
  pvVar7 = (void *)*param_1;
  pvVar16 = (void *)param_1[1];
  iVar5 = (int)pvVar16 - (int)pvVar7;
LAB_0019265c:
  if ((int)pvVar3 + iVar5 != 0) {
    FUN_0018fa90((int)pvVar3 + iVar5,param_2);
    pvVar7 = (void *)*param_1;
    pvVar16 = (void *)param_1[1];
  }
  if (pvVar16 == pvVar7) {
    iVar2 = (int)pvVar3 + 0x28;
  }
  else {
    puVar12 = (undefined4 *)((int)pvVar3 + 8);
    puVar10 = (undefined4 *)((int)pvVar7 + 8);
    pvVar13 = pvVar3;
    while( true ) {
      if (pvVar13 != (void *)0x0) {
        puVar12[-2] = puVar12;
        if (puVar10 == (undefined4 *)puVar10[-2]) {
          uVar4 = puVar10[1];
          uVar6 = puVar10[2];
          uVar9 = puVar10[3];
          *puVar12 = *puVar10;
          puVar12[1] = uVar4;
          puVar12[2] = uVar6;
          puVar12[3] = uVar9;
        }
        else {
          puVar12[-2] = (undefined4 *)puVar10[-2];
          *puVar12 = *puVar10;
        }
        uVar1 = *(undefined1 *)(puVar10 + 7);
        puVar12[-1] = puVar10[-1];
        puVar10[-1] = 0;
        puVar10[-2] = puVar10;
        *(undefined1 *)puVar10 = 0;
        puVar12[4] = 0;
        puVar12[5] = 0;
        puVar12[6] = 0;
        *(undefined1 *)(puVar12 + 7) = uVar1;
        FUN_003c83d4(pvVar13);
        puVar10[-1] = 0;
        *(undefined1 *)puVar10[-2] = 0;
        FUN_003c83d4(pvVar7);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x28);
      puVar10 = puVar10 + 10;
      puVar12 = puVar12 + 10;
      if (pvVar16 == pvVar7) break;
      pvVar13 = (void *)((int)pvVar13 + 0x28);
    }
    pvVar7 = (void *)*param_1;
    iVar2 = (int)pvVar13 + 0x50;
    pvVar16 = (void *)param_1[1];
    if (pvVar7 != pvVar16) {
      pvVar13 = (void *)((int)pvVar7 + 8);
      do {
        pvVar11 = *(void **)((int)pvVar13 + 0x14);
        pvVar14 = *(void **)((int)pvVar13 + 0x10);
        if (*(void **)((int)pvVar13 + 0x10) != pvVar11) {
          do {
            pvVar15 = (void *)((int)pvVar14 + 0x2c);
            FUN_0004dfb4(pvVar14);
            pvVar14 = pvVar15;
          } while (pvVar11 != pvVar15);
          pvVar11 = *(void **)((int)pvVar13 + 0x10);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        pvVar7 = (void *)((int)pvVar7 + 0x28);
        pvVar13 = (void *)((int)pvVar13 + 0x28);
      } while (pvVar16 != pvVar7);
      pvVar16 = (void *)*param_1;
    }
  }
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
  }
  *param_1 = (int)pvVar3;
  param_1[1] = iVar2;
  param_1[2] = local_2c + (int)pvVar3;
  return;
}

