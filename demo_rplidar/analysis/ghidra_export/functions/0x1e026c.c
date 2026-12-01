
int FUN_001e026c(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  cVar1 = FUN_001dfe94();
  if ((cVar1 == '\0') || (iVar3 = FUN_001cf850(), iVar3 == 0)) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("Sgo_forward\r\n"));
    DAT_004d4110 = 0;
    DAT_004d4111 = 0;
    puVar5 = (undefined4 *)((undefined4 *)FUN_001dfe44());
    DAT_004d4108 = *puVar5;
    DAT_004d410c = puVar5[1];
    FUN_001e27d8((sbyte)(3));
    FUN_001f5974((uint)(5),(int)(1));
    FUN_001f5974((uint)(7),(int)(1));
    FUN_001cf83c();
    bVar2 = FUN_001cf934((uint)(1));
    if (bVar2) {
      FUN_001e4658();
    }
    else {
      FUN_001e3d3c();
    }
    FUN_001e00cc((int)((int)param_1),(char)('\x01'));
    FUN_001dfe44();
    FUN_001e0afc();
    FUN_001e0240();
    memset(&DAT_004d414c,0,0xc);
    FUN_001e3960();
    FUN_001e29bc();
    *param_1 = FUN_001e166c + 1;
    iVar3 = (*(code *)*param_1)(param_1);
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("haz end\r\n"));
    uVar4 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1fb));
    iVar3 = (int)(short)uVar4;
  }
  return iVar3;
}

