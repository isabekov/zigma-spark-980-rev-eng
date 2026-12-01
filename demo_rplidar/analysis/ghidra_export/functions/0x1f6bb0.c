
int FUN_001f6bb0(void)

{
  int iVar1;
  undefined4 *in_r3;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  (*(undefined4 *)&DAT_004d623c) = 0;
  (*(char *)&DAT_004d622c) = '\0';
  if (in_r3 == (undefined4 *)0x0) {
    in_r3 = (undefined4 *)(&local_10);
  }
  iVar1 = FUN_001ea1ba((undefined4)(0x50),(undefined4)(in_r3),(undefined4)(8));
  if (iVar1 == -1) {
    mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("start dock rpc fail"));
    iVar1 = 4;
  }
  else {
    (*(int *)&DAT_004d6244) = 0;
    FUN_001d46c8((undefined2)(0),(undefined2)(0));
    while ((*(int *)&DAT_004d6244) < 1) {
      FUN_001c86f0();
      if ((*(char *)&DAT_004d622c) != '\0') {
        FUN_001f6ae0();
      }
    }
    mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("dock_ret_code %d"),(*(int *)&DAT_004d6244));
    iVar1 = (*(int *)&DAT_004d6244) + -1;
  }
  return iVar1;
}

