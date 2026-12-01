
undefined4 * ofstream_vf01(undefined4 *param_1)

{
  *param_1 = &DAT_0045f424;
  param_1[0x3276] = &DAT_0045f438;
  param_1[0x214c] = &PTR_zlog_filebuf_vf00_1_00463b60;
  if ((undefined4 *)param_1[0x216e] != param_1 + 0x2170) {
    operator_delete((undefined4 *)param_1[0x216e]);
  }
  param_1[0x214c] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x215a));
  param_1[0x214c] = link;
  std__locale___locale((locale *)(param_1 + 0x2153));
  *param_1 = &DAT_0045f3dc;
  param_1[0x3276] = &DAT_0045f3f0;
  param_1[0x23] = &PTR_ulog_filebuf_vf00_1_00463b20;
  if ((undefined4 *)param_1[0x45] != param_1 + 0x47) {
    operator_delete((undefined4 *)param_1[0x45]);
  }
  param_1[0x23] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x31));
  param_1[0x23] = link;
  std__locale___locale((locale *)(param_1 + 0x2a));
  *param_1 = &DAT_00463bcc;
  param_1[0x3276] = &DAT_00463be0;
  param_1[1] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0xf));
  param_1[1] = link;
  std__locale___locale((locale *)(param_1 + 8));
  *param_1 = &DAT_00463ba4;
  param_1[0x3276] = pwrite;
  std__ios_base___ios_base((ios_base *)(param_1 + 0x3276));
  operator_delete_ov2(param_1,0xca60);
  return (undefined4 *)(param_1);
}

