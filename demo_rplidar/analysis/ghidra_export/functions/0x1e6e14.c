
void FUN_001e6e14(undefined4 param_1,void *param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  ulonglong uVar1;
  
  (*(undefined4 *)&DAT_00470ef0) = param_1;
  DAT_004d4b58 = param_4;
  DAT_004d4b59 = param_5;
  memcpy(&DAT_004d4b5c,param_2,0x30);
  uVar1 = FUN_001e9c92();
  DAT_004d4b8c = (int)uVar1;
  return;
}

