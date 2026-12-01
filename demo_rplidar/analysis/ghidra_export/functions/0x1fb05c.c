
void FUN_001fb05c(undefined4 *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_001fb010();
  if (iVar1 == 0) {
    iVar1 = FUN_001fafa4();
    if (iVar1 == 0) {
      mod_1f5974_mini_eslam_dock_spot_log_1faf58((char *)("!!!which sensor\r\n"));
    }
    else {
      *param_1 = 0x80;
      uVar2 = FUN_001fafa4();
      FUN_001f4008((uint)(uVar2),(float *)(param_2));
    }
  }
  else {
    *param_1 = 0x10;
    uVar2 = FUN_001fb010();
    FUN_001f34ac((uint)(uVar2),(float *)(param_2));
  }
  return;
}

