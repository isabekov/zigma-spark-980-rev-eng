
void FUN_001f122e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)((undefined4 *)FUN_001f13f0((undefined4)(param_2)));
  uVar2 = FUN_001e9432((undefined4)(param_1));
  puVar3 = (undefined4 *)((undefined4 *)FUN_001d7688((undefined4)(8),(undefined4)(uVar2)));
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = puVar1[1];
    *puVar3 = *puVar1;
    puVar3[1] = uVar2;
  }
  return;
}

