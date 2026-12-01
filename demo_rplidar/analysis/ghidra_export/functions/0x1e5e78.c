
int FUN_001e5e78(float *param_1,undefined4 param_2,undefined4 param_3,uint param_4,char param_5,
                undefined4 param_6,uint param_7)

{
  bool bVar1;
  float local_28;
  char local_21;
  int local_20;
  undefined4 local_1c;
  int local_18;
  char local_11;
  uint local_10;
  uint local_c;
  
  if ((DAT_004d17bc._2_1_ & 2) == 0) {
    param_7 = param_7 & 0xffffbfff;
  }
  FUN_001eaa8e((undefined4 *)((undefined4 *)0x0),(undefined1)(0));
  FUN_001d2774();
  FUN_001e54e0((undefined4 *)(param_1));
  local_1c = 2;
  local_c = 0;
  local_10 = 0;
  local_11 = '\0';
  local_18 = 1;
  local_28 = 0.0;
  do {
    local_20 = FUN_001e56cc((float *)(param_1),(undefined4)(param_2),(undefined4)(param_3),(char)(param_5),(undefined4)(param_6),(uint *)(&param_7));
    if ((local_20 != 0) && (local_18 = FUN_001c86f0(), local_18 == 0x6e)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto:quit,idle %d\r\n"),0x6e);
      local_11 = '\x01';
      break;
    }
    switch(local_20) {
    case 0:
      local_18 = 0;
      local_11 = '\x01';
      break;
    case 1:
      local_18 = 0;
      local_11 = '\x01';
      break;
    case 2:
    case 3:
    case 4:
      if (((local_10 == 0) || (bVar1 = FUN_001e38ce((undefined4)(&local_28)), !bVar1)) ||
         (local_c = local_c + 1, 2 < local_c)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto:Trap,do evade\n"));
        local_21 = FUN_001e3858(local_28,(undefined4)(param_1));
        if (local_21 == '\0') {
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: evd failed\r\n"));
          if ((param_7 & 0x8000) == 0) {
            FUN_001cf5b4((undefined4)(7));
            FUN_001cf20c();
          }
          local_18 = 1;
          local_11 = '\x01';
        }
        else {
          local_11 = '\0';
        }
      }
      else {
        if (local_20 == 3) {
          param_7 = param_7 | 0x10;
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: clear path obs\r\n"));
        }
        local_10 = local_10 + 1;
        if (param_4 < local_10) {
          if (local_20 == 3) {
            local_18 = 0x73;
          }
          else {
            local_18 = 1;
          }
          local_11 = '\x01';
        }
        else {
          local_11 = '\0';
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto:retry [%d]"),local_10);
        }
      }
      break;
    case 5:
      mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto:force exit"));
      local_18 = 0x70;
      local_11 = '\x01';
    }
  } while (local_11 == '\0');
  FUN_001eaab0();
  return local_18;
}

