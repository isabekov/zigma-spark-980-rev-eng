
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * SimpleLog_vf00(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  void *pvVar15;
  bool bVar16;
  bool bVar17;
  
  *(undefined1 *)(param_1 + 0x17) = 1;
  *param_1 = &PTR_SimpleLog_vf00_1_00464718;
  if (param_1[0x18] != 0) {
    std__thread__join();
  }
  param_1[0x70] = &DAT_0046241c;
  param_1[0x21bc] = &DAT_00462430;
  param_1[0x93] = &PTR_ulog_filebuf_vf00_1_00463b20;
  if ((undefined4 *)param_1[0xb5] != param_1 + 0xb7) {
    operator_delete((undefined4 *)param_1[0xb5]);
  }
  param_1[0x93] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0xa1));
  param_1[0x93] = link;
  std__locale___locale((locale *)(param_1 + 0x9a));
  param_1[0x71] = std__ios_base__Init__Init;
  param_1[0x70] = &DAT_004644a8;
  param_1[0x21bc] = &DAT_004644bc;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x7f));
  param_1[0x71] = link;
  std__locale___locale((locale *)(param_1 + 0x78));
  param_1[0x70] = &DAT_00464480;
  param_1[0x21bc] = pwrite;
  std__ios_base___ios_base((ios_base *)(param_1 + 0x21bc));
  param_1[0x2b] = fprintf;
  param_1[0x4e] = std__streambuf__setp;
  param_1[0x2c] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x3a));
  param_1[0x2c] = link;
  std__locale___locale((locale *)(param_1 + 0x33));
  uVar2 = cfsetispeed;
  iVar3 = *(int *)(_stringstream + -0xc);
  param_1[0x2b] = _stringstream;
  *(undefined4 *)((int)param_1 + iVar3 + 0xac) = uVar2;
  param_1[0x4e] = pwrite;
  std__ios_base___ios_base((ios_base *)(param_1 + 0x4e));
  if ((undefined4 *)param_1[0x20] != param_1 + 0x22) {
    operator_delete((undefined4 *)param_1[0x20]);
  }
  if ((undefined4 *)param_1[0x1a] != param_1 + 0x1c) {
    operator_delete((undefined4 *)param_1[0x1a]);
  }
  if (param_1[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  piVar4 = (int *)((int *)param_1[0x12]);
  piVar13 = (int *)((int *)param_1[0x16]);
  iVar9 = param_1[0xf];
  iVar3 = param_1[0x11];
  iVar14 = param_1[0x13];
  iVar11 = param_1[0x14];
  piVar1 = (int *)(piVar4);
  while (piVar1 = (int *)(piVar1 + 1), piVar1 < piVar13) {
    iVar5 = *piVar1;
    pvVar15 = (void *)((void *)(iVar5 + 8));
    do {
      if (*(void **)((int)pvVar15 + -8) != pvVar15) {
        operator_delete(*(void **)((int)pvVar15 + -8));
      }
      pvVar15 = (void *)((void *)((int)pvVar15 + 0x18));
    } while (pvVar15 != (void *)(iVar5 + 0x200));
  }
  if (piVar4 == piVar13) {
    if (iVar9 != iVar14) {
      pvVar15 = (void *)((void *)(iVar9 + 8));
      do {
        if (*(void **)((int)pvVar15 + -8) != pvVar15) {
          operator_delete(*(void **)((int)pvVar15 + -8));
        }
        iVar9 = iVar9 + 0x18;
        pvVar15 = (void *)((void *)((int)pvVar15 + 0x18));
      } while (iVar14 != iVar9);
    }
  }
  else {
    if (iVar9 != iVar3) {
      pvVar15 = (void *)((void *)(iVar9 + 8));
      do {
        if (*(void **)((int)pvVar15 + -8) != pvVar15) {
          operator_delete(*(void **)((int)pvVar15 + -8));
        }
        iVar9 = iVar9 + 0x18;
        pvVar15 = (void *)((void *)((int)pvVar15 + 0x18));
      } while (iVar3 != iVar9);
    }
    if (iVar14 != iVar11) {
      pvVar15 = (void *)((void *)(iVar11 + 8));
      do {
        if (*(void **)((int)pvVar15 + -8) != pvVar15) {
          operator_delete(*(void **)((int)pvVar15 + -8));
        }
        iVar11 = iVar11 + 0x18;
        pvVar15 = (void *)((void *)((int)pvVar15 + 0x18));
      } while (iVar14 != iVar11);
    }
  }
  pvVar15 = (void *)((void *)param_1[0xd]);
  if (pvVar15 != (void *)0x0) {
    puVar8 = (undefined4 *)((undefined4 *)param_1[0x12]);
    puVar10 = (undefined4 *)((undefined4 *)(param_1[0x16] + 4));
    if (puVar8 < puVar10) {
      puVar12 = (undefined4 *)((undefined4 *)(param_1[0x16] + -0x18));
      puVar7 = (undefined4 *)(puVar8 + 1);
      bVar17 = puVar7 <= puVar12;
      bVar16 = puVar12 == puVar7;
      if (bVar17 && !bVar16) {
        bVar17 = (undefined4 *)0x1a < puVar10;
        bVar16 = puVar10 == (undefined4 *)0x1b;
      }
      if (!bVar17 || bVar16) goto LAB_0018b54c;
      do {
        puVar6 = (undefined4 *)(puVar8 + 8);
        HintPreloadData(puVar8 + 0xe);
        operator_delete((void *)*puVar8);
        operator_delete((void *)puVar8[1]);
        operator_delete((void *)puVar8[2]);
        operator_delete((void *)puVar8[3]);
        operator_delete((void *)puVar8[4]);
        operator_delete((void *)puVar8[5]);
        operator_delete((void *)puVar8[6]);
        operator_delete((void *)puVar8[7]);
        puVar7 = (undefined4 *)(puVar8 + 9);
        puVar8 = (undefined4 *)(puVar6);
      } while (puVar7 < puVar12);
      operator_delete((void *)*puVar6);
      puVar8 = (undefined4 *)(puVar7);
      while (puVar8 < puVar10) {
        puVar7 = (undefined4 *)(puVar8 + 1);
LAB_0018b54c:
        operator_delete((void *)*puVar8);
        puVar8 = (undefined4 *)(puVar7);
      }
      pvVar15 = (void *)((void *)param_1[0xd]);
    }
    operator_delete(pvVar15);
  }
  glog_250ae8((undefined4 *)(param_1));
  return (undefined4 *)(param_1);
}

