
undefined4 *
FUN_00073f9c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  void *local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = (undefined4 *)((undefined4 *)0x0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_00073ba4((undefined4 *)(&local_50),(uint)(0));
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00073ba4((undefined4 *)(param_1 + 3),(uint)(0));
  if (local_50 != (void *)0x0) {
    iVar5 = param_1[5];
    uVar7 = param_1[6];
    uVar9 = param_1[7];
    puVar14 = (undefined4 *)((undefined4 *)param_1[8]);
    param_1[5] = local_48;
    param_1[6] = local_44;
    param_1[7] = local_40;
    param_1[8] = local_3c;
    iVar13 = param_1[9];
    uVar11 = param_1[10];
    uVar10 = param_1[0xb];
    iVar15 = param_1[0xc];
    param_1[9] = local_38;
    param_1[10] = local_34;
    param_1[0xb] = local_30;
    param_1[0xc] = local_2c;
    uVar3 = param_1[4];
    pvVar2 = (void *)((void *)param_1[3]);
    param_1[3] = local_50;
    param_1[4] = local_4c;
    local_50 = (void *)(pvVar2);
    local_4c = uVar3;
    local_48 = iVar5;
    local_44 = uVar7;
    local_40 = uVar9;
    local_3c = (undefined4 *)(puVar14);
    local_38 = iVar13;
    local_34 = uVar11;
    local_30 = uVar10;
    local_2c = iVar15;
  }
  local_70 = local_48;
  local_6c = local_44;
  local_68 = local_40;
  local_64 = (undefined4 *)(local_3c);
  local_60 = local_38;
  local_5c = local_34;
  local_58 = local_30;
  local_54 = local_2c;
  FUN_00073cc0((undefined4)(&local_50),(int *)(&local_70),(int *)(&local_60));
  if (local_50 != (void *)0x0) {
    puVar14 = (undefined4 *)((undefined4 *)(local_2c + 4));
    if (local_3c < puVar14) {
      puVar12 = (undefined4 *)((undefined4 *)(local_2c + -0x18));
      puVar6 = (undefined4 *)(local_3c + 1);
      bVar17 = puVar6 <= puVar12;
      bVar16 = puVar12 == puVar6;
      if (bVar17 && !bVar16) {
        bVar17 = (undefined4 *)0x1a < puVar14;
        bVar16 = puVar14 == (undefined4 *)0x1b;
      }
      puVar1 = (undefined4 *)(local_3c);
      if (!bVar17 || bVar16) {
        puVar8 = (undefined4 *)(local_3c);
      }
      else {
        do {
          puVar8 = (undefined4 *)(puVar1 + 8);
          HintPreloadData(puVar1 + 0xe);
          operator_delete((void *)*puVar1);
          operator_delete((void *)puVar1[1]);
          operator_delete((void *)puVar1[2]);
          operator_delete((void *)puVar1[3]);
          operator_delete((void *)puVar1[4]);
          operator_delete((void *)puVar1[5]);
          operator_delete((void *)puVar1[6]);
          operator_delete((void *)puVar1[7]);
          puVar6 = (undefined4 *)(puVar1 + 9);
          puVar1 = (undefined4 *)(puVar8);
        } while (puVar6 < puVar12);
      }
      while( true ) {
        puVar12 = (undefined4 *)(puVar6);
        operator_delete((void *)*puVar8);
        if (puVar14 <= puVar12) break;
        puVar6 = (undefined4 *)(puVar12 + 1);
        puVar8 = (undefined4 *)(puVar12);
      }
    }
    operator_delete(local_50);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  std__condition_variable__condition_variable((condition_variable *)(param_1 + 0x14));
  param_1[0x22] = param_1 + 0x24;
  param_1[0x21] = param_2;
  puVar4 = (undefined1 *)((undefined1 *)*param_3);
  iVar5 = param_3[1];
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_0005e850((uint *)(param_1 + 0x22),(undefined1 *)(puVar4),(int)((int)(puVar4 + iVar5)));
  *(undefined1 *)(param_1 + 0x28) = param_4;
  return (undefined4 *)(param_1);
}

