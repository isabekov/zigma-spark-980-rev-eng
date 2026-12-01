
void FUN_0010f358(int *param_1,void *param_2)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar2 = iVar1 * -0x57403d5d;
  if (uVar2 == 0) {
    uVar2 = 0x42c;
LAB_0010f394:
    __dest = (void *)(operator_new(uVar2));
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || ("ed map" < (char *)(iVar1 * 0x517f8546))) {
      uVar2 = 0xfffffc00;
      goto LAB_0010f394;
    }
    if ((char *)(iVar1 * 0x517f8546) != (char *)0x0) {
      uVar2 = iVar1 * 8;
      goto LAB_0010f394;
    }
    __dest = (void *)((void *)0x0);
    uVar2 = 0;
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if ((void *)((int)__dest + __n) != (void *)0x0) {
    memcpy((void *)((int)__dest + __n),param_2,0x42c);
  }
  if (((int)__n >> 2) * -0x57403d5d == 0) {
    iVar1 = __n + 0x42c + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0010f3dc;
  }
  else {
    memmove(__dest,__src,__n);
    iVar1 = __n + 0x42c + (int)__dest;
  }
  operator_delete(__src);
LAB_0010f3dc:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar1;
  return;
}

