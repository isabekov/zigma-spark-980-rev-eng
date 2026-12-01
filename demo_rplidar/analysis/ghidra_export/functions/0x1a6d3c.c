
void FUN_001a6d3c(int *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  void *__dest_00;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  size_t __n;
  bool bVar12;
  bool bVar13;
  
  if (param_3 == 0) {
    return;
  }
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  if ((uint)(param_1[2] - (int)puVar9 >> 2) < param_3) {
    iVar8 = *param_1;
    uVar4 = (int)puVar9 - iVar8 >> 2;
    if (0x3fffffff - uVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("vector::_M_fill_insert");
    }
    uVar11 = param_3;
    if (param_3 < uVar4) {
      uVar11 = uVar4;
    }
    iVar3 = -4;
    uVar10 = uVar4 + uVar11;
    uVar2 = 0x3fffffff;
    if (uVar10 < 0x40000000 && !CARRY4(uVar4,uVar11)) {
      iVar3 = uVar10 * 4;
      uVar2 = uVar10;
    }
    FUN_001a4478((uint)(uVar2));
    puVar9 = (undefined4 *)((undefined4 *)((int)__dest + ((int)param_2 - iVar8)));
    uVar7 = *param_4;
    if (param_3 - 1 < 8) {
      uVar4 = param_3;
      goto LAB_001a6de0;
    }
    uVar11 = param_3;
    do {
      puVar6 = (undefined4 *)(puVar9);
      uVar4 = uVar11;
      HintPreloadData(puVar6 + 0x28);
      *puVar6 = uVar7;
      puVar6[1] = uVar7;
      puVar6[2] = uVar7;
      puVar6[3] = uVar7;
      puVar6[4] = uVar7;
      puVar6[5] = uVar7;
      puVar6[6] = uVar7;
      puVar6[7] = uVar7;
      uVar11 = uVar4 - 8;
      puVar9 = (undefined4 *)(puVar6 + 8);
    } while (7 < uVar4 - 9);
    puVar6[8] = uVar7;
    puVar9 = (undefined4 *)(puVar6 + 9);
    for (uVar4 = uVar4 - 9; uVar4 != 0; uVar4 = uVar4 - 1) {
LAB_001a6de0:
      *puVar9 = uVar7;
      puVar9 = (undefined4 *)(puVar9 + 1);
    }
    uVar4 = (int)param_2 - *param_1;
    if (uVar4 >> 2 != 0) {
      memmove(__dest,(void *)*param_1,uVar4);
    }
    __dest_00 = (void *)((void *)(uVar4 + param_3 * 4 + (int)__dest));
    uVar4 = param_1[1] - (int)param_2;
    if (uVar4 >> 2 != 0) {
      memmove(__dest_00,param_2,uVar4);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (int)__dest;
    param_1[2] = iVar3 + (int)__dest;
    param_1[1] = (int)__dest_00 + uVar4;
  }
  else {
    __n = (int)puVar9 - (int)param_2;
    uVar7 = *param_4;
    uVar4 = (int)__n >> 2;
    if (param_3 < uVar4) {
      puVar6 = (undefined4 *)(puVar9);
      if (param_3 * 4 != 0) {
        memmove(puVar9,puVar9 + -param_3,param_3 * 4);
        puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
      }
      uVar4 = (int)(puVar9 + -param_3) - (int)param_2;
      param_1[1] = (int)(puVar6 + param_3);
      if (uVar4 >> 2 != 0) {
        memmove((void *)((int)puVar9 - uVar4),param_2,uVar4);
      }
      puVar9 = (undefined4 *)(param_2 + param_3);
      if (puVar9 != param_2) {
        puVar6 = (undefined4 *)(puVar9 + -7);
        bVar13 = param_2 + 1 <= puVar6;
        bVar12 = puVar6 == param_2 + 1;
        if (bVar13 && !bVar12) {
          bVar13 = (undefined4 *)0x1a < puVar9;
          bVar12 = puVar9 == (undefined4 *)0x1b;
        }
        if (!(!bVar13 || bVar12)) {
          do {
            puVar5 = (undefined4 *)(param_2 + 8);
            puVar1 = (undefined4 *)(param_2 + 9);
            HintPreloadData(param_2 + 0x32);
            *param_2 = uVar7;
            param_2[1] = uVar7;
            param_2[2] = uVar7;
            param_2[3] = uVar7;
            param_2[4] = uVar7;
            param_2[5] = uVar7;
            param_2[6] = uVar7;
            param_2[7] = uVar7;
            param_2 = (undefined4 *)(puVar5);
          } while (puVar1 < puVar6);
        }
        do {
          puVar6 = (undefined4 *)(param_2 + 1);
          *param_2 = uVar7;
          param_2 = (undefined4 *)(puVar6);
        } while (puVar6 != puVar9);
        return;
      }
    }
    else {
      iVar8 = param_3 - uVar4;
      if (iVar8 == 0) {
        puVar6 = (undefined4 *)(puVar9);
      }
      else {
        iVar3 = iVar8;
        if (iVar8 - 1U < 8) {
          puVar6 = (undefined4 *)(puVar9);
        }
        else {
          puVar1 = (undefined4 *)(puVar9);
          do {
            puVar6 = (undefined4 *)(puVar1 + 8);
            uVar11 = iVar3 - 9;
            iVar3 = iVar3 + -8;
            HintPreloadData(puVar1 + 0x28);
            *puVar1 = uVar7;
            puVar1[1] = uVar7;
            puVar1[2] = uVar7;
            puVar1[3] = uVar7;
            puVar1[4] = uVar7;
            puVar1[5] = uVar7;
            puVar1[6] = uVar7;
            puVar1[7] = uVar7;
            puVar1 = (undefined4 *)(puVar6);
          } while (7 < uVar11);
        }
        do {
          iVar3 = iVar3 + -1;
          *puVar6 = uVar7;
          puVar6 = (undefined4 *)(puVar6 + 1);
        } while (iVar3 != 0);
        puVar6 = (undefined4 *)(puVar9 + iVar8);
      }
      param_1[1] = (int)puVar6;
      if (uVar4 != 0) {
        memmove(puVar6,param_2,__n);
        puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
      }
      param_1[1] = (int)((int)puVar6 + __n);
      if (puVar9 != param_2) {
        puVar6 = (undefined4 *)(param_2);
        if (&DAT_0000001c <= puVar9 && param_2 + 1 < puVar9 + -7) {
          do {
            param_2 = (undefined4 *)(puVar6 + 8);
            puVar1 = (undefined4 *)(puVar6 + 9);
            HintPreloadData(puVar6 + 0x32);
            *puVar6 = uVar7;
            puVar6[1] = uVar7;
            puVar6[2] = uVar7;
            puVar6[3] = uVar7;
            puVar6[4] = uVar7;
            puVar6[5] = uVar7;
            puVar6[6] = uVar7;
            puVar6[7] = uVar7;
            puVar6 = (undefined4 *)(param_2);
          } while (puVar1 < puVar9 + -7);
        }
        do {
          puVar6 = (undefined4 *)(param_2 + 1);
          *param_2 = uVar7;
          param_2 = (undefined4 *)(puVar6);
        } while (puVar9 != puVar6);
        return;
      }
    }
  }
  return;
}

