
undefined4 * FUN_000537dc(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar3 = (undefined4 *)((undefined4 *)0x0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((undefined4 *)param_3[1] != (undefined4 *)*param_3) {
    puVar5 = (undefined4 *)((undefined4 *)0x0);
    puVar7 = (undefined4 *)((undefined4 *)param_3[1]);
    while( true ) {
      puVar6 = (undefined4 *)(puVar7 + -4);
      if (puVar5 == puVar3) {
        FUN_000529a8((undefined4 *)(param_1),(undefined4 *)(puVar7 + -2),(undefined4 *)(puVar6));
        puVar3 = (undefined4 *)((undefined4 *)*param_3);
      }
      else {
        uVar1 = puVar7[-1];
        uVar2 = *puVar6;
        uVar4 = puVar7[-3];
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = puVar7[-2];
          puVar5[1] = uVar1;
          puVar5[2] = uVar2;
          puVar5[3] = uVar4;
        }
        param_1[1] = puVar5 + 4;
        puVar3 = (undefined4 *)((undefined4 *)*param_3);
      }
      if (puVar3 == puVar6) break;
      puVar5 = (undefined4 *)((undefined4 *)param_1[1]);
      puVar3 = (undefined4 *)((undefined4 *)param_1[2]);
      puVar7 = (undefined4 *)(puVar6);
    }
  }
  return (undefined4 *)(param_1);
}

