
undefined4 FUN_001c5578(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint in_fpscr;
  double dVar11;
  ulonglong uVar12;
  float local_58;
  float local_54 [3];
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined1 **local_3c;
  undefined4 local_38;
  undefined4 **local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  puVar8 = (undefined4 *)((undefined4 *)(*(uint *)param_1[6] & 0x800000));
  if (puVar8 != (undefined4 *)0x0) {
    return (int)*(undefined8 *)(*param_1 + 0xb8);
  }
  local_58 = 0.0;
  local_54[1] = 0.0;
  local_54[2] = 0.0;
  if ((uint)(param_2[1] - *param_2) < 0x20) {
    local_3c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
    local_38 = 0x8003000c;
    local_34 = (undefined4 **)((undefined4 **)param_2);
    local_30 = (undefined4 *)(puVar8);
    local_2c = (undefined4 *)(puVar8);
    opencv_35c608((undefined4 *)(&local_3c),(undefined4)(local_54 + 1),(undefined4)(&local_58));
    puVar6 = (uint *)((uint *)param_1[6]);
    uVar9 = *puVar6;
  }
  else {
    uVar9 = 1;
    do {
      local_48 = (undefined4 *)(puVar8);
      local_44 = (undefined4 *)(puVar8);
      local_40 = (undefined4 *)(puVar8);
      puVar1 = (undefined4 *)(operator_new(0x18));
      puVar10 = (undefined4 *)((undefined4 *)*param_2);
      if (puVar1 != (undefined4 *)0xfffffff8) {
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      local_44 = (undefined4 *)(puVar1 + 6);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      uVar4 = puVar10[1];
      iVar2 = param_2[1];
      *puVar1 = *puVar10;
      puVar1[1] = uVar4;
      puVar1[3] = puVar10[uVar9 * 2 + 1];
      iVar3 = uVar9 * 2;
      uVar9 = uVar9 + 1;
      puVar1[2] = puVar10[iVar3];
      local_48 = (undefined4 *)(puVar1);
      local_40 = (undefined4 *)(local_44);
      uVar12 = __aeabi_uidivmod(uVar9,iVar2 - (int)puVar10 >> 3);
      iVar3 = (int)(uVar12 >> 0x20);
      if (iVar3 == 0) {
        uVar4 = puVar10[2];
        uVar5 = puVar10[3];
      }
      else {
        uVar4 = puVar10[iVar3 * 2];
        uVar5 = puVar10[iVar3 * 2 + 1];
      }
      puVar1[5] = uVar5;
      puVar1[4] = uVar4;
      local_3c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_38 = 0x8003000c;
      local_34 = (undefined4 **)(&local_48);
      local_30 = (undefined4 *)(puVar8);
      local_2c = (undefined4 *)(puVar8);
      opencv_35c608((undefined4 *)(&local_3c),(undefined4)(local_54 + 1),(undefined4)(local_54));
      local_58 = local_58 + local_54[0];
      if (local_48 != (undefined4 *)0x0) {
        operator_delete(local_48);
      }
      uVar7 = param_2[1] - *param_2 >> 3;
    } while (uVar9 < uVar7);
    dVar11 = BITCAST(double, VCVT_U32_TO_F64(uVar7,(byte)(in_fpscr >> 0x16) & 3));
    puVar6 = (uint *)((uint *)param_1[6]);
    uVar9 = *puVar6;
    local_58 = (float)((double)local_58 / (dVar11 - 1.0));
  }
  iVar3 = *param_1;
  *puVar6 = uVar9 | 0x800000;
  *(double *)(iVar3 + 0xb8) = 1.0 / (double)local_58;
  return SUB84(1.0 / (double)local_58,0);
}

