
int FUN_00050370(float param_1,undefined4 param_2,int param_3,double *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  
  iVar1 = *(int *)(param_3 + 0x34);
  iVar2 = *(int *)(param_3 + 0x38);
  local_44 = param_1;
  cartographer_202090((int)((int)auStack_40),(float *)(&local_44));
  fVar3 = *(float *)(param_3 + 0x3c);
  local_30 = (undefined1 *)((code *)0x0);
  if (*(code **)(param_5 + 8) != (code *)0x0) {
    (**(code **)(param_5 + 8))(auStack_38,param_5,2);
    local_2c = *(undefined4 *)(param_5 + 0xc);
    local_30 = (undefined1 *)(*(code **)(param_5 + 8));
  }
  iVar1 = cartographer_2023a8(fVar3,(int)((int)auStack_40),(int *)((int *)(param_3 + 0xc)),(int)(iVar1),(int)(iVar2),(double *)(param_4),
                              (int)((int)auStack_38));
  if (local_30 != (code *)0x0) {
    (*local_30)(auStack_38,auStack_38,3);
  }
  return iVar1;
}

