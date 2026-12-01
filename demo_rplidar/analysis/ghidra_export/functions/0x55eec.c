
byte FUN_00055eec(undefined4 param_1,float *param_2,int *param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  byte bVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  int local_48;
  double *local_44;
  double *local_40;
  double *local_3c;
  double local_38;
  double local_30;
  
  pfVar4 = (float *)((float *)*param_3);
  pfVar6 = (float *)((float *)param_3[1]);
  if ((uint)((int)pfVar6 - (int)pfVar4) < 0x20) {
    bVar3 = 0;
  }
  else {
    uVar7 = 0;
    local_44 = (double *)((double *)0x0);
    local_40 = (double *)((double *)0x0);
    local_3c = (double *)((double *)0x0);
    while( true ) {
      uVar5 = (uVar7 ^ 1) & 1;
      for (; pfVar4 != pfVar6; pfVar4 = (float *)(pfVar4 + 4)) {
        pfVar2 = (float *)(pfVar4);
        if (uVar5 == 0) {
          pfVar2 = (float *)(pfVar4 + 2);
        }
        if (uVar7 == 0) {
          local_38 = (double)*pfVar2;
          local_30 = (double)pfVar2[1];
          if (local_44 == local_40 && local_3c != local_40) {
            if (local_40 != (double *)0x0) {
              *local_40 = local_38;
              local_40[1] = local_30;
            }
            local_40 = (double *)(local_40 + 2);
          }
          else {
            FUN_00055d7c((undefined4 *)(&local_44),(undefined4)(pfVar2),(undefined4 *)((undefined4 *)local_44),(undefined4 *)((undefined4 *)&local_38));
          }
        }
        else if (local_40 == local_3c) {
          FUN_000540bc((undefined4 *)(&local_44),(float *)(pfVar2),(float *)(pfVar2 + 1));
        }
        else {
          fVar8 = pfVar2[1];
          if (local_40 != (double *)0x0) {
            *local_40 = (double)*pfVar2;
            local_40[1] = (double)fVar8;
          }
          local_40 = (double *)(local_40 + 2);
        }
        uVar5 = uVar5 ^ 1;
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == 2) break;
      pfVar4 = (float *)((float *)*param_3);
      pfVar6 = (float *)((float *)param_3[1]);
    }
    local_38 = 0.0;
    local_30 = BITCAST(double, (BITCAST(ulonglong, local_30) & 0xffffffff00000000));
    local_48 = -1;
    FUN_000540bc((undefined4 *)((undefined4 *)&local_38),(float *)(param_2),(float *)(param_2 + 1));
    if ((*(float *)*param_3 < *param_2) || (*param_2 < *(float *)(param_3[1] + -0x10))) {
      bVar3 = 0;
    }
    else {
      fVar8 = FUN_000a2ae0();
      uVar1 = FUN_001fb948(fVar8 / 1000.0,(int *)((int *)&local_38),(int *)((int *)&local_44),(int *)(&local_48));
      bVar3 = (byte)uVar1 ^ 1;
    }
    if (local_38._0_4_ != (void *)0x0) {
      operator_delete(local_38._0_4_);
    }
    if (local_44 != (double *)0x0) {
      operator_delete(local_44);
    }
  }
  return bVar3;
}

