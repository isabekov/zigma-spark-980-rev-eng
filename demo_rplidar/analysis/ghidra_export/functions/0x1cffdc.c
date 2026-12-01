
void FUN_001cffdc(void)

{
  byte local_d;
  int local_c;
  
  local_d = 0;
  FUN_001d0082((undefined4)(&DAT_004d18dc),(undefined1 *)(&local_d),(undefined4 *)(&local_c));
  if (local_d != 0) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1cfee0
              ((char *)("hoslam event receive(%d-%d)\r\n"),(uint)local_d,local_c);
  }
  return;
}

