
void FUN_000e7260(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  size_t __n;
  int iVar6;
  void *__src;
  
  iVar6 = param_1[1] - *param_1 >> 3;
  uVar3 = iVar6 * -0x49249249;
  if (uVar3 == 0) {
    uVar3 = 0x38;
LAB_000e729a:
    __dest = (void *)(operator_new(uVar3));
  }
  else {
    if ((CARRY4(uVar3,uVar3)) || (0x4924924 < (uint)(iVar6 * 0x6db6db6e))) {
      uVar3 = 0xffffffe0;
      goto LAB_000e729a;
    }
    if (iVar6 * 0x6db6db6e != 0) {
      uVar3 = iVar6 * 0x10;
      goto LAB_000e729a;
    }
    __dest = (void *)((void *)0x0);
    uVar3 = 0;
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  puVar5 = (undefined4 *)((undefined4 *)((int)__dest + __n));
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar4 = param_2[3];
    *puVar5 = *param_2;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar4;
    uVar1 = param_2[5];
    uVar2 = param_2[6];
    uVar4 = param_2[7];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar1;
    puVar5[6] = uVar2;
    puVar5[7] = uVar4;
    uVar1 = param_2[9];
    uVar2 = param_2[10];
    uVar4 = param_2[0xb];
    puVar5[8] = param_2[8];
    puVar5[9] = uVar1;
    puVar5[10] = uVar2;
    puVar5[0xb] = uVar4;
    uVar1 = param_2[0xd];
    puVar5[0xc] = param_2[0xc];
    puVar5[0xd] = uVar1;
  }
  if (((int)__n >> 3) * -0x49249249 == 0) {
    iVar6 = __n + 0x38 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_000e72ec;
  }
  else {
    memmove(__dest,__src,__n);
    iVar6 = __n + 0x38 + (int)__dest;
  }
  operator_delete(__src);
LAB_000e72ec:
  *param_1 = (int)__dest;
  param_1[2] = (int)__dest + uVar3;
  param_1[1] = iVar6;
  return;
}

