
void FUN_000a7750(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __n;
  void *__src;
  undefined4 *in_r12;
  undefined4 *extraout_r12;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar4 = iVar2 * -0x33333333;
  if (uVar4 == 0) {
    uVar4 = 0x14;
LAB_000a7786:
    __dest = (void *)(operator_new(uVar4));
    in_r12 = (undefined4 *)(extraout_r12);
  }
  else {
    if ((CARRY4(uVar4,uVar4)) || (0xccccccc < (uint)(iVar2 * -0x66666666))) {
      uVar4 = 0xfffffff0;
      goto LAB_000a7786;
    }
    if (iVar2 * -0x66666666 != 0) {
      uVar4 = iVar2 * 8;
      goto LAB_000a7786;
    }
    __dest = (void *)((void *)0x0);
    uVar4 = 0;
  }
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  puVar7 = (undefined4 *)((undefined4 *)((int)__dest + __n));
  if (puVar7 != (undefined4 *)0x0) {
    in_r12 = (undefined4 *)(param_2);
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar1 = in_r12[1];
    uVar3 = in_r12[2];
    uVar5 = in_r12[3];
    uVar6 = in_r12[4];
    *puVar7 = *in_r12;
    puVar7[1] = uVar1;
    puVar7[2] = uVar3;
    puVar7[3] = uVar5;
    puVar7[4] = uVar6;
  }
  if (((int)__n >> 2) * -0x33333333 == 0) {
    iVar2 = __n + 0x14 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_000a77d8;
  }
  else {
    memmove(__dest,__src,__n);
    iVar2 = __n + 0x14 + (int)__dest;
  }
  operator_delete(__src);
LAB_000a77d8:
  *param_1 = (int)__dest;
  param_1[2] = uVar4 + (int)__dest;
  param_1[1] = iVar2;
  return;
}

