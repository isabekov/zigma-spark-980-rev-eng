
undefined4 FUN_001dce00(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20 [2];
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  
  cVar1 = FUN_001dcd70();
  iVar2 = DAT_004d3a44;
  if (cVar1 == '\0') {
    FUN_001d4718((undefined2)(0x96),(undefined2)(0x96),(undefined2)(600));
    uVar3 = 0;
  }
  else {
    local_14 = DAT_004d3a44;
    DAT_004d3a44 = -1;
    if (iVar2 == -1) {
      local_14 = 0;
    }
    iVar2 = FUN_001dcd4c();
    mod_19a98c_gpc_opengm_room_segmentation_log_1dccdc((char *)("long_wf dir %d,%d\r\n"),iVar2,local_14);
    local_20[0] = local_14;
    local_18 = 0;
    local_17 = 0;
    local_20[1] = 0xffffffff;
    FUN_001d075c((undefined4 *)(local_20),(undefined4)(8));
    *param_1 = FUN_001dcdc0 + 1;
    uVar3 = (*(code *)*param_1)(param_1);
  }
  return uVar3;
}

