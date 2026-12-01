
undefined1 FUN_001e36f8(void)

{
  bool bVar1;
  float *pfVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_15;
  undefined4 local_14;
  int local_10;
  undefined1 local_9;
  
  local_9 = 0;
  local_10 = 1;
  while( true ) {
    if (2 < local_10) {
      return local_9;
    }
    pfVar2 = (float *)((float *)FUN_001e35e8());
    local_38 = *pfVar2;
    local_2c = pfVar2[1];
    local_14 = 0x3ecccccd;
    local_28 = local_38 - 0.4;
    local_24 = local_2c + 0.4;
    local_20 = 0x3f4ccccd;
    local_1c = 0x3f4ccccd;
    local_34 = local_2c + 0.4 + 0.1;
    local_30 = local_38;
    local_15 = FUN_001e360c((undefined4 *)((undefined4 *)0xea60),(float *)(&local_38),(float *)(&local_28),(char)('\0'),(byte)(1));
    bVar1 = FUN_001e38ac();
    if (!bVar1) break;
    if (local_15 != '\0') {
      mod_19a98c_gpc_opengm_room_segmentation_log_1e359c((char *)("region_evade: untrapped done\n"));
      return 1;
    }
    local_10 = local_10 + 1;
  }
  mod_19a98c_gpc_opengm_room_segmentation_log_1e359c
            ((char *)("region_evade: untrapped after %d attempts\n"),local_10);
  return 1;
}

