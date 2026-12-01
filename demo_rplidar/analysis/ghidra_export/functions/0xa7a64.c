
void FUN_000a7a64(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  size_t __n;
  int iVar7;
  void *__src;
  
  iVar7 = param_1[1] - *param_1 >> 2;
  uVar3 = iVar7 * 0x38e38e39;
  if (uVar3 == 0) {
    uVar3 = 0x24;
LAB_000a7a9e:
    __dest = (void *)(operator_new(uVar3));
  }
  else {
    if ((CARRY4(uVar3,uVar3)) || (0x71c71c7 < (uint)(iVar7 * 0x71c71c72))) {
      uVar3 = 0xfffffffc;
      goto LAB_000a7a9e;
    }
    if (iVar7 * 0x71c71c72 != 0) {
      uVar3 = iVar7 * 8;
      goto LAB_000a7a9e;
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
    uVar6 = param_2[8];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar1;
    puVar5[6] = uVar2;
    puVar5[7] = uVar4;
    puVar5[8] = uVar6;
  }
  if (((int)__n >> 2) * 0x38e38e39 == 0) {
    iVar7 = __n + 0x24 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_000a7ae8;
  }
  else {
    memmove(__dest,__src,__n);
    iVar7 = __n + 0x24 + (int)__dest;
  }
  operator_delete(__src);
LAB_000a7ae8:
  *param_1 = (int)__dest;
  param_1[2] = (int)__dest + uVar3;
  param_1[1] = iVar7;
  return;
}

