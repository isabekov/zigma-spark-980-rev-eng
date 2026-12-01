
int * FUN_001b1388(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  if (param_2 != param_1) {
    iVar7 = *param_2;
    iVar4 = *param_1;
    iVar3 = param_2[1];
    uVar11 = iVar3 - iVar7;
    uVar12 = ((int)uVar11 >> 2) * 0x3cf3cf3d;
    if ((uint)((param_1[2] - iVar4 >> 2) * 0x3cf3cf3d) < uVar12) {
      if (uVar12 == 0) {
        pvVar2 = (void *)((void *)0x0);
      }
      else {
        if (0x30c30c3 < uVar12) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar2 = (void *)(operator_new(uVar11));
      }
      FUN_001ade40((int)(iVar7),(int)(iVar3),(int)((int)pvVar2));
      pvVar9 = (void *)((void *)param_1[1]);
      pvVar5 = (void *)((void *)*param_1);
      if ((void *)*param_1 != pvVar9) {
        do {
          pvVar6 = (void *)((void *)((int)pvVar5 + 0x54));
          operator_delete(*(void **)((int)pvVar5 + 0x2c));
          operator_delete(*(void **)((int)pvVar5 + 0x34));
          operator_delete(*(void **)((int)pvVar5 + 4));
          operator_delete(*(void **)((int)pvVar5 + 0xc));
          pvVar5 = (void *)(pvVar6);
        } while (pvVar9 != pvVar6);
        pvVar9 = (void *)((void *)*param_1);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      iVar4 = (int)pvVar2 + uVar11;
      *param_1 = (int)pvVar2;
      param_1[2] = iVar4;
    }
    else {
      iVar14 = param_1[1];
      iVar1 = iVar14 - iVar4;
      uVar13 = (iVar1 >> 2) * 0x3cf3cf3d;
      if (uVar13 < uVar12) {
        if (0 < (int)uVar13) {
          piVar8 = (int *)((int *)(iVar4 + 4));
          piVar10 = (int *)((int *)(iVar7 + 4));
          do {
            *(char *)(piVar8 + -1) = (char)piVar10[-1];
            FUN_001a9068((int *)(piVar8),(int *)(piVar10));
            FUN_001a9068((int *)(piVar8 + 10),(int *)(piVar10 + 10));
            uVar13 = uVar13 - 1;
            piVar10 = (int *)(piVar10 + 0x15);
            piVar8 = (int *)(piVar8 + 0x15);
          } while (uVar13 != 0);
          iVar14 = param_1[1];
          iVar7 = *param_2;
          iVar3 = param_2[1];
          iVar1 = iVar14 - *param_1;
        }
        FUN_001b1260((int)(iVar1 + iVar7),(int)(iVar3),(int)(iVar14));
      }
      else {
        if ((int)uVar12 < 1) goto LAB_001b142e;
        piVar8 = (int *)((int *)(iVar7 + 4));
        piVar10 = (int *)((int *)(iVar4 + 4));
        do {
          *(char *)(piVar10 + -1) = (char)piVar8[-1];
          FUN_001a9068((int *)(piVar10),(int *)(piVar8));
          FUN_001a9068((int *)(piVar10 + 10),(int *)(piVar8 + 10));
          uVar12 = uVar12 - 1;
          piVar8 = (int *)(piVar8 + 0x15);
          piVar10 = (int *)(piVar10 + 0x15);
        } while (uVar12 != 0);
        iVar14 = param_1[1];
        iVar4 = iVar4 + uVar11;
        if (iVar4 != iVar14) {
          do {
            operator_delete(*(void **)(iVar4 + 0x2c));
            operator_delete(*(void **)(iVar4 + 0x34));
            operator_delete(*(void **)(iVar4 + 4));
            operator_delete(*(void **)(iVar4 + 0xc));
            iVar4 = iVar4 + 0x54;
LAB_001b142e:
          } while (iVar4 != iVar14);
        }
      }
      iVar4 = *param_1 + uVar11;
    }
    param_1[1] = iVar4;
  }
  return (int *)(param_1);
}

