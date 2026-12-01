
void FUN_000520a4(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  size_t __n;
  void *pvVar4;
  void *__src;
  uint uVar5;
  int iVar6;
  
  if (param_2 == 0) {
    return;
  }
  pvVar3 = (void *)((void *)param_1[1]);
  if (param_2 <= (uint)(param_1[2] - (int)pvVar3 >> 2)) {
    memset(pvVar3,0,param_2 * 4);
    param_1[1] = (int)((int)pvVar3 + param_2 * 4);
    return;
  }
  __src = (void *)((void *)*param_1);
  __n = (int)pvVar3 - (int)__src;
  uVar1 = (int)__n >> 2;
  if (0x3fffffff - uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar5 = param_2;
  if (param_2 < uVar1) {
    uVar5 = uVar1;
  }
  uVar2 = uVar5 + uVar1;
  if (uVar2 < 0x40000000 && !CARRY4(uVar5,uVar1)) {
    uVar5 = uVar2 * 4;
    if (uVar2 != 0) goto LAB_000520fe;
    iVar6 = 0;
    pvVar3 = (void *)((void *)0x0);
  }
  else {
    uVar5 = 0xfffffffc;
LAB_000520fe:
    pvVar3 = (void *)(operator_new(uVar5));
    __src = (void *)((void *)*param_1);
    iVar6 = uVar5 + (int)pvVar3;
    __n = param_1[1] - (int)__src;
    uVar1 = (int)__n >> 2;
  }
  if (uVar1 == 0) {
    pvVar4 = (void *)((void *)((int)((int)pvVar3 + __n) + param_2 * 4));
    memset((void *)((int)pvVar3 + __n),0,param_2 * 4);
    if (__src == (void *)0x0) goto LAB_00052126;
  }
  else {
    memmove(pvVar3,__src,__n);
    pvVar4 = (void *)((void *)((int)((int)pvVar3 + __n) + param_2 * 4));
    memset((void *)((int)pvVar3 + __n),0,param_2 * 4);
  }
  operator_delete(__src);
LAB_00052126:
  *param_1 = (int)pvVar3;
  param_1[1] = (int)pvVar4;
  param_1[2] = iVar6;
  return;
}

