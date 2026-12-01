
int * FUN_0017f418(int *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  
  if (param_2 != param_1) {
    puVar4 = (undefined4 *)((undefined4 *)*param_2);
    puVar6 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar9 = (undefined4 *)((undefined4 *)*param_1);
    uVar13 = (int)puVar6 - (int)puVar4;
    uVar7 = (int)uVar13 >> 4;
    if ((uint)(param_1[2] - (int)puVar9 >> 4) < uVar7) {
      if (uVar7 == 0) {
        puVar9 = (undefined4 *)((undefined4 *)0x0);
        puVar11 = (undefined4 *)(puVar9);
      }
      else {
        if (0xfffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar9 = (undefined4 *)(operator_new(uVar13));
        puVar11 = (undefined4 *)(puVar9);
      }
      for (; puVar4 != puVar6; puVar4 = (undefined4 *)(puVar4 + 4)) {
        if (puVar9 != (undefined4 *)0x0) {
          iVar2 = puVar4[2];
          iVar3 = puVar4[1];
          uVar5 = *puVar4;
          puVar9[1] = 0;
          uVar7 = iVar2 - iVar3;
          puVar9[2] = 0;
          *puVar9 = uVar5;
          puVar9[3] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar7 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar7));
          }
          puVar9[1] = pvVar1;
          puVar9[3] = (int)pvVar1 + uVar7;
          puVar9[2] = pvVar1;
          uVar7 = puVar4[2] - (int)puVar4[1];
          if (uVar7 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)puVar4[1],uVar7));
          }
          puVar9[2] = (int)pvVar1 + uVar7;
        }
        puVar9 = (undefined4 *)(puVar9 + 4);
      }
      pvVar1 = (void *)((void *)*param_1);
      pvVar10 = (void *)((void *)param_1[1]);
      if (pvVar1 != pvVar10) {
        do {
          if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar1 + 4));
          }
          pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
        } while (pvVar10 != pvVar1);
        pvVar10 = (void *)((void *)*param_1);
      }
      if (pvVar10 != (void *)0x0) {
        operator_delete(pvVar10);
      }
      iVar2 = (int)puVar11 + uVar13;
      *param_1 = (int)puVar11;
      param_1[2] = iVar2;
    }
    else {
      puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
      iVar2 = (int)puVar11 - (int)puVar9;
      uVar14 = iVar2 >> 4;
      if (uVar14 < uVar7) {
        if (0 < (int)uVar14) {
          if (2 < (int)uVar14) {
            uVar7 = uVar14 - 3;
            uVar14 = uVar14 - 2;
            uVar7 = uVar14 - (uVar7 & 0xfffffffe);
            puVar6 = (undefined4 *)(puVar4);
            puVar11 = (undefined4 *)(puVar9);
            while( true ) {
              puVar9 = (undefined4 *)(puVar11 + 8);
              puVar4 = (undefined4 *)(puVar6 + 8);
              HintPreloadData(puVar6 + 0x2c);
              *puVar11 = *puVar6;
              FUN_0017f358((int *)(puVar11 + 1),(int *)(puVar6 + 1));
              puVar11[4] = puVar6[4];
              FUN_0017f358((int *)(puVar11 + 5),(int *)(puVar6 + 5));
              if (uVar14 == uVar7) break;
              uVar14 = uVar14 - 2;
              puVar6 = (undefined4 *)(puVar4);
              puVar11 = (undefined4 *)(puVar9);
            }
          }
          piVar8 = (int *)(puVar9 + 1);
          piVar12 = (int *)(puVar4 + 1);
          do {
            piVar8[-1] = piVar12[-1];
            FUN_0017f358((int *)(piVar8),(int *)(piVar12));
            uVar14 = uVar14 - 1;
            piVar8 = (int *)(piVar8 + 4);
            piVar12 = (int *)(piVar12 + 4);
          } while (uVar14 != 0);
          puVar9 = (undefined4 *)((undefined4 *)*param_1);
          puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
          puVar4 = (undefined4 *)((undefined4 *)*param_2);
          puVar6 = (undefined4 *)((undefined4 *)param_2[1]);
          iVar2 = (int)puVar11 - (int)puVar9;
        }
        puVar4 = (undefined4 *)((undefined4 *)((int)puVar4 + iVar2));
        if (puVar4 != puVar6) {
          do {
            if (puVar11 != (undefined4 *)0x0) {
              iVar2 = puVar4[2];
              iVar3 = puVar4[1];
              uVar5 = *puVar4;
              puVar11[1] = 0;
              uVar7 = iVar2 - iVar3;
              puVar11[2] = 0;
              *puVar11 = uVar5;
              puVar11[3] = 0;
              pvVar1 = (void *)((void *)0x0);
              if ((int)uVar7 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar1 = (void *)(operator_new(uVar7));
              }
              puVar11[1] = pvVar1;
              puVar11[3] = (int)pvVar1 + uVar7;
              puVar11[2] = pvVar1;
              uVar7 = puVar4[2] - (int)puVar4[1];
              if (uVar7 >> 2 != 0) {
                pvVar1 = (void *)(memmove(pvVar1,(void *)puVar4[1],uVar7));
              }
              puVar11[2] = (int)pvVar1 + uVar7;
            }
            puVar4 = (undefined4 *)(puVar4 + 4);
            puVar11 = (undefined4 *)(puVar11 + 4);
          } while (puVar6 != puVar4);
          puVar9 = (undefined4 *)((undefined4 *)*param_1);
        }
      }
      else {
        if (0 < (int)uVar7) {
          if ((int)uVar7 < 3) {
            puVar6 = (undefined4 *)(puVar9);
          }
          else {
            uVar14 = uVar7 - 3;
            uVar7 = uVar7 - 2;
            uVar14 = uVar7 - (uVar14 & 0xfffffffe);
            puVar6 = (undefined4 *)(puVar4);
            puVar11 = (undefined4 *)(puVar9);
            while( true ) {
              puVar4 = (undefined4 *)(puVar6 + 8);
              HintPreloadData(puVar6 + 0x2c);
              *puVar11 = *puVar6;
              FUN_0017f358((int *)(puVar11 + 1),(int *)(puVar6 + 1));
              puVar11[4] = puVar6[4];
              FUN_0017f358((int *)(puVar11 + 5),(int *)(puVar6 + 5));
              if (uVar7 == uVar14) break;
              uVar7 = uVar7 - 2;
              puVar6 = (undefined4 *)(puVar4);
              puVar11 = (undefined4 *)(puVar11 + 8);
            }
            puVar6 = (undefined4 *)(puVar11 + 8);
          }
          piVar8 = (int *)(puVar4 + 1);
          piVar12 = (int *)(puVar6 + 1);
          do {
            piVar12[-1] = piVar8[-1];
            FUN_0017f358((int *)(piVar12),(int *)(piVar8));
            uVar7 = uVar7 - 1;
            piVar8 = (int *)(piVar8 + 4);
            piVar12 = (int *)(piVar12 + 4);
          } while (uVar7 != 0);
          puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
          puVar9 = (undefined4 *)((undefined4 *)((int)puVar9 + uVar13));
        }
        for (; puVar11 != puVar9; puVar9 = (undefined4 *)(puVar9 + 4)) {
          if ((void *)puVar9[1] != (void *)0x0) {
            operator_delete((void *)puVar9[1]);
          }
        }
        puVar9 = (undefined4 *)((undefined4 *)*param_1);
      }
      iVar2 = (int)puVar9 + uVar13;
    }
    param_1[1] = iVar2;
  }
  return (int *)(param_1);
}

