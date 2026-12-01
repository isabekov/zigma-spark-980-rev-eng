
void FUN_001db87c(int param_1,int param_2)

{
  int iVar1;
  int local_18;
  int local_c;
  
  FUN_001d7d90();
  local_18 = param_2;
  if (0xd8 < param_2 * 4 + DAT_004d39d4) {
    iVar1 = -DAT_004d39d4 + 0xd8;
    local_18 = -DAT_004d39d4 + 0xdb;
    if (-1 < iVar1) {
      local_18 = iVar1;
    }
    local_18 = local_18 >> 2;
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("virtual_wall_add_forbidden_area, count limit->%d\n"),local_18);
  }
  for (local_c = 0; local_c < local_18; local_c = local_c + 1) {
    FUN_001d7e48((short *)((short *)(param_1 + local_c * 0x30)),(uint)(1));
  }
  DAT_004d3a1b = 1;
  return;
}

