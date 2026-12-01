
void FUN_001db918(void)

{
  int iVar1;
  int local_10;
  int local_c;
  
  (*(undefined4 *)&DAT_004d39d4) = 0x24;
  local_c = 0;
  for (local_10 = 0x24; local_10 < 0xd8; local_10 = local_10 + 1) {
    if (((&DAT_004d28f5)[(local_10 + 0x144) * 8] & 1) != 0) {
      local_c = local_c + 1;
    }
    iVar1 = (local_10 + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] & 0xfe;
  }
  mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("vw:clear %d lines\n"),local_c);
  (*(undefined1 *)&DAT_004d39e8) = 0;
  (*(undefined4 *)&DAT_004d39ec) = 0xffffffff;
  (*(undefined4 *)&DAT_004d39f0) = 0xffffffff;
  (*(undefined4 *)&DAT_004d39f4) = 0xffffffff;
  DAT_004d3a1b = 1;
  return;
}

