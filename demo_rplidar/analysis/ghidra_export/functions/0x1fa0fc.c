/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001fa0fc(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_001f9de0((undefined4)(&DAT_004d66e4),(undefined4 *)(param_1),(undefined4 *)(param_2),(undefined4)(param_3),(undefined4)(param_4));
  mod_1f5974_mini_eslam_dock_spot_log_1f9d60
            ((char *)("front(%f,%f),back(%f,%f),area_id:%d\r\n"),"front(%f,%f),back(%f,%f),area_id:%d\r\n",
             SUB84((double)*param_1,0),(int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1]
             ,(double)*param_2,(double)param_2[1],param_4);
  return;
}

