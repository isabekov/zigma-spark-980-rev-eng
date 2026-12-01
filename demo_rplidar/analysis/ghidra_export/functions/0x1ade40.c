
int FUN_001ade40(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != param_2) {
    iVar5 = param_1 + 0x30;
    iVar4 = param_3 + 0x30;
    do {
      if (param_3 != 0) {
        uVar1 = *(undefined1 *)(iVar5 + -0x30);
        *(undefined4 *)(iVar4 + -0x2c) = 0;
        iVar3 = *(int *)(iVar5 + -0x2c);
        *(undefined1 *)(iVar4 + -0x30) = uVar1;
        *(undefined4 *)(iVar4 + -0x24) = 0;
        *(undefined4 *)(iVar4 + -0x20) = 0;
        *(undefined4 *)(iVar4 + -0x1c) = 0;
        *(undefined4 *)(iVar4 + -0x18) = 0;
        *(undefined4 *)(iVar4 + -0x14) = 0;
        *(undefined4 *)(iVar4 + -0x10) = 1;
        *(undefined1 *)(iVar4 + -0xc) = 1;
        if (iVar3 != 0) {
          if (0x1fffffff < *(uint *)(iVar5 + -0x14)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar2 = (void *)(operator_new(*(uint *)(iVar5 + -0x14) << 3));
          iVar3 = *(int *)(iVar5 + -0x14);
          *(void **)(iVar4 + -0x2c) = (void *)(pvVar2);
          memcpy(pvVar2,*(void **)(iVar5 + -0x2c),iVar3 << 3);
        }
        FUN_001a85a4((int)(param_3 + 8),(int)(iVar5 + -0x28));
        *(undefined4 *)(iVar4 + -4) = 0;
        iVar3 = *(int *)(iVar5 + -4);
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        if (iVar3 != 0) {
          if (0x1fffffff < *(uint *)(iVar5 + 0x14)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar2 = (void *)(operator_new(*(uint *)(iVar5 + 0x14) << 3));
          iVar3 = *(int *)(iVar5 + 0x14);
          *(void **)(iVar4 + -4) = (void *)(pvVar2);
          memcpy(pvVar2,*(void **)(iVar5 + -4),iVar3 << 3);
        }
        FUN_001a85a4((int)(iVar4),(int)(iVar5));
      }
      iVar3 = iVar5 + 0x24;
      param_3 = param_3 + 0x54;
      iVar4 = iVar4 + 0x54;
      iVar5 = iVar5 + 0x54;
    } while (param_2 != iVar3);
  }
  return param_3;
}

