/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

bool FUN_001f3c18(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  uint local_3c [2];
  uint local_34;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  char local_11;
  float local_10;
  float local_c;
  
  FUN_001f3408((undefined4 *)(local_3c));
  local_11 = '\0';
  if (((*(char *)&DAT_004d5930) != '\0') && (local_3c[0] < (*(uint *)&DAT_004d5934))) {
    local_1c = DAT_004d592c;
    local_40 = FUN_00029504(DAT_004d592c,*(float *)(param_2 + 8));
    local_11 = FUN_001f3b08((float *)(&local_40),(int)((int)local_3c),(int)(param_3));
  }
  if ((local_11 != '\x01') && (local_3c[0] < (*(uint *)&DAT_004d5928))) {
    for (local_18 = 0; local_18 < 7; local_18 = local_18 + 1) {
      if ((*(uint *)(&DAT_00470f10 + local_18 * 0xc) & local_34) != 0) {
        local_c = *(float *)(&DAT_004d58dc + local_18 * 8);
        local_10 = *(float *)(&DAT_004d58e0 + local_18 * 8);
        break;
      }
    }
    mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234
              ((char *)("dist:%f dir:%f\r\n"),"dist:%f dir:%f\r\n",SUB84((double)local_c,0),
               (int)((ulonglong)(double)local_c >> 0x20),
               (double)(local_10 * 180.0) / 3.141592653589793);
    fVar1 = FUN_000a2ae0();
    if (local_c < fVar1 / 2000.0 + 0.03) {
      FUN_001f18d4((float *)(&local_58));
      if (3.1415927 < local_10) {
        local_10 = local_10 - 6.2831855;
      }
      local_10 = -local_10;
      local_20 = FUN_001d27f0(DAT_004d5924,local_10);
      FUN_001fbd2c(local_c,local_20,(float *)((float *)&DAT_004d591c),(float *)(&local_4c));
      local_24 = FUN_001d27f0(local_10,1.5707964);
      local_28 = atan2f(local_48 - local_54,local_4c - local_58);
      local_1c = FUN_001d27f0(local_28,1.5707964);
      local_40 = FUN_00029504(local_1c,local_50);
      mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234
                ((char *)(" L_B_T:%d\r\n"),(int)(longlong)((local_40 * 180.0) / 3.1415927));
      local_11 = '\x01';
    }
  }
  if (local_11 == '\x01') {
    *param_1 = local_40;
  }
  return local_11 == '\x01';
}

