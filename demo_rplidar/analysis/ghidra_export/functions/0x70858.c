
void FUN_00070858(int *param_1,void *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  
  iVar1 = param_1[1] - *param_1 >> 4;
  uVar2 = iVar1 * 0x38e38e39;
  if (uVar2 == 0) {
    uVar2 = 0x90;
LAB_0007088e:
    __dest = (void *)(operator_new(uVar2));
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0x1c71c71 < (uint)(iVar1 * 0x71c71c72))) {
      uVar2 = 0xffffff90;
      goto LAB_0007088e;
    }
    if (iVar1 * 0x71c71c72 != 0) {
      uVar2 = iVar1 * 0x20;
      goto LAB_0007088e;
    }
    __dest = (void *)((void *)0x0);
    uVar2 = 0;
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if ((void *)((int)__dest + __n) != (void *)0x0) {
    memcpy((void *)((int)__dest + __n),param_2,0x90);
  }
  if (((int)__n >> 4) * 0x38e38e39 == 0) {
    iVar1 = __n + 0x90 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_000708d2;
  }
  else {
    memmove(__dest,__src,__n);
    iVar1 = __n + 0x90 + (int)__dest;
  }
  operator_delete(__src);
LAB_000708d2:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar1;
  return;
}

