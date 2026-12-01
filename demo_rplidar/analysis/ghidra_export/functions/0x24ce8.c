
bool FUN_00024ce8(float *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_4c;
  uint local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 uStack_24;
  uint local_20;
  int local_1c;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  int local_10;
  int local_c;
  
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_18 = 0;
  local_17 = 0;
  local_10 = 0;
  local_14 = 5;
  while (local_14 != 0) {
    local_14 = local_14 + -1;
    FUN_001f4d90((undefined4 *)(&uStack_24));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("home|theta=%d,x=%d,y=%d,num_tries=%d\r\n"),(int)(local_38 * 100.0),
               (int)(local_40 * 100.0),(int)(local_3c * 100.0),local_14);
    local_c = FUN_001f9c80((float *)(&local_40),(uint)(0x6200));
    if (local_c == 0) break;
    FUN_001f4d90((undefined4 *)(&uStack_4c));
    iVar1 = local_1c;
    if (local_1c < 0) {
      iVar1 = -local_1c;
    }
    iVar2 = local_44;
    if (local_44 < 0) {
      iVar2 = -local_44;
    }
    if ((int)((((local_20 ^ (int)local_20 >> 0x1f) - ((int)local_20 >> 0x1f)) + iVar1) -
             (iVar2 + ((local_48 ^ (int)local_48 >> 0x1f) - ((int)local_48 >> 0x1f)))) < 0x28) {
      local_10 = local_10 + 1;
    }
  }
  return local_c != 0;
}

