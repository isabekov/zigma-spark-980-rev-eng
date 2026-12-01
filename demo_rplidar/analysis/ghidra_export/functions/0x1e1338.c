/* REVIEW(float-cast): pcode has 7 int->float and 1 float->int reinterpret casts; rewrote 7 and 0 */

int FUN_001e1338(char *param_1,char *param_2,short param_3)

{
  short sVar1;
  byte bVar2;
  undefined4 uVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  float fVar6;
  short local_42;
  short local_38;
  short local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float local_24;
  float local_20;
  float local_18;
  int local_14;
  undefined4 *local_10;
  short local_a;
  
  local_34 = 0;
  local_10 = (undefined4 *)((undefined4 *)FUN_001dfe44());
  local_14 = FUN_001e2694((float *)(&local_24));
  *param_1 = local_14 == 1;
  if ((*param_1 != '\0') || (local_14 == 2)) {
    if (*param_1 == '\0') {
      FUN_001e2588((undefined4)(&local_30));
    }
    else {
      local_30 = *local_10;
      uStack_2c = local_10[1];
      uStack_28 = local_10[2];
    }
    FUN_000a2ae0();
    uVar3 = FUN_001e1196();
    *param_2 = (char)uVar3;
  }
  if (*param_2 != '\0') {
    FUN_001e1180();
    FUN_001e2694((float *)(&local_24));
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
              ((char *)("extended rank: new dist_wrt_tp = %f"),"extended rank: new dist_wrt_tp = %f",
               SUB84((double)local_24,0),(int)((ulonglong)(double)local_24 >> 0x20));
  }
  local_42 = param_3;
  if (local_14 == 2) {
    local_18 = local_24;
    FUN_001cf826((undefined4)(&local_38));
    local_a = local_38;
    if (local_36 <= local_38) {
      local_a = local_36;
    }
    if (0 < local_a) {
      local_a = (short)((int)local_36 + (int)local_38 >> 1);
    }
    fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)local_a * (int)local_a,(byte)(in_fpscr >> 0x16) & 3));
    local_18 = local_18 + (fVar6 / 1200.0) / 1000.0;
    fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)local_a,(byte)(in_fpscr >> 0x16) & 3));
    local_20 = (fVar6 / 1000.0) * 0.075;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar5 = in_fpscr | (uint)(local_24 < -0.02) << 0x1f | (uint)(local_24 == -0.02) << 0x1e;
    uVar4 = uVar5 | (uint)NAN(local_24) << 0x1c;
    bVar2 = (byte)(uVar5 >> 0x18);
    if ((!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1))) ||
       (((*(char *)&DAT_004d4110) != '\0' && (local_a == 0)))) {
      *param_1 = '\x01';
    }
    else if (((*(char *)&DAT_004d4110) == '\x01') ||
            (((*param_2 == '\x01' || (local_a < 1)) || (uVar4 = in_fpscr, local_18 <= -local_20))))
    {
      if ((*(char *)&DAT_004d4110) == '\0') {
        fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)param_3,(byte)(uVar4 >> 0x16) & 3));
        local_42 = (short)(int)(fVar6 * 0.8333333);
      }
      else {
        FUN_001f5974((uint)(7),(int)(0));
        fVar6 = FUN_000a2ae0();
        fVar6 = -(fVar6 / 2000.0);
        uVar4 = uVar4 & 0xfffffff;
        uVar5 = uVar4 | (uint)(fVar6 < local_18) << 0x1f | (uint)(fVar6 == local_18) << 0x1e;
        bVar2 = (byte)(uVar5 >> 0x18);
        local_42 = local_a;
        if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar6) || NAN(local_18))) {
          if ((*param_2 != '\0') || (uVar5 = uVar4, local_18 < -0.09)) {
            fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)param_3,(byte)(uVar5 >> 0x16) & 3));
            sVar1 = (short)(int)(fVar6 * 0.5);
            if (local_a < sVar1) {
              local_42 = sVar1;
            }
          }
          else {
            fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)param_3,(byte)(uVar4 >> 0x16) & 3));
            local_42 = (short)(int)(fVar6 * 0.5);
          }
        }
        else {
          (*(char *)&DAT_004d4110) = '\0';
          fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)param_3,(byte)(uVar5 >> 0x16) & 3));
          sVar1 = (short)(int)(fVar6 * 0.5);
          if (local_a < sVar1) {
            local_42 = sVar1;
          }
          FUN_001f5974((uint)(7),(int)(1));
        }
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("stopping"));
      (*(char *)&DAT_004d4110) = '\x01';
      fVar6 = BITCAST(float, VCVT_S32_TO_F32((int)param_3,(byte)(in_fpscr >> 0x16) & 3));
      local_42 = (short)(int)(fVar6 * 0.5);
    }
  }
  return (int)local_42;
}

