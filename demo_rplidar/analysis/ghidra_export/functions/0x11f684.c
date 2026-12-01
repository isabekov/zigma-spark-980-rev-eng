
int FUN_0011f684(byte *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code **ppcVar5;
  code **ppcVar6;
  code **ppcVar7;
  code **ppcVar8;
  code **ppcVar9;
  longlong lVar10;
  undefined1 local_361;
  float local_360;
  float local_35c;
  code *local_358;
  float local_354;
  float *local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 *local_344 [2];
  undefined1 auStack_33c [16];
  undefined1 *local_32c [2];
  undefined1 auStack_324 [16];
  code **local_314;
  code **local_310;
  code *local_30c;
  undefined1 *local_308;
  int local_2fc [17];
  int aiStack_2b8 [163];
  
  uVar1 = std____cxx11__string__rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_344[0] = (undefined1 *)(auStack_33c);
  FUN_00101944((uint *)((uint *)local_344),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + uVar1)));
  FUN_00069ad0((uint *)((uint *)local_32c),(undefined4 *)(local_344),(char *)(".dyn"));
  FUN_0011234c((int)((int)param_1),(undefined4 *)(local_32c));
  if (local_32c[0] != auStack_324) {
    operator_delete(local_32c[0]);
  }
  local_350 = (float *)((float *)0x0);
  local_34c = 0;
  local_348 = 0;
  local_2fc[0] = 0;
  local_2fc[1] = 0;
  local_2fc[2] = 0;
  local_2fc[3] = 0;
  local_2fc[4] = 0;
  local_2fc[5] = 0;
  local_2fc[6] = 0;
  local_2fc[7] = 0;
  local_2fc[8] = 0;
  FUN_00069ad0((uint *)((uint *)&local_314),(undefined4 *)(local_344),(char *)(".dseg"));
  FUN_0014fc18((undefined4 *)(&local_314),(undefined4 *)(local_2fc),(int *)((int *)&local_350));
  if (local_314 != &local_30c) {
    operator_delete(local_314);
  }
  local_360 = *local_350;
  local_35c = local_350[1];
  local_361 = 0.0 < local_350[2];
  local_358 = (undefined1 *)(BITCAST(code *, local_350[3]));
  local_354 = local_350[4];
  param_1[0x14] = 1;
  DAT_004c0bcd = 0;
  lVar10 = FUN_0004be44();
  *(longlong *)(param_1 + 0x18) = lVar10;
  local_308 = (undefined1 *)(&LAB_001010dc_1);
  local_30c = (undefined1 *)(FUN_00101304 + 1);
  local_314 = (undefined1 **)((code **)&local_361);
  local_310 = (undefined1 **)(&local_358);
  iVar2 = FUN_0011dcd0((byte *)(param_1),(int *)(local_2fc),(float *)(&local_360),(int *)(aiStack_2b8),(int)((int)&local_314),(undefined1)(0));
  if (local_30c != (code *)0x0) {
    (*local_30c)(&local_314,&local_314,3);
  }
  if (iVar2 != 0) {
    local_310 = (undefined1 **)((code **)0xff7fffff);
    ppcVar8 = (undefined1 **)(local_310);
    if (aiStack_2b8[1] < 1) {
      local_314 = (undefined1 **)((code **)0x7f7fffff);
      ppcVar9 = (undefined1 **)(local_314);
    }
    else {
      local_314 = (undefined1 **)((code **)0x7f7fffff);
      piVar3 = (int *)(aiStack_2b8);
      ppcVar9 = (undefined1 **)(local_314);
      do {
        ppcVar6 = (undefined1 **)((code **)piVar3[2]);
        piVar4 = (int *)(piVar3 + 5);
        ppcVar5 = (undefined1 **)((code **)piVar3[4]);
        ppcVar7 = (undefined1 **)((code **)piVar3[3]);
        if (BITCAST(float, ppcVar6) < BITCAST(float, local_314)) {
          local_314 = (undefined1 **)(ppcVar6);
        }
        if (BITCAST(float, ppcVar5) < BITCAST(float, local_314)) {
          local_314 = (undefined1 **)(ppcVar5);
        }
        if (BITCAST(float, ppcVar8) < BITCAST(float, ppcVar6)) {
          ppcVar8 = (undefined1 **)(ppcVar6);
        }
        ppcVar6 = (undefined1 **)((code **)*piVar4);
        if (BITCAST(float, ppcVar8) < BITCAST(float, ppcVar5)) {
          ppcVar8 = (undefined1 **)(ppcVar5);
        }
        if (BITCAST(float, ppcVar7) < BITCAST(float, ppcVar9)) {
          ppcVar9 = (undefined1 **)(ppcVar7);
        }
        if (BITCAST(float, ppcVar6) < BITCAST(float, ppcVar9)) {
          ppcVar9 = (undefined1 **)(ppcVar6);
        }
        if (BITCAST(float, local_310) < BITCAST(float, ppcVar7)) {
          local_310 = (undefined1 **)(ppcVar7);
        }
        if (BITCAST(float, local_310) < BITCAST(float, ppcVar6)) {
          local_310 = (undefined1 **)(ppcVar6);
        }
        piVar3 = (int *)(piVar4);
      } while (piVar4 != aiStack_2b8 + aiStack_2b8[1] * 5);
    }
    piVar4 = (int *)((int *)*param_3);
    piVar3 = (int *)((int *)param_3[2]);
    param_3[1] = (int)piVar4;
    if (piVar4 == piVar3) {
      FUN_000ca500((int *)(param_3),(undefined4 *)(&local_314));
      piVar4 = (int *)((int *)param_3[1]);
      piVar3 = (int *)((int *)param_3[2]);
    }
    else {
      if (piVar4 != (int *)0x0) {
        *piVar4 = (int)local_314;
        piVar4[1] = (int)local_310;
      }
      piVar4 = (int *)(piVar4 + 2);
      param_3[1] = (int)piVar4;
    }
    local_314 = (undefined1 **)(ppcVar8);
    local_310 = (undefined1 **)(ppcVar9);
    if (piVar4 == piVar3) {
      FUN_000ca500((int *)(param_3),(undefined4 *)(&local_314));
    }
    else {
      if (piVar4 != (int *)0x0) {
        *piVar4 = (int)ppcVar8;
        piVar4[1] = (int)ppcVar9;
      }
      param_3[1] = (int)(piVar4 + 2);
    }
  }
  if (local_350 != (float *)0x0) {
    operator_delete(local_350);
  }
  FUN_0002aa44((undefined4 *)(local_2fc));
  if (local_344[0] != auStack_33c) {
    operator_delete(local_344[0]);
  }
  return iVar2;
}

