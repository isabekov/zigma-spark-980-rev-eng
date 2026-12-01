
undefined4 *
FUN_001ef72a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [2];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  
  *param_1 = 0;
  FUN_001ef90a((undefined4)(auStack_2c));
  FUN_001ef93c((undefined4)(auStack_34),(undefined4)(auStack_2c));
  local_24 = FUN_001ef98c((int)((int)auStack_34));
  uVar1 = FUN_001ef714((undefined4)(param_4));
  FUN_001ed076((undefined4)(auStack_28),(undefined4)(uVar1));
  uVar1 = FUN_001ecb38((undefined4)(param_5));
  uVar2 = FUN_001ef43c((undefined4)(param_6));
  puVar3 = (undefined4 *)((undefined4 *)FUN_001d7688((undefined4)(0x34),(undefined4)(local_24)));
  if (puVar3 != (undefined4 *)0x0) {
    FUN_001ef9dc((undefined4 *)(puVar3),(undefined4)(auStack_28),(undefined4)(uVar1),(undefined4)(uVar2));
  }
  FUN_001ec7b6((undefined4)(auStack_28));
  *param_1 = local_24;
  FUN_001efa70((int)((int)auStack_34));
  FUN_001ef962((undefined4 *)(auStack_34));
  FUN_001ef924((undefined4)(auStack_2c));
  return (undefined4 *)(param_1);
}

