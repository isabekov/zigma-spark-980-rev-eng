// rea decompile_all
// name: FUN_002091f0
// address: 0x2091f0
// body: available
// range: 0x2091f0-0x209373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00209296) */
/* WARNING: Removing unreachable block (ram,0x00209322) */
/* WARNING: Removing unreachable block (ram,0x00209326) */
/* WARNING: Removing unreachable block (ram,0x00209342) */
/* WARNING: Removing unreachable block (ram,0x0020935a) */
/* WARNING: Removing unreachable block (ram,0x00209332) */
/* WARNING: Removing unreachable block (ram,0x0020933c) */

void FUN_002091f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  void *pvVar13;
  bool bVar14;
  
  pvVar3 = (void *)*param_1;
  pvVar13 = (void *)param_1[1];
  iVar2 = (int)pvVar13 - (int)pvVar3;
  uVar9 = iVar2 >> 3;
  if (uVar9 == 0) {
    uVar9 = 8;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x1fffffff < uVar9 * 2)) {
    uVar9 = 0xfffffff8;
  }
  else {
    puVar8 = (undefined4 *)&DAT_00000008;
    puVar1 = (undefined4 *)0x0;
    iVar12 = 0;
    if (uVar9 * 2 == 0) goto LAB_0020923c;
    uVar9 = uVar9 << 4;
  }
  puVar1 = operator_new(uVar9);
  pvVar13 = (void *)param_1[1];
  pvVar3 = (void *)*param_1;
  iVar12 = (int)puVar1 + uVar9;
  puVar8 = puVar1 + 2;
  iVar2 = (int)pvVar13 - (int)pvVar3;
LAB_0020923c:
  if ((int)puVar1 + iVar2 != 0) {
    uVar10 = *param_2;
    uVar4 = param_2[1];
    *param_2 = 0;
    *(undefined4 *)((int)puVar1 + iVar2) = uVar10;
    param_2[1] = 0;
    *(undefined4 *)((int)puVar1 + iVar2 + 4) = uVar4;
  }
  if (pvVar3 != pvVar13) {
    pvVar7 = (void *)((int)pvVar3 + 8);
    puVar8 = puVar1;
    pvVar6 = pvVar7;
    while( true ) {
      if (puVar8 != (undefined4 *)0x0) {
        uVar10 = *(undefined4 *)((int)pvVar6 + -8);
        puVar8[1] = 0;
        uVar4 = *(undefined4 *)((int)pvVar6 + -4);
        *puVar8 = uVar10;
        *(undefined4 *)((int)pvVar6 + -4) = 0;
        puVar8[1] = uVar4;
        *(undefined4 *)((int)pvVar6 + -8) = 0;
      }
      puVar8 = puVar8 + 2;
      if (pvVar6 == pvVar13) break;
      pvVar6 = (void *)((int)pvVar6 + 8);
    }
    puVar8 = (undefined4 *)((int)pvVar6 + (0x10 - (int)pvVar7) + (int)puVar1);
    do {
      while( true ) {
        piVar11 = *(int **)((int)pvVar3 + 4);
        HintPreloadData((int)pvVar3 + 0x1c);
        piVar5 = piVar11 + 1;
        pvVar3 = pvVar7;
        if (piVar11 != (int *)0x0) break;
LAB_00209298:
        bVar14 = pvVar7 == pvVar6;
        pvVar7 = (void *)((int)pvVar7 + 8);
        if (bVar14) goto LAB_00209300;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar14 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar14);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00209298;
      (**(code **)(*piVar11 + 8))(piVar11);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar11 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar14 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar14);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00209298;
      (**(code **)(*piVar11 + 0xc))(piVar11);
      bVar14 = pvVar7 != pvVar6;
      pvVar7 = (void *)((int)pvVar7 + 8);
    } while (bVar14);
LAB_00209300:
    pvVar13 = (void *)*param_1;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar8;
  param_1[2] = iVar12;
  return;
}

