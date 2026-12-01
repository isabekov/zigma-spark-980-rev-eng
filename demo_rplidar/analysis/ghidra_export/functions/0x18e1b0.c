
undefined4 FUN_0018e1b0(void)

{
  uint va0;
  int iVar1;
  void *pvVar2;
  
  va0 = FUN_0004badc((char *)("HOSLAM_ENABLE_ULOG"),(uint)(0));
  DAT_004cf8e0 = (char)va0;
  printf("usb_log enable=%d\n",va0);
  if (DAT_004cf8e0 == '\0') {
    DAT_004cf8e8 = (undefined1 *)(&LAB_0018d9ec_1);
    DAT_004cf8ec = (undefined1 *)(&DAT_0018d9e9);
    DAT_004cf8f0 = (undefined1 *)(&LAB_0018d9e4_1);
    DAT_004cf8f4 = (undefined1 *)(&LAB_0018d9e0_1);
    return 0;
  }
  DAT_004cf8e8 = (undefined1 *)((undefined1 *)0x18dd01);
  DAT_004cf8ec = (undefined1 *)((undefined1 *)0x18dffd);
  DAT_004cf8f0 = (undefined1 *)(&LAB_0018d9f4_1);
  DAT_004cf8f4 = (undefined1 *)((undefined1 *)0x18d9dd);
  if (DAT_004cf8f8 == (code *)0x0) {
    iVar1 = dlopen("./libulog.so",2);
    if (iVar1 == 0) {
      pvVar2 = (void *)((void *)dlerror());
      printf("dlopen: %s\n",pvVar2);
      return 0;
    }
    DAT_004cf8f8 = (undefined1 *)((code *)dlsym(iVar1,"ulog_reconnect_notify_callback_register"));
    if (DAT_004cf8f8 == (code *)0x0) {
      pvVar2 = (void *)((void *)dlerror());
      printf("dlsym: %s\n",pvVar2);
      return 0;
    }
  }
  iVar1 = (*DAT_004cf8f8)(0x18d9f9);
  if (iVar1 == -1) {
    puts("ulog_reconnect_notify_callback_register failed");
  }
  return 0;
}

