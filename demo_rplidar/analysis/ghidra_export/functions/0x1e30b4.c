/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001e30b4(undefined4 param_1,float param_2,float param_3)

{
  DAT_004d4298 = param_1;
  DAT_004d429c = param_2;
  DAT_004d42a0 = param_3;
  FUN_001f19cc((float *)((float *)&DAT_004d42a8));
  FUN_001e2dd4();
  mod_19a98c_gpc_opengm_room_segmentation_log_1e2d18
            ((char *)("straight %f %f\r\n"),"straight %f %f\r\n",SUB84((double)DAT_004d429c,0),
             (int)((ulonglong)(double)DAT_004d429c >> 0x20),(double)DAT_004d42a0);
  FUN_001d5b56((undefined4)(&LAB_001e2f6c_1),(undefined4)(0),(undefined1)(1));
  return;
}

