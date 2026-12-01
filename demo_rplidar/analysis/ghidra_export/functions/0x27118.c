
undefined4 zlog_filebuf_vf13(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44a4);
  if (0x3fff < iVar1) {
    FUN_0018ffc0((int)(param_1));
    iVar1 = *(int *)(param_1 + 0x44a4);
  }
  *(int *)(param_1 + 0x44a4) = iVar1 + 1;
  *(undefined1 *)(iVar1 + param_1 + 0xa4) = param_2;
  return 0;
}

