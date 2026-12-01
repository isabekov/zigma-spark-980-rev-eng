
void FUN_001f0762(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  
  local_34 = FUN_001f0a78((undefined4)(param_1 + 0x18));
  FUN_001f0aac((undefined4)(auStack_38),(undefined4)(&local_34));
  FUN_001f0ad6((undefined4 *)(&local_20),(undefined4)(param_1 + 0x14),(undefined4)(auStack_38));
  FUN_001f0b18((int)((int)auStack_30),(undefined4)(local_20),(undefined4)(uStack_1c));
  uVar1 = FUN_001e98c0((undefined4)(param_2));
  FUN_001e9b28((undefined4)(auStack_18),(undefined4)(uVar1));
  FUN_001e98f8((int)(param_1),(undefined4)(auStack_30),(undefined4)(auStack_18));
  FUN_001e9882((int)((int)auStack_18));
  FUN_001e9b0e((int)((int)auStack_30));
  return;
}

