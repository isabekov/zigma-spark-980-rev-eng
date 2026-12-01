
undefined4 * LaserCamsense_D2M_L_vf01(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = &DAT_004644d4;
  if (param_1[0x1b] == 0) {
    iVar2 = param_1[0x32cb];
  }
  else {
    std__thread__join();
    iVar2 = param_1[0x32cb];
  }
  if (iVar2 == 0) {
    iVar2 = param_1[0x32a0];
  }
  else {
    std__thread__join();
    iVar2 = param_1[0x32a0];
  }
  if (iVar2 == 0) {
    FUN_00190648((int *)(param_1 + 0x25));
  }
  if ((void *)param_1[0x32cc] != (void *)0x0) {
    operator_delete((void *)param_1[0x32cc]);
  }
  if (param_1[0x32cb] == 0) {
    if ((code *)param_1[0x32c9] != (code *)0x0) {
      (*(code *)param_1[0x32c9])(param_1 + 12999,param_1 + 12999,3);
    }
    if ((code *)param_1[0x32c5] != (code *)0x0) {
      (*(code *)param_1[0x32c5])(param_1 + 0x32c3,param_1 + 0x32c3,3);
    }
    param_1[0x25] = &DAT_0045f424;
    param_1[0x329b] = &DAT_0045f438;
    param_1[0x2171] = &PTR_zlog_filebuf_vf00_1_00463b60;
    if ((undefined4 *)param_1[0x2193] != param_1 + 0x2195) {
      operator_delete((undefined4 *)param_1[0x2193]);
    }
    param_1[0x2171] = std__ios_base__Init__Init;
    std__filebuf__close();
    std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x217f));
    param_1[0x2171] = link;
    std__locale___locale((locale *)(param_1 + 0x2178));
    param_1[0x25] = &DAT_0045f3dc;
    param_1[0x329b] = &DAT_0045f3f0;
    param_1[0x48] = &PTR_ulog_filebuf_vf00_1_00463b20;
    if ((undefined4 *)param_1[0x6a] != param_1 + 0x6c) {
      operator_delete((undefined4 *)param_1[0x6a]);
    }
    param_1[0x48] = std__ios_base__Init__Init;
    std__filebuf__close();
    std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x56));
    param_1[0x48] = link;
    std__locale___locale((locale *)(param_1 + 0x4f));
    param_1[0x25] = &DAT_00463bcc;
    param_1[0x329b] = &DAT_00463be0;
    param_1[0x26] = std__ios_base__Init__Init;
    std__filebuf__close();
    std____basic_file_char______basic_file((__basic_file_char *)(param_1 + 0x34));
    param_1[0x26] = link;
    std__locale___locale((locale *)(param_1 + 0x2d));
    param_1[0x25] = &DAT_00463ba4;
    param_1[0x329b] = pwrite;
    std__ios_base___ios_base((ios_base *)(param_1 + 0x329b));
    puVar1 = (undefined4 *)((void *)param_1[0x1c]);
    while (puVar1 != param_1 + 0x1c) {
      puVar3 = (undefined4 *)((undefined4 *)*puVar1);
      operator_delete(puVar1);
      puVar1 = (undefined4 *)(puVar3);
    }
    if (param_1[0x1b] == 0) {
      if ((code *)param_1[0x10] != (code *)0x0) {
        (*(code *)param_1[0x10])(param_1 + 0xe,param_1 + 0xe,3);
      }
      if ((code *)param_1[10] != (code *)0x0) {
        (*(code *)param_1[10])(param_1 + 8,param_1 + 8,3);
      }
      operator_delete_ov2(param_1,0xcb70);
      return (undefined4 *)(param_1);
    }
  }
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

