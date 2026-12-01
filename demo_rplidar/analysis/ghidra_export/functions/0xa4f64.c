
int FUN_000a4f64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00480c40), iVar2 != 0)) {
    DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
    DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
    DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
    DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
    DAT_00480cb1 = (undefined1)uVar5;
    DAT_00480c44 = uVar5;
    DAT_00480c48 = uVar5;
    DAT_00480c4c = uVar5;
    DAT_00480c50 = uVar5;
    DAT_00480c54 = uVar5;
    DAT_00480c58 = uVar5;
    (*(uint *)&DAT_00480c60) = uVar5;
    DAT_00480c64 = uVar5;
    DAT_00480c70 = uVar5;
    (*(uint *)&DAT_00480c78) = uVar5;
    DAT_00480c7c = uVar5;
    DAT_00480c88 = uVar5;
    (*(uint *)&DAT_00480c90) = uVar5;
    DAT_00480c94 = uVar5;
    DAT_00480ca0 = uVar5;
    DAT_00480cbc = uVar5;
    DAT_00480ccc = uVar5;
    DAT_00480cd4 = uVar5;
    DAT_00480cd8 = uVar5;
    DAT_00480cdc = uVar5;
    DAT_00480ce0 = uVar5;
    DAT_00480ce4 = uVar5;
    DAT_00480ce8 = uVar5;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar5;
    DAT_00480d04 = uVar5;
    DAT_00480d08 = uVar5;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8,0x1200,param_4);
  }
  iVar3 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  iVar2 = (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20)) +
          (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) +
          (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) & 0xfffffffcU) + 0x14;
  if (0 < (iVar3 >> 2) * -0x33333333) {
    iVar4 = 0;
    do {
      piVar1 = (int *)((int *)(*(int *)(param_1 + 0x38) + iVar4));
      iVar4 = iVar4 + 0x14;
      iVar2 = iVar2 + (*piVar1 + 1) * 8;
    } while (iVar3 != iVar4);
  }
  return iVar2;
}

