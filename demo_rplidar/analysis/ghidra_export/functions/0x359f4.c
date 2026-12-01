
void FUN_000359f4(int *param_1,undefined2 *param_2)

{
  void *__dest;
  uint uVar1;
  size_t __n;
  int iVar2;
  void *__src;
  
  uVar1 = param_1[1] - *param_1 >> 1;
  if (uVar1 == 0) {
    uVar1 = 2;
LAB_00035a16:
    __dest = (void *)(operator_new(uVar1));
  }
  else {
    if ((CARRY4(uVar1,uVar1)) || ((int)(uVar1 * 2) < 0)) {
      uVar1 = 0xfffffffe;
      goto LAB_00035a16;
    }
    if (uVar1 * 2 != 0) {
      uVar1 = uVar1 << 2;
      goto LAB_00035a16;
    }
    uVar1 = 0;
    __dest = (void *)((void *)0x0);
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if ((int)__dest + __n != 0) {
    *(undefined2 *)((int)__dest + __n) = *param_2;
  }
  if ((int)__n >> 1 == 0) {
    iVar2 = __n + 2 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_00035a46;
  }
  else {
    memmove(__dest,__src,__n);
    iVar2 = __n + 2 + (int)__dest;
  }
  operator_delete(__src);
LAB_00035a46:
  *param_1 = (int)__dest;
  param_1[2] = uVar1 + (int)__dest;
  param_1[1] = iVar2;
  return;
}

