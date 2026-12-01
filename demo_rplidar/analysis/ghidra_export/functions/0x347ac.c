
void FUN_000347ac(int *param_1,undefined4 *param_2)

{
  void *__dest;
  uint uVar1;
  size_t __n;
  int iVar2;
  void *__src;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 == 0) {
    uVar1 = 4;
LAB_000347d0:
    __dest = (void *)(operator_new(uVar1));
  }
  else {
    if ((CARRY4(uVar1,uVar1)) || (0x3fffffff < uVar1 * 2)) {
      uVar1 = 0xfffffffc;
      goto LAB_000347d0;
    }
    if (uVar1 * 2 != 0) {
      uVar1 = uVar1 << 3;
      goto LAB_000347d0;
    }
    uVar1 = 0;
    __dest = (void *)((void *)0x0);
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if ((undefined4 *)((int)__dest + __n) != (undefined4 *)0x0) {
    *(undefined4 *)((int)__dest + __n) = *param_2;
  }
  if ((int)__n >> 2 == 0) {
    iVar2 = __n + 4 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_00034800;
  }
  else {
    memmove(__dest,__src,__n);
    iVar2 = __n + 4 + (int)__dest;
  }
  operator_delete(__src);
LAB_00034800:
  *param_1 = (int)__dest;
  param_1[2] = uVar1 + (int)__dest;
  param_1[1] = iVar2;
  return;
}

