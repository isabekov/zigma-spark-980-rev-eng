
void FUN_001f87b4(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  short local_e;
  short local_c;
  undefined1 local_9;
  
  local_9 = 0;
  FUN_001f4cdc((undefined2 *)(&local_c),(undefined2 *)(&local_e));
  if ((10 < local_c) || (10 < local_e)) {
    cVar1 = FUN_001f6d3c();
    if (cVar1 == '\0') {
      cVar1 = FUN_001f6d3c();
      if (((cVar1 == '\0') || ((*(char *)&DAT_004d629d) == '\x01')) || ((*(char *)&DAT_004d629c) == '\x01')) {
        uVar2 = FUN_001cf7cc((int)((*(int *)&DAT_004d6298)));
        if (((18000 < uVar2) && ((*(char *)&DAT_004d629c) != '\x01')) && ((*(char *)&DAT_004d629e) != '\0')) {
          mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("da3\r\n"));
          FUN_001f6f70();
          (*(char *)&DAT_004d629d) = '\0';
        }
      }
      else {
        uVar2 = FUN_001cf7cc((int)((*(int *)&DAT_004d6298)));
        if ((18000 < uVar2) || (iVar3 = FUN_001cf7cc((int)((*(int *)&DAT_004d6298))), iVar3 == 0)) {
          uVar4 = FUN_001e9c92();
          mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("da2 %d\r\n"),(int)uVar4);
          FUN_001f8664();
          uVar4 = FUN_001e9c92();
          (*(int *)&DAT_004d6298) = (int)uVar4;
        }
      }
    }
    else {
      uVar2 = FUN_001cf7cc((int)((*(int *)&DAT_004d6298)));
      if (((18000 < uVar2) || ((*(char *)&DAT_004d629d) != '\x01')) && ((*(char *)&DAT_004d629c) != '\x01')) {
        mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("da1\r\n"));
        (*(char *)&DAT_004d629c) = '\0';
        FUN_001f8664();
        uVar4 = FUN_001e9c92();
        (*(int *)&DAT_004d6298) = (int)uVar4;
        local_9 = 1;
        (*(char *)&DAT_004d629d) = '\x01';
      }
    }
  }
  cVar1 = FUN_001f6d3c();
  if (((cVar1 != '\0') && (uVar2 = FUN_001cf7cc((int)((*(int *)&DAT_004d6298))), uVar2 < 18000)) &&
     ((*(char *)&DAT_004d629c) != '\x01')) {
    uVar4 = FUN_001e9c92();
    (*(int *)&DAT_004d6298) = (int)uVar4;
  }
  return;
}

