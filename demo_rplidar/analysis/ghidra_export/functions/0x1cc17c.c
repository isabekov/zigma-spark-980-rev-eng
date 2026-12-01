/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

bool FUN_001cc17c(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float local_20;
  float fStack_1c;
  undefined1 local_15;
  float *local_14;
  
  local_14 = (float *)(*(float **)(param_1 + 0x20));
  pfVar1 = (float *)((float *)FUN_001c98fc());
  local_20 = *pfVar1;
  fStack_1c = pfVar1[1];
  fVar2 = FUN_001fb9d0((float *)(local_14),(float *)(&local_20));
  fVar3 = local_14[2];
  local_15 = fVar3 < fVar2;
  if ((bool)local_15) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("  term when distance > %f"),"  term when distance > %f",SUB84((double)local_14[2],0),
               (int)((ulonglong)(double)local_14[2] >> 0x20));
    DAT_004d23bc = 0x2be;
  }
  return fVar3 < fVar2;
}

