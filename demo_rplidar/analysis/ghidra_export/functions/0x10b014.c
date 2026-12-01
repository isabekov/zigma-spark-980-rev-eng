
void FUN_0010b014(int *param_1,void *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar2 = iVar1 * -0x3f03f03f;
  if (uVar2 == 0) {
    uVar2 = 0x104;
LAB_0010b04c:
    __dest = (void *)(operator_new(uVar2));
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0xfc0fc0 < (uint)(iVar1 * -0x7e07e07e))) {
      uVar2 = 0xffffff00;
      goto LAB_0010b04c;
    }
    if (iVar1 * -0x7e07e07e != 0) {
      uVar2 = iVar1 * 8;
      goto LAB_0010b04c;
    }
    __dest = (void *)((void *)0x0);
    uVar2 = 0;
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if ((void *)((int)__dest + __n) != (void *)0x0) {
    memcpy((void *)((int)__dest + __n),param_2,0x104);
  }
  if (((int)__n >> 2) * -0x3f03f03f == 0) {
    iVar1 = __n + 0x104 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0010b094;
  }
  else {
    memmove(__dest,__src,__n);
    iVar1 = __n + 0x104 + (int)__dest;
  }
  operator_delete(__src);
LAB_0010b094:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar1;
  return;
}

