
undefined4 * ulog_filebuf_vf01(undefined4 *param_1)

{
  *param_1 = &PTR_ulog_filebuf_vf00_1_00463b20;
  if ((undefined4 *)param_1[0x22] != param_1 + 0x24) {
    operator_delete((undefined4 *)param_1[0x22]);
  }
  *param_1 = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0xe));
  *param_1 = link;
  std__locale___locale((locale *)(param_1 + 7));
  operator_delete_ov2(param_1,0x84a4);
  return (undefined4 *)(param_1);
}

