
void FUN_001b3798(int *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  int *local_d0;
  uint *local_cc;
  uint *local_c8;
  int *local_c4 [3];
  int *local_b8 [3];
  int *local_ac [3];
  int *local_a0 [3];
  uint local_94 [2];
  void *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 *local_70;
  undefined1 auStack_6c [4];
  void *local_68;
  int aiStack_54 [2];
  uint local_4c;
  void *local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_d0 = (int *)((int *)0x0);
  local_cc = (uint *)((uint *)0x0);
  local_c8 = (uint *)((uint *)0x0);
  if (param_2 == param_3) {
    uVar1 = 8;
    uVar8 = 1;
  }
  else {
    uVar8 = 1;
    puVar7 = (uint *)(param_2);
    while( true ) {
      local_4c = *puVar7;
      if (local_c8 == local_cc) {
        FUN_000fac28((int *)((int *)&local_d0),(undefined4 *)(&local_4c));
      }
      else {
        if (local_cc != (uint *)0x0) {
          *local_cc = local_4c;
        }
        local_cc = (uint *)(local_cc + 1);
      }
      uVar8 = local_4c * uVar8;
      if (param_3 == puVar7 + 1) break;
      puVar7 = (uint *)(puVar7 + 1);
    }
    if (0x1fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    uVar1 = uVar8 * 8;
  }
  puVar2 = (undefined4 *)(operator_new(uVar1));
  if (uVar8 == 0) {
    puVar4 = (undefined4 *)((undefined4 *)*param_1);
    if (puVar4 == (undefined4 *)0x0) goto LAB_001b3882;
LAB_001b3862:
    if (param_1[5] == 0) goto LAB_001b3866;
    FUN_001a541c((undefined4 *)(local_c4),(uint)(param_1[5]));
    FUN_001a541c((undefined4 *)(local_b8),(uint)((int)local_cc - (int)local_d0 >> 2));
    local_4c = 1;
    FUN_001a5a84((undefined4 *)(local_ac),(uint)(param_1[5]),(undefined4 *)(&local_4c));
    local_4c = 1;
    FUN_001a5a84((undefined4 *)(local_a0),(uint)((int)local_cc - (int)local_d0 >> 2),(undefined4 *)(&local_4c));
    uVar8 = (int)local_cc - (int)local_d0 >> 2;
    uVar1 = param_1[5];
    if (uVar8 <= (uint)param_1[5]) {
      uVar1 = uVar8;
    }
    if (uVar1 != 0) {
      puVar7 = (uint *)((uint *)(local_d0 + -1));
      uVar1 = 0;
      puVar9 = (uint *)((uint *)(local_ac[0] + -1));
      puVar5 = (uint *)((uint *)(param_1[2] + -4));
      puVar11 = (uint *)((uint *)(local_a0[0] + -1));
      do {
        puVar7 = (uint *)(puVar7 + 1);
        uVar1 = uVar1 + 1;
        puVar5 = (uint *)(puVar5 + 1);
        uVar12 = *puVar7;
        if (*puVar5 <= *puVar7) {
          uVar12 = *puVar5;
        }
        puVar9 = (uint *)(puVar9 + 1);
        *puVar9 = uVar12;
        puVar11 = (uint *)(puVar11 + 1);
        *puVar11 = uVar12;
        uVar12 = param_1[5];
        if (uVar8 <= (uint)param_1[5]) {
          uVar12 = uVar8;
        }
      } while (uVar1 < uVar12);
    }
    piVar10 = (int *)(param_1 + 7);
    local_94[0] = 0;
    local_8c = (void *)((void *)0x0);
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 1;
    local_74 = 1;
    FUN_001ac634((int *)(param_1),(int *)(local_c4[0]),(int *)(local_ac[0]),(int *)(piVar10),(int *)((int *)local_94));
    local_70 = (undefined4 *)(puVar2);
    FUN_001ac7d4((int)((int)auStack_6c),(int *)(local_d0),(int)((int)local_cc),(int *)(piVar10),(int *)(piVar10));
    local_4c = 0;
    local_44 = (void *)((void *)0x0);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 1;
    local_2c = 1;
    FUN_001ac92c((int *)((int *)&local_70),(int *)(local_b8[0]),(int *)(local_a0[0]),(int *)(aiStack_54),(int *)((int *)&local_4c));
    FUN_001acb58((int)((int)local_94));
    FUN_001accd8((int)((int)&local_4c));
    FUN_001b2c0c((uint *)(local_94),(uint *)(&local_4c));
    operator_delete(local_44);
    operator_delete(local_68);
    operator_delete(local_8c);
    if (local_a0[0] != (int *)0x0) {
      operator_delete(local_a0[0]);
    }
    if (local_ac[0] != (int *)0x0) {
      operator_delete(local_ac[0]);
    }
    if (local_b8[0] != (int *)0x0) {
      operator_delete(local_b8[0]);
    }
    if (local_c4[0] != (int *)0x0) {
      operator_delete(local_c4[0]);
    }
    puVar4 = (undefined4 *)((undefined4 *)*param_1);
  }
  else {
    uVar3 = *param_4;
    uVar6 = param_4[1];
    if (uVar8 < 5) {
      uVar1 = 0;
    }
    else {
      uVar12 = 0;
      uVar1 = (uVar8 - 5 & 0xfffffffc) + 4;
      puVar4 = (undefined4 *)(puVar2);
      do {
        uVar12 = uVar12 + 4;
        HintPreloadData(puVar4 + 0x3a);
        *puVar4 = uVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar3;
        puVar4[3] = uVar6;
        puVar4[4] = uVar3;
        puVar4[5] = uVar6;
        puVar4[6] = uVar3;
        puVar4[7] = uVar6;
        puVar4 = (undefined4 *)(puVar4 + 8);
      } while (uVar12 != uVar1);
    }
    puVar4 = (undefined4 *)(puVar2 + uVar1 * 2);
    do {
      uVar1 = uVar1 + 1;
      *puVar4 = uVar3;
      puVar4[1] = uVar6;
      puVar4 = (undefined4 *)(puVar4 + 2);
    } while (uVar1 < uVar8);
    puVar4 = (undefined4 *)((undefined4 *)*param_1);
    if (puVar4 == (undefined4 *)0x0) goto LAB_001b3882;
    if (uVar8 != 1) goto LAB_001b3862;
LAB_001b3866:
    uVar3 = puVar4[1];
    *puVar2 = *puVar4;
    puVar2[1] = uVar3;
  }
  operator_delete(puVar4);
  *param_1 = 0;
LAB_001b3882:
  FUN_001b3630((int)((int)&local_4c),(int *)((int *)param_2),(int)((int)param_3),(int *)(param_1 + 7),(int *)(param_1 + 7));
  FUN_001a85a4((int)((int)(param_1 + 1)),(int)((int)&local_4c));
  operator_delete(local_48);
  *param_1 = (int)puVar2;
  if (local_d0 != (int *)0x0) {
    operator_delete(local_d0);
  }
  return;
}

