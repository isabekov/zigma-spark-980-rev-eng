// rea decompile_all
// name: FUN_003c1bc8
// address: 0x3c1bc8
// body: available
// range: 0x3c1bc8-0x3c1e15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c1bc8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;
  int *piVar14;
  int *piVar13;
  int *piVar15;
  int unaff_r11;
  
  piVar1 = *(int **)(param_1 + 0x20);
  piVar15 = *(int **)(param_1 + 0x30);
  piVar13 = piVar1 + 1;
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x24);
  if (piVar13 < piVar15) {
    unaff_r11 = *(int *)(param_1 + 0x14);
  }
  iVar12 = *(int *)(param_1 + 0x28);
  iVar10 = *(int *)(param_1 + 0x14);
  if (piVar13 < piVar15) {
    do {
      piVar14 = piVar13 + 1;
      iVar10 = *piVar13;
      pvVar8 = (void *)(iVar10 + 0xc);
      do {
        if (*(DIR **)((int)pvVar8 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar8 + -0xc));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x3c);
        pvVar5 = *(void **)((int)pvVar8 + 0x38);
        if (*(void **)((int)pvVar8 + 0x38) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x38);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + 0x20) != (void *)((int)pvVar8 + 0x28)) {
          operator_delete(*(void **)((int)pvVar8 + 0x20));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x14);
        pvVar5 = *(void **)((int)pvVar8 + 0x10);
        if (*(void **)((int)pvVar8 + 0x10) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x10);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + -8) != pvVar8) {
          operator_delete(*(void **)((int)pvVar8 + -8));
        }
        pvVar8 = (void *)((int)pvVar8 + 0x58);
      } while (pvVar8 != (void *)(iVar10 + 0x1c4));
      piVar13 = piVar14;
    } while (piVar14 < piVar15);
    iVar10 = unaff_r11;
  }
  if (piVar1 == piVar15) {
    if (iVar10 != iVar3) {
      pvVar8 = (void *)(iVar10 + 0xc);
      do {
        if (*(DIR **)((int)pvVar8 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar8 + -0xc));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x3c);
        pvVar5 = *(void **)((int)pvVar8 + 0x38);
        if (*(void **)((int)pvVar8 + 0x38) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x38);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + 0x20) != (void *)(iVar10 + 0x34)) {
          operator_delete(*(void **)((int)pvVar8 + 0x20));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x14);
        pvVar5 = *(void **)((int)pvVar8 + 0x10);
        if (*(void **)((int)pvVar8 + 0x10) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x10);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + -8) != pvVar8) {
          operator_delete(*(void **)((int)pvVar8 + -8));
        }
        iVar10 = iVar10 + 0x58;
        pvVar8 = (void *)((int)pvVar8 + 0x58);
      } while (iVar3 != iVar10);
      pvVar8 = *(void **)(param_1 + 0xc);
      goto joined_r0x003c1e0e;
    }
  }
  else {
    if (iVar10 != iVar2) {
      pvVar8 = (void *)(iVar10 + 0xc);
      do {
        if (*(DIR **)((int)pvVar8 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar8 + -0xc));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x3c);
        pvVar5 = *(void **)((int)pvVar8 + 0x38);
        if (*(void **)((int)pvVar8 + 0x38) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x38);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + 0x20) != (void *)(iVar10 + 0x34)) {
          operator_delete(*(void **)((int)pvVar8 + 0x20));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x14);
        pvVar5 = *(void **)((int)pvVar8 + 0x10);
        if (*(void **)((int)pvVar8 + 0x10) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x10);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + -8) != pvVar8) {
          operator_delete(*(void **)((int)pvVar8 + -8));
        }
        iVar10 = iVar10 + 0x58;
        pvVar8 = (void *)((int)pvVar8 + 0x58);
      } while (iVar2 != iVar10);
    }
    if (iVar3 != iVar12) {
      pvVar8 = (void *)(iVar12 + 0xc);
      do {
        if (*(DIR **)((int)pvVar8 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar8 + -0xc));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x3c);
        pvVar5 = *(void **)((int)pvVar8 + 0x38);
        if (*(void **)((int)pvVar8 + 0x38) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x38);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + 0x20) != (void *)(iVar12 + 0x34)) {
          operator_delete(*(void **)((int)pvVar8 + 0x20));
        }
        pvVar11 = *(void **)((int)pvVar8 + 0x14);
        pvVar5 = *(void **)((int)pvVar8 + 0x10);
        if (*(void **)((int)pvVar8 + 0x10) != pvVar11) {
          do {
            pvVar4 = (void *)((int)pvVar5 + 0x2c);
            FUN_0004dfb4(pvVar5);
            pvVar5 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar11 = *(void **)((int)pvVar8 + 0x10);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        if (*(void **)((int)pvVar8 + -8) != pvVar8) {
          operator_delete(*(void **)((int)pvVar8 + -8));
        }
        iVar12 = iVar12 + 0x58;
        pvVar8 = (void *)((int)pvVar8 + 0x58);
      } while (iVar3 != iVar12);
    }
  }
  pvVar8 = *(void **)(param_1 + 0xc);
joined_r0x003c1e0e:
  if (pvVar8 == (void *)0x0) {
    return;
  }
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x30) + 4);
  puVar6 = *(undefined4 **)(param_1 + 0x20);
  if (*(undefined4 **)(param_1 + 0x20) < puVar9) {
    do {
      puVar7 = puVar6 + 1;
      operator_delete((void *)*puVar6);
      puVar6 = puVar7;
    } while (puVar7 < puVar9);
    pvVar8 = *(void **)(param_1 + 0xc);
  }
  operator_delete(pvVar8);
  return;
}

