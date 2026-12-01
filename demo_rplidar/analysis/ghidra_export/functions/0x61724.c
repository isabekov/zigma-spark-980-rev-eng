
int FUN_00061724(void)

{
  size_t __size;
  int *__src;
  undefined4 *__msgp;
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  __size = FUN_000a4718();
  __src = (int *)(malloc(__size));
  FUN_000a47e8((int *)(__src),(undefined4)(extraout_r1),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
  iVar1 = DAT_00468b50;
  if (DAT_00468b50 != -1) {
    __msgp = (undefined4 *)(malloc(__size + 8));
    memcpy(__msgp + 2,__src,__size);
    *__msgp = 0x11;
    __msgp[1] = __size;
    iVar1 = msgsnd(iVar1,__msgp,__size + 8,0x800);
    free(__msgp);
  }
  free(__src);
  return iVar1;
}

