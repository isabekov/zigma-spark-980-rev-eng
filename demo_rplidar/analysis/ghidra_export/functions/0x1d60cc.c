
void FUN_001d60cc(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_001e9086();
  if (iVar2 == 2) {
    cVar1 = FUN_001d60a0();
    if (cVar1 == '\x02') {
      FUN_001c9a00((int)(3));
      mod_19a98c_gpc_opengm_room_segmentation_log_1d59ac((char *)("clean_delete_map\n"));
    }
    else if (cVar1 == '\x03') {
      FUN_001c9a00((int)(5));
      mod_19a98c_gpc_opengm_room_segmentation_log_1d59ac((char *)("clean_delete_and_recover_map\n"));
    }
  }
  return;
}

