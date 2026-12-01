
undefined4 FUN_001e7968(undefined4 param_1,undefined4 param_2,undefined1 param_3,void *param_4)

{
  ulonglong uVar1;
  undefined4 auStack_14 [2];
  
  FUN_001e7b34((undefined4 *)(auStack_14),(undefined4)(&DAT_004d4e50));
  DAT_004d4e40 = DAT_004d4e34;
  DAT_004d4e44 = DAT_004d4e38;
  DAT_004d4e48 = DAT_004d4e3c;
  DAT_004d4cc1 = param_3;
  DAT_004d4cc4 = param_1;
  DAT_004d4cc8 = param_2;
  FUN_001f18d4((float *)((float *)&DAT_004d4e34));
  memcpy(&DAT_004d4ccc,param_4,0x168);
  uVar1 = FUN_001e9c92();
  DAT_004d4e4c = (undefined4)uVar1;
  DAT_004d4cc0 = 1;
  FUN_001e7b58((undefined4 *)(auStack_14));
  return 0;
}

