
undefined4 *
FUN_000364c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  puVar1 = (undefined4 *)(operator_new(0x20));
  uVar4 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  puVar8 = (undefined4 *)((undefined4 *)param_2[3]);
  puVar1[4] = param_2[4];
  puVar1[5] = uVar4;
  puVar1[6] = uVar6;
  puVar1[7] = uVar7;
  uVar4 = *param_2;
  puVar1[1] = param_3;
  *puVar1 = uVar4;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (puVar8 != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)(FUN_000364c0((undefined4)(param_1),(undefined4 *)(puVar8),(undefined4)(puVar1),(undefined4)(param_4)));
    puVar1[3] = puVar8;
  }
  puVar8 = (undefined4 *)((undefined4 *)param_2[2]);
  if (puVar8 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(puVar1);
    do {
      puVar2 = (undefined4 *)(operator_new(0x20));
      uVar4 = puVar8[5];
      uVar6 = puVar8[6];
      uVar7 = puVar8[7];
      uVar9 = *puVar8;
      puVar2[4] = puVar8[4];
      puVar2[5] = uVar4;
      puVar2[6] = uVar6;
      puVar2[7] = uVar7;
      puVar2[3] = 0;
      puVar5 = (undefined4 *)((undefined4 *)puVar8[3]);
      *puVar2 = uVar9;
      puVar2[2] = 0;
      puVar3[2] = puVar2;
      puVar2[1] = puVar3;
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)(FUN_000364c0((undefined4)(param_1),(undefined4 *)(puVar5),(undefined4)(puVar2),(undefined4)(param_4)));
        puVar2[3] = puVar3;
      }
      puVar8 = (undefined4 *)((undefined4 *)puVar8[2]);
      puVar3 = (undefined4 *)(puVar2);
    } while (puVar8 != (undefined4 *)0x0);
  }
  return (undefined4 *)(puVar1);
}

