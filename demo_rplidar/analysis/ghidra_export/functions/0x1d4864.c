
undefined1 FUN_001d4864(void)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint local_38 [3];
  float local_2c;
  uint local_28;
  float local_24;
  char local_11;
  float local_10;
  char local_a;
  undefined1 local_9;
  
  local_9 = 0;
  FUN_001f3408((undefined4 *)(&local_28));
  FUN_001f3f34((undefined4 *)(local_38));
  local_a = local_38[0] < local_28;
  if (!(bool)local_a) {
    local_24 = local_2c;
  }
  local_10 = local_24;
  pfVar2 = (float *)((float *)FUN_001d4610());
  local_48 = *pfVar2;
  local_44 = pfVar2[1];
  local_40 = pfVar2[2];
  if ((local_a == '\0') || (bVar1 = FUN_001f3c18((float *)(&local_3c),(int)((int)&local_48),(int)(0)), !bVar1)) {
    local_11 = '\0';
  }
  else {
    local_11 = '\x01';
  }
  if (local_11 != '\x01') {
    local_3c = FUN_001f3a78(local_10,(int)(0));
  }
  local_40 = FUN_001d27f0(local_40,local_3c);
  iVar3 = FUN_001eaae4(local_48,(undefined4)(local_44),(undefined4)(local_40));
  local_9 = iVar3 == 0;
  mod_19a98c_gpc_opengm_room_segmentation_log_1d4530((char *)("GetWFLoopWithPose:%d\r\n"),(uint)(byte)local_9)
  ;
  return local_9;
}

