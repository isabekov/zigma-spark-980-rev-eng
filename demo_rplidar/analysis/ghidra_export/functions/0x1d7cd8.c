
void FUN_001d7cd8(void)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_c = 0;
  for (local_10 = 0x24; local_10 < 0xd8; local_10 = local_10 + 1) {
    if ((((&DAT_004d28f5)[(local_10 + 0x144) * 8] & 1) != 0) &&
       (((byte)(&DAT_004d28f5)[(local_10 + 0x144) * 8] & 3) >> 1 == 0)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("vw: clear_line[%d]\n"),local_10);
      iVar1 = (local_10 + 0x144) * 8;
      (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] & 0xfe;
      local_c = local_c + 1;
    }
  }
  DAT_004d39d4 = DAT_004d39d4 - local_c;
  return;
}

