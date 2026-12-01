
undefined4 FUN_000f341c(int param_1,int param_2)

{
  undefined4 extraout_r3;
  uint uVar1;
  int local_24 [5];
  
  uVar1 = (uint)**(byte **)(param_1 + 0x10);
  local_24[0] = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    if (local_24[0] == 1) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      local_24[1] = 0xfefefefe;
      local_24[0] = -0x1010102;
      local_24[2] = 0xfefefefe;
      local_24[3] = 0xfefefefe;
      local_24[4] = 0xfefefefe;
      FUN_000f3a94((int)(uVar1));
      FUN_000f3a5c((int)(uVar1),(int)((int)local_24),(int)(0x14),(undefined4)(extraout_r3));
      FUN_000f3a48((int)(uVar1));
    }
  }
  else if (local_24[0] == 0) {
    FUN_000f2fe8((int)(param_1),(undefined4)(local_24),(undefined1 *)(&LAB_000f32a8_1));
    FUN_000f3a94((int)(uVar1));
    FUN_000f2fe8((int)(param_1),(undefined4)(uVar1),(undefined1 *)(&LAB_000f32c8_1));
    FUN_000f3a48((int)(uVar1));
    *(undefined4 *)(param_1 + 0xc) = 1;
    return 0;
  }
  return 0;
}

