
void FUN_001a4f10(int *param_1,uint param_2)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  size_t __n;
  void *__s;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *__src;
  
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  uVar1 = (int)__n >> 2;
  if (0x3fffffff - uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar4 = param_2;
  if (param_2 < uVar1) {
    uVar4 = uVar1;
  }
  uVar2 = uVar1 + uVar4;
  if (uVar2 < 0x40000000 && !CARRY4(uVar1,uVar4)) {
    uVar4 = uVar2 * 4;
    if (uVar2 == 0) {
      iVar5 = 0;
      __dest = (void *)((void *)0x0);
      goto LAB_001a4f62;
    }
  }
  else {
    uVar4 = 0xfffffffc;
  }
  __dest = (void *)(operator_new(uVar4));
  __src = (void *)((void *)*param_1);
  iVar5 = uVar4 + (int)__dest;
  __n = param_1[1] - (int)__src;
  uVar1 = (int)__n >> 2;
LAB_001a4f62:
  if (uVar1 != 0) {
    memmove(__dest,__src,__n);
  }
  __s = (void *)((void *)(__n + (int)__dest));
  pvVar3 = (void *)(__s);
  if (param_2 != 0) {
    pvVar3 = (void *)((void *)((int)__s + param_2 * 4));
    memset(__s,0,param_2 * 4);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)__dest;
  param_1[1] = (int)pvVar3;
  param_1[2] = iVar5;
  return;
}

