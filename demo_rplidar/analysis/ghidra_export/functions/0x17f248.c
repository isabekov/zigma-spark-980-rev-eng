
undefined4 * FUN_0017f248(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar10 = param_2[1];
  iVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar11 = iVar10 - iVar3;
  param_1[2] = 0;
  uVar7 = ((int)uVar11 >> 3) * -0x55555555;
  puVar1 = (undefined4 *)((undefined4 *)0x0);
  if (uVar7 != 0) {
    if (0xaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar1 = (undefined4 *)(operator_new(uVar11));
  }
  *param_1 = puVar1;
  param_1[2] = uVar11 + (int)puVar1;
  param_1[1] = puVar1;
  puVar12 = (undefined4 *)((undefined4 *)*param_2);
  puVar13 = (undefined4 *)((undefined4 *)param_2[1]);
  do {
    if (puVar12 == puVar13) {
      param_1[1] = puVar1;
      return (undefined4 *)(param_1);
    }
    if (puVar1 != (undefined4 *)0x0) {
      iVar3 = puVar12[3];
      iVar10 = puVar12[2];
      uVar5 = *puVar12;
      uVar8 = puVar12[1];
      puVar1[3] = 0;
      uVar7 = iVar3 - iVar10;
      puVar1[4] = 0;
      *puVar1 = uVar5;
      puVar1[1] = uVar8;
      puVar1[2] = 0;
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar7 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar2 = (undefined4 *)(operator_new(uVar7));
      }
      puVar1[2] = puVar2;
      puVar1[4] = (int)puVar2 + uVar7;
      puVar1[3] = puVar2;
      puVar14 = (undefined4 *)((undefined4 *)puVar12[2]);
      puVar4 = (undefined4 *)((undefined4 *)puVar12[3]);
      if (puVar14 != puVar4) {
        puVar6 = (undefined4 *)(puVar2);
        puVar9 = (undefined4 *)(puVar14);
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar9;
            puVar6[1] = puVar9[1];
          }
          puVar9 = (undefined4 *)(puVar9 + 2);
          puVar6 = (undefined4 *)(puVar6 + 2);
        } while (puVar4 != puVar9);
        puVar2 = (undefined4 *)((undefined4 *)((int)puVar2 + ((int)puVar4 - (int)(puVar14 + 2) & 0xfffffff8U) + 8));
      }
      uVar5 = puVar12[5];
      puVar1[3] = puVar2;
      puVar1[5] = uVar5;
    }
    puVar12 = (undefined4 *)(puVar12 + 6);
    puVar1 = (undefined4 *)(puVar1 + 6);
  } while( true );
}

