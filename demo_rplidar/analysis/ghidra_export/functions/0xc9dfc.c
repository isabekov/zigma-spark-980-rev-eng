
int * FUN_000c9dfc(int *param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar3 = (int *)((int *)0x0);
  iVar1 = *param_2;
  local_3c = 0;
  local_38 = (int *)((int *)0x0);
  local_34 = (int *)((int *)0x0);
  if (param_2[1] - iVar1 < 0x10) {
    local_38 = (int *)((int *)0x0);
    local_3c = 0;
  }
  else {
    do {
      pfVar2 = (float *)((float *)(iVar1 + (int)piVar3 * 0x10));
      local_30 = (int)piVar3;
      local_2c = hypotf(pfVar2[2] - *pfVar2,pfVar2[3] - pfVar2[1]);
      local_28 = atan2f(pfVar2[3] - pfVar2[1],pfVar2[2] - *pfVar2);
      fVar4 = pfVar2[1];
      fVar6 = *pfVar2;
      fVar7 = pfVar2[3] - fVar4;
      fVar8 = pfVar2[2] - fVar6;
      fVar5 = fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar5 != 0.0) {
        fVar5 = ((0.0 - fVar4) * fVar7 + (0.0 - fVar6) * fVar8) / fVar5;
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
        else if (fVar5 < 0.0) {
          fVar5 = 0.0;
        }
        fVar4 = fVar4 + fVar7 * fVar5;
        fVar6 = fVar6 + fVar8 * fVar5;
      }
      local_24 = hypotf(0.0 - fVar6,0.0 - fVar4);
      if (local_38 == local_34) {
        FUN_0009958c((int *)(&local_3c),(undefined4 *)(&local_30));
      }
      else {
        if (local_38 != (int *)0x0) {
          *local_38 = local_30;
          local_38[1] = BITCAST(int, local_2c);
          local_38[2] = BITCAST(int, local_28);
          local_38[3] = BITCAST(int, local_24);
        }
        local_38 = (int *)(local_38 + 4);
      }
      iVar1 = *param_2;
      piVar3 = (int *)((int *)((int)piVar3 + 1));
    } while ((int)piVar3 < param_2[1] - iVar1 >> 4);
    piVar3 = (int *)(local_34);
  }
  *param_1 = local_3c;
  param_1[1] = (int)local_38;
  param_1[2] = (int)piVar3;
  return (int *)(param_1);
}

