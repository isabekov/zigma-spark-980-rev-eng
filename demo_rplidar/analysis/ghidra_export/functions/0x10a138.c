
undefined4 * FUN_0010a138(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t __size;
  void *__dest;
  void *pvVar7;
  void *local_1b0;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 local_198;
  byte local_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_12c [264];
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = param_3[4];
  if (0 < (int)param_1[4]) {
    __size = param_1[4] * 0x13c;
    pvVar2 = (void *)(malloc(__size));
    memcpy(pvVar2,param_3 + 5,__size);
    uVar5 = ((int)__size >> 2) * 0x613716af;
    if (uVar5 == 0) {
      local_1b0 = (void *)((void *)0x0);
    }
    else {
      if (0xcf6474 < uVar5) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_1b0 = (void *)(operator_new(__size));
    }
    pvVar7 = (void *)((void *)((int)local_1b0 + __size));
    if (uVar5 != 0) {
      memcpy(local_1b0,pvVar2,__size);
    }
    free(pvVar2);
    if (pvVar7 != local_1b0) {
      puVar6 = (undefined4 *)((undefined4 *)((int)local_1b0 + 0x18));
      pvVar2 = (void *)(local_1b0);
      do {
        while( true ) {
          memset(&local_1a4,0,0x17c);
          local_1a4 = puVar6[-6];
          local_1a0 = puVar6[-5];
          local_190 = local_190 & 0xfc | *(byte *)((int)pvVar2 + 0x14) & 1 |
                      *(byte *)((int)pvVar2 + 0x14) & 2;
          local_19c = puVar6[-4];
          local_198 = *(undefined1 *)(puVar6 + -3);
          memcpy(auStack_12c,puVar6 + 8,0x104);
          local_18c = *puVar6;
          uStack_188 = puVar6[1];
          uStack_184 = puVar6[2];
          uStack_180 = puVar6[3];
          __dest = (void *)((void *)param_1[6]);
          local_17c = puVar6[4];
          uStack_178 = puVar6[5];
          uStack_174 = puVar6[6];
          uStack_170 = puVar6[7];
          if (__dest != (void *)param_1[7]) break;
          FUN_0010a088((int *)(param_1 + 5),(void *)(&local_1a4));
          pvVar2 = (void *)((void *)((int)pvVar2 + 0x13c));
          puVar6 = (undefined4 *)(puVar6 + 0x4f);
          if (pvVar7 == pvVar2) goto LAB_0010a296;
        }
        if (__dest != (void *)0x0) {
          memcpy(__dest,&local_1a4,0x17c);
        }
        pvVar2 = (void *)((void *)((int)pvVar2 + 0x13c));
        param_1[6] = (int)__dest + 0x17c;
        puVar6 = (undefined4 *)(puVar6 + 0x4f);
      } while (pvVar7 != pvVar2);
    }
LAB_0010a296:
    if (local_1b0 != (void *)0x0) {
      operator_delete(local_1b0);
    }
  }
  return (undefined4 *)(param_1);
}

