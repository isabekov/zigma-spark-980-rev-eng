
undefined4 ulog_filebuf_vf13(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84a0);
  if (0x7fff < iVar1) {
    FUN_0018e318((int)(param_1));
    iVar1 = *(int *)(param_1 + 0x84a0);
  }
  *(int *)(param_1 + 0x84a0) = iVar1 + 1;
  *(undefined1 *)(iVar1 + param_1 + 0xa0) = param_2;
  return 0;
}

