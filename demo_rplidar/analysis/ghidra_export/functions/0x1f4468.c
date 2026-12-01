
float FUN_001f4468(char param_1)

{
  float afStack_74 [3];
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
  float local_40;
  float local_3c;
  float local_38 [3];
  float local_2c [3];
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = (*(float *)&DAT_004d5a48);
  local_1c = DAT_004d5a4c;
  local_18 = 0;
  FUN_001fbb9c((float *)(&local_20),(float *)(local_2c));
  if (param_1 == '\0') {
    local_38[0] = local_2c[0];
  }
  else {
    FUN_001f18d4((float *)(&local_44));
    FUN_001e7a8c((undefined4 *)(&local_50));
    local_5c = local_40;
    local_58 = -local_44;
    local_54 = FUN_00029504(local_3c,1.5707964);
    local_68 = local_4c;
    local_64 = -local_50;
    local_60 = FUN_00029504(local_48,1.5707964);
    FUN_001fbadc((float *)(&local_68),(float *)(&local_5c),(float *)(afStack_74));
    FUN_001fba14((float *)(local_2c),(float *)(afStack_74),(float *)(local_38));
  }
  return local_38[0];
}

