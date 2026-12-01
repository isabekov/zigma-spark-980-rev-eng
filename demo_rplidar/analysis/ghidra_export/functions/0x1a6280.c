
void FUN_001a6280(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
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
  iVar1 = (int)puVar8 - (int)puVar11;
  iVar4 = iVar1 >> 2;
  uVar6 = iVar4 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0xc;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x15555555 < (uint)(iVar4 * 0x55555556))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar4 * 0x55555556 == 0) {
      uVar6 = 0;
      local_2c = (undefined4 *)((undefined4 *)0x0);
      goto LAB_001a62d6;
    }
    uVar6 = iVar4 << 3;
  }
  local_2c = (undefined4 *)(operator_new(uVar6));
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar1 = (int)puVar8 - (int)puVar11;
LAB_001a62d6:
  if ((undefined4 *)((int)local_2c + iVar1) != (undefined4 *)0x0) {
    FUN_001a5d5c((undefined4 *)((undefined4 *)((int)local_2c + iVar1)),(int *)(param_2));
    puVar11 = (undefined4 *)((undefined4 *)*param_1);
    puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  if (puVar8 == puVar11) {
    puVar10 = (undefined4 *)(local_2c + 3);
  }
  else {
    puVar5 = (undefined4 *)(puVar11 + 3);
    uVar9 = ((uint)((int)puVar8 - (int)puVar5) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar2 = (undefined4 *)(local_2c);
    puVar3 = (undefined4 *)(puVar5);
    puVar10 = (undefined4 *)(local_2c);
    do {
      if (puVar2 != (undefined4 *)0x0) {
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
      puVar2 = (undefined4 *)(puVar2 + 3);
      puVar3 = (undefined4 *)(puVar3 + 3);
      puVar10 = (undefined4 *)(puVar10 + 3);
    } while (puVar2 != local_2c + (uVar9 + 1) * 3);
    puVar10 = (undefined4 *)(local_2c + uVar9 * 3 + 6);
    while( true ) {
      puVar2 = (undefined4 *)(puVar5);
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      if (puVar2 == puVar8) break;
      puVar5 = (undefined4 *)(puVar2 + 3);
      puVar11 = (undefined4 *)(puVar2);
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

