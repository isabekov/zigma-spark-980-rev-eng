
void FUN_001a91d0(int *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  size_t __n;
  int iVar4;
  void *__src;
  
  uVar3 = param_1[1] - *param_1 >> 3;
  if (uVar3 == 0) {
    uVar3 = 8;
LAB_001a91f4:
    __dest = (void *)(operator_new(uVar3));
  }
  else {
    if ((CARRY4(uVar3,uVar3)) || (0x1fffffff < uVar3 * 2)) {
      uVar3 = 0xfffffff8;
      goto LAB_001a91f4;
    }
    if (uVar3 * 2 != 0) {
      uVar3 = uVar3 << 4;
      goto LAB_001a91f4;
    }
    uVar3 = 0;
    __dest = (void *)((void *)0x0);
  }
  __src = (void *)((void *)*param_1);
  uVar1 = param_2[1];
  __n = param_1[1] - (int)__src;
  puVar2 = (undefined4 *)((undefined4 *)((int)__dest + __n));
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  if ((int)__n >> 3 == 0) {
    iVar4 = __n + 8 + (int)__dest;
    if (__src == (void *)0x0) goto LAB_001a9228;
  }
  else {
    memmove(__dest,__src,__n);
    iVar4 = __n + 8 + (int)__dest;
  }
  operator_delete(__src);
LAB_001a9228:
  *param_1 = (int)__dest;
  param_1[2] = uVar3 + (int)__dest;
  param_1[1] = iVar4;
  return;
}

