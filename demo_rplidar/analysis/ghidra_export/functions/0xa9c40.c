
undefined4 * FUN_000a9c40(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  double *pdVar7;
  double *pdVar8;
  float fVar9;
  undefined4 local_2c;
  double *local_28;
  double *local_24;
  
  uVar2 = 0;
  piVar5 = (int *)((int *)*param_2);
  piVar6 = (int *)((int *)param_2[1]);
  local_2c = 0;
  local_28 = (double *)((double *)0x0);
  local_24 = (double *)((double *)0x0);
  if (piVar5 == piVar6) {
    pdVar7 = (double *)((double *)0x0);
    pdVar8 = (double *)((double *)0x0);
  }
  else {
    pdVar7 = (double *)((double *)0x0);
    pdVar8 = (double *)((double *)0x0);
    do {
      if (*(int *)(param_3 + 8) != 0) {
        iVar1 = param_3 + 4;
        iVar3 = *(int *)(param_3 + 8);
        do {
          if (*(int *)(iVar3 + 0x10) < *piVar5) {
            iVar4 = *(int *)(iVar3 + 0xc);
          }
          else {
            iVar4 = *(int *)(iVar3 + 8);
            iVar1 = iVar3;
          }
          iVar3 = iVar4;
        } while (iVar4 != 0);
        if ((param_3 + 4 != iVar1) && (*(int *)(iVar1 + 0x10) <= *piVar5)) {
          if (pdVar8 == pdVar7) {
            FUN_000a98ec((undefined4 *)(&local_2c),(float *)((float *)(iVar1 + 0x14)),(float *)((float *)(iVar1 + 0x18)));
            pdVar7 = (double *)(local_24);
            pdVar8 = (double *)(local_28);
          }
          else {
            fVar9 = *(float *)(iVar1 + 0x18);
            if (pdVar8 != (double *)0x0) {
              *pdVar8 = (double)*(float *)(iVar1 + 0x14);
              pdVar8[1] = (double)fVar9;
            }
            local_28 = (double *)(pdVar8 + 2);
            pdVar8 = (double *)(local_28);
          }
        }
      }
      piVar5 = (int *)(piVar5 + 1);
    } while (piVar6 != piVar5);
    uVar2 = local_2c;
  }
  *param_1 = uVar2;
  param_1[1] = pdVar8;
  param_1[2] = pdVar7;
  return (undefined4 *)(param_1);
}

