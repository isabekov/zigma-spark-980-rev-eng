
undefined4 FUN_001e0d00(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  cVar1 = FUN_001dfe68();
  if (cVar1 == '\x01') {
    puVar3 = (undefined1 *)(FUN_001dfe44());
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("bump in Action turn: WFS\r\n"));
    FUN_001e2818((sbyte)(4));
    FUN_001e2818((sbyte)(6));
    *param_1 = FUN_001e27a4 + 1;
    bVar2 = FUN_001e2318();
    if (bVar2) {
      fVar5 = 1.5707964;
    }
    else {
      fVar5 = -1.5707964;
    }
    fVar6 = FUN_00029504(*(float *)(puVar3 + 8),fVar5);
    DAT_004d4068 = fVar6 + fVar5;
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("nwt %d\r\n"),(int)(DAT_004d4068 * 100.0));
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

