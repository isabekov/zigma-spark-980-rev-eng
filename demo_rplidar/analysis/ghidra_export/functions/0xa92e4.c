
int * FUN_000a92e4(int *param_1,int *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  
  if (param_2 != param_1) {
    puVar7 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar4 = (undefined4 *)((undefined4 *)*param_2);
    puVar9 = (undefined4 *)((undefined4 *)*param_1);
    uVar13 = (int)puVar7 - (int)puVar4;
    uVar14 = ((int)uVar13 >> 2) * 0x38e38e39;
    if ((uint)((param_1[2] - (int)puVar9 >> 2) * 0x38e38e39) < uVar14) {
      puVar9 = (undefined4 *)((undefined4 *)0x0);
      puVar15 = (undefined4 *)(puVar9);
      if (uVar14 != 0) {
        if (0x71c71c7 < uVar14) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar9 = (undefined4 *)(operator_new(uVar13));
        puVar15 = (undefined4 *)(puVar9);
      }
      for (; puVar7 != puVar4; puVar4 = (undefined4 *)(puVar4 + 9)) {
        if (puVar9 != (undefined4 *)0x0) {
          iVar3 = puVar4[7];
          uVar1 = *(undefined1 *)(puVar4 + 2);
          *puVar9 = *puVar4;
          uVar6 = puVar4[1];
          iVar5 = puVar4[6];
          *(undefined1 *)(puVar9 + 2) = uVar1;
          puVar9[1] = uVar6;
          uVar14 = iVar3 - iVar5;
          puVar9[3] = puVar4[3];
          puVar9[4] = puVar4[4];
          uVar6 = puVar4[5];
          puVar9[6] = 0;
          puVar9[7] = 0;
          puVar9[5] = uVar6;
          puVar9[8] = 0;
          pvVar2 = (void *)((void *)0x0);
          if ((int)uVar14 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar2 = (void *)(operator_new(uVar14));
          }
          puVar9[6] = pvVar2;
          puVar9[8] = (int)pvVar2 + uVar14;
          puVar9[7] = pvVar2;
          uVar14 = puVar4[7] - (int)puVar4[6];
          if (uVar14 >> 2 != 0) {
            pvVar2 = (void *)(memmove(pvVar2,(void *)puVar4[6],uVar14));
          }
          puVar9[7] = (int)pvVar2 + uVar14;
        }
        puVar9 = (undefined4 *)(puVar9 + 9);
      }
      pvVar2 = (void *)((void *)*param_1);
      pvVar11 = (void *)((void *)param_1[1]);
      if (pvVar2 != pvVar11) {
        do {
          if (*(void **)((int)pvVar2 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((int)pvVar2 + 0x18));
          }
          pvVar2 = (void *)((void *)((int)pvVar2 + 0x24));
        } while (pvVar11 != pvVar2);
        pvVar11 = (void *)((void *)*param_1);
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete(pvVar11);
      }
      iVar3 = (int)puVar15 + uVar13;
      *param_1 = (int)puVar15;
      param_1[2] = iVar3;
    }
    else {
      puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
      iVar3 = (int)puVar15 - (int)puVar9;
      uVar12 = (iVar3 >> 2) * 0x38e38e39;
      if (uVar12 < uVar14) {
        if (0 < (int)uVar12) {
          piVar8 = (int *)(puVar4 + 6);
          piVar10 = (int *)(puVar9 + 6);
          do {
            iVar3 = piVar8[-4];
            piVar10[-6] = piVar8[-6];
            iVar5 = piVar8[-5];
            *(char *)(piVar10 + -4) = (char)iVar3;
            piVar10[-5] = iVar5;
            piVar10[-3] = piVar8[-3];
            piVar10[-2] = piVar8[-2];
            piVar10[-1] = piVar8[-1];
            FUN_0009d0e0((int *)(piVar10),(int *)(piVar8));
            uVar12 = uVar12 - 1;
            piVar8 = (int *)(piVar8 + 9);
            piVar10 = (int *)(piVar10 + 9);
          } while (uVar12 != 0);
          puVar9 = (undefined4 *)((undefined4 *)*param_1);
          puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
          puVar4 = (undefined4 *)((undefined4 *)*param_2);
          puVar7 = (undefined4 *)((undefined4 *)param_2[1]);
          iVar3 = (int)puVar15 - (int)puVar9;
        }
        puVar4 = (undefined4 *)((undefined4 *)((int)puVar4 + iVar3));
        if (puVar4 != puVar7) {
          do {
            if (puVar15 != (undefined4 *)0x0) {
              iVar3 = puVar4[7];
              uVar1 = *(undefined1 *)(puVar4 + 2);
              *puVar15 = *puVar4;
              uVar6 = puVar4[1];
              iVar5 = puVar4[6];
              *(undefined1 *)(puVar15 + 2) = uVar1;
              puVar15[1] = uVar6;
              uVar14 = iVar3 - iVar5;
              puVar15[3] = puVar4[3];
              puVar15[4] = puVar4[4];
              uVar6 = puVar4[5];
              puVar15[6] = 0;
              puVar15[7] = 0;
              puVar15[5] = uVar6;
              puVar15[8] = 0;
              pvVar2 = (void *)((void *)0x0);
              if ((int)uVar14 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar2 = (void *)(operator_new(uVar14));
              }
              puVar15[6] = pvVar2;
              puVar15[8] = (int)pvVar2 + uVar14;
              puVar15[7] = pvVar2;
              uVar14 = puVar4[7] - (int)puVar4[6];
              if (uVar14 >> 2 != 0) {
                pvVar2 = (void *)(memmove(pvVar2,(void *)puVar4[6],uVar14));
              }
              puVar15[7] = (int)pvVar2 + uVar14;
            }
            puVar4 = (undefined4 *)(puVar4 + 9);
            puVar15 = (undefined4 *)(puVar15 + 9);
          } while (puVar7 != puVar4);
          puVar9 = (undefined4 *)((undefined4 *)*param_1);
        }
      }
      else {
        if (0 < (int)uVar14) {
          piVar8 = (int *)(puVar4 + 6);
          piVar10 = (int *)(puVar9 + 6);
          do {
            iVar3 = piVar8[-4];
            piVar10[-6] = piVar8[-6];
            iVar5 = piVar8[-5];
            *(char *)(piVar10 + -4) = (char)iVar3;
            piVar10[-5] = iVar5;
            piVar10[-3] = piVar8[-3];
            piVar10[-2] = piVar8[-2];
            piVar10[-1] = piVar8[-1];
            FUN_0009d0e0((int *)(piVar10),(int *)(piVar8));
            uVar14 = uVar14 - 1;
            piVar8 = (int *)(piVar8 + 9);
            piVar10 = (int *)(piVar10 + 9);
          } while (uVar14 != 0);
          puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
          puVar9 = (undefined4 *)((undefined4 *)((int)puVar9 + uVar13));
        }
        for (; puVar15 != puVar9; puVar9 = (undefined4 *)(puVar9 + 9)) {
          if ((void *)puVar9[6] != (void *)0x0) {
            operator_delete((void *)puVar9[6]);
          }
        }
        puVar9 = (undefined4 *)((undefined4 *)*param_1);
      }
      iVar3 = (int)puVar9 + uVar13;
    }
    param_1[1] = iVar3;
  }
  return (int *)(param_1);
}

