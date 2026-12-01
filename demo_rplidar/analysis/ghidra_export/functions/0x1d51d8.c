
undefined4 FUN_001d51d8(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort local_24;
  ushort local_22;
  ushort local_1e;
  float local_1c;
  float local_18;
  undefined2 local_14;
  undefined2 local_12;
  uint local_10;
  char local_9;
  
  if ((((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 1)) ||
      (*(int *)(param_1 + 0x10) == 4)) || (*(int *)(param_1 + 0x10) == 5)) {
    local_9 = '\0';
    local_10 = (*(uint *)&DAT_004d2270);
    FUN_001cf83c();
    local_18 = BITCAST(float, FUN_001f5640());
    local_1c = FUN_00029504(DAT_004d2278,local_18);
    if ((*(int *)(param_1 + 0x10) == 4) || (*(int *)(param_1 + 0x10) == 5)) {
      if (*(int *)(param_1 + 0x10) == 4) {
        local_9 = '\x01';
      }
      local_10 = (uint)((*(uint *)&DAT_004d2270) != 1);
      (*(uint *)&DAT_004d2274) = local_10;
    }
    else {
      (*(uint *)&DAT_004d2274) = (*(uint *)&DAT_004d2270);
    }
    iVar2 = FUN_001e60d4(local_1c,1.0,1.0,(short *)(&DAT_004d227c),(int)(local_10),(char)(local_9),(char)('\0'),(undefined2 *)(&local_24));
    if (iVar2 != 0) {
      FUN_001d4718((undefined2)(DAT_004d227e),(undefined2)((*(short *)&DAT_004d227c)),(undefined2)(41000));
      mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4
                ((char *)("t-i-p out v=%d,%d\r\n"),(int)DAT_004d227e,(int)(*(short *)&DAT_004d227c));
      return 1;
    }
    local_1e = FUN_001cf980();
    uVar1 = (int)(short)local_22 >> 0x1f;
    if ((int)(uint)local_1e < (int)(((int)(short)local_22 ^ uVar1) - uVar1)) {
      if ((short)local_22 < 1) {
        local_22 = -local_1e;
      }
      else {
        local_22 = local_1e;
      }
      if ((short)local_24 < 1) {
        local_24 = -local_1e;
      }
      else {
        local_24 = local_1e;
      }
    }
    FUN_001d4718((undefined2)(local_22),(undefined2)(local_24),(undefined2)(600));
  }
  else {
    FUN_001cf83c();
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 2:
      if ((*(uint *)&DAT_004d2270) == 1) {
        local_12 = 0x96;
        local_14 = 0x4b;
      }
      else {
        local_12 = 0x4b;
        local_14 = 0x96;
      }
      break;
    case 3:
      if ((*(uint *)&DAT_004d2270) == 0) {
        local_12 = 0x96;
        local_14 = 0x4b;
      }
      else {
        local_12 = 0x4b;
        local_14 = 0x96;
      }
      break;
    default:
      local_14 = 0;
      local_12 = 0;
      break;
    case 6:
    case 7:
      local_14 = 0xff9c;
      local_12 = 0xff9c;
    }
    FUN_001d46c8((undefined2)(local_12),(undefined2)(local_14));
  }
  return 0;
}

