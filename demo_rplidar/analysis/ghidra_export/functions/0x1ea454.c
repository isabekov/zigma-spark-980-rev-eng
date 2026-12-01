
undefined4
FUN_001ea454(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined1 *)(FUN_0002a36c());
  bVar1 = FUN_00083600((undefined4)(param_1),(undefined4)(param_2),(undefined4)(param_3),(undefined4)(param_4),(int)((int)puVar2),(undefined4 *)(param_5),(undefined4 *)(param_6));
  if (bVar1) {
    uVar3 = 0;
  }
  else {
    puts("no CenterFreePosition");
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

