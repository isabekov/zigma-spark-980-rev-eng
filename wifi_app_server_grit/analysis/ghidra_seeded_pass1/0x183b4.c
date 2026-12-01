
void report_firmware_version(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_00049c78;
  if (DAT_00049ca8 == '\0') {
    uVar1 = 0x28;
  }
  else {
    puVar2 = &DAT_00049ca8;
    uVar1 = 0x20;
  }
  wifi_app_msg_send(4,uVar1,puVar2);
  return;
}

