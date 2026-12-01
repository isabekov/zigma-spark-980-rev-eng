
undefined4 FUN_000f32e4(int param_1,undefined4 param_2)

{
  uint uVar1;
  void *__ptr;
  uint *puVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 local_fe;
  void *local_fc;
  byte local_f8 [2];
  undefined4 uStack_f6;
  undefined2 uStack_f2;
  undefined4 local_f0;
  undefined1 local_ec;
  byte local_e8 [16];
  uint local_d8 [45];
  
  iVar4 = 0;
  uVar6 = (uint)**(byte **)(param_1 + 0x10);
  local_d8[0] = 0;
  uStack_f6._0_2_ = 0;
  uStack_f6._2_2_ = 0;
  uStack_f2 = 0;
  local_f8[0] = 0;
  local_f8[1] = 0x4d;
  local_f0 = 0;
  local_ec = 0;
  FUN_000f2fe8((int)(param_1),(undefined4)(local_d8),(undefined1 *)(&LAB_000f32a8_1));
  local_ec = 6;
  uStack_f6 = local_d8[0] + 1;
  uVar1 = FUN_0019fbc8((byte *)(local_f8),(int)(0xd));
  local_fe = (undefined2)uVar1;
  FUN_000f2fe8((int)(param_1),(undefined4)(&local_fe),(undefined1 *)(FUN_000f32cc + 1));
  uStack_f2 = local_fe;
  FUN_000f3a94((int)(uVar6));
  FUN_000f3fc0((undefined4)(param_2));
  FUN_000f3a5c((int)(uVar6),(int)((int)local_f8),(int)(0xd),(undefined4)(extraout_r3));
  local_d8[0] = 0;
  FUN_000f2fe8((int)(param_1),(undefined4)(local_d8),(undefined1 *)(&LAB_000f32a8_1));
  uVar1 = local_d8[0];
  iVar5 = local_d8[0] - 0xf;
  printf("manifest_size=%d\n",local_d8[0]);
  __ptr = (void *)(malloc(uVar1));
  local_fc = (void *)(__ptr);
  FUN_000f2fe8((int)(param_1),(undefined4)(&local_fc),(undefined1 *)(FUN_000f32b0 + 1));
  local_e8[0] = 0x4b;
  local_e8[1] = 0x67;
  local_e8[2] = 99;
  local_e8[3] = 0x69;
  local_e8[4] = 0x78;
  local_e8[5] = 0x65;
  local_e8[6] = 0x6c;
  local_e8[7] = 0x66;
  local_e8[8] = 0x73;
  local_e8[9] = 99;
  local_e8[10] = 100;
  local_e8[0xb] = 0x6d;
  local_e8[0xc] = 0x62;
  local_e8[0xd] = 99;
  local_e8[0xe] = 0x6d;
  local_e8[0xf] = 0x62;
  FUN_0019f2f0((byte *)((byte *)local_d8),(byte *)(local_e8));
  uVar3 = extraout_r3_00;
  if (0 < iVar5) {
    do {
      puVar2 = (uint *)((uint *)((int)__ptr + iVar4));
      iVar4 = iVar4 + 0x10;
      FUN_0019fbbc((uint *)(local_d8),(uint *)(puVar2));
      uVar3 = extraout_r3_01;
    } while (iVar4 < iVar5);
  }
  FUN_000f3a5c((int)(uVar6),(int)((int)__ptr),(int)(uVar1),(undefined4)(uVar3));
  free(__ptr);
  FUN_000f3a48((int)(uVar6));
  return 0;
}

