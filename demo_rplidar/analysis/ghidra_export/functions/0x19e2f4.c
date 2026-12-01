
/* WARNING: Removing unreachable block (ram,0x0019e4a2) */

void FUN_0019e2f4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x150));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar13 = *(int *)(param_1 + 0x28);
  iVar7 = *(int *)(param_1 + 0x18);
  iVar9 = *(int *)(param_1 + 0x14);
  iVar8 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar15 = ((iVar13 - iVar7 >> 2) + -1) * 0x10 +
           (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20) >> 5) + (iVar9 - iVar8 >> 5);
  if (iVar15 != 0) {
    iVar2 = 0;
    iVar3 = *(int *)(param_1 + 0x34);
    iVar6 = iVar8;
    while( true ) {
      uVar5 = iVar2 + (iVar8 - iVar1 >> 5);
      iVar4 = iVar6;
      if (0xf < uVar5) {
        if ((int)uVar5 < 1) {
          uVar14 = ~(~uVar5 >> 4);
        }
        else {
          uVar14 = (int)uVar5 >> 4;
        }
        iVar4 = *(int *)(iVar7 + uVar14 * 4) + (uVar5 + uVar14 * -0x10) * 0x20;
      }
      iVar4 = *(int *)(iVar4 + 0x18);
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x20;
      *(int *)(iVar4 + 0x40) = iVar3;
      *(int *)(param_1 + 0x34) = iVar4;
      if (iVar2 == iVar15) break;
      iVar3 = iVar4;
    }
  }
  puVar12 = (undefined4 *)((undefined4 *)(iVar13 + 4));
  if ((undefined4 *)(iVar7 + 4) < puVar12) {
    uVar5 = iVar13 - 0x18;
    bVar17 = (undefined4 *)0x1a < puVar12;
    bVar16 = puVar12 == (undefined4 *)0x1b;
    if ((undefined4 *)0x1b < puVar12) {
      bVar17 = iVar7 + 8U <= uVar5;
      bVar16 = uVar5 == iVar7 + 8U;
    }
    puVar10 = (undefined4 *)((undefined4 *)(iVar7 + 4));
    if ((undefined4 *)(iVar7 + 5) <= puVar12 && (bVar17 && !bVar16)) {
      iVar13 = iVar7 + 0x3c;
      do {
        puVar10 = (undefined4 *)((undefined4 *)(iVar13 + -0x18));
        HintPreloadData(iVar13);
        operator_delete(*(void **)(iVar13 + -0x38));
        operator_delete(*(void **)(iVar13 + -0x34));
        operator_delete(*(void **)(iVar13 + -0x30));
        operator_delete(*(void **)(iVar13 + -0x2c));
        operator_delete(*(void **)(iVar13 + -0x28));
        operator_delete(*(void **)(iVar13 + -0x24));
        operator_delete(*(void **)(iVar13 + -0x20));
        operator_delete(*(void **)(iVar13 + -0x1c));
        uVar14 = iVar13 - 0x14;
        iVar13 = iVar13 + 0x20;
      } while (uVar14 < uVar5);
    }
    do {
      puVar11 = (undefined4 *)(puVar10 + 1);
      operator_delete((void *)*puVar10);
      puVar10 = (undefined4 *)(puVar11);
    } while (puVar11 < puVar12);
  }
  iVar13 = *(int *)(param_1 + 0x44);
  *(int *)(param_1 + 0x1c) = iVar8;
  *(int *)(param_1 + 0x24) = iVar9;
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)(param_1 + 0x28) = iVar7;
  if (iVar13 != 0) {
    *(undefined4 *)(iVar13 + 0x40) = *(undefined4 *)(param_1 + 0x34);
    *(int *)(param_1 + 0x34) = iVar13;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined1 *)(param_1 + 0x58) = 0;
  FUN_0019e274((undefined4 *)((undefined4 *)(param_1 + 0x68)));
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x142) = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  *(undefined1 *)(param_1 + 0x141) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x150));
  return;
}

