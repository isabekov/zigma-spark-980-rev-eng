
void * FUN_0003740c(void *param_1,int param_2)

{
  int iVar1;
  void *__dest;
  undefined1 auStack_11a8 [4492];
  
  memset(auStack_11a8,0,0x1188);
  if (param_2 != 0) {
    iVar1 = param_2;
    __dest = (void *)(param_1);
    do {
      memcpy(__dest,auStack_11a8,0x1188);
      iVar1 = iVar1 + -1;
      __dest = (void *)((void *)((int)__dest + 0x1188));
    } while (iVar1 != 0);
    param_1 = (void *)((void *)(param_2 * 0x1188 + (int)param_1));
  }
  return (void *)(param_1);
}

