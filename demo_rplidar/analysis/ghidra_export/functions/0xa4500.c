
undefined4 * FUN_000a4500(undefined4 *param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_4c;
  void *local_44;
  
  DataMemoryBarrier(0x1b);
  pvVar5 = (void *)((void *)(DAT_00480c40 & 1));
  if (((DAT_00480c40 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_00480c40), iVar7 != 0)) {
    DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
    DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
    DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
    DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
    DAT_00480cb1 = SUB41(pvVar5,0);
    (*(void **)&DAT_00480c44) = (void *)(pvVar5);
    (*(void **)&DAT_00480c48) = (void *)(pvVar5);
    (*(void **)&DAT_00480c4c) = (void *)(pvVar5);
    (*(void **)&DAT_00480c50) = (void *)(pvVar5);
    (*(void **)&DAT_00480c54) = (void *)(pvVar5);
    (*(void **)&DAT_00480c58) = (void *)(pvVar5);
    (*(void **)&DAT_00480c60) = (void *)(pvVar5);
    (*(void **)&DAT_00480c64) = (void *)(pvVar5);
    (*(void **)&DAT_00480c70) = (void *)(pvVar5);
    (*(void **)&DAT_00480c78) = (void *)(pvVar5);
    (*(void **)&DAT_00480c7c) = (void *)(pvVar5);
    (*(void **)&DAT_00480c88) = (void *)(pvVar5);
    (*(void **)&DAT_00480c90) = (void *)(pvVar5);
    (*(void **)&DAT_00480c94) = (void *)(pvVar5);
    (*(void **)&DAT_00480ca0) = (void *)(pvVar5);
    (*(void **)&DAT_00480cbc) = (void *)(pvVar5);
    (*(void **)&DAT_00480ccc) = (void *)(pvVar5);
    (*(void **)&DAT_00480cd4) = (void *)(pvVar5);
    (*(void **)&DAT_00480cd8) = (void *)(pvVar5);
    (*(void **)&DAT_00480cdc) = (void *)(pvVar5);
    (*(void **)&DAT_00480ce0) = (void *)(pvVar5);
    (*(void **)&DAT_00480ce4) = (void *)(pvVar5);
    (*(void **)&DAT_00480ce8) = (void *)(pvVar5);
    DAT_00480cfc = DAT_00480cb1;
    (*(void **)&DAT_00480d00) = (void *)(pvVar5);
    (*(void **)&DAT_00480d04) = (void *)(pvVar5);
    (*(void **)&DAT_00480d08) = (void *)(pvVar5);
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  pvVar5 = (void *)((*(void **)&DAT_00480c50));
  local_44 = (void *)((*(void **)&DAT_00480c44));
  uVar2 = (int)(*(void **)&DAT_00480c48) - (int)(*(void **)&DAT_00480c44);
  uVar8 = (int)(*(void **)&DAT_00480c54) - (int)(*(void **)&DAT_00480c50);
  uVar3 = ((int)uVar2 >> 2) * -0x33333333;
  uVar6 = ((int)uVar8 >> 2) * 0x38e38e39;
  *param_1 = DAT_00480cac;
  param_1[1] = uVar3;
  param_1[2] = uVar6;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (uVar3 == 0) {
    pvVar1 = (void *)((void *)0x0);
    local_4c = 0;
    sVar4 = uVar2;
  }
  else {
    if (0xccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar2));
    local_44 = (void *)((*(void **)&DAT_00480c44));
    uVar8 = (int)(*(void **)&DAT_00480c54) - (int)(*(void **)&DAT_00480c50);
    uVar6 = ((int)uVar8 >> 2) * 0x38e38e39;
    local_4c = ((int)(*(void **)&DAT_00480c48) - (int)(*(void **)&DAT_00480c44) >> 2) * -0x33333333;
    pvVar5 = (void *)((*(void **)&DAT_00480c50));
    sVar4 = (int)(*(void **)&DAT_00480c48) - (int)(*(void **)&DAT_00480c44);
  }
  param_1[5] = pvVar1;
  param_1[7] = uVar2 + (int)pvVar1;
  param_1[6] = pvVar1;
  if (local_4c != 0) {
    pvVar1 = (void *)(memmove(pvVar1,local_44,sVar4));
  }
  param_1[6] = (int)pvVar1 + sVar4;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (uVar6 == 0) {
    iVar7 = 0;
    pvVar1 = (void *)((void *)0x0);
    sVar4 = uVar8;
  }
  else {
    if (0x71c71c7 < uVar6) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar8));
    iVar7 = ((int)(*(void **)&DAT_00480c54) - (int)(*(void **)&DAT_00480c50) >> 2) * 0x38e38e39;
    sVar4 = (int)(*(void **)&DAT_00480c54) - (int)(*(void **)&DAT_00480c50);
    pvVar5 = (void *)((*(void **)&DAT_00480c50));
  }
  param_1[8] = pvVar1;
  param_1[10] = (int)pvVar1 + uVar8;
  param_1[9] = pvVar1;
  if (iVar7 != 0) {
    memmove(pvVar1,pvVar5,sVar4);
  }
  param_1[9] = (int)pvVar1 + sVar4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return (undefined4 *)(param_1);
}

