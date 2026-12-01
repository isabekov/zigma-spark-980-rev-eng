
int FUN_001a8550(int param_1,int param_2)

{
  undefined1 uVar1;
  void *__dest;
  void *__src;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == 0) {
    __dest = (void *)((void *)0x0);
    iVar2 = 0;
  }
  else {
    if (0x3fffffff < (uint)(iVar2 * 3)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(iVar2 * 0xc));
    iVar2 = *(int *)(param_2 + 0x10);
  }
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar1 = *(undefined1 *)(param_2 + 0x1c);
  pvVar3 = (void *)((void *)((int)__dest + iVar2 * 4));
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(void **)(param_1 + 4) = (void *)(__dest);
  *(void **)(param_1 + 0xc) = (void *)((void *)(iVar2 * 4 + (int)pvVar3));
  __src = (void *)(*(void **)(param_2 + 4));
  *(int *)(param_1 + 0x10) = iVar2;
  *(void **)(param_1 + 8) = (void *)(pvVar3);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  *(undefined1 *)(param_1 + 0x1c) = uVar1;
  memcpy(__dest,__src,iVar2 * 0xc);
  return param_1;
}

