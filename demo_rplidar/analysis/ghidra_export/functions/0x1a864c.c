
undefined4 *
FUN_001a864c(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined1 auStack_48 [4];
  int *local_44;
  int *local_40;
  int *local_3c;
  uint local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  
  uVar15 = 1;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  if (param_2 == param_3) {
    uVar1 = 8;
  }
  else {
    piVar17 = (int *)(param_2);
    if (param_3 < &DAT_0000001c || param_3 + -7 <= param_2 + 1) {
      piVar11 = (int *)(param_2);
    }
    else {
      do {
        piVar9 = (int *)(piVar17 + 9);
        HintPreloadData(piVar17 + 0x28);
        uVar15 = piVar17[7] *
                 piVar17[6] *
                 piVar17[5] * piVar17[4] * piVar17[3] * piVar17[2] * piVar17[1] * *piVar17 * uVar15;
        piVar11 = (int *)(piVar17 + 8);
        piVar17 = (int *)(piVar17 + 8);
      } while (piVar9 < param_3 + -7);
    }
    do {
      piVar17 = (int *)(piVar11 + 1);
      uVar15 = *piVar11 * uVar15;
      piVar11 = (int *)(piVar17);
    } while (param_3 != piVar17);
    if (0x1fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    uVar1 = uVar15 * 8;
  }
  puVar2 = (undefined4 *)(operator_new(uVar1));
  iVar12 = (int)param_3 - (int)param_2;
  local_38 = iVar12 >> 2;
  if (0x3fffffff < local_38 * 3) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  local_44 = (int *)(operator_new(local_38 * 0xc));
  local_30 = *param_5;
  local_40 = (int *)((int *)((int)local_44 + iVar12));
  local_3c = (int *)((int *)((int)local_40 + iVar12));
  local_34 = 1;
  local_2c = 1;
  if (local_38 != 0) {
    if (local_38 < 9) {
      local_34 = 1;
      uVar1 = 0;
    }
    else {
      local_34 = 1;
      uVar1 = 0;
      piVar17 = (int *)(local_44);
      piVar11 = (int *)(param_2);
      do {
        param_2 = (int *)(piVar11 + 8);
        iVar13 = piVar11[1];
        uVar18 = uVar1 + 9;
        iVar16 = *piVar11;
        iVar12 = piVar11[2];
        uVar1 = uVar1 + 8;
        HintPreloadData(piVar11 + 0x17);
        iVar7 = piVar11[3];
        piVar17[2] = iVar12;
        iVar10 = piVar11[4];
        piVar17[3] = iVar7;
        piVar17[1] = iVar13;
        piVar17[4] = iVar10;
        iVar14 = piVar11[6];
        *piVar17 = iVar16;
        iVar3 = piVar11[5];
        piVar17[6] = iVar14;
        piVar17[5] = iVar3;
        iVar4 = piVar11[7];
        piVar17[7] = iVar4;
        local_34 = iVar4 * iVar14 * iVar3 * iVar10 * iVar7 * iVar12 * iVar13 * iVar16 * local_34;
        piVar17 = (int *)(piVar17 + 8);
        piVar11 = (int *)(param_2);
      } while (uVar18 < local_38 - 7);
    }
    piVar17 = (int *)(param_2 + -1);
    piVar11 = (int *)(local_44 + uVar1);
    do {
      piVar17 = (int *)(piVar17 + 1);
      iVar12 = *piVar17;
      uVar1 = uVar1 + 1;
      *piVar11 = iVar12;
      local_34 = iVar12 * local_34;
      piVar11 = (int *)(piVar11 + 1);
    } while (uVar1 < local_38);
    FUN_001a4530((int *)(local_44),(int)((int)local_40),(int *)(local_3c),(int)(local_30));
    FUN_001a4530((int *)(local_44),(int)((int)(local_44 + local_38)),(int *)(local_40),(int)(*param_5));
  }
  FUN_001a85a4((int)((int)(param_1 + 1)),(int)((int)auStack_48));
  operator_delete(local_44);
  *param_1 = puVar2;
  if (uVar15 != 0) {
    uVar5 = *param_4;
    uVar6 = param_4[1];
    if (uVar15 < 5) {
      uVar1 = 0;
    }
    else {
      uVar18 = 0;
      uVar1 = (uVar15 - 5 & 0xfffffffc) + 4;
      puVar8 = (undefined4 *)(puVar2);
      do {
        uVar18 = uVar18 + 4;
        HintPreloadData(puVar8 + 0x3a);
        *puVar8 = uVar5;
        puVar8[1] = uVar6;
        puVar8[2] = uVar5;
        puVar8[3] = uVar6;
        puVar8[4] = uVar5;
        puVar8[5] = uVar6;
        puVar8[6] = uVar5;
        puVar8[7] = uVar6;
        puVar8 = (undefined4 *)(puVar8 + 8);
      } while (uVar18 != uVar1);
    }
    puVar2 = (undefined4 *)(puVar2 + uVar1 * 2);
    do {
      uVar1 = uVar1 + 1;
      *puVar2 = uVar5;
      puVar2[1] = uVar6;
      puVar2 = (undefined4 *)(puVar2 + 2);
    } while (uVar1 < uVar15);
  }
  return (undefined4 *)(param_1);
}

