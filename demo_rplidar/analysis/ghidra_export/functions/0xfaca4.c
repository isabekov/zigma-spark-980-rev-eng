
void FUN_000faca4(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  void *__src;
  undefined4 *puVar7;
  
  uVar4 = param_1[1] - *param_1 >> 4;
  if (uVar4 == 0) {
    uVar5 = 0x10;
LAB_000facc8:
    __dest = (void *)(operator_new(uVar5));
  }
  else {
    if ((CARRY4(uVar4,uVar4)) || (0xfffffff < uVar4 * 2)) {
      uVar5 = 0xfffffff0;
      goto LAB_000facc8;
    }
    uVar5 = 0;
    __dest = (void *)((void *)0x0);
    if (uVar4 * 2 != 0) {
      uVar5 = uVar4 << 5;
      goto LAB_000facc8;
    }
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  puVar7 = (undefined4 *)((undefined4 *)((int)__dest + __n));
  if (puVar7 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *puVar7 = *param_2;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
  }
  if ((int)__n >> 4 == 0) {
    iVar6 = __n + 0x10 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_000fad02;
  }
  else {
    memmove(__dest,__src,__n);
    iVar6 = __n + 0x10 + (int)__dest;
  }
  operator_delete(__src);
LAB_000fad02:
  *param_1 = (int)__dest;
  param_1[2] = uVar5 + (int)__dest;
  param_1[1] = iVar6;
  return;
}

