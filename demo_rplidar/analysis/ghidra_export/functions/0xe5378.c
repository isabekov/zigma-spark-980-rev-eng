
int FUN_000e5378(int param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(malloc(param_1 + 0x10));
  if (pvVar1 != (void *)0x0) {
    *(void **)(((uint)pvVar1 & 0xfffffff0) + 0xc) = (void *)(pvVar1);
    return ((uint)pvVar1 & 0xfffffff0) + 0x10;
  }
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  return 0;
}

