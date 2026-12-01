
void FUN_000324c0(int *param_1,int *param_2)

{
  void *pvVar1;
  undefined2 uVar2;
  int *extraout_r1;
  int *piVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  void *__dest;
  void *__src;
  
  pvVar1 = (void *)((void *)*param_1);
  iVar4 = param_1[1] - (int)pvVar1 >> 1;
  uVar5 = iVar4 * -0x55555555;
  if (uVar5 == 0) {
    uVar5 = 6;
LAB_000324f6:
    pvVar1 = (void *)(operator_new(uVar5));
    piVar3 = (int *)(extraout_r1);
    __dest = (void *)(pvVar1);
  }
  else {
    if ((CARRY4(uVar5,uVar5)) || (0x2aaaaaaa < (uint)(iVar4 * 0x55555556))) {
      uVar5 = 0xfffffffc;
      goto LAB_000324f6;
    }
    if (iVar4 * 0x55555556 != 0) {
      uVar5 = iVar4 * 4;
      goto LAB_000324f6;
    }
    __dest = (void *)((void *)0x0);
    uVar5 = 0;
    piVar3 = (int *)(param_2);
  }
  uVar2 = SUB42(piVar3,0);
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  iVar4 = (int)__dest + __n;
  if (iVar4 != 0) {
    pvVar1 = (void *)((void *)*param_2);
    uVar2 = (undefined2)param_2[1];
  }
  if (iVar4 != 0) {
    *(void **)((int)__dest + __n) = (void *)(pvVar1);
    *(undefined2 *)(iVar4 + 4) = uVar2;
  }
  if (((int)__n >> 1) * -0x55555555 == 0) {
    iVar4 = __n + 6 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_00032538;
  }
  else {
    memmove(__dest,__src,__n);
    iVar4 = __n + 6 + (int)__dest;
  }
  operator_delete(__src);
LAB_00032538:
  *param_1 = (int)__dest;
  param_1[2] = uVar5 + (int)__dest;
  param_1[1] = iVar4;
  return;
}

