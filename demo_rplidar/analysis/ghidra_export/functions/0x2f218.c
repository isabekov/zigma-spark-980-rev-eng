
void FUN_0002f218(int *param_1,void *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar2 = iVar1 * 0x265b7d4d;
  if (uVar2 == 0) {
    uVar2 = 0x1c28;
LAB_0002f254:
    __dest = (void *)(operator_new(uVar2));
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0x91795 < (uint)(iVar1 * 0x4cb6fa9a))) {
      uVar2 = 0xfffffb48;
      goto LAB_0002f254;
    }
    if (iVar1 * 0x4cb6fa9a != 0) {
      uVar2 = iVar1 * 0x10;
      goto LAB_0002f254;
    }
    __dest = (void *)((void *)0x0);
    uVar2 = 0;
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if ((void *)((int)__dest + __n) != (void *)0x0) {
    memcpy((void *)((int)__dest + __n),param_2,0x1c28);
  }
  if (((int)__n >> 3) * 0x265b7d4d == 0) {
    iVar1 = __n + 0x1c28 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0002f29e;
  }
  else {
    memmove(__dest,__src,__n);
    iVar1 = __n + 0x1c28 + (int)__dest;
  }
  operator_delete(__src);
LAB_0002f29e:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar1;
  return;
}

