/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001f42b4(float param_1,float param_2,float param_3,float param_4)

{
  DAT_004d5a50 = param_1;
  DAT_004d5a54 = param_2;
  DAT_004d5a58 = param_3;
  DAT_004d5a5c = param_4;
  mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f420c
            ((char *)("ive:%f,%f,%f,%f\r\n"),"ive:%f,%f,%f,%f\r\n",SUB84((double)param_1,0),
             (int)((ulonglong)(double)param_1 >> 0x20),(double)param_2,(double)param_3,
             (double)param_4);
  return;
}

