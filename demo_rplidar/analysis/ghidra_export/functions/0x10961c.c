
void FUN_0010961c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_2c;
  
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar6 = (int)puVar10 - (int)puVar11;
  iVar3 = iVar6 >> 2;
  uVar9 = iVar3 * -0x55555555;
  if (uVar9 == 0) {
    uVar9 = 0xc;
  }
  else if ((CARRY4(uVar9,uVar9)) || (uVar4 = 0x15555555, 0x15555555 < (uint)(iVar3 * 0x55555556))) {
    uVar9 = 0xfffffffc;
  }
  else {
    if (iVar3 * 0x55555556 == 0) {
      puVar8 = (undefined4 *)((undefined4 *)&DAT_0000000c);
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      goto LAB_00109674;
    }
    uVar9 = iVar3 << 3;
  }
  puVar1 = (undefined4 *)(operator_new(uVar9));
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  local_2c = (int)puVar1 + uVar9;
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)(puVar1 + 3);
  iVar6 = (int)puVar10 - (int)puVar11;
  uVar4 = extraout_r2;
LAB_00109674:
  iVar3 = (int)puVar1 + iVar6;
  if (iVar3 != 0) {
    uVar4 = 0;
  }
  if (iVar3 != 0) {
    *(undefined4 *)((int)puVar1 + iVar6) = uVar4;
    *(undefined4 *)(iVar3 + 4) = uVar4;
    *(undefined4 *)(iVar3 + 8) = uVar4;
  }
  if (puVar11 != puVar10) {
    puVar7 = (undefined4 *)(puVar11 + 3);
    uVar9 = ((uint)((int)puVar10 - (int)puVar7) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar2 = (undefined4 *)(puVar1);
    puVar5 = (undefined4 *)(puVar7);
    puVar8 = (undefined4 *)(puVar1);
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        *puVar8 = puVar5[-3];
        puVar5[-3] = 0;
        uVar4 = puVar8[1];
        puVar8[1] = puVar5[-2];
        puVar5[-2] = uVar4;
        uVar4 = puVar8[2];
        puVar8[2] = puVar5[-1];
        puVar5[-1] = uVar4;
      }
      puVar2 = (undefined4 *)(puVar2 + 3);
      puVar5 = (undefined4 *)(puVar5 + 3);
      puVar8 = (undefined4 *)(puVar8 + 3);
    } while (puVar1 + (uVar9 + 1) * 3 != puVar2);
    puVar8 = (undefined4 *)(puVar1 + uVar9 * 3 + 6);
    do {
      puVar2 = (undefined4 *)(puVar7);
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      puVar7 = (undefined4 *)(puVar2 + 3);
      puVar11 = (undefined4 *)(puVar2);
    } while (puVar2 != puVar10);
    puVar10 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar1;
  param_1[1] = puVar8;
  param_1[2] = local_2c;
  return;
}

