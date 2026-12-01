
undefined4 FUN_001c5e50(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  void *local_40 [3];
  undefined1 **local_34;
  undefined4 local_30;
  void **local_2c;
  uint local_28;
  uint local_24;
  
  uVar2 = *(uint *)param_1[6] & 0x2000;
  if (uVar2 == 0) {
    local_34 = (undefined1 **)((undefined1 **)*param_4);
    local_30 = param_4[1];
    FUN_001c5c98((undefined4 *)(local_40),(int)((int)param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_34));
    iVar3 = *param_1;
    *(uint *)param_1[6] = *(uint *)param_1[6] | 0x2000;
    local_34 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
    local_30 = 0x8003000c;
    local_2c = (void **)(local_40);
    local_28 = uVar2;
    local_24 = uVar2;
    uVar4 = opencv_35c1c8((undefined4 *)(&local_34),(undefined4)(0));
    iVar1 = *param_1;
    *(double *)(iVar3 + 0x68) = BITCAST(double, CONCAT44(extraout_s1,uVar4)) * 0.0025000000000000005;
    uVar4 = (undefined4)*(undefined8 *)(iVar1 + 0x68);
    if (local_40[0] != (void *)0x0) {
      operator_delete(local_40[0]);
      return uVar4;
    }
  }
  else {
    uVar4 = (undefined4)*(undefined8 *)(*param_1 + 0x68);
  }
  return uVar4;
}

