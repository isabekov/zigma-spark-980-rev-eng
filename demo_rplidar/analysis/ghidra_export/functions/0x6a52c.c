
undefined4
FUN_0006a52c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  char cVar4;
  undefined4 *__ptr;
  void *__ptr_00;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  DataMemoryBarrier(0x1b);
  uVar7 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_0048e548), iVar5 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    (*(int *)&DAT_0048e550) = 1;
    DAT_0048e54d = (undefined1)uVar7;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar7;
    DAT_0048e560 = uVar7;
    DAT_0048e564 = uVar7;
    DAT_0048e568 = uVar7;
    DAT_0048e56c = uVar7;
    DAT_0048e570 = uVar7;
    DAT_0048e57c = uVar7;
    DAT_0048e584 = uVar7;
    DAT_0048e588 = uVar7;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8,0x1110,param_4);
  }
  if ((*(int *)&DAT_0048e550) == 4) {
    pcVar6 = (char *)(FUN_000298bc());
    FUN_0009bd90((char *)(pcVar6),(int)(8));
    bVar3 = FUN_000e045c();
  }
  else {
    bVar3 = FUN_000e045c();
  }
  if ((bVar3) && (cVar4 = FUN_000e05e4(), cVar4 != '\0')) {
    FUN_000e0520((byte)(0));
  }
  __ptr = (undefined4 *)(malloc(0xf));
  if (__ptr == (undefined4 *)0x0) {
    comm_vslam_log_5f75c((char *)("SendAppControl malloc failed:%d\n"),0xf);
    return 0xffffffff;
  }
  uVar2 = *(undefined2 *)(param_1 + 1);
  uVar1 = *(undefined1 *)((int)param_1 + 6);
  __ptr[2] = *param_1;
  *__ptr = 0x404f;
  *(undefined2 *)(__ptr + 3) = uVar2;
  __ptr[1] = 7;
  *(undefined1 *)((int)__ptr + 0xe) = uVar1;
  __ptr_00 = (void *)((void *)FUN_00069e00((undefined4)(0x404f),(undefined4)(__ptr),(uint)(0xf),(undefined2)(0x4050)));
  free(__ptr);
  if (__ptr_00 == (void *)0x0) {
    comm_vslam_log_5f75c((char *)("SendAppControl rpc fail\n"));
    return 0xfffffffe;
  }
  if (*(int *)((int)__ptr_00 + 4) == 4) {
    free(__ptr_00);
    return 0;
  }
  comm_vslam_log_5f75c((char *)("SendAppControl rpc fail\n"));
  free(__ptr_00);
  return 0xfffffffe;
}

