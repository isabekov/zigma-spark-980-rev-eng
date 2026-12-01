
void FUN_000a401c(void)

{
  int iVar1;
  uint uVar2;
  undefined1 local_32;
  undefined1 local_31;
  int local_30;
  uint local_2c [3];
  uint local_20 [3];
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00480c40), iVar1 != 0)) {
    DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
    DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
    DAT_00480cb1 = (undefined1)uVar2;
    DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
    DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
    DAT_00480c44 = uVar2;
    DAT_00480c48 = uVar2;
    DAT_00480c4c = uVar2;
    DAT_00480c50 = uVar2;
    DAT_00480c54 = uVar2;
    DAT_00480c58 = uVar2;
    (*(uint *)&DAT_00480c60) = uVar2;
    DAT_00480c64 = uVar2;
    DAT_00480c70 = uVar2;
    (*(uint *)&DAT_00480c78) = uVar2;
    DAT_00480c7c = uVar2;
    DAT_00480c88 = uVar2;
    (*(uint *)&DAT_00480c90) = uVar2;
    DAT_00480c94 = uVar2;
    DAT_00480ca0 = uVar2;
    DAT_00480cbc = uVar2;
    DAT_00480ccc = uVar2;
    DAT_00480cd4 = uVar2;
    DAT_00480cd8 = uVar2;
    DAT_00480cdc = uVar2;
    DAT_00480ce0 = uVar2;
    DAT_00480ce4 = uVar2;
    DAT_00480ce8 = uVar2;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar2;
    DAT_00480d04 = uVar2;
    DAT_00480d08 = uVar2;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  if (((*(char *)&DAT_00480cb0) != '\0') && (DAT_00480cbc != 0)) {
    local_2c[0] = DAT_00480c50;
    (*(char *)&DAT_00480cb0) = '\0';
    local_2c[1] = 2;
    local_30 = ((int)(DAT_00480c54 - DAT_00480c50) >> 2) * 0x38e38e39;
    local_32 = 0;
    (*DAT_00480cc0)(&DAT_00480cb4,local_2c + 1,local_2c,&local_30,&local_32);
    local_20[0] = DAT_00480c44;
    local_31 = 0;
    local_20[1] = 1;
    local_2c[2] = ((int)(DAT_00480c48 - DAT_00480c44) >> 2) * -0x33333333;
    if (DAT_00480cbc == 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_function_call();
    }
    (*DAT_00480cc0)(&DAT_00480cb4,local_20 + 1,local_20,local_2c + 2,&local_31);
  }
  DAT_00480cb1 = 0;
  return;
}

