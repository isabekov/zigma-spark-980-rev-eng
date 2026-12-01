/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_001d2b3c(void)

{
  bool bVar1;
  char cVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar3 = (float *)((float *)FUN_001d28b4());
  local_14 = *pfVar3;
  local_10 = pfVar3[1];
  if ((DAT_004d1ed0 & 2) != 0) {
    local_c = FUN_001fb9d0((float *)(&local_14),(float *)(&DAT_004d1ec8));
    fVar6 = FUN_000a2ae0();
    if (local_c < fVar6 / 2000.0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d2820
                ((char *)("evade_done: reach target(%f,%f)(%f,%f)\n"),
                 "evade_done: reach target(%f,%f)(%f,%f)\n",SUB84((double)local_14,0),
                 (int)((ulonglong)(double)local_14 >> 0x20),(double)local_10,(double)(*(float *)&DAT_004d1ec8),
                 (double)DAT_004d1ecc);
      DAT_004d1f28 = 1;
      return 1;
    }
  }
  if (((DAT_004d1ed0 & 4) == 0) ||
     (uVar4 = FUN_001d2ab4(local_14,local_10), ((uVar4 ^ 1) & 0xff) == 0)) {
    if ((DAT_004d1ed0 & 8) != 0) {
      cVar2 = FUN_001e6f04();
      if ((cVar2 == '\0') || (cVar2 = FUN_001dc874(), cVar2 == '\0')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade_done: out of loop\n"));
        DAT_004d1f28 = 1;
        return 1;
      }
    }
    uVar5 = 0;
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade_done: out of rect\n"));
    DAT_004d1f28 = 1;
    uVar5 = 1;
  }
  return uVar5;
}

