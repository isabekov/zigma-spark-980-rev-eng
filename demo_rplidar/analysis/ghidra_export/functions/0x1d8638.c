
byte FUN_001d8638(int param_1,int param_2,float *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int aiStack_28 [3];
  float local_1c;
  float local_18;
  int local_14;
  
  FUN_001dc940((undefined4)(aiStack_28));
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    local_1c = FUN_001d76ec((undefined4)((int)*(short *)(param_1 + local_14 * 0xc)));
    local_18 = FUN_001d76ec((undefined4)((int)*(short *)(param_1 + local_14 * 0xc + 2)));
    FUN_001dc9a6((int *)(aiStack_28),(undefined4)(&local_1c));
  }
  iVar2 = FUN_001dc9c8((int *)(aiStack_28),(int)(0));
  iVar3 = FUN_001dc9e8((int *)(aiStack_28));
  bVar1 = FUN_001d8510((int)(iVar2),(int)(iVar3),(float *)(param_3));
  FUN_001dc95a((undefined4 *)(aiStack_28));
  return bVar1;
}

