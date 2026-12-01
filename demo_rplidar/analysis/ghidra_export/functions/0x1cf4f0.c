
void FUN_001cf4f0(byte param_1)

{
  if (param_1 != (*(byte *)&DAT_00470e58)) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("hoslam_set_state_switching(%d->%d)"),(uint)(*(byte *)&DAT_00470e58),(uint)param_1);
    (*(byte *)&DAT_00470e58) = param_1;
  }
  return;
}

