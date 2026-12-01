
void FUN_00071108(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  undefined4 *puVar5;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar4 = iVar2 * -0x55555555;
  if (uVar4 == 0) {
    uVar4 = 0xc;
LAB_0007113e:
    __dest = (void *)(operator_new(uVar4));
  }
  else {
    if ((CARRY4(uVar4,uVar4)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
      uVar4 = 0xfffffffc;
      goto LAB_0007113e;
    }
    if (iVar2 * 0x55555556 != 0) {
      uVar4 = iVar2 * 8;
      goto LAB_0007113e;
    }
    __dest = (void *)((void *)0x0);
    uVar4 = 0;
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  puVar5 = (undefined4 *)((undefined4 *)((int)__dest + __n));
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar3 = param_2[2];
    *puVar5 = *param_2;
    puVar5[1] = uVar1;
    puVar5[2] = uVar3;
  }
  if (((int)__n >> 2) * -0x55555555 == 0) {
    iVar2 = __n + 0xc + (int)__dest;
    if (__src == (void *)0x0) goto LAB_0007117e;
  }
  else {
    memmove(__dest,__src,__n);
    iVar2 = __n + 0xc + (int)__dest;
  }
  operator_delete(__src);
LAB_0007117e:
  *param_1 = (int)__dest;
  param_1[2] = uVar4 + (int)__dest;
  param_1[1] = iVar2;
  return;
}

