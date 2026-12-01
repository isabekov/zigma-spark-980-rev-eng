/* REVIEW(float-cast): pcode has 2 int->float and 1 float->int reinterpret casts; rewrote 2 and 0 */

undefined4 FUN_001d2f18(undefined4 *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong uVar11;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float local_44;
  float local_40;
  char local_3b;
  char local_3a;
  char local_39;
  float local_38;
  char local_32;
  byte local_31;
  float local_30;
  float local_2c;
  
  local_32 = FUN_001e6ebc((undefined4 *)(&local_44));
  puVar2 = (undefined1 *)(FUN_001d28b4());
  local_38 = *(float *)(puVar2 + 8);
  local_2c = FUN_00029504(local_44,local_38);
  local_30 = local_44;
  puVar3 = (undefined4 *)((undefined4 *)FUN_001d28b4());
  local_50 = *puVar3;
  uStack_4c = puVar3[1];
  uStack_48 = puVar3[2];
  if (local_32 != '\0') {
    fVar10 = ABS(local_2c);
    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.5235988) << 0x1f |
            (uint)(fVar10 == 0.5235988) << 0x1e;
    in_fpscr = uVar6 | (uint)NAN(fVar10) << 0x1c;
    bVar1 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      local_39 = '\x01';
      goto LAB_001d2f8e;
    }
  }
  local_39 = '\0';
LAB_001d2f8e:
  local_3a = (*(int *)&DAT_004d1ee8) != 0;
  local_3b = (*(int *)&DAT_004d1ee8) == 1;
  local_31 = 0;
  iVar4 = FUN_001d2d38(local_2c);
  if (iVar4 == 0) {
    if ((*(byte *)&DAT_004d1f3c) != 0) {
      iVar4 = FUN_001d2928(0.06,0.5235988,(int)(0x4d1f30),(int)((int)&local_50));
      if (iVar4 == 0) {
        (*(byte *)&DAT_004d1f3c) = 0;
      }
      else {
        (*(byte *)&DAT_004d1f3c) = (*(byte *)&DAT_004d1f3c) + 1;
      }
      fVar10 = BITCAST(float, VCVT_S32_TO_F32((uint)(*(byte *)&DAT_004d1f3c),(byte)(in_fpscr >> 0x16) & 3));
      uVar6 = in_fpscr & 0xfffffff | (uint)(fVar10 < 16.0) << 0x1f | (uint)(fVar10 == 16.0) << 0x1e;
      in_fpscr = uVar6 | (uint)NAN(fVar10) << 0x1c;
      bVar1 = (byte)(uVar6 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        FUN_001cf9fa((undefined4)(0x40000),(undefined4)(200));
        (*(byte *)&DAT_004d1f3c) = 0;
        mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade: sbpc!"));
      }
    }
    if (local_39 == '\0') {
      if (((*(int *)&DAT_004d1eec) != 0) && ((*(int *)&DAT_004d1ee8) != 0)) {
        if ((((*(int *)&DAT_004d1ee8) == 1) && ((*(int *)&DAT_004d1eec) == 3)) ||
           (((*(int *)&DAT_004d1ee8) == 3 && ((*(int *)&DAT_004d1eec) == 1)))) {
          (*(float *)&DAT_004d1ef0) = (*(float *)&DAT_004d1ef0) / 2.0;
          in_fpscr = in_fpscr & 0xfffffff;
          if ((*(float *)&DAT_004d1ef0) <= 0.122173056) {
            (*(float *)&DAT_004d1ef0) = 0.122173056;
          }
          (*(int *)&DAT_004d1ee8) = 0;
          (*(int *)&DAT_004d1eec) = 0;
          if ((*(float *)&DAT_004d1ef0) == 0.122173056) {
            (*(byte *)&DAT_004d1f2c) = (*(byte *)&DAT_004d1f2c) + 1;
          }
          if ((*(byte *)&DAT_004d1f3c) == 0) {
            DAT_004d1f30 = local_50;
            DAT_004d1f34 = uStack_4c;
            DAT_004d1f38 = uStack_48;
            (*(byte *)&DAT_004d1f3c) = 1;
          }
        }
        else {
          (*(float *)&DAT_004d1ef0) = (*(float *)&DAT_004d1ef0) + (*(float *)&DAT_004d1ef0);
          in_fpscr = in_fpscr & 0xfffffff;
          if (0.34906587 <= (*(float *)&DAT_004d1ef0)) {
            (*(float *)&DAT_004d1ef0) = 0.34906587;
          }
          (*(int *)&DAT_004d1ee8) = 0;
          (*(int *)&DAT_004d1eec) = 0;
          if ((*(float *)&DAT_004d1ef0) == 0.34906587) {
            (*(byte *)&DAT_004d1f2c) = 0;
          }
        }
      }
    }
    else {
      (*(float *)&DAT_004d1ef0) = 0.34906587;
      (*(int *)&DAT_004d1ee8) = 0;
      (*(int *)&DAT_004d1eec) = 0;
      (*(byte *)&DAT_004d1f2c) = 0;
      (*(byte *)&DAT_004d1f3c) = 0;
    }
    fVar10 = BITCAST(float, VCVT_S32_TO_F32((uint)(*(byte *)&DAT_004d1f2c),(byte)(in_fpscr >> 0x16) & 3));
    if (4.0 < fVar10) {
      (*(byte *)&DAT_004d1f2c) = 0;
      FUN_001cf9fa((undefined4)(0x40000),(undefined4)(200));
      mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade: stc!"));
    }
    if ((local_3a != '\0') && (local_39 != '\x01')) {
      local_40 = (*(float *)&DAT_004d1ef0);
      local_31 = 1;
      if (local_3b == '\0') {
        local_2c = (*(float *)&DAT_004d1ef0);
      }
      else {
        local_2c = -(*(float *)&DAT_004d1ef0);
      }
      local_30 = FUN_001d27f0(local_38,local_2c);
    }
    if ((local_39 == '\0') && (local_31 == 0)) {
      *param_1 = 0x1d34ad;
    }
    else {
      uVar6 = (uint)local_31;
      fVar10 = FUN_001d2900(local_30);
      fVar7 = FUN_001d2900(local_38);
      fVar8 = FUN_001d2900(local_2c);
      fVar9 = FUN_001d2900(local_44);
      mod_19a98c_gpc_opengm_room_segmentation_log_1d2820
                ((char *)("hoslam_vfh_turn: st_vail=%d, turn to %f mdeg, cur=%f, diff=%f,vfh_dir=%f\n"),uVar6,
                 SUB84((double)fVar10,0),(int)((ulonglong)(double)fVar10 >> 0x20),(double)fVar7,
                 (double)fVar8,(double)fVar9);
      local_58 = 0xf87f;
      local_54 = 1;
      FUN_001d5920(local_30,(int *)(param_1),(undefined4 *)(&local_58),(undefined2 *)((undefined2 *)0x0),(undefined4)(0),(undefined4)(0),(int)(0x1d34ad));
      (*(int *)&DAT_004d1ed8) = (*(int *)&DAT_004d1ed8) + 1;
      (*(int *)&DAT_004d1eec) = (*(int *)&DAT_004d1ee8);
      (*(int *)&DAT_004d1ee8) = 0;
    }
    uVar11 = FUN_001e9c92();
    DAT_004d1ed4 = (undefined4)uVar11;
    uVar5 = 0;
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("hoslam_vfh_update: local trap!\n"));
    DAT_004d23bc = 0x324;
    *param_1 = 0;
    FUN_001d2a54();
    FUN_001d28d8((undefined1)(0));
    uVar5 = 1;
  }
  return uVar5;
}

