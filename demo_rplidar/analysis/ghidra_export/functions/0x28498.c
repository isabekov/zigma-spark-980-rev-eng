
undefined4 * ImuAdapter_vf01(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x32a4) = 1;
  *param_1 = &PTR_ImuAdapter_vf00_1_0045f448;
  if (param_1[0x32a3] == 0) {
    iVar1 = param_1[0x3286];
  }
  else {
    std__thread__join();
    iVar1 = param_1[0x3286];
  }
  if (iVar1 == 0) {
    FUN_00190648((int *)(param_1 + 0xb));
  }
  if ((void *)param_1[0x32ab] != (void *)0x0) {
    operator_delete((void *)param_1[0x32ab]);
  }
  if (param_1[0x32a3] != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  param_1[0xb] = &DAT_0045f424;
  param_1[0x3281] = &DAT_0045f438;
  param_1[0x2157] = &PTR_zlog_filebuf_vf00_1_00463b60;
  if ((undefined4 *)param_1[0x2179] != param_1 + 0x217b) {
    operator_delete((undefined4 *)param_1[0x2179]);
  }
  param_1[0x2157] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x2165));
  param_1[0x2157] = link;
  std__locale___locale((locale *)(param_1 + 0x215e));
  param_1[0xb] = &DAT_0045f3dc;
  param_1[0x3281] = &DAT_0045f3f0;
  param_1[0x2e] = &PTR_ulog_filebuf_vf00_1_00463b20;
  if ((undefined4 *)param_1[0x50] != param_1 + 0x52) {
    operator_delete((undefined4 *)param_1[0x50]);
  }
  param_1[0x2e] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x3c));
  param_1[0x2e] = link;
  std__locale___locale((locale *)(param_1 + 0x35));
  param_1[0xb] = &DAT_00463bcc;
  param_1[0x3281] = &DAT_00463be0;
  param_1[0xc] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x1a));
  param_1[0xc] = link;
  std__locale___locale((locale *)(param_1 + 0x13));
  param_1[0xb] = &DAT_00463ba4;
  param_1[0x3281] = pwrite;
  std__ios_base___ios_base((ios_base *)(param_1 + 0x3281));
  if ((code *)param_1[9] != (code *)0x0) {
    (*(code *)param_1[9])(param_1 + 7,param_1 + 7,3);
  }
  operator_delete_ov2(param_1,0xcad0);
  return (undefined4 *)(param_1);
}

