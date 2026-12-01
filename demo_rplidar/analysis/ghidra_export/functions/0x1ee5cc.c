
undefined4 *
FUN_001ee5cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 auStack_2c [2];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  *param_1 = 0;
  FUN_001ee7d8((undefined4)(auStack_24));
  FUN_001ee80a((undefined4)(auStack_2c),(undefined4)(auStack_24));
  local_1c = FUN_001ee85a((int)((int)auStack_2c));
  uVar1 = FUN_001ee318((undefined4)(param_4));
  FUN_001ee878((undefined4)(auStack_20),(undefined4)(uVar1));
  uVar1 = FUN_001eccfc((undefined4)(param_5));
  puVar2 = (undefined4 *)((undefined4 *)FUN_001d7688((undefined4)(0x14),(undefined4)(local_1c)));
  if (puVar2 != (undefined4 *)0x0) {
    FUN_001eeaa0((undefined4 *)(puVar2),(undefined4)(auStack_20),(undefined4)(uVar1));
  }
  FUN_001ed542((undefined4)(auStack_20));
  *param_1 = local_1c;
  FUN_001ee954((int)((int)auStack_2c));
  FUN_001ee830((undefined4 *)(auStack_2c));
  FUN_001ee7f2((undefined4)(auStack_24));
  return (undefined4 *)(param_1);
}

