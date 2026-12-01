
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * PoseManual_vf01(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = &DAT_00463bf0;
  iVar2 = std____basic_file_char___is_open();
  if (iVar2 != 0) {
    iVar2 = std__filebuf__close();
    if (iVar2 == 0) {
      iVar2 = (int)param_1 + *(int *)(param_1[0x11] + -0xc) + 0x44;
      std__ios__clear(iVar2,*(uint *)(iVar2 + 0x14) | 4);
    }
  }
  if (param_1[7] != 0) {
    std__thread__join();
  }
  if ((code *)param_1[0x5e] != (code *)0x0) {
    (*(code *)param_1[0x5e])(param_1 + 0x5c,param_1 + 0x5c,3);
  }
  param_1[0x11] = fprintf;
  param_1[0x34] = std__streambuf__setp;
  param_1[0x12] = std__ios_base__Init__Init;
  std__filebuf__close();
  std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x20));
  param_1[0x12] = link;
  std__locale___locale((locale *)(param_1 + 0x19));
  uVar1 = cfsetispeed;
  iVar2 = *(int *)(_stringstream + -0xc);
  param_1[0x11] = _stringstream;
  *(undefined4 *)((int)param_1 + iVar2 + 0x44) = uVar1;
  *(code **)(param_1 + 0x34) = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)(param_1 + 0x34));
  if ((void *)param_1[8] != (void *)0x0) {
    operator_delete((void *)param_1[8]);
  }
  if (param_1[7] != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  operator_delete_ov2(param_1,0x188);
  return (undefined4 *)(param_1);
}

