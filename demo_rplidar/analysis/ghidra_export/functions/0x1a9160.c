
void FUN_001a9160(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__dest;
  void *__src;
  
  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    if (0x1ffffffe < (uint)(iVar1 << 1)) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    __dest = (void *)(operator_new_26d738(iVar1 << 3));
    __src = (void *)((void *)param_1[7]);
    __n = *param_1 << 2;
    if (__n != 0) {
      memmove(__dest,__src,__n);
    }
    uVar2 = param_1[1];
    if (__src != (void *)0x0 && 5 < uVar2) {
      operator_delete_f71457(__src);
      uVar2 = param_1[1];
      __n = *param_1 << 2;
    }
    param_1[7] = (int)__dest;
    param_1[1] = uVar2 << 1;
  }
  else {
    __dest = (void *)((void *)param_1[7]);
    __n = *param_1 << 2;
  }
  *(undefined4 *)((int)__dest + __n) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}

