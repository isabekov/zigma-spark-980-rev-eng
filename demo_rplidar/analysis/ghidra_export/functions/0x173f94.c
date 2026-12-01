
int * FUN_00173f94(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  bool bVar18;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  int *local_6c;
  undefined4 *local_68;
  int local_64;
  undefined4 *local_60;
  int *local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 *local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  int *local_2c;
  
  if (param_2 != param_1) {
    local_5c = (int *)((int *)param_1[5]);
    local_4c = (int *)((int *)param_2[5]);
    local_3c = param_2[9];
    local_48 = param_2[6];
    local_44 = param_2[7];
    local_60 = (undefined4 *)((undefined4 *)param_1[4]);
    local_68 = (undefined4 *)((undefined4 *)param_1[2]);
    local_50 = (undefined4 *)((undefined4 *)param_2[4]);
    local_58 = (undefined4 *)((undefined4 *)param_2[2]);
    uVar5 = (param_1[6] - param_1[7] >> 4) + ((param_1[9] - (int)local_5c >> 2) + -1) * 0x20 +
            ((int)local_60 - (int)local_68 >> 4);
    if ((uint)((local_48 - local_44 >> 4) + ((local_3c - (int)local_4c >> 2) + -1) * 0x20 +
              ((int)local_50 - (int)local_58 >> 4)) <= uVar5) {
      local_40 = param_2[8];
      local_54 = param_2[3];
      local_64 = param_1[3];
      FUN_001738b8((int *)((int *)&local_38),(void *)(local_58),(int)(local_54),(int)((int)local_50),(int *)(local_4c),(int)(local_48),(int)(local_44),
                   (undefined4)(local_40),(int)(local_3c),(int *)((int *)&local_68));
      puVar10 = (undefined4 *)((undefined4 *)(param_1[9] + 4));
      if ((undefined4 *)((int)local_2c + 4) < puVar10) {
        puVar7 = (undefined4 *)((undefined4 *)((int)local_2c + 5));
        uVar5 = param_1[9] - 0x18;
        bVar18 = puVar7 <= puVar10;
        bVar17 = puVar10 == puVar7;
        if (bVar18) {
          bVar17 = puVar10 == (undefined4 *)0x1b;
        }
        if ((bVar18 && (undefined4 *)0x1a < puVar10) && !bVar17) {
          puVar7 = (undefined4 *)((undefined4 *)0x1);
        }
        if ((!bVar18 || (undefined4 *)0x1a >= puVar10) || bVar17) {
          puVar7 = (undefined4 *)((undefined4 *)0x0);
        }
        if ((int)local_2c + 8U < uVar5) {
          uVar9 = (uint)puVar7 & 1;
        }
        else {
          uVar9 = 0;
        }
        puVar7 = (undefined4 *)((undefined4 *)((int)local_2c + 4));
        if (uVar9 != 0) {
          iVar14 = (int)local_2c + 0x3c;
          do {
            puVar7 = (undefined4 *)((undefined4 *)(iVar14 + -0x18));
            HintPreloadData(iVar14);
            operator_delete(*(void **)(iVar14 + -0x38));
            operator_delete(*(void **)(iVar14 + -0x34));
            operator_delete(*(void **)(iVar14 + -0x30));
            operator_delete(*(void **)(iVar14 + -0x2c));
            operator_delete(*(void **)(iVar14 + -0x28));
            operator_delete(*(void **)(iVar14 + -0x24));
            operator_delete(*(void **)(iVar14 + -0x20));
            operator_delete(*(void **)(iVar14 + -0x1c));
            uVar9 = iVar14 - 0x14;
            iVar14 = iVar14 + 0x20;
          } while (uVar9 < uVar5);
        }
        do {
          puVar8 = (undefined4 *)(puVar7 + 1);
          operator_delete((void *)*puVar7);
          puVar7 = (undefined4 *)(puVar8);
        } while (puVar8 < puVar10);
      }
      param_1[6] = (int)local_38;
      param_1[7] = local_34;
      param_1[8] = (int)local_30;
      param_1[9] = (int)local_2c;
      return (int *)(param_1);
    }
    local_34 = param_2[3];
    uVar9 = uVar5 + ((int)local_58 - local_34 >> 4);
    if (uVar9 < 0x20) {
      puVar10 = (undefined4 *)(local_58 + uVar5 * 4);
      local_64 = local_34;
      local_70 = (undefined4 *)(local_50);
      local_6c = (int *)(local_4c);
    }
    else {
      if ((int)uVar9 < 1) {
        uVar5 = ~(~uVar9 >> 5);
      }
      else {
        uVar5 = (int)uVar9 >> 5;
      }
      local_64 = local_4c[uVar5];
      puVar10 = (undefined4 *)((undefined4 *)(local_64 + (uVar9 + uVar5 * -0x20) * 0x10));
      local_70 = (undefined4 *)((undefined4 *)(local_64 + 0x200));
      local_6c = (int *)(local_4c + uVar5);
    }
    local_54 = param_1[3];
    puVar7 = (undefined4 *)(local_68);
    local_68 = (undefined4 *)(puVar10);
    iVar14 = (int)local_60;
    local_60 = (undefined4 *)(local_70);
    iVar3 = (int)local_5c;
    local_5c = (int *)(local_6c);
    local_38 = (undefined4 *)(local_58);
    local_58 = (undefined4 *)(puVar7);
    local_30 = (undefined4 *)(local_50);
    local_50 = (undefined4 *)((undefined4 *)iVar14);
    local_2c = (int *)(local_4c);
    local_4c = (int *)((int *)iVar3);
    FUN_001738b8((int *)(&local_48),(void *)(local_38),(int)(local_34),(int)((int)local_30),(int *)(local_2c),(int)((int)puVar10),(int)(local_64),(undefined4)(local_70),
                 (int)((int)local_6c),(int *)((int *)&local_58));
    puVar7 = (undefined4 *)((undefined4 *)param_1[6]);
    puVar8 = (undefined4 *)((undefined4 *)param_1[8]);
    uVar5 = (param_2[6] - param_2[7] >> 4) + ((param_2[9] - (int)local_6c >> 2) + -1) * 0x20 +
            ((int)local_70 - (int)puVar10 >> 4);
    if (puVar7 == (undefined4 *)param_1[2]) {
      local_74 = (undefined4 *)((undefined4 *)param_1[3]);
      uVar9 = (int)puVar7 - (int)local_74 >> 4;
      if (uVar9 < uVar5) {
        FUN_00173e48((int *)(param_1),(uint)(uVar5 - uVar9));
        puVar7 = (undefined4 *)((undefined4 *)param_1[2]);
        local_74 = (undefined4 *)((undefined4 *)param_1[3]);
        uVar9 = (int)puVar7 - (int)local_74 >> 4;
      }
      uVar9 = uVar9 - uVar5;
      puVar8 = (undefined4 *)((undefined4 *)param_1[4]);
      piVar15 = (int *)((int *)param_1[5]);
      if (uVar9 < 0x20) {
        local_78 = (undefined4 *)(puVar7 + uVar5 * -4);
      }
      else {
        if ((int)uVar9 < 1) {
          uVar13 = ~(~uVar9 >> 5);
        }
        else {
          uVar13 = (int)uVar9 >> 5;
        }
        piVar15 = (int *)(piVar15 + uVar13);
        local_74 = (undefined4 *)((undefined4 *)*piVar15);
        puVar8 = (undefined4 *)((undefined4 *)((int)local_74 + 0x200));
        local_78 = (undefined4 *)((undefined4 *)((int)local_74 + (uVar9 + uVar13 * -0x20) * 0x10));
      }
      if (0 < (int)uVar5) {
        puVar7 = (undefined4 *)(local_78);
        piVar11 = (int *)(piVar15);
        puVar16 = (undefined4 *)(puVar8);
        do {
          uVar1 = *puVar10;
          uVar2 = puVar10[1];
          uVar4 = puVar10[2];
          uVar6 = puVar10[3];
          puVar10 = (undefined4 *)(puVar10 + 4);
          *puVar7 = uVar1;
          puVar7[1] = uVar2;
          puVar7[2] = uVar4;
          puVar7[3] = uVar6;
          if (puVar10 == local_70) {
            puVar10 = (undefined4 *)((undefined4 *)local_6c[1]);
            local_6c = (int *)(local_6c + 1);
            local_70 = (undefined4 *)(puVar10 + 0x80);
          }
          puVar7 = (undefined4 *)(puVar7 + 4);
          if (puVar16 == puVar7) {
            puVar7 = (undefined4 *)((undefined4 *)piVar11[1]);
            piVar11 = (int *)(piVar11 + 1);
            puVar16 = (undefined4 *)(puVar7 + 0x80);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_1[4] = (int)puVar8;
      param_1[5] = (int)piVar15;
      param_1[2] = (int)local_78;
      param_1[3] = (int)local_74;
    }
    else {
      uVar9 = ((int)puVar8 - (int)puVar7 >> 4) - 1;
      if (uVar9 < uVar5) {
        FUN_00173ef4((int *)(param_1),(uint)(uVar5 - uVar9));
        puVar7 = (undefined4 *)((undefined4 *)param_1[6]);
        puVar8 = (undefined4 *)((undefined4 *)param_1[8]);
      }
      iVar3 = param_1[7];
      iVar14 = param_1[9];
      uVar9 = uVar5 + ((int)puVar7 - iVar3 >> 4);
      if (uVar9 < 0x20) {
        local_78 = (undefined4 *)(puVar7 + uVar5 * 4);
        iVar12 = iVar14;
        local_74 = (undefined4 *)(puVar8);
      }
      else {
        if ((int)uVar9 < 1) {
          uVar13 = ~(~uVar9 >> 5);
        }
        else {
          uVar13 = (int)uVar9 >> 5;
        }
        iVar3 = *(int *)(iVar14 + uVar13 * 4);
        local_78 = (undefined4 *)((undefined4 *)(iVar3 + (uVar9 + uVar13 * -0x20) * 0x10));
        iVar12 = iVar14 + uVar13 * 4;
        local_74 = (undefined4 *)((undefined4 *)(iVar3 + 0x200));
      }
      if (0 < (int)uVar5) {
        do {
          uVar1 = *puVar10;
          uVar2 = puVar10[1];
          uVar4 = puVar10[2];
          uVar6 = puVar10[3];
          puVar10 = (undefined4 *)(puVar10 + 4);
          *puVar7 = uVar1;
          puVar7[1] = uVar2;
          puVar7[2] = uVar4;
          puVar7[3] = uVar6;
          if (local_70 == puVar10) {
            puVar10 = (undefined4 *)((undefined4 *)local_6c[1]);
            local_6c = (int *)(local_6c + 1);
            local_70 = (undefined4 *)(puVar10 + 0x80);
          }
          puVar7 = (undefined4 *)(puVar7 + 4);
          if (puVar8 == puVar7) {
            puVar7 = (undefined4 *)(*(undefined4 **)(iVar14 + 4));
            iVar14 = iVar14 + 4;
            puVar8 = (undefined4 *)(puVar7 + 0x80);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_1[7] = iVar3;
      param_1[9] = iVar12;
      param_1[6] = (int)local_78;
      param_1[8] = (int)local_74;
    }
  }
  return (int *)(param_1);
}

