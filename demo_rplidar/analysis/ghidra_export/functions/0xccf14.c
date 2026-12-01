
void FUN_000ccf14(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  size_t __n;
  int iVar4;
  void *__src;
  
  uVar2 = param_1[1] - *param_1 >> 3;
  if (uVar2 == 0) {
    uVar2 = 8;
LAB_000ccf38:
    __dest = (void *)(operator_new(uVar2));
  }
  else {
    if ((CARRY4(uVar2,uVar2)) || (0x1fffffff < uVar2 * 2)) {
      uVar2 = 0xfffffff8;
      goto LAB_000ccf38;
    }
    if (uVar2 * 2 != 0) {
      uVar2 = uVar2 << 4;
      goto LAB_000ccf38;
    }
    uVar2 = 0;
    __dest = (void *)((void *)0x0);
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  puVar3 = (undefined4 *)((undefined4 *)((int)__dest + __n));
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar1;
  }
  if ((int)__n >> 3 == 0) {
    iVar4 = __n + 8 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_000ccf6c;
  }
  else {
    memmove(__dest,__src,__n);
    iVar4 = __n + 8 + (int)__dest;
  }
  operator_delete(__src);
LAB_000ccf6c:
  *param_1 = (int)__dest;
  param_1[2] = uVar2 + (int)__dest;
  param_1[1] = iVar4;
  return;
}

