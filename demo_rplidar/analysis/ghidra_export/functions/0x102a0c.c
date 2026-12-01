
int * FUN_00102a0c(int *param_1)

{
  std__ios_base__ios_base((ios_base *)(param_1 + 0x3276));
  param_1[0x3292] = 0;
  *(undefined1 *)(param_1 + 0x3293) = 0;
  *(undefined1 *)((int)param_1 + 0xca4d) = 0;
  param_1[0x3294] = 0;
  param_1[0x3295] = 0;
  param_1[0x3296] = 0;
  param_1[0x3297] = 0;
  *param_1 = (int)&DAT_00463ba4;
  param_1[0x3276] = (int)&DAT_00463bb8;
  std__ios__init((streambuf *)(param_1 + 0x3276));
  *param_1 = (int)&DAT_00463bcc;
  param_1[0x3276] = (int)&DAT_00463be0;
  std__filebuf__filebuf((filebuf *)(param_1 + 1));
  std__ios__init((streambuf *)(*(int *)(*param_1 + -0xc) + (int)param_1));
  *param_1 = (int)&DAT_0045f3dc;
  param_1[0x3276] = (int)&DAT_0045f3f0;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x23));
  param_1[0x45] = (int)(param_1 + 0x47);
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x23] = (int)&PTR_ulog_filebuf_vf00_1_00463b20;
  param_1[0x214b] = 0;
  *param_1 = (int)&DAT_0045f424;
  param_1[0x3276] = (int)&DAT_0045f438;
  std__filebuf__filebuf((filebuf *)(param_1 + 0x214c));
  param_1[0x216e] = (int)(param_1 + 0x2170);
  param_1[0x216f] = 0;
  param_1[0x214c] = (int)&PTR_zlog_filebuf_vf00_1_00463b60;
  *(undefined1 *)(param_1 + 0x2170) = 0;
  param_1[0x3275] = 0;
  param_1[0x2174] = -1;
  return (int *)(param_1);
}

