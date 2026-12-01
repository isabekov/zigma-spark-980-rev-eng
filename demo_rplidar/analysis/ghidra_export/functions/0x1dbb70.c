
void FUN_001dbb70(void)

{
  int iVar1;
  int local_c;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("clear_map_limit\n"));
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    iVar1 = (local_c + 0x164) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] & 0xfe;
  }
  return;
}

