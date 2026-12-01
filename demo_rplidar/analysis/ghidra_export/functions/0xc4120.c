
void FUN_000c4120(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 *param_7)

{
  uint uVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  if (param_7 == param_5) {
    return;
  }
  iVar2 = (int)param_7 - (int)param_5;
  puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
  uVar1 = (iVar2 >> 4) * -0x33333333;
  if (uVar1 <= (uint)((param_1[2] - (int)puVar3 >> 4) * -0x33333333)) {
    iVar8 = (int)puVar3 - (int)param_3;
    if ((uint)((iVar8 >> 4) * -0x33333333) <= uVar1) {
      FUN_000c12fc((undefined4 *)((undefined4 *)((int)param_5 + iVar8)),(undefined4)(uVar1),(undefined4 *)(param_7),(undefined4 *)(puVar3));
      puVar9 = (undefined4 *)((undefined4 *)(param_1[1] + (uVar1 + (iVar8 >> 4) * 0x33333333) * 0x50));
      param_1[1] = puVar9;
      if (puVar3 != param_3) {
        puVar6 = (undefined4 *)(param_3);
        do {
          if (puVar9 != (undefined4 *)0x0) {
            FUN_000bdea0((undefined4 *)(puVar9),(undefined4 *)(puVar6));
          }
          puVar6 = (undefined4 *)(puVar6 + 0x14);
          puVar9 = (undefined4 *)(puVar9 + 0x14);
        } while (puVar3 != puVar6);
        puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
      }
      param_1[1] = (int)puVar9 + iVar8;
      FUN_000c0a7c((undefined4 *)(param_5),(int)((int)param_5 + iVar8),(undefined4 *)(param_3));
      return;
    }
    puVar9 = (undefined4 *)((undefined4 *)((int)puVar3 - iVar2));
    if (puVar3 == puVar9) {
      puVar6 = (undefined4 *)(puVar3);
    }
    else {
      puVar6 = (undefined4 *)(puVar3);
      puVar7 = (undefined4 *)(puVar9);
      do {
        if (puVar6 != (undefined4 *)0x0) {
          FUN_000bdea0((undefined4 *)(puVar6),(undefined4 *)(puVar7));
        }
        puVar7 = (undefined4 *)(puVar7 + 0x14);
        puVar6 = (undefined4 *)(puVar6 + 0x14);
      } while (puVar3 != puVar7);
      puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
    }
    param_1[1] = (int)puVar6 + iVar2;
    iVar2 = ((int)puVar9 - (int)param_3 >> 4) * -0x33333333;
    if (0 < iVar2) {
      do {
        puVar3 = (undefined4 *)(puVar3 + -0x14);
        puVar9 = (undefined4 *)(puVar9 + -0x14);
        FUN_000c40c4((int)((int)puVar3),(int)((int)puVar9));
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_000c0a7c((undefined4 *)(param_5),(int)((int)param_7),(undefined4 *)(param_3));
    return;
  }
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  iVar2 = (int)puVar3 - (int)puVar9 >> 4;
  uVar4 = iVar2 * -0x33333333;
  if (iVar2 * 0x33333333 + 0x3333333U < uVar1) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_range_insert");
  }
  if (uVar1 < uVar4) {
    uVar1 = uVar4;
  }
  uVar5 = uVar1 + uVar4;
  uVar1 = (uint)CARRY4(uVar1,uVar4);
  uVar4 = uVar1;
  if (0x3333333 < uVar5) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    iVar2 = 0;
    puVar3 = (undefined4 *)((undefined4 *)0x0);
    if (uVar5 == 0) goto LAB_000c4252;
    uVar5 = uVar5 * 0x50;
  }
  else {
    uVar5 = 0xfffffff0;
  }
  puVar3 = (undefined4 *)(operator_new(uVar5));
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  iVar2 = uVar5 + (int)puVar3;
  uVar1 = extraout_r1;
LAB_000c4252:
  puVar6 = (undefined4 *)(puVar3);
  if (param_3 != puVar9) {
    do {
      if (puVar6 != (undefined4 *)0x0) {
        FUN_000bdea0((undefined4 *)(puVar6),(undefined4 *)(puVar9));
        uVar1 = extraout_r1_00;
      }
      puVar9 = (undefined4 *)(puVar9 + 0x14);
      puVar6 = (undefined4 *)(puVar6 + 0x14);
    } while (param_3 != puVar9);
  }
  puVar9 = (undefined4 *)(FUN_000c12fc((undefined4 *)(param_5),(undefined4)(uVar1),(undefined4 *)(param_7),(undefined4 *)(puVar6)));
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
  for (; puVar6 != param_3; param_3 = (undefined4 *)(param_3 + 0x14)) {
    if (puVar9 != (undefined4 *)0x0) {
      FUN_000bdea0((undefined4 *)(puVar9),(undefined4 *)(param_3));
    }
    puVar9 = (undefined4 *)(puVar9 + 0x14);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar3;
  param_1[1] = puVar9;
  param_1[2] = iVar2;
  return;
}

