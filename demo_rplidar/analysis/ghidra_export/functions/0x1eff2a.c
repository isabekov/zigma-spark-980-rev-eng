
void FUN_001eff2a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_001ecb38((undefined4)(param_3));
  uVar2 = FUN_001ef43c((undefined4)(param_4));
  puVar3 = (undefined4 *)((undefined4 *)FUN_001d7688((undefined4)(0x28),(undefined4)(param_2)));
  if (puVar3 != (undefined4 *)0x0) {
    FUN_001f0100((undefined4 *)(puVar3),(undefined4)(uVar1),(undefined4)(uVar2));
  }
  return;
}

