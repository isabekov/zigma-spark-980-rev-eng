
undefined4 * FUN_00051dec(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *local_30;
  
  iVar9 = param_2[1];
  iVar4 = *param_2;
  *param_1 = 0;
  uVar10 = iVar9 - iVar4;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar7 = ((int)uVar10 >> 2) * -0x55555555;
  if (uVar7 == 0) {
    local_30 = (undefined4 *)((undefined4 *)0x0);
  }
  else {
    if (0x15555555 < uVar7) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_30 = (undefined4 *)(operator_new(uVar10));
  }
  *param_1 = local_30;
  param_1[2] = uVar10 + (int)local_30;
  param_1[1] = local_30;
  piVar14 = (int *)((int *)param_2[1]);
  if ((int *)*param_2 != piVar14) {
    piVar1 = (int *)((int *)*param_2);
    puVar2 = (undefined4 *)(local_30);
    while( true ) {
      if (local_30 != (undefined4 *)0x0) {
        iVar9 = piVar1[1];
        iVar4 = *piVar1;
        *puVar2 = 0;
        puVar2[1] = 0;
        uVar7 = iVar9 - iVar4;
        puVar2[2] = 0;
        puVar3 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar7 >> 4 != 0) {
          if (0xfffffff < (uint)((int)uVar7 >> 4)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar3 = (undefined4 *)(operator_new(uVar7));
        }
        *puVar2 = puVar3;
        puVar2[2] = uVar7 + (int)puVar3;
        puVar2[1] = puVar3;
        puVar15 = (undefined4 *)((undefined4 *)*piVar1);
        puVar13 = (undefined4 *)((undefined4 *)piVar1[1]);
        if (puVar15 != puVar13) {
          puVar11 = (undefined4 *)(puVar15);
          puVar12 = (undefined4 *)(puVar3);
          do {
            if (puVar12 != (undefined4 *)0x0) {
              uVar5 = puVar11[1];
              uVar6 = puVar11[2];
              uVar8 = puVar11[3];
              *puVar12 = *puVar11;
              puVar12[1] = uVar5;
              puVar12[2] = uVar6;
              puVar12[3] = uVar8;
            }
            puVar11 = (undefined4 *)(puVar11 + 4);
            puVar12 = (undefined4 *)(puVar12 + 4);
          } while (puVar13 != puVar11);
          puVar3 = (undefined4 *)((undefined4 *)
                   ((int)puVar3 + ((int)puVar13 - (int)(puVar15 + 4) & 0xfffffff0U) + 0x10));
        }
        puVar2[1] = puVar3;
      }
      local_30 = (undefined4 *)(local_30 + 3);
      if (piVar14 == piVar1 + 3) break;
      piVar1 = (int *)(piVar1 + 3);
      puVar2 = (undefined4 *)(puVar2 + 3);
    }
  }
  param_1[1] = local_30;
  return (undefined4 *)(param_1);
}

