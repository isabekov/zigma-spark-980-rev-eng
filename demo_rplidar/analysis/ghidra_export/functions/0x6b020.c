
int * FUN_0006b020(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  if (param_2 != param_1) {
    puVar4 = (undefined4 *)((undefined4 *)*param_2);
    puVar7 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar1 = (undefined4 *)((undefined4 *)*param_1);
    uVar5 = (int)puVar7 - (int)puVar4;
    uVar2 = (int)uVar5 >> 3;
    if ((uint)(param_1[2] - (int)puVar1 >> 3) < uVar2) {
      puVar10 = (undefined4 *)((undefined4 *)0x0);
      puVar8 = (undefined4 *)(puVar10);
      if (uVar2 != 0) {
        if (0x1fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar10 = (undefined4 *)(operator_new(uVar5));
        puVar1 = (undefined4 *)((undefined4 *)*param_1);
        puVar8 = (undefined4 *)(puVar10);
      }
      for (; puVar4 != puVar7; puVar4 = (undefined4 *)(puVar4 + 2)) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar4;
          puVar10[1] = puVar4[1];
        }
        puVar10 = (undefined4 *)(puVar10 + 2);
      }
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      iVar6 = uVar5 + (int)puVar8;
      *param_1 = (int)puVar8;
      param_1[2] = iVar6;
    }
    else {
      puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
      uVar9 = (int)puVar10 - (int)puVar1 >> 3;
      if (uVar9 < uVar2) {
        puVar3 = (undefined4 *)((undefined4 *)(((int)puVar10 - (int)puVar1) + (int)puVar4));
        puVar8 = (undefined4 *)(puVar1);
        if (0 < (int)uVar9) {
          do {
            uVar9 = uVar9 - 1;
            *puVar8 = *puVar4;
            puVar8[1] = puVar4[1];
            puVar8 = (undefined4 *)(puVar8 + 2);
            puVar4 = (undefined4 *)(puVar4 + 2);
          } while (uVar9 != 0);
        }
        for (; puVar7 != puVar3; puVar3 = (undefined4 *)(puVar3 + 2)) {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = *puVar3;
            puVar10[1] = puVar3[1];
          }
          puVar10 = (undefined4 *)(puVar10 + 2);
        }
      }
      else {
        puVar7 = (undefined4 *)(puVar1);
        if (0 < (int)uVar2) {
          do {
            uVar2 = uVar2 - 1;
            *puVar7 = *puVar4;
            puVar7[1] = puVar4[1];
            puVar4 = (undefined4 *)(puVar4 + 2);
            puVar7 = (undefined4 *)(puVar7 + 2);
          } while (uVar2 != 0);
        }
      }
      iVar6 = uVar5 + (int)puVar1;
    }
    param_1[1] = iVar6;
  }
  return (int *)(param_1);
}

