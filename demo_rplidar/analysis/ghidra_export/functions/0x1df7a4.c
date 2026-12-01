/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 1 and 1 */

undefined4 FUN_001df7a4(int param_1)

{
  char cVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  ulonglong uVar6;
  float afStack_30 [2];
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  float local_18;
  float *local_14;
  
  local_14 = (float *)(*(float **)(param_1 + 0x20));
  local_28 = *local_14;
  fStack_24 = local_14[1];
  fStack_20 = local_14[2];
  uVar6 = FUN_001e9c92();
  local_18 = BITCAST(float, uVar6);
  cVar1 = FUN_001dd094();
  if ((cVar1 == '\0') || ((uint)(BITCAST(int, local_18) - (int)local_14[3]) < 0x65)) {
    cVar1 = FUN_001de578();
    if (cVar1 != '\0') {
      DAT_004d3f2c = 2;
      DAT_004d23bc = 0x2be;
      return 1;
    }
    iVar4 = FUN_001dbe88();
    if (iVar4 != 0) {
      FUN_001dbd28((undefined4)(2));
      DAT_004d3f2c = 3;
      DAT_004d23bc = 0x2be;
      return 1;
    }
  }
  else {
    local_14[3] = local_18;
    pfVar3 = (float *)((float *)FUN_001dd0e4());
    local_1c = FUN_001fb9d0((float *)(pfVar3),(float *)(&local_28));
    fVar5 = FUN_000a2ae0();
    if (local_1c < fVar5 / 1000.0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("valid bump/cliff near target"));
      DAT_004d3f2c = 1;
      DAT_004d23bc = 0x2be;
      return 1;
    }
    iVar4 = FUN_001df5ac((float *)(afStack_30));
    if (((iVar4 != 0) || (iVar4 = FUN_001df694((float *)(afStack_30)), iVar4 != 0)) &&
       (bVar2 = FUN_001eb4bc((float *)(afStack_30)), bVar2)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("valid bump/cliff edge clean pose"));
      DAT_004d3f2c = 1;
      DAT_004d23bc = 0x2be;
      return 1;
    }
  }
  return 0;
}

