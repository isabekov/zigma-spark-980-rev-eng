
undefined4 * FUN_0019e178(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x150));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  memset(&local_60,0,0x40);
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x34));
  if (puVar5 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(operator_new(8));
    if (0x1c71c71 < *(uint *)(param_1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar5 = (undefined4 *)(operator_new_26d738(*(uint *)(param_1 + 0x2c) * 0x48));
    uVar6 = *(uint *)(param_1 + 0x2c);
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 **)(param_1 + 0x30) = (undefined4 *)(puVar2);
    *puVar2 = puVar5;
    puVar2[1] = uVar3;
    if (1 < uVar6) {
      iVar1 = 0;
      puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x34));
      puVar4 = (undefined4 *)(puVar5);
      while( true ) {
        iVar1 = iVar1 + 1;
        puVar4[0x10] = puVar2;
        if (uVar6 - 1 == iVar1) break;
        puVar2 = (undefined4 *)(puVar4);
        puVar4 = (undefined4 *)(puVar4 + 0x12);
      }
      puVar2 = (undefined4 *)(puVar5 + uVar6 * 0x12 + -0x24);
      puVar5 = (undefined4 *)(puVar5 + uVar6 * 0x12 + -0x12);
      *(undefined4 **)(param_1 + 0x34) = (undefined4 *)(puVar2);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x34) = puVar5[0x10];
  }
  puVar5[0x10] = 0;
  *puVar5 = local_60;
  puVar5[1] = uStack_5c;
  puVar5[2] = uStack_58;
  puVar5[3] = uStack_54;
  puVar5[4] = local_50;
  puVar5[5] = uStack_4c;
  puVar5[6] = uStack_48;
  puVar5[7] = uStack_44;
  puVar5[8] = local_40;
  puVar5[9] = uStack_3c;
  puVar5[10] = uStack_38;
  puVar5[0xb] = uStack_34;
  puVar5[0xc] = local_30;
  puVar5[0xd] = uStack_2c;
  puVar5[0xe] = uStack_28;
  puVar5[0xf] = uStack_24;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x150));
  return (undefined4 *)(puVar5);
}

