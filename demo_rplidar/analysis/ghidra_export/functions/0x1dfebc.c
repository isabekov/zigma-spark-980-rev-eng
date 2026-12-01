
void FUN_001dfebc(float param_1,short param_2)

{
  float fVar1;
  
  if (param_1 == 0.0) {
    fVar1 = FUN_000a2ae0();
    DAT_004d4104 = (fVar1 / 2000.0) * 0.7;
  }
  else if ((param_1 <= 0.0) || (1.0 <= param_1)) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
              ((char *)("Action: invalid rank width = %d, ignoring\r\n"),(int)(param_1 * 1000.0));
  }
  else {
    DAT_004d4104 = param_1;
  }
  if (param_2 == 0) {
    DAT_00470ee8 = 300;
  }
  else if (param_2 < 1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
              ((char *)("Action: invalid drive speed = %d, ignoring"),(int)param_2);
  }
  else {
    DAT_00470ee8 = param_2;
  }
  return;
}

