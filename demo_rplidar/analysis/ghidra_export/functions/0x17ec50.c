
void FUN_0017ec50(undefined4 param_1,int param_2)

{
  void *__dest;
  uint uVar1;
  size_t __n;
  void *__src;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18);
  uVar2 = (int)uVar1 >> 2;
  if (uVar2 == 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x18);
    return;
  }
  if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  __dest = (void *)(operator_new(uVar1));
  __src = (void *)(*(void **)(param_2 + 0x18));
  __n = *(int *)(param_2 + 0x1c) - (int)__src;
  iVar5 = (int)__n >> 2;
  if (iVar5 == 0) {
    *(void **)(param_2 + 0x1c) = (void *)(__src);
  }
  else {
    piVar4 = (int *)((int *)((int)__dest + -4));
    iVar3 = 0;
    memmove(__dest,__src,__n);
    do {
      piVar4 = (int *)(piVar4 + 1);
      FUN_0017ec50((undefined4)(param_1),(int)(*piVar4));
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar5);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  }
  operator_delete(__dest);
  return;
}

