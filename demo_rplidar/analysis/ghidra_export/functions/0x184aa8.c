
undefined4 *
FUN_00184aa8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined4 *)(operator_new(0x1c));
  puVar5 = (undefined4 *)((undefined4 *)param_2[3]);
  puVar1[1] = param_3;
  uVar8 = param_2[5];
  uVar2 = param_2[6];
  uVar7 = *param_2;
  puVar1[4] = param_2[4];
  puVar1[5] = uVar8;
  puVar1[6] = uVar2;
  *puVar1 = uVar7;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(FUN_00184aa8((undefined4)(param_1),(undefined4 *)(puVar5),(undefined4)(puVar1),(undefined4)(param_4)));
    puVar1[3] = puVar5;
  }
  puVar5 = (undefined4 *)((undefined4 *)param_2[2]);
  if (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(puVar1);
    do {
      puVar3 = (undefined4 *)(operator_new(0x1c));
      uVar7 = puVar5[6];
      puVar3[4] = puVar5[4];
      uVar2 = puVar5[5];
      uVar8 = *puVar5;
      puVar3[3] = 0;
      puVar6 = (undefined4 *)((undefined4 *)puVar5[3]);
      puVar3[5] = uVar2;
      puVar3[6] = uVar7;
      *puVar3 = uVar8;
      puVar3[2] = 0;
      puVar4[2] = puVar3;
      puVar3[1] = puVar4;
      if (puVar6 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(FUN_00184aa8((undefined4)(param_1),(undefined4 *)(puVar6),(undefined4)(puVar3),(undefined4)(param_4)));
        puVar3[3] = puVar4;
      }
      puVar5 = (undefined4 *)((undefined4 *)puVar5[2]);
      puVar4 = (undefined4 *)(puVar3);
    } while (puVar5 != (undefined4 *)0x0);
  }
  return (undefined4 *)(puVar1);
}

