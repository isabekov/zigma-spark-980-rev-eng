
void FUN_001dd3f8(int param_1)

{
  undefined4 *puVar1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)((undefined4 *)FUN_001dd0e4());
  local_14 = *puVar1;
  uStack_10 = puVar1[1];
  uStack_c = puVar1[2];
  local_48 = BITCAST(float, FUN_001dd338((int)(param_1)));
  local_44 = extraout_s1;
  local_40 = extraout_s2;
  local_34 = BITCAST(float, FUN_001dd178((int)(param_1)));
  local_30 = extraout_s1_00;
  if (DAT_004d3bd8 != 0) {
    local_34 = DAT_004d3bdc;
    local_30 = DAT_004d3be0;
    local_48 = DAT_004d3be4;
    local_44 = DAT_004d3be8;
    local_40 = FUN_001dd108((float *)(&local_48),(float *)(&local_34));
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000
              ((char *)("line: pose->(%d,%d)\n"),(int)(local_34 * 1000.0),(int)(local_30 * 1000.0));
    if (DAT_004d3bd8 == 2) {
      DAT_004d3bd8 = 1;
    }
    if (DAT_004d3bd8 == 3) {
      DAT_004d3bd8 = 0;
    }
  }
  local_38 = FUN_001fb9d0((float *)(&local_48),(float *)(&local_34));
  mod_19a98c_gpc_opengm_room_segmentation_log_1dd000
            ((char *)("going_forward:cur(%d,%d)->tag(%d,%d),l:%d"),(int)(local_48 * 1000.0),
             (int)(local_44 * 1000.0),(int)(local_34 * 1000.0),(int)(local_30 * 1000.0),
             (int)(local_38 * 1000.0));
  FUN_001e21a0((undefined4 *)(&local_48));
  return;
}

