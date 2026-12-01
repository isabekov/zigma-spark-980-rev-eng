
void FUN_001c37b4(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  
  if ((int *)*param_2 != (int *)param_2[1]) {
    piVar8 = (int *)((int *)*param_2);
    do {
      piVar7 = (int *)(piVar8 + 2);
      puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar2 = (undefined4 *)((undefined4 *)*param_1);
      local_34 = (undefined4 *)((undefined4 *)0x0);
      uVar9 = (int)puVar10 - (int)puVar2;
      local_30 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      puVar3 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar9 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar3 = (undefined4 *)(operator_new(uVar9));
        puVar2 = (undefined4 *)((undefined4 *)*param_1);
        puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
      }
      local_2c = (int)puVar3 + uVar9;
      local_30 = (undefined4 *)(puVar3);
      if (puVar2 != puVar10) {
        puVar4 = (undefined4 *)(puVar3);
        puVar5 = (undefined4 *)(puVar2);
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
          }
          puVar5 = (undefined4 *)(puVar5 + 2);
          puVar4 = (undefined4 *)(puVar4 + 2);
        } while (puVar5 != puVar10);
        local_30 = (undefined4 *)((undefined4 *)((int)puVar3 + ((int)puVar5 - (int)(puVar2 + 2) & 0xfffffff8U) + 8))
        ;
      }
      local_3c = *piVar8;
      local_38 = piVar8[1];
      local_34 = (undefined4 *)(puVar3);
      bVar1 = FUN_001a3840((undefined4 *)(&local_34),(int *)(&local_3c));
      if (local_34 != (undefined4 *)0x0) {
        operator_delete(local_34);
      }
      if (!bVar1) {
        piVar6 = (int *)((int *)param_1[1]);
        if (piVar6 == (int *)param_1[2]) {
          FUN_00054170((undefined4 *)(param_1),(undefined4 *)(piVar8),(undefined4)((int *)param_1[2]),(undefined4)(piVar6));
        }
        else {
          if (piVar6 != (int *)0x0) {
            *piVar6 = *piVar8;
            piVar6[1] = piVar8[1];
          }
          param_1[1] = (int)(piVar6 + 2);
        }
      }
      piVar8 = (int *)(piVar7);
    } while ((int *)param_2[1] != piVar7);
  }
  return;
}

