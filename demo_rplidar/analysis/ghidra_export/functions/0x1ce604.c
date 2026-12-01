
void FUN_001ce604(uint param_1,float *param_2,undefined4 param_3,undefined1 *param_4,byte *param_5,
                 byte param_6)

{
  float *pfVar1;
  float fVar2;
  ulonglong uVar3;
  float local_34;
  float fStack_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  int local_c;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("region_clean_wall_follow"));
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2] - *param_2;
  local_1c = param_2[1] - param_2[3];
  if (param_1 == 0x1fe) {
    return;
  }
  if (param_1 < 0x1ff) {
    if ((param_1 != 0x1f7) && (param_1 != 0x1fb)) {
      return;
    }
  }
  else {
    if (param_1 == 0x200) {
      FUN_001ce5a6((char)('\x01'));
      FUN_001ce560((int)(DAT_00470dec),(uint)(0));
      return;
    }
    if (0x1ff < param_1) {
      if (param_1 != 0x2be) {
        return;
      }
      if (param_6 != 1) {
        FUN_001ce5a6((char)('\0'));
      }
      pfVar1 = (float *)((float *)FUN_001c98fc());
      local_34 = *pfVar1;
      fStack_30 = pfVar1[1];
      local_2c = pfVar1[2];
      FUN_001ca7a4(local_28,local_24,local_20,local_1c,(undefined4)(param_3),(undefined1 *)(param_4),(byte)(param_6),(undefined4)(0),(char)('\0'));
      FUN_001ce560((int)(DAT_00470dec),(uint)(0));
      local_c = FUN_001def20();
      if (local_c == 8) {
        if (*param_5 == 0) {
          *(float *)(param_5 + 8) = local_34;
          *(float *)(param_5 + 0xc) = fStack_30;
          *(float *)(param_5 + 0x10) = local_2c;
          *param_5 = *param_5 + 1;
          uVar3 = FUN_001e9c92();
          *(int *)(param_5 + 4) = (int)uVar3;
        }
        else {
          local_10 = FUN_001fb9d0((float *)((float *)(param_5 + 8)),(float *)(&local_34));
          local_14 = FUN_00029504(*(float *)(param_5 + 0x10),local_2c);
          local_14 = ABS(local_14);
          fVar2 = FUN_000a2ae0();
          if ((fVar2 / 1000.0 <= local_10) || (1.5707964 <= local_14)) {
            *param_5 = 0;
          }
          else {
            *param_5 = *param_5 + 1;
          }
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("rc_pp_fail_count:%d"),(uint)*param_5);
        }
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("SetRegionWallFollowStatus!\r\n"));
      return;
    }
  }
  if (param_6 != 1) {
    FUN_001ce5a6((char)('\x01'));
  }
  if (param_1 == 0x1ff) {
    local_18 = 2;
  }
  else {
    local_18 = 0;
  }
  FUN_001ca7a4(local_28,local_24,local_20,local_1c,(undefined4)(param_3),(undefined1 *)(param_4),(byte)(param_6),(undefined4)(local_18),(char)('\0'));
  FUN_001ce560((int)(DAT_00470dec),(uint)(0));
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("SetRegionWallFollowStatus!\r\n"));
  return;
}

