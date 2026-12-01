
void FUN_001f4390(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  
  DAT_00470f80 = *param_3;
  DAT_00470f84 = param_3[1];
  DAT_00470f88 = param_3[2];
  DAT_00470f70 = (ushort)*param_1;
  DAT_00470f7c = (ushort)*param_2;
  DAT_00470f72 = 1000;
  uVar1 = FUN_001e9c92();
  DAT_00470f74 = (undefined4)uVar1;
  FUN_001eb5d0((undefined4)(DAT_00470f80),(undefined4)(DAT_00470f84),(undefined4)(DAT_00470f88),(undefined4)((uint)DAT_00470f70),(undefined4)((uint)DAT_00470f7c),(undefined4)(1));
  return;
}

