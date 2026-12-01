
void FUN_001f2d7c(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar3 = *param_1;
  fVar1 = BITCAST(float, FUN_000a2a80());
  fVar2 = BITCAST(float, FUN_000a2a60());
  local_28 = fVar3 / ((fVar1 * 3.1415927) / (fVar2 * 1000.0));
  fVar3 = param_1[1];
  fVar1 = BITCAST(float, FUN_000a2a80());
  fVar2 = BITCAST(float, FUN_000a2a60());
  local_24 = fVar3 / ((fVar1 * 3.1415927) / (fVar2 * 1000.0));
  local_20 = param_1[2];
  local_1c = param_1[2];
  FUN_001f56a8((undefined4 *)(param_1 + 2));
  FUN_001f31bc((undefined4 *)(&local_28));
  local_34 = -param_1[1];
  local_30 = *param_1;
  local_2c = FUN_001d27f0(param_1[2],1.5707964);
  local_38 = 0x3f000000;
  uVar4 = FUN_001e9c92();
  local_40 = (undefined4)uVar4;
  uStack_3c = 0;
  FUN_001e803c((undefined4 *)(&local_34),(undefined4 *)(&local_38),(undefined4)(0),(undefined4 *)(&local_40));
  FUN_001f2c04((undefined4 *)(param_1));
  return;
}

