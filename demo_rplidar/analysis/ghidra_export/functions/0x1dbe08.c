
void FUN_001dbe08(int param_1)

{
  if (DAT_004d3a19 != '\x01') {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("virtual_wall_set_current_border(%d)\n"),param_1);
    DAT_004d39ec = DAT_004d39f0;
    (*(undefined4 *)&DAT_004d39f4) = 0xffffffff;
    DAT_004d39f0 = param_1;
  }
  return;
}

