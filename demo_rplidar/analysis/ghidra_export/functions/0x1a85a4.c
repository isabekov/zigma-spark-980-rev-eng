
int FUN_001a85a4(int param_1,int param_2)

{
  undefined1 uVar1;
  void *__dest;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 != param_1) {
    iVar3 = *(int *)(param_2 + 0x10);
    __dest = (void *)(*(void **)(param_1 + 4));
    if (iVar3 != *(int *)(param_1 + 0x10)) {
      operator_delete(__dest);
      iVar3 = *(int *)(param_2 + 0x10);
      *(int *)(param_1 + 0x10) = iVar3;
      if (0x3fffffff < (uint)(iVar3 * 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest = (void *)(operator_new(iVar3 * 0xc));
      iVar3 = *(int *)(param_2 + 0x10);
      *(void **)(param_1 + 4) = (void *)(__dest);
      iVar5 = *(int *)(param_1 + 0x10) * 4;
      *(int *)(param_1 + 0x10) = iVar3;
      pvVar2 = (void *)((void *)((int)__dest + iVar5));
      *(void **)(param_1 + 8) = (void *)(pvVar2);
      *(void **)(param_1 + 0xc) = (void *)((void *)(iVar5 + (int)pvVar2));
    }
    memcpy(__dest,*(void **)(param_2 + 4),iVar3 * 0xc);
    uVar4 = *(undefined4 *)(param_2 + 0x18);
    uVar1 = *(undefined1 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined1 *)(param_1 + 0x1c) = uVar1;
  }
  return param_1;
}

