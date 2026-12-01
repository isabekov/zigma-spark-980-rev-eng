/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_001dc068(float param_1,undefined4 param_2)

{
  float local_18;
  undefined4 local_14;
  char local_d;
  int local_c;
  
  local_18 = param_1;
  local_14 = param_2;
  DAT_004d39f0 = FUN_001db6b0((float *)(&local_18));
  local_d = (char)(((byte)(&DAT_004d28f5)[(DAT_004d39f0 + 0x144) * 8] & 7) >> 2);
  local_c = DAT_004d39f0;
  if (local_d == '\0') {
    DAT_004d39f8 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f4 + DAT_004d39f0 * 0xc)));
  }
  else {
    DAT_004d39f8 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + DAT_004d39f0 * 0xc)));
  }
  if (local_d == '\0') {
    DAT_004d39fc = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + local_c * 0xc)));
  }
  else {
    DAT_004d39fc = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + local_c * 0xc)));
  }
  if (local_d == '\0') {
    DAT_004d3a00 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + local_c * 0xc)));
  }
  else {
    DAT_004d3a00 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f4 + local_c * 0xc)));
  }
  if (local_d == '\0') {
    DAT_004d3a04 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + local_c * 0xc)));
  }
  else {
    DAT_004d3a04 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + local_c * 0xc)));
  }
  mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
            ((char *)("make_false_border:%d,%d,%d,%d\n"),DAT_004d39f0,SUB84((double)DAT_004d39f8,0),
             (int)((ulonglong)(double)DAT_004d39f8 >> 0x20),SUB84((double)DAT_004d39fc,0));
  return 1;
}

