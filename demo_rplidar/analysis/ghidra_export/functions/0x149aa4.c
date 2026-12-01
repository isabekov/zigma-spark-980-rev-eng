
undefined4 * ofstream_vf01_149aa4(undefined4 *param_1)

{
  *param_1 = &DAT_0046241c;
  param_1[0x214c] = &DAT_00462430;
  param_1[0x23] = &PTR_ulog_filebuf_vf00_1_00463b20;
  if ((undefined4 *)param_1[0x45] != param_1 + 0x47) {
    operator_delete((undefined4 *)param_1[0x45]);
  }
  param_1[0x23] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x31));
  param_1[0x23] = link;
  std__locale___locale((locale *)(param_1 + 0x2a));
  *param_1 = &DAT_004644a8;
  param_1[0x214c] = &DAT_004644bc;
  param_1[1] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0xf));
  param_1[1] = link;
  std__locale___locale((locale *)(param_1 + 8));
  *param_1 = &DAT_00464480;
  param_1[0x214c] = pwrite;
  std__ios_base___ios_base((ios_base *)(param_1 + 0x214c));
  operator_delete_ov2(param_1,0x85b8);
  return (undefined4 *)(param_1);
}

