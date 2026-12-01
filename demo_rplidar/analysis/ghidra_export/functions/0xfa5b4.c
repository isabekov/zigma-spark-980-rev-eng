
void FUN_000fa5b4(int *param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar11;
  uint uVar10;
  undefined1 *puVar12;
  uint local_24 [2];
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar9 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)local_24 + iVar9),4 - iVar9);
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar9 = iVar9 + sVar1;
    } while (iVar9 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,local_24);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar2 = (**(code **)*param_1)(param_1);
  }
  if (uVar2 == 0) {
    return;
  }
  puVar3 = (undefined1 *)((undefined1 *)*param_2);
  puVar8 = (undefined1 *)((undefined1 *)param_2[1]);
  uVar2 = (int)puVar8 - (int)puVar3;
  if (uVar2 < local_24[0]) {
    uVar4 = local_24[0] - uVar2;
    if (uVar4 == 0) goto LAB_000fa620;
    if (uVar4 <= (uint)(param_2[2] - (int)puVar8)) {
      puVar3 = (undefined1 *)(puVar8 + uVar4);
      do {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
        }
        puVar8 = (undefined1 *)(puVar8 + 1);
      } while (puVar8 != puVar3);
      param_2[1] = (int)puVar8;
      goto LAB_000fa620;
    }
    if (~uVar2 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("vector::_M_default_append");
    }
    uVar11 = uVar2;
    if (uVar2 < uVar4) {
      uVar11 = uVar4;
    }
    uVar10 = uVar2 + uVar11;
    if (CARRY4(uVar2,uVar11)) {
      uVar10 = 0xffffffff;
LAB_000fa6e0:
      puVar5 = (undefined1 *)(operator_new(uVar10));
      puVar12 = (undefined1 *)(puVar5 + uVar10);
      puVar3 = (undefined1 *)((undefined1 *)*param_2);
      puVar8 = (undefined1 *)((undefined1 *)param_2[1]);
    }
    else {
      puVar12 = (undefined1 *)((undefined1 *)0x0);
      puVar5 = (undefined1 *)((undefined1 *)0x0);
      if (uVar10 != 0) goto LAB_000fa6e0;
    }
    if (puVar3 == puVar8) {
      puVar8 = (undefined1 *)(puVar5);
    }
    else {
      puVar6 = (undefined1 *)(puVar5);
      puVar7 = (undefined1 *)(puVar3);
      do {
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = *puVar7;
        }
        puVar7 = (undefined1 *)(puVar7 + 1);
        puVar6 = (undefined1 *)(puVar6 + 1);
      } while (puVar7 != puVar8);
      puVar8 = (undefined1 *)(puVar5 + ((int)puVar7 - (int)puVar3));
    }
    puVar6 = (undefined1 *)(puVar8 + uVar4);
    do {
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 0;
      }
      puVar8 = (undefined1 *)(puVar8 + 1);
    } while (puVar6 != puVar8);
    if (puVar3 != (undefined1 *)0x0) {
      operator_delete(puVar3);
    }
    *param_2 = (int)puVar5;
    param_2[1] = (int)puVar8;
    param_2[2] = (int)puVar12;
  }
  else if (local_24[0] < uVar2) {
    param_2[1] = (int)(puVar3 + local_24[0]);
  }
  if (local_24[0] == 0) {
    return;
  }
LAB_000fa620:
  uVar2 = 0;
  while( true ) {
    if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
      uVar4 = (uint)*(byte *)(param_1 + 2);
    }
    else {
      uVar4 = (**(code **)*param_1)(param_1);
    }
    if (uVar4 == 0) break;
    iVar9 = *param_2 + uVar2;
    uVar2 = uVar2 + 1;
    FUN_000f413c((int *)(param_1),(undefined4)(iVar9));
    if (local_24[0] <= uVar2) {
      return;
    }
  }
  return;
}

