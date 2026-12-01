
undefined4 FUN_000d5cb4(void)

{
  int *piVar1;
  undefined4 local_18;
  int *local_14;
  
  piVar1 = (int *)(operator_new(0x78));
  FUN_000db4c0((int *)(piVar1));
  local_18 = 0;
  (*(undefined1 *)&DAT_004a4f28) = 0;
  (*(int **)&DAT_004a4f20) = (int *)(piVar1);
  local_14 = (int *)(operator_new(8));
  local_14[1] = 0xd47a9;
  *local_14 = (int)&DAT_004640f0;
  std__thread___M_start_thread(&local_18,&local_14,pthread_create);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  if ((*(int *)&DAT_004a4f24) != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  (*(int *)&DAT_004a4f24) = local_18;
  std__thread__detach();
  (*(undefined1 *)&DAT_004a4f44) = 0;
  FUN_000d55b8();
  (*(undefined1 *)&DAT_004a4f1c) = 1;
  DAT_004a4f70 = DAT_00468c98;
  return 0;
}

