
void FUN_000f3064(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  param_1[3] = param_4;
  param_1[4] = param_2;
  puVar1 = (undefined1 *)(FUN_000f329c());
  (**(code **)(puVar1 + 0x800c))(param_1);
  *(undefined1 *)param_1 = 1;
  return;
}

