
void FUN_000d8778(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 undefined4 *param_5,int *param_6,undefined4 *param_7,int param_8,undefined4 param_9
                 ,int param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 auStack_68 [4];
  undefined4 *local_58;
  int iStack_54;
  undefined4 *puStack_50;
  int *local_4c;
  undefined4 *local_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int *local_2c;
  
  local_38 = (undefined4 *)((undefined4 *)*param_2);
  uVar5 = ((int)param_7 - param_8 >> 2) + ((param_10 - (int)param_6 >> 2) + -1) * 0x80 +
          ((int)param_5 - (int)param_3 >> 2);
  if (local_38 == (undefined4 *)param_1[2]) {
    iVar1 = param_1[3];
    iVar8 = (int)local_38 - iVar1;
    if ((uint)(iVar8 >> 2) < uVar5) {
      FUN_000d7a08((int *)(param_1),(uint)(uVar5 - (iVar8 >> 2)));
      local_38 = (undefined4 *)((undefined4 *)param_1[2]);
      iVar1 = param_1[3];
      iVar8 = (int)local_38 - iVar1;
    }
    uVar2 = (iVar8 >> 2) - uVar5;
    iVar8 = param_1[4];
    piVar7 = (int *)((int *)param_1[5]);
    if (uVar2 < 0x80) {
      puVar4 = (undefined4 *)(local_38 + -uVar5);
    }
    else {
      if ((int)uVar2 < 1) {
        uVar5 = ~(~uVar2 >> 7);
      }
      else {
        uVar5 = (int)uVar2 >> 7;
      }
      piVar7 = (int *)(piVar7 + uVar5);
      iVar1 = *piVar7;
      iVar8 = iVar1 + 0x200;
      puVar4 = (undefined4 *)((undefined4 *)(iVar1 + (uVar2 + uVar5 * -0x80) * 4));
    }
    puStack_50 = (undefined4 *)(param_5);
    local_4c = (int *)(param_6);
    local_48 = (undefined4 *)(param_7);
    iStack_44 = param_8;
    uStack_40 = param_9;
    iStack_3c = param_10;
    local_58 = (undefined4 *)(param_3);
    iStack_54 = param_4;
    local_38 = (undefined4 *)(puVar4);
    local_34 = iVar1;
    local_30 = iVar8;
    local_2c = (int *)(piVar7);
    FUN_000d78d4((undefined4 *)(auStack_68),(undefined4 *)(param_3),(undefined4)(param_4),(undefined4 *)(param_5),(int)((int)param_6),(int)((int)param_7),(int)(param_8),(undefined4)(param_9),
                 (int)(param_10),(undefined4 *)(&local_38));
    param_1[2] = (int)puVar4;
    param_1[3] = iVar1;
    param_1[4] = iVar8;
    param_1[5] = (int)piVar7;
  }
  else if (local_38 == (undefined4 *)param_1[6]) {
    puVar4 = (undefined4 *)((undefined4 *)param_1[8]);
    uVar2 = ((int)puVar4 - (int)local_38 >> 2) - 1;
    if (uVar2 < uVar5) {
      FUN_000d7ab4((int *)(param_1),(uint)(uVar5 - uVar2));
      local_38 = (undefined4 *)((undefined4 *)param_1[6]);
      puVar4 = (undefined4 *)((undefined4 *)param_1[8]);
    }
    iVar1 = param_1[7];
    iVar8 = param_1[9];
    uVar2 = uVar5 + ((int)local_38 - iVar1 >> 2);
    if (uVar2 < 0x80) {
      puVar3 = (undefined4 *)(local_38 + uVar5);
      puVar9 = (undefined4 *)(puVar4);
      iVar11 = iVar8;
    }
    else {
      if ((int)uVar2 < 1) {
        uVar12 = ~(~uVar2 >> 7);
      }
      else {
        uVar12 = (int)uVar2 >> 7;
      }
      iVar1 = *(int *)(iVar8 + uVar12 * 4);
      iVar11 = iVar8 + uVar12 * 4;
      puVar9 = (undefined4 *)((undefined4 *)(iVar1 + 0x200));
      puVar3 = (undefined4 *)((undefined4 *)(iVar1 + (uVar2 + uVar12 * -0x80) * 4));
    }
    if (0 < (int)uVar5) {
      do {
        puVar6 = (undefined4 *)(param_3 + 1);
        puVar10 = (undefined4 *)(local_38 + 1);
        *local_38 = *param_3;
        param_3 = (undefined4 *)(puVar6);
        if (puVar6 == param_5) {
          param_3 = (undefined4 *)((undefined4 *)param_6[1]);
          param_6 = (int *)(param_6 + 1);
          param_5 = (undefined4 *)(param_3 + 0x80);
        }
        local_38 = (undefined4 *)(puVar10);
        if (puVar10 == puVar4) {
          local_38 = (undefined4 *)(*(undefined4 **)(iVar8 + 4));
          iVar8 = iVar8 + 4;
          puVar4 = (undefined4 *)(local_38 + 0x80);
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_1[6] = (int)puVar3;
    param_1[7] = iVar1;
    param_1[8] = (int)puVar9;
    param_1[9] = iVar11;
  }
  else {
    local_34 = param_2[1];
    local_30 = param_2[2];
    local_2c = (int *)((int *)param_2[3]);
    FUN_000d7e0c((int *)(param_1),(int *)((int *)&local_38),(undefined4 *)(param_3),(int)(param_4),(undefined4 *)(param_5),(int *)(param_6),(undefined4 *)(param_7),(int)(param_8),(undefined4)(param_9),
                 (int)(param_10),(uint)(uVar5));
  }
  return;
}

