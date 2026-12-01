
undefined4 FUN_001de128(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  char local_5e;
  char local_5d;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_34;
  undefined4 local_28;
  int local_1c;
  char local_16;
  char local_15;
  char local_14;
  char local_13;
  short local_12;
  
  puVar3 = (undefined4 *)((undefined4 *)FUN_001dd0e4());
  local_5c = *puVar3;
  uStack_58 = puVar3[1];
  uStack_54 = puVar3[2];
  local_5d = '\0';
  local_5e = '\0';
  iVar4 = FUN_001cf9a4();
  iVar4 = FUN_001e1338((char *)(&local_5d),(char *)(&local_5e),(short)((short)iVar4));
  local_12 = (short)iVar4;
  FUN_001e29d8((undefined1)(1));
  uVar5 = FUN_001dd980((undefined4 *)(&local_50));
  local_13 = (char)uVar5;
  if ((local_13 == '\0') || (DAT_004d3b74 != local_50)) {
    cVar1 = FUN_001dd0bc();
    if ((cVar1 != '\0') ||
       ((bVar2 = FUN_001f58b4((uint)(6)), bVar2 || (cVar1 = FUN_001d6274(), cVar1 != '\0')))) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip8 mqs_has_obstacle"));
      if (DAT_004d3bd8 == 1) {
        FUN_001dbdac((undefined4)(2));
        DAT_004d3bd8 = 0;
        DAT_004d3bbc = 1;
        puVar3 = (undefined4 *)((undefined4 *)FUN_001dd0e4());
        DAT_004d3bc0 = *puVar3;
        DAT_004d3bc4 = puVar3[1];
        mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("handover on\n"));
      }
      else {
        local_40 = FUN_001dd338((int)(DAT_004d3b70));
        FUN_001ddc10((undefined4)(local_40),(undefined4)(extraout_s1_00),(undefined4)(DAT_004d3b70));
        FUN_001dbe08((undefined4)(0xffffffff));
      }
      *param_1 = FUN_001decf4 + 1;
      uVar5 = 0;
    }
    else {
      iVar4 = FUN_001ddb38();
      if (iVar4 == 0) {
        uVar5 = FUN_001dbe88();
        local_14 = (char)uVar5;
        if ((DAT_004d3bd8 == 1) && (iVar4 = FUN_001dbedc(), iVar4 != 0)) {
          local_15 = '\x01';
        }
        else {
          local_15 = '\0';
        }
        iVar4 = FUN_001dbf30();
        if ((iVar4 == 0) || (local_5d == '\0')) {
          local_16 = '\0';
        }
        else {
          local_16 = '\x01';
        }
        if (((local_14 == '\0') && (local_15 == '\0')) && (local_16 == '\0')) {
          FUN_001e3c20((short)(local_12),(undefined2)(0x4b0));
          uVar5 = 0;
        }
        else {
          if (local_14 != '\0') {
            mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("into wall\n"));
            local_34 = FUN_001dd338((int)(DAT_004d3b70));
            FUN_001ddc10((undefined4)(local_34),(undefined4)(extraout_s1_01),(undefined4)(DAT_004d3b70));
            iVar4 = FUN_001dd14c((int)(DAT_004d3b70));
            FUN_001ddcd4((int)(iVar4));
          }
          if (local_15 != '\0') {
            mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("into border\n"));
            local_1c = FUN_001dbf88();
            if (local_1c < 0) {
              mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("border fail\n"));
            }
            else {
              local_50 = local_1c + -1;
              mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("border next=%d\n"),local_50);
            }
            local_28 = FUN_001dd338((int)(local_50));
            FUN_001ddba0((undefined4)(local_28),(undefined4)(extraout_s1_02),(undefined4)(local_50));
            FUN_001ddcd4((int)(local_50));
          }
          if (local_16 != '\0') {
            mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("wall end\n"));
            FUN_001dbfe8((float *)((float *)&DAT_004d3bdc));
          }
          iVar4 = FUN_001dbe88();
          if (iVar4 == 0) {
            DAT_004d3bd8 = 3;
          }
          else {
            DAT_004d3bd8 = 2;
          }
          puVar3 = (undefined4 *)(FUN_001dbcf0());
          (*(undefined4 *)&DAT_004d3bdc) = *puVar3;
          (*(undefined4 *)&DAT_004d3be0) = puVar3[1];
          puVar3 = (undefined4 *)(FUN_001dbd0c());
          (*(undefined4 *)&DAT_004d3be4) = *puVar3;
          (*(undefined4 *)&DAT_004d3be8) = puVar3[1];
          FUN_001dbd28((undefined4)(0));
          *param_1 = FUN_001ddd04 + 1;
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
  }
  else {
    if (local_5d != '\0') {
      local_50 = FUN_001dd14c((int)(DAT_004d3b70));
      mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip71,past_turn_point"));
    }
    uVar5 = FUN_001dd178((int)(DAT_004d3b70));
    local_4c = uVar5;
    FUN_001ddc10((undefined4)(uVar5),(undefined4)(extraout_s1),(undefined4)(DAT_004d3b70));
    FUN_001ddba0((undefined4)(uVar5),(undefined4)(extraout_s1),(undefined4)(DAT_004d3b74));
    FUN_001ddcd4((int)(local_50));
    *param_1 = FUN_001ddd04 + 1;
    uVar5 = 0;
  }
  return uVar5;
}

