
void FUN_0002fdbc(int *param_1,uint param_2)

{
  uint uVar2;
  uint uVar1;
  void *pvVar3;
  size_t __n;
  int iVar4;
  void *__src;
  int iVar5;
  
  if (param_2 == 0) {
    return;
  }
  pvVar3 = (void *)((void *)param_1[1]);
  if (param_2 <= (uint)(param_1[2] - (int)pvVar3)) {
    memset(pvVar3,0,param_2);
    param_1[1] = (int)pvVar3 + param_2;
    return;
  }
  __src = (void *)((void *)*param_1);
  __n = (int)pvVar3 - (int)__src;
  if (~__n < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar2 = param_2;
  if (param_2 < __n) {
    uVar2 = __n;
  }
  uVar1 = __n + uVar2;
  if (CARRY4(__n,uVar2)) {
    uVar1 = 0xffffffff;
LAB_0002fe42:
    pvVar3 = (void *)(operator_new(uVar1));
    __src = (void *)((void *)*param_1);
    iVar5 = uVar1 + (int)pvVar3;
    __n = param_1[1] - (int)__src;
  }
  else {
    iVar5 = 0;
    pvVar3 = (void *)((void *)0x0);
    if (uVar1 != 0) goto LAB_0002fe42;
  }
  if (__n == 0) {
    iVar4 = param_2 + (int)pvVar3;
    memset(pvVar3,0,param_2);
    if (__src == (void *)0x0) goto LAB_0002fe02;
  }
  else {
    memmove(pvVar3,__src,__n);
    iVar4 = param_2 + (int)(__n + (int)pvVar3);
    memset((void *)(__n + (int)pvVar3),0,param_2);
  }
  operator_delete(__src);
LAB_0002fe02:
  *param_1 = (int)pvVar3;
  param_1[1] = iVar4;
  param_1[2] = iVar5;
  return;
}

