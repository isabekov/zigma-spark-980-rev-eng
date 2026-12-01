
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_000d8944(int *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *local_90;
  undefined4 *local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  
  if (param_2 != param_1) {
    local_4c = param_1[5];
    local_2c = (int *)((int *)param_2[9]);
    piVar10 = (int *)((int *)param_2[5]);
    local_38 = param_2[6];
    local_34 = param_2[7];
    local_50 = param_1[4];
    local_58 = (undefined4 *)((undefined4 *)param_1[2]);
    puVar6 = (undefined4 *)((undefined4 *)param_2[4]);
    pvVar1 = (void *)((void *)param_2[2]);
    uVar3 = (param_1[6] - param_1[7] >> 2) + ((param_1[9] - local_4c >> 2) + -1) * 0x80 +
            (local_50 - (int)local_58 >> 2);
    if ((uint)((local_38 - local_34 >> 2) + (((int)local_2c - (int)piVar10 >> 2) + -1) * 0x80 +
              ((int)puVar6 - (int)pvVar1 >> 2)) <= uVar3) {
      local_30 = param_2[8];
      local_54 = param_1[3];
      FUN_000d7cf0((int *)((int *)&local_48),(void *)(pvVar1),(int)(param_2[3]),(int)((int)puVar6),(int *)(piVar10),(int)(local_38),(int)(local_34),(undefined4)(local_30)
                   ,(int)((int)local_2c),(int *)((int *)&local_58));
      puVar6 = (undefined4 *)((undefined4 *)(param_1[9] + 4));
      if ((undefined4 *)((int)local_3c + 4) < puVar6) {
        uVar3 = param_1[9] - 0x18;
        puVar7 = (undefined4 *)((undefined4 *)((int)local_3c + 4));
        if ((int)local_3c + 8U < uVar3 &&
            (&DAT_0000001c <= puVar6 && (undefined4 *)((int)local_3c + 5) <= puVar6)) {
          iVar2 = (int)local_3c + 0x3c;
          do {
            puVar7 = (undefined4 *)((undefined4 *)(iVar2 + -0x18));
            HintPreloadData(iVar2);
            operator_delete(*(void **)(iVar2 + -0x38));
            operator_delete(*(void **)(iVar2 + -0x34));
            operator_delete(*(void **)(iVar2 + -0x30));
            operator_delete(*(void **)(iVar2 + -0x2c));
            operator_delete(*(void **)(iVar2 + -0x28));
            operator_delete(*(void **)(iVar2 + -0x24));
            operator_delete(*(void **)(iVar2 + -0x20));
            operator_delete(*(void **)(iVar2 + -0x1c));
            uVar5 = iVar2 - 0x14;
            iVar2 = iVar2 + 0x20;
          } while (uVar5 < uVar3);
        }
        do {
          puVar8 = (undefined4 *)(puVar7 + 1);
          operator_delete((void *)*puVar7);
          puVar7 = (undefined4 *)(puVar8);
        } while (puVar8 < puVar6);
      }
      param_1[6] = (int)local_48;
      param_1[7] = local_44;
      param_1[8] = (int)local_40;
      param_1[9] = (int)local_3c;
      return (int *)(param_1);
    }
    iVar2 = param_2[3];
    uVar5 = uVar3 + ((int)pvVar1 - iVar2 >> 2);
    if (uVar5 < 0x80) {
      local_90 = (undefined4 *)((undefined4 *)((int)pvVar1 + uVar3 * 4));
      piVar4 = (int *)(piVar10);
      iVar9 = iVar2;
      puVar7 = (undefined4 *)(puVar6);
    }
    else {
      if ((int)uVar5 < 1) {
        uVar3 = ~(~uVar5 >> 7);
      }
      else {
        uVar3 = (int)uVar5 >> 7;
      }
      iVar9 = piVar10[uVar3];
      local_90 = (undefined4 *)((undefined4 *)(iVar9 + (uVar5 + uVar3 * -0x80) * 4));
      piVar4 = (int *)(piVar10 + uVar3);
      puVar7 = (undefined4 *)((undefined4 *)(iVar9 + 0x200));
    }
    local_44 = param_1[3];
    local_48 = (undefined4 *)(local_58);
    local_40 = (undefined4 *)((undefined4 *)local_50);
    local_3c = (int *)((int *)local_4c);
    FUN_000d7cf0((int *)(&local_38),(void *)(pvVar1),(int)(iVar2),(int)((int)puVar6),(int *)(piVar10),(int)((int)local_90),(int)(iVar9),(undefined4)(puVar7),(int)((int)piVar4),
                 (int *)((int *)&local_48));
    local_2c = (int *)((int *)param_1[9]);
    local_54 = param_2[7];
    local_50 = param_2[8];
    local_4c = param_2[9];
    local_58 = (undefined4 *)((undefined4 *)param_2[6]);
    local_34 = *local_2c;
    local_30 = local_34 + 0x200;
    local_38 = param_1[6];
    local_48 = (undefined4 *)(local_90);
    local_44 = iVar9;
    local_40 = (undefined4 *)(puVar7);
    local_3c = (int *)(piVar4);
    FUN_000d8778((int *)(param_1),(undefined4 *)(&local_38),(undefined4 *)(local_90),(int)(iVar9),(undefined4 *)(puVar7),(int *)(piVar4),(undefined4 *)(local_58),(int)(local_54),(undefined4)(local_50),(int)(local_4c))
    ;
  }
  return (int *)(param_1);
}

