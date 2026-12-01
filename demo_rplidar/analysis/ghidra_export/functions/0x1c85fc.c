
void FUN_001c85fc(int param_1)

{
  if ((*(int *)&DAT_004d1534) != param_1) {
    (*(int *)&DAT_004d1534) = param_1;
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("SET:dock mode %d\r\n"),param_1);
  }
  return;
}

