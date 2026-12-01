
void FUN_001a9440(undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  uint local_2c;
  
  puVar6 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar1 = (int)puVar8 - (int)puVar6;
  iVar3 = iVar1 >> 3;
  uVar4 = iVar3 * -0x33333333;
  if (uVar4 == 0) {
    local_2c = 0x28;
  }
  else if ((CARRY4(uVar4,uVar4)) || (0x6666666 < (uint)(iVar3 * -0x66666666))) {
    local_2c = 0xfffffff0;
  }
  else {
    if (iVar3 * -0x66666666 == 0) {
      pvVar2 = (void *)((void *)0x0);
      local_2c = 0;
      goto LAB_001a9494;
    }
    local_2c = iVar3 << 4;
  }
  pvVar2 = (void *)(operator_new(local_2c));
  puVar6 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar1 = (int)puVar8 - (int)puVar6;
LAB_001a9494:
  if ((undefined4 *)((int)pvVar2 + iVar1) != (undefined4 *)0x0) {
    FUN_001a93ec((undefined4 *)((undefined4 *)((int)pvVar2 + iVar1)),(int *)(param_2));
    puVar6 = (undefined4 *)((undefined4 *)*param_1);
    puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  if (puVar8 == puVar6) {
    iVar1 = (int)pvVar2 + 0x28;
  }
  else {
    puVar6 = (undefined4 *)(puVar6 + 1);
    iVar1 = (int)pvVar2 + 4;
    pvVar7 = (void *)(pvVar2);
    while( true ) {
      if (pvVar7 != (void *)0x0) {
        *(undefined4 *)(iVar1 + -4) = 0;
        iVar3 = puVar6[-1];
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined1 *)(iVar1 + 0x1c) = 1;
        if (iVar3 != 0) {
          if (0x1fffffff < (uint)puVar6[5]) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          __dest = (void *)(operator_new(puVar6[5] << 3));
          iVar3 = puVar6[5];
          *(void **)(iVar1 + -4) = (void *)(__dest);
          memcpy(__dest,(void *)puVar6[-1],iVar3 << 3);
        }
        FUN_001a85a4((int)(iVar1),(int)((int)puVar6));
      }
      puVar5 = (undefined4 *)(puVar6 + 9);
      iVar1 = iVar1 + 0x28;
      puVar6 = (undefined4 *)(puVar6 + 10);
      if (puVar8 == puVar5) break;
      pvVar7 = (void *)((void *)((int)pvVar7 + 0x28));
    }
    iVar1 = (int)pvVar7 + 0x50;
    puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
    puVar6 = (undefined4 *)((undefined4 *)*param_1);
    if ((undefined4 *)*param_1 != puVar8) {
      do {
        puVar5 = (undefined4 *)(puVar6 + 10);
        operator_delete((void *)*puVar6);
        operator_delete((void *)puVar6[2]);
        puVar6 = (undefined4 *)(puVar5);
      } while (puVar8 != puVar5);
      puVar8 = (undefined4 *)((undefined4 *)*param_1);
    }
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = pvVar2;
  param_1[1] = iVar1;
  param_1[2] = local_2c + (int)pvVar2;
  return;
}

