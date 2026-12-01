
char FUN_001caf68(int param_1)

{
  char cVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float local_30;
  float fStack_2c;
  float fStack_28;
  char local_21;
  float local_20;
  float local_1c;
  float *local_18;
  char local_11;
  
  local_18 = (float *)(*(float **)(param_1 + 0x20));
  pfVar3 = (float *)((float *)FUN_001c98fc());
  local_30 = *pfVar3;
  fStack_2c = pfVar3[1];
  fStack_28 = pfVar3[2];
  local_1c = FUN_001fb9d0((float *)(&local_30),(float *)(BITCAST(float *, local_18[6])));
  local_20 = FUN_000a2ae0();
  local_20 = local_20 / 1000.0;
  uVar4 = FUN_001dbe88();
  local_21 = (char)uVar4;
  if (((local_1c < local_20) && ((iVar5 = FUN_001c988c(), iVar5 != 0 || (local_21 != '\0')))) ||
     (cVar1 = FUN_001d496c(), cVar1 != '\0')) {
    local_11 = '\x01';
  }
  else {
    local_11 = '\0';
  }
  iVar5 = FUN_001e8ddc();
  if ((iVar5 == 1) && (local_21 != '\0')) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("  term out region"));
    local_11 = '\x01';
  }
  if (local_11 == '\0') {
    iVar5 = FUN_001c8370();
    if ((iVar5 == 0xd) && (bVar2 = FUN_001f6d16(), bVar2)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("term_fd"));
      DAT_004d23bc = 0x326;
      local_11 = '\x01';
    }
    else if ((*(char *)(local_18 + 9) != '\x01') &&
            (((iVar5 = FUN_001c988c(), iVar5 != 0 &&
              (fVar6 = local_18[8], local_18[8] = BITCAST(float, (BITCAST(int, fVar6) + 1)), 0x14 < BITCAST(uint, fVar6))) &&
             (cVar1 = FUN_001caedc((float *)(local_18)), cVar1 != '\0')))) {
      DAT_004d23bc = 0x2be;
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("  term_near_obs max bump count"));
      local_11 = '\x01';
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("  term_near_obs near"));
    DAT_004d23bc = 0x2be;
  }
  iVar5 = FUN_001c988c();
  *(bool *)(local_18 + 9) = iVar5 != 0;
  return local_11;
}

