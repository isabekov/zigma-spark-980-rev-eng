
void FUN_000a65e8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__src;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  void *unaff_r10;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  puVar13 = (undefined4 *)((undefined4 *)*param_1);
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar8 = (int)puVar12 - (int)puVar13;
  iVar6 = iVar8 >> 2;
  uVar11 = iVar6 * -0x33333333;
  if (uVar11 == 0) {
    uVar11 = 0x14;
  }
  else if ((CARRY4(uVar11,uVar11)) || (0xccccccc < (uint)(iVar6 * -0x66666666))) {
    uVar11 = 0xfffffff0;
  }
  else {
    uVar11 = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (iVar6 * -0x66666666 == 0) goto LAB_000a663c;
    uVar11 = iVar6 << 3;
  }
  puVar2 = (undefined4 *)(operator_new(uVar11));
  puVar13 = (undefined4 *)((undefined4 *)*param_1);
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar8 = (int)puVar12 - (int)puVar13;
LAB_000a663c:
  iVar6 = (int)puVar2 + iVar8;
  if (iVar6 != 0) {
    iVar3 = param_2[3];
    __src = (void *)((void *)param_2[2]);
    *(undefined4 *)((int)puVar2 + iVar8) = *param_2;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    puVar13 = (undefined4 *)((undefined4 *)(iVar3 - (int)__src));
    *(undefined4 *)(iVar6 + 0x10) = 0;
    uVar1 = (int)puVar13 >> 3;
    puVar4 = (undefined4 *)(param_2);
    if (uVar1 == 0) {
      unaff_r10 = (void *)((void *)0x0);
      puVar4 = (undefined4 *)(puVar13);
    }
    *(undefined4 *)(iVar6 + 4) = param_2[1];
    iVar8 = 0;
    if (uVar1 != 0) {
      if (0x1fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      unaff_r10 = (void *)(operator_new((uint)puVar13));
      __src = (void *)((void *)puVar4[2]);
      puVar4 = (undefined4 *)((undefined4 *)(puVar4[3] - (int)__src));
      iVar8 = (int)puVar4 >> 3;
    }
    *(void **)(iVar6 + 8) = (void *)(unaff_r10);
    *(int *)(iVar6 + 0x10) = (int)unaff_r10 + (int)puVar13;
    *(void **)(iVar6 + 0xc) = (void *)(unaff_r10);
    if (iVar8 != 0) {
      memmove(unaff_r10,__src,(size_t)puVar4);
    }
    puVar13 = (undefined4 *)((undefined4 *)*param_1);
    puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
    *(int *)(iVar6 + 0xc) = (int)puVar4 + (int)unaff_r10;
  }
  if (puVar12 == puVar13) {
    iVar6 = 0x14;
  }
  else {
    puVar4 = (undefined4 *)(puVar2);
    puVar9 = (undefined4 *)(puVar13);
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar5 = puVar9[1];
        uVar10 = *puVar9;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[2] = 0;
        uVar7 = puVar9[2];
        puVar4[1] = uVar5;
        *puVar4 = uVar10;
        puVar4[2] = uVar7;
        puVar9[2] = 0;
        uVar5 = puVar4[3];
        puVar4[3] = puVar9[3];
        puVar9[3] = uVar5;
        uVar5 = puVar4[4];
        puVar4[4] = puVar9[4];
        puVar9[4] = uVar5;
      }
      puVar9 = (undefined4 *)(puVar9 + 5);
      puVar4 = (undefined4 *)(puVar4 + 5);
    } while (puVar12 != puVar9);
    iVar6 = ((int)puVar9 - (int)(puVar13 + 5) & 0xfffffffcU) + 0x28;
    puVar12 = (undefined4 *)(puVar13 + 5);
    while( true ) {
      puVar4 = (undefined4 *)(puVar12);
      if ((void *)puVar13[2] != (void *)0x0) {
        operator_delete((void *)puVar13[2]);
      }
      if (puVar4 == puVar9) break;
      puVar12 = (undefined4 *)(puVar4 + 5);
      puVar13 = (undefined4 *)(puVar4);
    }
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar2;
  param_1[2] = uVar11 + (int)puVar2;
  param_1[1] = iVar6 + (int)puVar2;
  return;
}

