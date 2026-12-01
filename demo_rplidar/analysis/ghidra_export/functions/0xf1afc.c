
undefined4 *
FUN_000f1afc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  puVar1 = (undefined4 *)(operator_new(0x18));
  puVar6 = (undefined4 *)((undefined4 *)param_2[3]);
  uVar7 = *param_2;
  uVar4 = param_2[5];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar4;
  *puVar1 = uVar7;
  puVar1[1] = param_3;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(FUN_000f1afc((undefined4)(param_1),(undefined4 *)(puVar6),(undefined4)(puVar1),(undefined4)(param_4)));
    puVar1[3] = puVar6;
  }
  puVar6 = (undefined4 *)((undefined4 *)param_2[2]);
  if (puVar6 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(puVar1);
    do {
      puVar2 = (undefined4 *)(operator_new(0x18));
      uVar4 = puVar6[5];
      uVar7 = *puVar6;
      puVar2[4] = puVar6[4];
      puVar2[5] = uVar4;
      puVar2[3] = 0;
      puVar5 = (undefined4 *)((undefined4 *)puVar6[3]);
      *puVar2 = uVar7;
      puVar2[2] = 0;
      puVar3[2] = puVar2;
      puVar2[1] = puVar3;
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)(FUN_000f1afc((undefined4)(param_1),(undefined4 *)(puVar5),(undefined4)(puVar2),(undefined4)(param_4)));
        puVar2[3] = puVar3;
      }
      puVar6 = (undefined4 *)((undefined4 *)puVar6[2]);
      puVar3 = (undefined4 *)(puVar2);
    } while (puVar6 != (undefined4 *)0x0);
  }
  return (undefined4 *)(puVar1);
}

