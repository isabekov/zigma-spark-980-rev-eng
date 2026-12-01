
undefined4 * FUN_0010a6a0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *__dest;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  size_t __size;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined1 local_198;
  byte local_190;
  undefined1 auStack_12c [264];
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  param_1[4] = param_3[4];
  iVar6 = param_1[4];
  if (0 < iVar6) {
    __size = iVar6 * 0x114;
    pvVar2 = (void *)(malloc(__size));
    memcpy(pvVar2,param_3 + 5,__size);
    uVar7 = ((int)__size >> 2) * -0x5cc0ed73;
    if (uVar7 == 0) {
      __dest = (undefined4 *)((undefined4 *)0x0);
    }
    else {
      if (0xed7303 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest = (undefined4 *)(operator_new(__size));
    }
    puVar9 = (undefined4 *)(__dest + iVar6 * 0x45);
    if (uVar7 != 0) {
      memcpy(__dest,pvVar2,__size);
    }
    free(pvVar2);
    if (puVar9 != __dest) {
      puVar8 = (undefined4 *)(__dest);
      do {
        while( true ) {
          memset(&local_1a4,0,0x17c);
          local_1a4 = *puVar8;
          local_198 = 0xff;
          local_190 = local_190 & 0xfc | (byte)(puVar8[3] & 1) | (byte)((puVar8[3] & 1) << 1);
          local_19c = *(undefined2 *)(puVar8 + 1);
          local_1a0 = puVar8[2];
          local_19a = local_19c;
          memcpy(auStack_12c,puVar8 + 4,0x104);
          pvVar2 = (void *)((void *)param_1[6]);
          if (pvVar2 != (void *)param_1[7]) break;
          FUN_0010a088((int *)(param_1 + 5),(void *)(&local_1a4));
          puVar8 = (undefined4 *)(puVar8 + 0x45);
          if (puVar9 == puVar8) goto LAB_0010a7b6;
        }
        pvVar3 = (void *)((void *)0x0);
        if (pvVar2 != (void *)0x0) {
          pvVar3 = (void *)(memcpy(pvVar2,&local_1a4,0x17c));
        }
        puVar8 = (undefined4 *)(puVar8 + 0x45);
        param_1[6] = (int)pvVar3 + 0x17c;
      } while (puVar9 != puVar8);
    }
LAB_0010a7b6:
    if (__dest != (undefined4 *)0x0) {
      operator_delete(__dest);
    }
  }
  return (undefined4 *)(param_1);
}

