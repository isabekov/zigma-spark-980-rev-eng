
undefined1 FUN_001f9c04(undefined4 param_1,float *param_2,char param_3)

{
  bool bVar1;
  undefined1 uVar2;
  
  mod_1f5974_mini_eslam_dock_spot_log_1f96f8((char *)("try dock_pose\n"));
  bVar1 = FUN_001f9b10((float *)(param_2));
  if (bVar1) {
    mod_1f5974_mini_eslam_dock_spot_log_1f96f8((char *)("discovery_pose failed ...\n"));
    uVar2 = 0;
  }
  else {
    mod_1f5974_mini_eslam_dock_spot_log_1f96f8((char *)("arival dock pos\r\n"));
    if (param_3 != '\0') {
      FUN_001cef64((undefined4)(param_2[2]));
      bVar1 = FUN_001f6d16();
      if (bVar1) {
        return 1;
      }
    }
    uVar2 = FUN_001faf10();
  }
  return uVar2;
}

