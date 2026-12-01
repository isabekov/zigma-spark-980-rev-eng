
void FUN_001f8514(float param_1,undefined4 param_2,undefined4 param_3)

{
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  char local_9;
  
  local_9 = (*(char *)&DAT_004d629c);
  local_1c = (*(float *)&DAT_004d628c);
  local_18 = DAT_004d6290;
  local_14 = DAT_004d6294;
  local_2c = param_1;
  local_28 = param_2;
  local_24 = param_3;
  FUN_001f6f08();
  if ((local_9 != '\0') && (local_10 = FUN_001fb9d0((float *)(&local_1c),(float *)(&local_2c)), local_10 < 1.5)) {
    FUN_001f7cac((undefined4)(local_1c),(undefined4)(local_18),(undefined4)(local_14),(undefined4)(local_2c),(undefined4)(local_28),(undefined4)(local_24));
  }
  return;
}

