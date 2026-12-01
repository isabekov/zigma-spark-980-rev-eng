
int FUN_001e11c8(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  float local_1c;
  
  FUN_001cf826((undefined4)(auStack_24));
  mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("start_yank_north..."));
  DAT_004d4110 = 1;
  FUN_001e2818((sbyte)(3));
  FUN_001e29bc();
  iVar2 = FUN_001e08e0((undefined4 *)(&local_20));
  if (iVar2 == 0) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("SN next rank\r\n"));
    FUN_001e0b10();
    cVar1 = (*DAT_004d40ac)((int)DAT_004d406e);
    if (cVar1 == '\x01') {
      (*(undefined4 *)&DAT_004d4030) = (*(undefined4 *)&DAT_004d4074);
      (*(undefined4 *)&DAT_004d4034) = (*(undefined4 *)&DAT_004d4078);
      DAT_004d4038 = (*(undefined4 *)&DAT_004d407c);
      (*(float *)&DAT_004d403c) = (*(float *)&DAT_004d4080);
      DAT_004d4040 = DAT_004d4084;
      DAT_004d4044 = DAT_004d4088;
      DAT_004d4048 = DAT_004d408c;
      DAT_004d404c = DAT_004d4090;
      DAT_004d4050 = DAT_004d4094;
      DAT_004d4054 = DAT_004d4098;
      DAT_004d4058 = DAT_004d409c;
      DAT_004d405c = DAT_004d40a0;
      DAT_004d4060 = DAT_004d40a4;
      FUN_001e1d80();
      FUN_001e2818((sbyte)(5));
      local_1c = (*(float *)&DAT_004d403c);
      DAT_004d40ea = 0;
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
                ((char *)("yank [%d] theta:%d"),(int)DAT_004d406e,(int)((*(float *)&DAT_004d403c) * 1000.0));
      if (DAT_004d4050 == 0) {
        *param_1 = FUN_001e0948 + 1;
      }
      else {
        *param_1 = FUN_001e0374 + 1;
      }
      iVar2 = 0;
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("quit snake:no more ranks."));
      uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1fe));
      iVar2 = (int)(short)uVar3;
    }
  }
  else {
    uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(local_20));
    iVar2 = (int)(short)uVar3;
  }
  return iVar2;
}

