
void FUN_001cc2a0(void)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  uint in_fpscr;
  float fVar5;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  
  FUN_001f5840();
  bVar3 = FUN_001f4180();
  if (bVar3) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("start error: has cliff!"));
    FUN_001cf5b4((undefined4)(5));
    FUN_001cf20c();
  }
  cVar4 = FUN_001c9868();
  if (cVar4 != '\0') {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("start error: wheel drop!"));
    FUN_001cf5b4((undefined4)(4));
    FUN_001cf20c();
  }
  local_c = 10;
  local_10 = 0;
  while (0 < local_c) {
    local_c = local_c + -1;
    FUN_001f57c0((undefined4 *)(&local_18),(undefined4 *)(&local_1c));
    local_14 = sqrtf(local_18 * local_18 + local_1c * local_1c);
    uVar1 = in_fpscr & 0xfffffff | (uint)(local_14 < 0.17453294) << 0x1f |
            (uint)(local_14 == 0.17453294) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(local_14) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      local_10 = local_10 + 1;
    }
    FUN_000f3958((int)(0x14));
  }
  local_c = local_c + -1;
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("tilt->%d,%d"),10,local_10);
  fVar5 = BITCAST(float, VCVT_S32_TO_F32(local_10,(byte)(in_fpscr >> 0x16) & 3));
  if (7.0 <= fVar5) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("start error: robot tilt!"));
    FUN_001cf5b4((undefined4)(0x12));
  }
  FUN_001f57f4();
  return;
}

