/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001d38ec(undefined4 *param_1,float *param_2,float *param_3,char param_4)

{
  DAT_004d1ed0 = 0;
  if (-1 < (int)param_1) {
    DAT_004d1ed0 = 1;
    if ((int)param_1 < 1) {
      param_1 = (undefined4 *)(&DAT_0002bf20);
    }
    (*(undefined4 **)&DAT_004d1ee4) = (undefined4 *)(param_1);
    mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade_start: timeout=%d\n"),(int)param_1);
  }
  if (param_2 != (float *)0x0) {
    DAT_004d1ed0 = DAT_004d1ed0 | 2;
    (*(float *)&DAT_004d1ec8) = *param_2;
    DAT_004d1ecc = param_2[1];
    mod_19a98c_gpc_opengm_room_segmentation_log_1d2820
              ((char *)("evade_start: target=(%f,%f)\n"),"evade_start: target=(%f,%f)\n",
               SUB84((double)(*(float *)&DAT_004d1ec8),0),(int)((ulonglong)(double)(*(float *)&DAT_004d1ec8) >> 0x20),
               (double)DAT_004d1ecc);
  }
  if (param_3 != (float *)0x0) {
    DAT_004d1ed0 = DAT_004d1ed0 | 4;
    DAT_004d1eb8 = *param_3;
    DAT_004d1ebc = *param_3 + param_3[2];
    DAT_004d1ec0 = param_3[1] - param_3[3];
    DAT_004d1ec4 = param_3[1];
    mod_19a98c_gpc_opengm_room_segmentation_log_1d2820
              ((char *)("evade_start: rect=(%f,%f,%f,%f)\n"),"evade_start: rect=(%f,%f,%f,%f)\n",
               SUB84((double)DAT_004d1eb8,0),(int)((ulonglong)(double)DAT_004d1eb8 >> 0x20),
               (double)DAT_004d1ebc,(double)DAT_004d1ec0,(double)DAT_004d1ec4);
  }
  if (param_4 != '\0') {
    DAT_004d1ed0 = DAT_004d1ed0 | 8;
    mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade_start: check_loop\n"));
  }
  FUN_001e6e84();
  FUN_001d2a48();
  FUN_001d28d8((undefined1)(1));
  mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("queue hoslam_vfh_turn\n"));
  FUN_001d5b56((undefined4)(0x1d3879),(undefined4)(0),(undefined1)(1));
  return;
}

