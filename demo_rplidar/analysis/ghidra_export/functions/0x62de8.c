
void CommVSLAM_vf05(undefined4 param_1,float param_2,float param_3,undefined4 param_4,int param_5,
                   undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_54 [2];
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  *(undefined4 *)(param_5 + 0x1098) = param_1;
  *(float *)(param_5 + 0x109c) = param_2;
  *(float *)(param_5 + 0x10a0) = param_3;
  if (*(char *)(param_5 + 0x1094) == '\0') {
    return;
  }
  local_4c = -param_2;
  local_60 = param_7;
  uStack_5c = param_8;
  local_54[0] = param_4;
  local_48 = param_1;
  local_44 = FUN_00029504(param_3,-1.5707964);
  FUN_001e803c((undefined4 *)(&local_4c),(undefined4 *)(local_54),(undefined4)(param_6),(undefined4 *)(&local_60));
  local_2c = local_54[0];
  local_28 = local_60;
  uStack_24 = uStack_5c;
  local_40 = 0x4004;
  local_3c = 0x18;
  local_38 = param_1;
  local_34 = param_2;
  local_30 = param_3;
  FUN_00062d44((undefined4)(0x4004),(undefined4)(&local_40),(uint)(0x20));
  return;
}

