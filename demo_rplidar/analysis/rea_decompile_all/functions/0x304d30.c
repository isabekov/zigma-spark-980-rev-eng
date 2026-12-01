// rea decompile_all
// name: FUN_00304d30
// address: 0x304d30
// body: available
// range: 0x304d30-0x304f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00304d30(undefined4 *param_1)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *__s;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_002f8620(local_d4,"NULL double pointer to file storage");
    FUN_002f8620(local_bc,"cvReleaseFileStorage");
    FUN_002f8620(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_d4,local_bc,local_a4,0x245);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    if (local_bc[0] != auStack_b4) {
      operator_delete(local_bc[0]);
    }
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
    }
  }
  __s = (void *)*param_1;
  if (__s == (void *)0x0) {
    return;
  }
  cVar1 = *(char *)((int)__s + 0x110);
  *param_1 = 0;
  if (cVar1 == '\0') goto LAB_00304d50;
  if (*(int *)((int)__s + 8) == 0) {
LAB_00304e58:
    if (*(FILE **)((int)__s + 0x40) == (FILE *)0x0) {
      if (*(int *)((int)__s + 0x44) != 0) {
        FUN_003ae340();
      }
    }
    else {
      fclose(*(FILE **)((int)__s + 0x40));
    }
  }
  else if (((*(int *)((int)__s + 0x40) != 0) || (*(int *)((int)__s + 0x44) != 0)) ||
          (*(int *)((int)__s + 0x10c) != 0)) {
    iVar3 = *(int *)((int)__s + 0x24);
    if (iVar3 != 0) {
      while (0 < *(int *)(iVar3 + 0x18)) {
        FUN_002fcbbc(__s);
        iVar3 = *(int *)((int)__s + 0x24);
      }
    }
    FUN_002f8acc(__s);
    if (*(int *)((int)__s + 4) == 8) {
      FUN_002f88b8(__s,"</opencv_storage>\n");
    }
    goto LAB_00304e58;
  }
  *(undefined4 *)((int)__s + 0x40) = 0;
  *(undefined4 *)((int)__s + 0x44) = 0;
  *(undefined4 *)((int)__s + 0x100) = 0;
  *(undefined4 *)((int)__s + 0x108) = 0;
  *(undefined1 *)((int)__s + 0x110) = 0;
LAB_00304d50:
  FUN_002defc4((int)__s + 0x18);
  thunk_FUN_0027f94c(*(undefined4 *)((int)__s + 0x4c));
  *(undefined4 *)((int)__s + 0x4c) = 0;
  FUN_002defc4((int)__s + 0x10);
  piVar9 = *(int **)((int)__s + 0x10c);
  if (piVar9 != (int *)0x0) {
    pvVar2 = (void *)*piVar9;
    if (pvVar2 != (void *)0x0) {
      puVar4 = (undefined4 *)piVar9[5];
      puVar7 = (undefined4 *)(piVar9[9] + 4);
      if (puVar4 < puVar7) {
        puVar8 = (undefined4 *)(piVar9[9] + -0x18);
        puVar6 = puVar4 + 1;
        bVar11 = puVar6 <= puVar8;
        bVar10 = puVar8 == puVar6;
        if (bVar11 && !bVar10) {
          bVar11 = (undefined4 *)0x1a < puVar7;
          bVar10 = puVar7 == (undefined4 *)0x1b;
        }
        if (!bVar11 || bVar10) goto LAB_00304dfa;
        do {
          puVar5 = puVar4 + 8;
          HintPreloadData(puVar4 + 0xe);
          operator_delete((void *)*puVar4);
          operator_delete((void *)puVar4[1]);
          operator_delete((void *)puVar4[2]);
          operator_delete((void *)puVar4[3]);
          operator_delete((void *)puVar4[4]);
          operator_delete((void *)puVar4[5]);
          operator_delete((void *)puVar4[6]);
          operator_delete((void *)puVar4[7]);
          puVar6 = puVar4 + 9;
          puVar4 = puVar5;
        } while (puVar6 < puVar8);
        operator_delete((void *)*puVar5);
        puVar4 = puVar6;
        while (puVar4 < puVar7) {
          puVar6 = puVar4 + 1;
LAB_00304dfa:
          operator_delete((void *)*puVar4);
          puVar4 = puVar6;
        }
        pvVar2 = (void *)*piVar9;
      }
      operator_delete(pvVar2);
    }
    operator_delete(piVar9,0x28);
  }
  memset(__s,0,0x114);
  thunk_FUN_0027f94c(__s);
  return;
}

