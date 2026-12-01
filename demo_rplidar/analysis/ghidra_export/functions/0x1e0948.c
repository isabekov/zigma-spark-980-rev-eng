
int FUN_001e0948(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined1 *puVar5;
  int iVar6;
  float fVar7;
  
  FUN_001e00cc((int)((int)param_1),(char)('\x01'));
  cVar1 = FUN_001dfe94();
  if (cVar1 == '\0') {
    iVar6 = FUN_001e0d00((undefined4 *)(param_1));
    if (iVar6 == 1) {
      FUN_001e2818((sbyte)(5));
      iVar6 = 0;
    }
    else if (iVar6 == 2) {
      FUN_001e2818((sbyte)(5));
      uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1f7));
      iVar6 = (int)(short)uVar3;
    }
    else {
      FUN_001e261c();
      pfVar4 = (float *)((float *)FUN_001dfe44());
      FUN_000a2ae0();
      FUN_001fb9d0((float *)(pfVar4),(float *)((float *)&DAT_004d4108));
      puVar5 = (undefined1 *)(FUN_001dfe44());
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
                ((char *)("begin snake turn theta=%d"),(int)(*(float *)(puVar5 + 8) * 1000.0));
      FUN_001f5974((uint)(7),(int)(0));
      FUN_001e0040();
      bVar2 = FUN_001e285c((sbyte)(5));
      if (bVar2) {
        FUN_001fb138(1.5707964,(undefined4)(param_1),(short)(1));
      }
      else {
        FUN_001fb208((undefined4)(param_1),(short)(1));
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("wriggle_turn\r\n"));
      bVar2 = FUN_001e2318();
      if (bVar2) {
        fVar7 = BITCAST(float, FUN_001f5640());
        DAT_004d40d0 = fVar7 + 3.1415927;
      }
      else {
        fVar7 = BITCAST(float, FUN_001f5640());
        DAT_004d40d0 = fVar7 - 3.1415927;
      }
      *param_1 = FUN_001e0dd0 + 1;
      iVar6 = FUN_001e0dd0((undefined4 *)(param_1));
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("wriggle hazard 3\r\n"));
    uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1fb));
    iVar6 = (int)(short)uVar3;
  }
  return iVar6;
}

