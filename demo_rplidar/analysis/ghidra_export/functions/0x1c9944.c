
undefined4 FUN_001c9944(char param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;
  
  cVar3 = FUN_001eb264();
  if (cVar3 == '\0') {
    iVar5 = FUN_001f573c();
    if (iVar5 == 0) {
      iVar5 = FUN_001cf78e();
      do {
        while( true ) {
          iVar6 = FUN_001f573c();
          if (iVar6 != 0) {
            return 0;
          }
          iVar6 = FUN_001cf774((int)(iVar5));
          fVar8 = BITCAST(float, VCVT_U32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 6400.0) << 0x1f |
                  (uint)(fVar8 == 6400.0) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(fVar8) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("gtm\r\n"));
            FUN_001cf5b4((undefined4)(0x13));
            FUN_001cf20c();
          }
          if (param_1 == '\0') break;
          FUN_001c86f0();
        }
        bVar4 = FUN_001cf9c8();
      } while (!bVar4);
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

