
void report_firmware_version(void)

{
  void *arg1;
  undefined *arg2;
  
  arg2 = &DAT_00049c78;
  if (DAT_00049ca8 == '\0') {
    arg1 = (void *)0x28;
  }
  else {
    arg2 = &DAT_00049ca8;
    arg1 = (void *)0x20;
  }
  wifi_app_msg_send(4,arg1,arg2);
  return;
}

