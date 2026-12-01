
undefined4 FUN_001f0e90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  switch(param_3) {
  case 0:
    puVar1 = (undefined4 *)((undefined4 *)FUN_001ecfe4((undefined4)(param_1)));
    *puVar1 = &DAT_0046487c;
    break;
  case 1:
    puVar1 = (undefined4 *)((undefined4 *)FUN_001f1216((undefined4)(param_1)));
    uVar2 = FUN_001f1166((undefined4)(param_2));
    *puVar1 = uVar2;
    break;
  case 2:
    FUN_001f122e((undefined4)(param_1),(undefined4)(param_2));
    break;
  case 3:
    FUN_001f126a((undefined4)(param_1));
  }
  return 0;
}

