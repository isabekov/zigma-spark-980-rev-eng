
uint * FUN_001ab300(uint *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;
  
  uVar3 = param_2;
  if (param_2 < 5) {
    uVar3 = 5;
  }
  *param_1 = param_2;
  param_1[1] = uVar3;
  if (param_2 < 6) {
    puVar1 = (uint *)(param_1 + 2);
    param_1[7] = (uint)puVar1;
  }
  else {
    if (0x1ffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar1 = (uint *)(operator_new_26d738(param_2 << 2));
    param_2 = *param_1;
    param_1[7] = (uint)puVar1;
  }
  puVar5 = (uint *)(puVar1 + param_2);
  uVar3 = *param_3;
  if (puVar5 != puVar1) {
    puVar6 = (uint *)(puVar5 + -7);
    puVar2 = (uint *)(puVar1 + 1);
    bVar8 = puVar2 <= puVar6;
    bVar7 = puVar6 == puVar2;
    if (bVar8 && !bVar7) {
      bVar8 = (uint *)0x1a < puVar5;
      bVar7 = puVar5 == (uint *)0x1b;
    }
    if (!bVar8 || bVar7) goto LAB_001ab382;
    do {
      puVar4 = (uint *)(puVar1 + 8);
      puVar2 = (uint *)(puVar1 + 9);
      HintPreloadData(puVar1 + 0x32);
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1[2] = uVar3;
      puVar1[3] = uVar3;
      puVar1[4] = uVar3;
      puVar1[5] = uVar3;
      puVar1[6] = uVar3;
      puVar1[7] = uVar3;
      puVar1 = (uint *)(puVar4);
    } while (puVar2 < puVar6);
    *puVar4 = uVar3;
    puVar1 = (uint *)(puVar2);
    while (puVar5 != puVar1) {
      puVar2 = (uint *)(puVar1 + 1);
LAB_001ab382:
      *puVar1 = uVar3;
      puVar1 = (uint *)(puVar2);
    }
  }
  return (uint *)(param_1);
}

