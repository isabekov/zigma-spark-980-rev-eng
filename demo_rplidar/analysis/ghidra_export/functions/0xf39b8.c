
undefined4
FUN_000f39b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_000f3ac8();
  if (iVar1 == param_1) {
    FUN_000f3ab4();
  }
  if (param_1 == 8) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_000f4024((int)(param_1));
  }
  iVar1 = param_1 * 0x2c;
  memset(&DAT_004b0230 + iVar1,0,0x2c);
  *(undefined4 *)(&DAT_004b0230 + iVar1) = uVar2;
  FUN_000f3874((pthread_mutex_t *)((pthread_mutex_t *)(iVar1 + 0x4b0238)));
  *(undefined4 *)(&DAT_004b0254 + iVar1) = param_7;
  *(undefined4 *)(&DAT_004b0258 + iVar1) = param_8;
  return 0;
}

