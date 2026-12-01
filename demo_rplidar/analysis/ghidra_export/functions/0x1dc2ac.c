
void FUN_001dc2ac(void)

{
  int va1;
  int iVar1;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  for (local_14 = 0; local_14 < 0x20; local_14 = local_14 + 1) {
    iVar1 = local_14 * 8;
    local_18 = iVar1 + 0x4d3314;
    if (((((&DAT_004d3315)[iVar1] & 1) != 0) && (((&DAT_004d3315)[iVar1] & 8) == 0)) &&
       (((&DAT_004d3315)[iVar1] & 4) == 0)) {
      local_24 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f4 + local_14 * 0xc)));
      local_20 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + local_14 * 0xc)));
      FUN_001dc9a6((int *)((int *)&DAT_004d3a24),(undefined4)(&local_24));
    }
  }
  local_1c = 0x3e19999a;
  FUN_000ca590(0.15,(int *)((int *)&DAT_004d3a24),(int *)((int *)&DAT_004d3a30),(float *)((float *)0x0),(int)(0),(char)('\x01'));
  iVar1 = FUN_001dc9e8((int *)((int *)&DAT_004d3a24));
  va1 = FUN_001dc9e8((int *)((int *)&DAT_004d3a30));
  mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("vw: room_polygon= %d/%d\n"),iVar1,va1);
  return;
}

