
char FUN_001de578(void)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 extraout_s1;
  short local_38;
  short local_36;
  float local_34 [2];
  int local_2c;
  float local_28;
  undefined4 local_1c;
  char local_d;
  char local_c;
  char local_b;
  byte local_a;
  char local_9;
  
  if (DAT_004d3b64._1_1_ == '\0') {
    local_9 = 0;
    if (DAT_004d3bd4 == '\0') {
      local_9 = '\x01';
    }
    else {
      pfVar1 = (float *)((float *)FUN_001dd0e4());
      fVar3 = FUN_001fb9d0((float *)((float *)&DAT_004d3bc8),(float *)(pfVar1));
      if (0.05 <= fVar3) {
        local_9 = '\x01';
        DAT_004d3bd4 = '\0';
      }
      else {
        local_9 = '\0';
      }
    }
    uVar2 = FUN_001dd980((undefined4 *)(&local_2c));
    local_b = (char)uVar2;
    fVar3 = FUN_000a2ae0();
    uVar2 = FUN_001dd5c4(fVar3 / 2000.0);
    local_c = (char)uVar2;
    local_a = 0;
    if (local_b != '\0') {
      local_34[0] = BITCAST(float, FUN_001dd338((int)(local_2c)));
      local_28 = local_34[0];
      uVar2 = FUN_001fa18c((float *)(local_34),(int)(local_2c));
      local_a = (byte)uVar2;
      FUN_001f4cdc((undefined2 *)(&local_36),(undefined2 *)(&local_38));
      mod_19a98c_gpc_opengm_room_segmentation_log_1dd000
                ((char *)("out_area:last:%d,v(%d,%d) in_frontier:%d"),(uint)DAT_004d3bfc,(int)local_36,
                 (int)local_38,(uint)local_a);
    }
    if (local_c != '\0') {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip92:wf_spot_go_out"));
    }
    if ((((local_b == '\0') || (DAT_004d3bfc == 0)) || (local_a == 1)) &&
       ((local_c == '\0' || (local_9 == '\0')))) {
      local_d = '\0';
    }
    else {
      local_d = '\x01';
    }
    if (local_d != '\0') {
      local_1c = FUN_001dd338((int)(local_2c));
      FUN_001ddba0((undefined4)(local_1c),(undefined4)(extraout_s1),(undefined4)(local_2c));
      FUN_001ddcd4((int)(local_2c));
    }
    uVar2 = FUN_001dd74c(0.0);
    DAT_004d3bfc = (byte)uVar2;
  }
  else {
    local_d = '\0';
  }
  return local_d;
}

