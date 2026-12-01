
void FUN_001f06e8(int param_1)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_2c = FUN_001f0a78((undefined4)(param_1 + 0x18));
  FUN_001f0aac((undefined4)(auStack_30),(undefined4)(&local_2c));
  FUN_001f0ad6((undefined4 *)(&local_18),(undefined4)(param_1 + 0x14),(undefined4)(auStack_30));
  FUN_001f0b18((int)((int)auStack_28),(undefined4)(local_18),(undefined4)(uStack_14));
  FUN_001e972c((int)(param_1),(undefined4)(auStack_28),(char)('\0'));
  FUN_001e9b0e((int)((int)auStack_28));
  return;
}

