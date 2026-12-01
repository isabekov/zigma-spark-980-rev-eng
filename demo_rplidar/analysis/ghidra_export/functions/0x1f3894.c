/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001f3894(float param_1,byte param_2)

{
  DAT_004d592c = param_1;
  DAT_004d5934 = FUN_001cf78e();
  DAT_004d5930 = param_2;
  mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234
            ((char *)("laser_fobs_dir:%d,%f\r\n"),(uint)param_2,SUB84((double)param_1,0),
             (int)((ulonglong)(double)param_1 >> 0x20));
  return;
}

