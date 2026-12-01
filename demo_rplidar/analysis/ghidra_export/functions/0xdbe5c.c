
undefined4 FUN_000dbe5c(float param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 extraout_r0;
  int iVar1;
  int iVar2;
  int iStack_58;
  float local_54;
  float local_50;
  void *local_44;
  int iStack_38;
  float local_34;
  float local_30;
  void *local_24;
  
  iVar1 = param_2[1] - *param_2 >> 5;
  if ((*param_3 < iVar1) && (*param_4 < iVar1)) {
    iVar1 = param_3[6];
    iVar2 = param_4[6];
    if (((iVar1 != iVar2) &&
        (((iVar1 != 0 || iVar2 != 2 && (iVar1 != 1 || iVar2 != 3)) && (iVar1 != 2 || iVar2 != 0))))
       && (iVar1 != 3 || iVar2 != 1)) goto LAB_000dbe84;
    FUN_000dbcb8((int *)(&iStack_58),(undefined4 *)(param_2),(int)(*param_3));
    FUN_000dbcb8((int *)(&iStack_38),(undefined4 *)(param_2),(int)(*param_4));
    if ((param_3[6] & 0xfffffffdU) == 0) {
      local_34 = local_30;
      local_54 = local_50;
LAB_000dbef0:
      if (1.0 < ABS(local_54 - local_34)) {
        if (local_24 != (void *)0x0) {
          operator_delete(local_24);
        }
        if (local_44 != (void *)0x0) {
          operator_delete(local_44);
        }
        return 0;
      }
    }
    else if ((param_3[6] & 0xfffffffdU) == 1) goto LAB_000dbef0;
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
    if (local_44 != (void *)0x0) {
      operator_delete(local_44);
    }
  }
  iVar2 = param_4[6];
LAB_000dbe84:
  FUN_000db894(param_1,(int)((int)param_2),(int)((int)param_3),(float *)((float *)(param_4 + 2)),(float *)((float *)(param_4 + 4)),(undefined4)(iVar2)
              );
  return extraout_r0;
}

