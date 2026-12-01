/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001e740c(float param_1)

{
  DAT_00470ef8 = param_1;
  mod_1e6c0c_mini_eslam_control_log_1e71c4
            ((char *)("threshold:%f\n"),"threshold:%f\n",SUB84((double)param_1,0),
             (int)((ulonglong)(double)param_1 >> 0x20));
  return;
}

