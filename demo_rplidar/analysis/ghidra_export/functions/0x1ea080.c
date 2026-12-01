
void FUN_001ea080(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  byte local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint auStack_34 [2];
  undefined4 local_2c;
  float afStack_28 [3];
  undefined4 auStack_1c [3];
  
  memset(&local_4c,0,0x3c);
  local_4c = *param_2;
  local_4a = param_2[1];
  local_48 = *param_3;
  local_46 = param_3[1];
  local_44 = param_1;
  bVar1 = FUN_001f5b80();
  local_40 = local_40 & 0xfe | bVar1 & 1;
  bVar1 = FUN_001f903c();
  local_40 = local_40 & 0xfd | (bVar1 & 1) << 1;
  uVar2 = FUN_001f8db8();
  local_40 = local_40 & 0xfb | (byte)((uVar2 & 1) << 2);
  bVar1 = FUN_001d3b14();
  local_40 = local_40 & 0xf7 | (bVar1 & 1) << 3;
  bVar1 = FUN_001f51a0();
  local_40 = local_40 & 0xef | (bVar1 & 1) << 4;
  bVar1 = FUN_001dc8b4();
  local_40 = local_40 & 0xdf | (bVar1 & 1) << 5;
  local_3c = FUN_001f76cc();
  local_38 = FUN_001dcfb8();
  FUN_001f5a50((uint *)(auStack_34));
  local_2c = FUN_001f51b8();
  FUN_001f18d4((float *)(afStack_28));
  FUN_001f2be0((undefined4 *)(auStack_1c));
  piVar3 = (int *)((int *)FUN_0002a36c());
  pcVar4 = (undefined1 *)(*(code **)(*piVar3 + 0xb8));
  uVar5 = FUN_001e9c92();
  (*pcVar4)(piVar3,0x18,(int)uVar5,&local_4c,0xf);
  return;
}

