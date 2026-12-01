
void FUN_00019a14(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;
  
  uVar1 = sys_shell("/root/app_server/daemon -c app_server -r 0x80000004");
  if ((int)uVar1 == 1) {
    return;
  }
  sys_shell("/root/etc/init.d/S99daemon start",(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
  return;
}

