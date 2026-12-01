
void FUN_0001b80e(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  void *__src;
  
  uVar4 = param_1[1] - *param_1 >> 3;
  uVar2 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 1;
  }
  uVar5 = uVar4 + uVar2;
  if ((CARRY4(uVar4,uVar2)) || (0x1fffffff < uVar5)) {
    uVar5 = 0x1fffffff;
  }
  else if (uVar5 == 0) {
    __dest = (void *)((void *)0x0);
    goto LAB_0001b83a;
  }
  __dest = (void *)(operator_new(uVar5 << 3));
LAB_0001b83a:
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  puVar3 = (undefined4 *)((undefined4 *)((int)__dest + __n));
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar1;
  }
  if ((int)__n >> 3 != 0) {
    memmove(__dest,__src,__n);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)__dest;
  param_1[1] = __n + 8 + (int)__dest;
  param_1[2] = (int)((int)__dest + uVar5 * 8);
  return;
}

