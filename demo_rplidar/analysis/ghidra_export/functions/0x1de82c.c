
undefined4 FUN_001de82c(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 auStack_4c [5];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_20;
  int local_14;
  
  local_14 = DAT_004d3b70;
  puVar2 = (undefined4 *)((undefined4 *)FUN_001dd0e4());
  local_38 = *puVar2;
  uStack_34 = puVar2[1];
  uStack_30 = puVar2[2];
  FUN_001f3448((undefined4 *)(auStack_4c));
  if (DAT_004d3b6c == 0) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip5 mqs_has_obstacle\n"));
    *param_1 = FUN_001decf4 + 1;
  }
  else if (DAT_004d3b6c == 1) {
    FUN_001de78c();
    local_2c = FUN_001dd338((int)(local_14));
    FUN_001ddba0((undefined4)(local_2c),(undefined4)(extraout_s1),(undefined4)(local_14));
    FUN_001ddcd4((int)(local_14));
    *param_1 = FUN_001ddd04 + 1;
  }
  else if (DAT_004d3b6c == 2) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("wf_spot_go_frontier_or_bump: on wall\n"));
    FUN_001de78c();
    (*(undefined4 *)&DAT_004d3bd8) = 2;
    puVar2 = (undefined4 *)(FUN_001dbcf0());
    (*(undefined4 *)&DAT_004d3bdc) = *puVar2;
    (*(undefined4 *)&DAT_004d3be0) = puVar2[1];
    puVar2 = (undefined4 *)(FUN_001dbd0c());
    (*(undefined4 *)&DAT_004d3be4) = *puVar2;
    (*(undefined4 *)&DAT_004d3be8) = puVar2[1];
    *param_1 = FUN_001ddd04 + 1;
  }
  else if (DAT_004d3b6c == 5) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000
              ((char *)("wf_spot_go_frontier_or_bump: go near border\n"));
    FUN_001de78c();
    cVar1 = FUN_001dc894();
    if (cVar1 == '\0') {
      DAT_004d3bee = 1;
      local_14 = FUN_001dd8a0();
      local_20 = FUN_001dd338((int)(local_14));
      FUN_001ddba0((undefined4)(local_20),(undefined4)(extraout_s1_00),(undefined4)(local_14));
      FUN_001ddcd4((int)(local_14));
    }
    else {
      pfVar3 = (float *)((float *)FUN_001dd0e4());
      FUN_001dc068(*pfVar3,(undefined4)(pfVar3[1]));
      (*(undefined4 *)&DAT_004d3bd8) = 2;
      puVar2 = (undefined4 *)(FUN_001dbcf0());
      (*(undefined4 *)&DAT_004d3bdc) = *puVar2;
      (*(undefined4 *)&DAT_004d3be0) = puVar2[1];
      puVar2 = (undefined4 *)(FUN_001dbd0c());
      (*(undefined4 *)&DAT_004d3be4) = *puVar2;
      (*(undefined4 *)&DAT_004d3be8) = puVar2[1];
    }
    *param_1 = FUN_001ddd04 + 1;
  }
  else if (DAT_004d3b6c == 3) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("wf_spot_go_frontier_or_bump: look around\n"))
    ;
    FUN_001de78c();
    *param_1 = FUN_001decf4 + 1;
  }
  else if (DAT_004d3b6c == 4) {
    cVar1 = FUN_001dd0bc();
    if (cVar1 == '\0') {
      iVar4 = FUN_001dbe88();
      if (iVar4 == 0) {
        cVar1 = FUN_001de578();
        if (cVar1 != '\0') {
          DAT_004d3b6c = 1;
        }
      }
      else {
        FUN_001dbd28((undefined4)(4));
        DAT_004d3b6c = 2;
      }
    }
    else {
      DAT_004d3b6c = 0;
    }
    iVar4 = FUN_001cf9a4();
    iVar5 = FUN_001cf9a4();
    FUN_001d4718((undefined2)((short)iVar4),(undefined2)((short)iVar5),(undefined2)(600));
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("no enter_sate\n"));
  }
  return 0;
}

