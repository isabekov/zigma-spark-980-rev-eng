
undefined4 FUN_000a880c(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  void *local_38;
  void *local_34;
  int local_30;
  void *local_2c;
  void *local_28;
  int local_24;
  
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_00480c40), iVar7 != 0)) {
    DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
    DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
    DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
    DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
    DAT_00480cb1 = (undefined1)uVar4;
    DAT_00480c44 = uVar4;
    DAT_00480c48 = uVar4;
    DAT_00480c4c = uVar4;
    DAT_00480c50 = uVar4;
    DAT_00480c54 = uVar4;
    DAT_00480c58 = uVar4;
    (*(uint *)&DAT_00480c60) = uVar4;
    DAT_00480c64 = uVar4;
    DAT_00480c70 = uVar4;
    (*(uint *)&DAT_00480c78) = uVar4;
    DAT_00480c7c = uVar4;
    DAT_00480c88 = uVar4;
    (*(uint *)&DAT_00480c90) = uVar4;
    DAT_00480c94 = uVar4;
    DAT_00480ca0 = uVar4;
    DAT_00480cbc = uVar4;
    DAT_00480ccc = uVar4;
    DAT_00480cd4 = uVar4;
    DAT_00480cd8 = uVar4;
    DAT_00480cdc = uVar4;
    DAT_00480ce0 = uVar4;
    DAT_00480ce4 = uVar4;
    DAT_00480ce8 = uVar4;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar4;
    DAT_00480d04 = uVar4;
    DAT_00480d08 = uVar4;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  FUN_000a2d78((undefined4 *)(&DAT_00480c44));
  iVar7 = param_1[1];
  DAT_00480cac = *param_1;
  if (iVar7 != 0) {
    pvVar1 = (void *)((void *)param_1[5]);
    local_38 = (void *)((void *)0x0);
    uVar6 = param_1[6] - (int)pvVar1;
    local_34 = (void *)((void *)0x0);
    local_30 = 0;
    uVar5 = ((int)uVar6 >> 2) * -0x33333333;
    iVar3 = 0;
    pvVar2 = (void *)((void *)0x0);
    uVar4 = uVar6;
    if (uVar5 != 0) {
      if (0xccccccc < uVar5) goto LAB_000a89dc;
      pvVar2 = (void *)(operator_new(uVar6));
      pvVar1 = (void *)((void *)param_1[5]);
      iVar7 = param_1[1];
      uVar4 = param_1[6] - (int)pvVar1;
      iVar3 = ((int)uVar4 >> 2) * -0x33333333;
    }
    local_30 = uVar6 + (int)pvVar2;
    local_38 = (void *)(pvVar2);
    if (iVar3 != 0) {
      local_34 = (void *)(pvVar2);
      memmove(pvVar2,pvVar1,uVar4);
    }
    local_34 = (void *)((void *)((int)pvVar2 + uVar4));
    FUN_000a7804((int *)((int *)&DAT_00480c44),(int *)((int *)&local_38),(int)(iVar7));
    if (local_38 != (void *)0x0) {
      operator_delete(local_38);
    }
  }
  iVar7 = param_1[2];
  if (iVar7 != 0) {
    pvVar2 = (void *)((void *)param_1[8]);
    local_2c = (void *)((void *)0x0);
    uVar5 = param_1[9] - (int)pvVar2;
    local_28 = (void *)((void *)0x0);
    local_24 = 0;
    uVar4 = ((int)uVar5 >> 2) * 0x38e38e39;
    if (uVar4 == 0) {
      iVar3 = 0;
      pvVar1 = (void *)((void *)0x0);
      __n = uVar5;
    }
    else {
      if (0x71c71c7 < uVar4) {
LAB_000a89dc:
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar1 = (void *)(operator_new(uVar5));
      pvVar2 = (void *)((void *)param_1[8]);
      iVar7 = param_1[2];
      iVar3 = (param_1[9] - (int)pvVar2 >> 2) * 0x38e38e39;
      __n = param_1[9] - (int)pvVar2;
    }
    local_24 = uVar5 + (int)pvVar1;
    local_2c = (void *)(pvVar1);
    if (iVar3 != 0) {
      local_28 = (void *)(pvVar1);
      memmove(pvVar1,pvVar2,__n);
    }
    local_28 = (void *)((void *)(__n + (int)pvVar1));
    FUN_000a7f20((int)((int)&DAT_00480c44),(int *)((int *)&local_2c),(int)(iVar7));
    if (local_2c != (void *)0x0) {
      operator_delete(local_2c);
      return 1;
    }
  }
  return 1;
}

