
undefined4 FUN_001decf4(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  
  uVar2 = FUN_001d0870();
  if (((uVar2 ^ 1) & 0xff) != 0) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip2\r\n"));
    iVar1 = DAT_004d3b4c;
    local_14 = DAT_004d3b4c;
    DAT_004d3b4c = -1;
    if (iVar1 == -1) {
      local_14 = 0;
    }
    local_20 = 0;
    local_18 = 0;
    local_17 = DAT_004d3bed;
    local_1c = 0xffffffff;
    FUN_001d075c((undefined4 *)(&local_20),(undefined4)(0x29a));
  }
  DAT_004d3bed = 0;
  *param_1 = FUN_001dec74 + 1;
  return 0;
}

