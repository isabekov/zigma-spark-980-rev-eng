
void FUN_000e9d80(uint *param_1,int *param_2,undefined4 *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint local_38 [2];
  float *local_30;
  undefined4 local_2c;
  
  pfVar1 = (float *)((float *)param_2[1]);
  pfVar2 = (float *)((float *)*param_2);
  local_38[0] = *param_1;
  local_30 = (float *)(&local_90);
  local_90 = *pfVar2 - *pfVar1;
  local_8c = pfVar2[1] - pfVar1[1];
  local_88 = pfVar2[2] - pfVar1[2];
  local_84 = pfVar2[3] - pfVar1[3];
  local_80 = pfVar2[4] - pfVar1[4];
  local_7c = pfVar2[5] - pfVar1[5];
  local_78 = pfVar2[6] - pfVar1[6];
  local_74 = pfVar2[7] - pfVar1[7];
  local_70 = pfVar2[8] - pfVar1[8];
  local_6c = pfVar2[9] - pfVar1[9];
  local_58 = pfVar2[0xe] - pfVar1[0xe];
  local_68 = pfVar2[10] - pfVar1[10];
  local_64 = pfVar2[0xb] - pfVar1[0xb];
  local_60 = pfVar2[0xc] - pfVar1[0xc];
  local_5c = pfVar2[0xd] - pfVar1[0xd];
  local_54 = pfVar2[0xf] - pfVar1[0xf];
  local_50 = pfVar2[0x10] - pfVar1[0x10];
  local_4c = pfVar2[0x11] - pfVar1[0x11];
  local_48 = pfVar2[0x12] - pfVar1[0x12];
  local_44 = pfVar2[0x13] - pfVar1[0x13];
  local_38[1] = 0x14;
  local_2c = 1;
  FUN_000e97f4(*param_4,(uint)(0x14),(int)(0x14),(uint *)(local_38),(uint *)((uint *)&local_30),(float *)((float *)*param_3),(int)(1));
  return;
}

