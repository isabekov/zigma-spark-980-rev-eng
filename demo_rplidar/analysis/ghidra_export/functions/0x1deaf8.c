
undefined4 FUN_001deaf8(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fVar6;
  
  FUN_001dd0e4();
  iVar2 = FUN_001d090a();
  if (iVar2 != 0) {
    FUN_001de78c();
  }
  cVar1 = FUN_001de578();
  if (cVar1 == '\0') {
    iVar2 = FUN_001ddb38();
    if (iVar2 == 0) {
      if ((*(char *)&DAT_004d3bbc) == '\0') {
        iVar2 = FUN_001dbe88();
        if (iVar2 == 0) {
          uVar5 = 0;
        }
        else {
          mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("wf_spot_wf_into_frontier: on wall\n"));
          FUN_001d0800((undefined4)(0x29a));
          (*(undefined4 *)&DAT_004d3bd8) = 2;
          puVar4 = (undefined4 *)(FUN_001dbcf0());
          (*(undefined4 *)&DAT_004d3bdc) = *puVar4;
          (*(undefined4 *)&DAT_004d3be0) = puVar4[1];
          puVar4 = (undefined4 *)(FUN_001dbd0c());
          (*(undefined4 *)&DAT_004d3be4) = *puVar4;
          (*(undefined4 *)&DAT_004d3be8) = puVar4[1];
          FUN_001dbd28((undefined4)(1));
          DAT_004d3bec = 1;
          FUN_001de78c();
          *param_1 = FUN_001ddd04 + 1;
          uVar5 = 0;
        }
      }
      else {
        pfVar3 = (float *)((float *)FUN_001dd0e4());
        fVar6 = FUN_001fb9d0((float *)(pfVar3),(float *)((float *)&DAT_004d3bc0));
        if (0.15 < fVar6) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("handover off\n"));
          FUN_001dbdac((undefined4)(3));
          (*(char *)&DAT_004d3bbc) = '\0';
        }
        uVar5 = 0;
      }
    }
    else {
      FUN_001dbc34();
      FUN_001d0800((undefined4)(0x29a));
      FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
      uVar5 = 1;
    }
  }
  else {
    FUN_001d0800((undefined4)(0x29a));
    DAT_004d3bec = 1;
    FUN_001de78c();
    *param_1 = FUN_001ddd04 + 1;
    uVar5 = 0;
  }
  return uVar5;
}

