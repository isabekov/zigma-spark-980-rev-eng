
undefined4 FUN_001eaa30(byte param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = *param_2;
    uVar3 = param_2[1];
  }
  puVar1 = (undefined1 *)(FUN_0002a36c());
  uVar2 = FUN_00066e30((undefined4)(uVar2),(undefined4)(uVar3),(int)((int)puVar1),(int)((uint)param_1),(undefined1)(param_2 != (undefined4 *)0x0),(undefined1)(param_3));
  return uVar2;
}

