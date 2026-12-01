
undefined4 * FUN_000a8cd8(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar8 = (*(int *)&DAT_0048f6ec);
  pvVar6 = (void *)((*(void **)&DAT_0048f6e8));
  uVar3 = DAT_0048f6e4;
  uVar9 = DAT_0048f6e0;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  *param_1 = (*(undefined4 *)&DAT_0048f6d4);
  uVar2 = DAT_0048f6dc;
  uVar10 = iVar8 - (int)pvVar6;
  param_1[1] = DAT_0048f6d8;
  param_1[2] = uVar2;
  param_1[3] = uVar9;
  param_1[4] = uVar3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pvVar6 = (void *)((void *)0x0);
  if ((int)uVar10 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar6 = (void *)(operator_new(uVar10));
  }
  param_1[5] = pvVar6;
  param_1[6] = pvVar6;
  param_1[7] = uVar10 + (int)pvVar6;
  uVar10 = (*(int *)&DAT_0048f6ec) - (int)(*(void **)&DAT_0048f6e8);
  if (uVar10 >> 2 != 0) {
    pvVar6 = (void *)(memmove(pvVar6,(*(void **)&DAT_0048f6e8),uVar10));
  }
  param_1[6] = (int)pvVar6 + uVar10;
  param_1[10] = 0;
  puVar12 = (undefined4 *)((*(undefined4 **)&DAT_0048f6f8));
  puVar7 = (undefined4 *)((*(undefined4 **)&DAT_0048f6f4));
  param_1[9] = 0;
  param_1[8] = 0;
  uVar11 = (int)puVar12 - (int)puVar7;
  uVar10 = ((int)uVar11 >> 2) * 0x38e38e39;
  puVar7 = (undefined4 *)((undefined4 *)0x0);
  if (uVar10 != 0) {
    if (0x71c71c7 < uVar10) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar7 = (undefined4 *)(operator_new(uVar11));
  }
  param_1[8] = puVar7;
  param_1[9] = puVar7;
  param_1[10] = uVar11 + (int)puVar7;
  puVar4 = (undefined4 *)((*(undefined4 **)&DAT_0048f6f8));
  puVar12 = (undefined4 *)((*(undefined4 **)&DAT_0048f6f4));
  do {
    if (puVar12 == puVar4) {
      param_1[9] = puVar7;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
      return (undefined4 *)(param_1);
    }
    if (puVar7 != (undefined4 *)0x0) {
      iVar5 = puVar12[7];
      uVar1 = *(undefined1 *)(puVar12 + 2);
      *puVar7 = *puVar12;
      uVar9 = puVar12[1];
      iVar8 = puVar12[6];
      *(undefined1 *)(puVar7 + 2) = uVar1;
      puVar7[1] = uVar9;
      uVar10 = iVar5 - iVar8;
      puVar7[3] = puVar12[3];
      puVar7[4] = puVar12[4];
      uVar9 = puVar12[5];
      puVar7[6] = 0;
      puVar7[7] = 0;
      puVar7[5] = uVar9;
      puVar7[8] = 0;
      pvVar6 = (void *)((void *)0x0);
      if ((int)uVar10 >> 2 != 0) {
        if (0x3fffffff < (uint)((int)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar6 = (void *)(operator_new(uVar10));
      }
      puVar7[6] = pvVar6;
      puVar7[8] = uVar10 + (int)pvVar6;
      puVar7[7] = pvVar6;
      uVar10 = puVar12[7] - (int)puVar12[6];
      if (uVar10 >> 2 != 0) {
        pvVar6 = (void *)(memmove(pvVar6,(void *)puVar12[6],uVar10));
      }
      puVar7[7] = (int)pvVar6 + uVar10;
    }
    puVar12 = (undefined4 *)(puVar12 + 9);
    puVar7 = (undefined4 *)(puVar7 + 9);
  } while( true );
}

