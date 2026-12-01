/* REVIEW(float-cast): pcode has 1 int->float and 1 float->int reinterpret casts; rewrote 1 and 0 */

void FUN_001f1e60(void)

{
  float fVar1;
  float local_14;
  int local_10;
  char local_9;
  
  local_9 = '\0';
  if ((*(uint *)&DAT_004d568c) < 9) {
LAB_001f1e8e:
    if ((*(uint *)&DAT_004d568c) < 0x65) goto LAB_001f1f16;
    if (ABS(DAT_004d5688) <= 0.008726646) goto LAB_001f1f16;
  }
  else if (ABS(DAT_004d5688) <= 0.017453292) goto LAB_001f1e8e;
  fVar1 = FUN_001f1a54(DAT_004d5688);
  mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f1888
            ((char *)("ho-deflect theta=%f\r\n"),"ho-deflect theta=%f\r\n",SUB84((double)fVar1,0),
             (int)((ulonglong)(double)fVar1 >> 0x20));
  FUN_001f1920(DAT_004d5688);
  FUN_001f5660((undefined4)(-DAT_004d5688));
  local_9 = '\x01';
  DAT_004d5688 = 0.0;
  (*(uint *)&DAT_004d568c) = 0;
LAB_001f1f16:
  local_10 = FUN_001cf78e();
  if ((1000 < (uint)(local_10 - DAT_004d57a8)) || (local_9 != '\0')) {
    local_14 = BITCAST(float, FUN_001f1958());
    FUN_001ea94c((int)(0xb),(undefined4)(local_10),(float *)(&local_14));
    DAT_004d57a8 = local_10;
  }
  return;
}

