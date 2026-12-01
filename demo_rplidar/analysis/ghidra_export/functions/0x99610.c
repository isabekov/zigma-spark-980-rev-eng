
void FUN_00099610(undefined4 *param_1,int *param_2)

{
  void *__dest;
  uint __n;
  void *__src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *local_2c;
  
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar8 - (int)puVar11;
  iVar2 = iVar4 >> 2;
  uVar6 = iVar2 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0xc;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar2 * 0x55555556 == 0) {
      uVar6 = 0;
      local_2c = (undefined4 *)((undefined4 *)0x0);
      goto LAB_00099668;
    }
    uVar6 = iVar2 << 3;
  }
  local_2c = (undefined4 *)(operator_new(uVar6));
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar8 - (int)puVar11;
LAB_00099668:
  puVar10 = (undefined4 *)((undefined4 *)((int)local_2c + iVar4));
  if (puVar10 != (undefined4 *)0x0) {
    __src = (void *)((void *)*param_2);
    iVar2 = param_2[1];
    *(undefined4 *)((int)local_2c + iVar4) = 0;
    puVar10[1] = 0;
    uVar9 = iVar2 - (int)__src;
    puVar10[2] = 0;
    if ((int)uVar9 >> 2 == 0) {
      iVar2 = 0;
      __dest = (void *)((void *)0x0);
      __n = uVar9;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest = (void *)(operator_new(uVar9));
      __src = (void *)((void *)*param_2);
      __n = param_2[1] - (int)__src;
      iVar2 = (int)__n >> 2;
    }
    *puVar10 = __dest;
    puVar10[2] = (int)__dest + uVar9;
    puVar10[1] = __dest;
    if (iVar2 != 0) {
      memmove(__dest,__src,__n);
    }
    puVar11 = (undefined4 *)((undefined4 *)*param_1);
    puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
    puVar10[1] = __n + (int)__dest;
  }
  if (puVar11 == puVar8) {
    puVar10 = (undefined4 *)(local_2c + 3);
  }
  else {
    puVar5 = (undefined4 *)(puVar11 + 3);
    uVar9 = ((uint)((int)puVar8 - (int)puVar5) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar1 = (undefined4 *)(local_2c);
    puVar3 = (undefined4 *)(puVar5);
    puVar10 = (undefined4 *)(local_2c);
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        *puVar10 = puVar3[-3];
        puVar3[-3] = 0;
        uVar7 = puVar10[1];
        puVar10[1] = puVar3[-2];
        puVar3[-2] = uVar7;
        uVar7 = puVar10[2];
        puVar10[2] = puVar3[-1];
        puVar3[-1] = uVar7;
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
      puVar3 = (undefined4 *)(puVar3 + 3);
      puVar10 = (undefined4 *)(puVar10 + 3);
    } while (local_2c + (uVar9 + 1) * 3 != puVar1);
    puVar10 = (undefined4 *)(local_2c + uVar9 * 3 + 6);
    while( true ) {
      puVar1 = (undefined4 *)(puVar5);
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      if (puVar1 == puVar8) break;
      puVar5 = (undefined4 *)(puVar1 + 3);
      puVar11 = (undefined4 *)(puVar1);
    }
    puVar8 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  param_1[1] = puVar10;
  *param_1 = local_2c;
  param_1[2] = (int)local_2c + uVar6;
  return;
}

