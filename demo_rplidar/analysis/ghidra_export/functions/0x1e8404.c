
void FUN_001e8404(float param_1,char param_2,char param_3,char param_4)

{
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_d;
  undefined4 local_c;
  
  FUN_001e83d0((undefined4)(1));
  local_c = 0;
  if (param_4 != '\0') {
    local_c = 0x3f800000;
    local_d = FUN_001f7858();
    if (local_d != '\0') {
      local_c = 0x40000000;
    }
  }
  local_14 = 0;
  if (DAT_004d5316 == '\0') {
    local_24 = 0;
  }
  else {
    local_24 = 0x3f800000;
  }
  if (param_2 == '\0') {
    local_20 = 0;
  }
  else {
    local_20 = 0x3f800000;
  }
  if (param_3 == '\0') {
    local_1c = 0;
  }
  else {
    local_1c = 0x3f800000;
  }
  local_18 = local_c;
  local_28 = param_1;
  FUN_001eaba8((undefined4)(1),(float *)(&local_28));
  DAT_004d5316 = 0;
  return;
}

