
void FUN_0003605c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_30;
  uint local_2c;
  
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar9 - (int)puVar11;
  iVar2 = iVar4 >> 2;
  uVar7 = iVar2 * -0x55555555;
  if (uVar7 == 0) {
    local_2c = 0xc;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
    local_2c = 0xfffffffc;
  }
  else {
    if (iVar2 * 0x55555556 == 0) {
      local_30 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      goto LAB_000360b8;
    }
    local_2c = iVar2 << 3;
  }
  local_30 = (undefined4 *)(operator_new(local_2c));
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar9 - (int)puVar11;
LAB_000360b8:
  puVar6 = (undefined4 *)((undefined4 *)((int)local_30 + iVar4));
  if (puVar6 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)((undefined4 *)param_2[1]);
    puVar10 = (undefined4 *)((undefined4 *)*param_2);
    *(undefined4 *)((int)local_30 + iVar4) = 0;
    puVar6[1] = 0;
    uVar7 = (int)puVar12 - (int)puVar10;
    puVar6[2] = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if ((int)uVar7 >> 2 != 0) {
      if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar1 = (undefined4 *)(operator_new(uVar7));
      puVar10 = (undefined4 *)((undefined4 *)*param_2);
      puVar12 = (undefined4 *)((undefined4 *)param_2[1]);
      puVar11 = (undefined4 *)((undefined4 *)*param_1);
      puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
    }
    *puVar6 = puVar1;
    puVar6[2] = (int)puVar1 + uVar7;
    puVar6[1] = puVar1;
    if (puVar10 != puVar12) {
      puVar3 = (undefined4 *)(puVar1);
      puVar5 = (undefined4 *)(puVar10);
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar5;
        }
        puVar5 = (undefined4 *)(puVar5 + 1);
        puVar3 = (undefined4 *)(puVar3 + 1);
      } while (puVar5 != puVar12);
      puVar1 = (undefined4 *)((undefined4 *)((int)puVar1 + ((int)puVar5 - (int)(puVar10 + 1) & 0xfffffffcU) + 4));
    }
    puVar6[1] = puVar1;
  }
  if (puVar11 == puVar9) {
    puVar6 = (undefined4 *)(local_30 + 3);
  }
  else {
    puVar12 = (undefined4 *)(puVar11 + 3);
    uVar7 = ((uint)((int)puVar9 - (int)puVar12) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar1 = (undefined4 *)(local_30);
    puVar10 = (undefined4 *)(puVar12);
    puVar6 = (undefined4 *)(local_30);
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        *puVar6 = puVar10[-3];
        puVar10[-3] = 0;
        uVar8 = puVar6[1];
        puVar6[1] = puVar10[-2];
        puVar10[-2] = uVar8;
        uVar8 = puVar6[2];
        puVar6[2] = puVar10[-1];
        puVar10[-1] = uVar8;
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
      puVar10 = (undefined4 *)(puVar10 + 3);
      puVar6 = (undefined4 *)(puVar6 + 3);
    } while (local_30 + (uVar7 + 1) * 3 != puVar1);
    puVar6 = (undefined4 *)(local_30 + uVar7 * 3 + 6);
    while( true ) {
      puVar1 = (undefined4 *)(puVar12);
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      if (puVar1 == puVar9) break;
      puVar12 = (undefined4 *)(puVar1 + 3);
      puVar11 = (undefined4 *)(puVar1);
    }
    puVar9 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  param_1[1] = puVar6;
  *param_1 = local_30;
  param_1[2] = local_2c + (int)local_30;
  return;
}

