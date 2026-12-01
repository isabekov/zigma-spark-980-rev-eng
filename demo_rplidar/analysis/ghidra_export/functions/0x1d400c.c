
undefined4 FUN_001d400c(void)

{
  uint uVar1;
  char cVar2;
  uint in_fpscr;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float afStack_30 [3];
  short local_24 [6];
  float local_18;
  char local_11;
  
  local_11 = '\0';
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[2] = -200;
  local_24[3] = -200;
  local_24[0] = 0;
  local_24[1] = 0;
  (*(char *)&DAT_004d1f48) = '\x01';
  FUN_001f1a3c((undefined4)(&DAT_004d204c));
  DAT_004d2058 = BITCAST(float, FUN_001f5640());
  FUN_001f5a24();
  FUN_001f5974((uint)(6),(int)(0));
  FUN_001f57f4();
  DAT_004d1f4a = '\0';
  do {
    while ((FUN_001c86f0(), (*(char *)&DAT_004d1f48) != '\0' && (DAT_004d1f49 == -0x62))) {
      if (DAT_004d1f4a != -0x62) {
        uVar3 = FUN_001f5640();
        FUN_001e30b4((undefined4)(uVar3),0.0,1000.0);
        DAT_004d1f4a = DAT_004d1f49;
      }
    }
    if (DAT_004d1f4a != '\0') {
      DAT_004d1f4a = '\0';
      FUN_001d4474((short *)(local_24),(int)(1));
    }
    FUN_001cf826((undefined4)(local_24 + 4));
    if ((DAT_004d1f49 == -0x62) || (DAT_004d1f49 == -0x61)) {
      FUN_001f1a3c((undefined4)(afStack_30));
      local_18 = FUN_001fb9d0((float *)(afStack_30),(float *)((float *)&DAT_004d204c));
      if (DAT_00470e5e != -1) {
        fVar5 = BITCAST(float, VCVT_S32_TO_F32((int)DAT_00470e5e,(byte)(in_fpscr >> 0x16) & 3));
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 / 100.0 == local_18) << 0x1e;
        in_fpscr = uVar1 | (uint)(local_18 <= fVar5 / 100.0) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          local_11 = '\x01';
        }
      }
    }
    else if ((-1 < DAT_00470e60) && (DAT_00470e60 < 0xb5)) {
      fVar5 = BITCAST(float, FUN_001f5640());
      fVar5 = FUN_00029504(fVar5,DAT_004d2058);
      fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)DAT_00470e60,(byte)(in_fpscr >> 0x16) & 3));
      fVar4 = (fVar4 / 180.0) * 3.1415927;
      uVar1 = in_fpscr & 0xfffffff | (uint)(ABS(fVar5) < fVar4) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(ABS(fVar5)) || NAN(fVar4)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_11 = '\x01';
        mod_19a98c_gpc_opengm_room_segmentation_log_1d3b50((char *)("tang:break \r\n"));
      }
    }
    if (((DAT_004d1f49 == -0x62) && (cVar2 = FUN_001d3be4(), cVar2 != '\0')) &&
       ((DAT_004d17bc._1_1_ & 0x30) != 0x10)) {
      local_11 = '\x01';
    }
    if (local_11 == '\x01') {
      cVar2 = FUN_001d3be4();
      if (cVar2 == '\x01') {
        memset(&DAT_004d1f40,0,4);
      }
      else {
        local_11 = '\0';
      }
    }
    cVar2 = FUN_001d3fc4((short *)(&DAT_004d1f40),(short *)(&DAT_004d1f44));
    if (cVar2 != '\x01') {
      if ((local_24[4] == 0) || (local_24[5] == 0)) {
        if ((DAT_004d1f49 == -0x62) || (DAT_004d1f49 == -0x61)) {
          FUN_001f5974((uint)(7),(int)(1));
        }
        else {
          FUN_001f5974((uint)(7),(int)(0));
        }
        FUN_001d4474((short *)(&DAT_004d1f40),(int)(1));
        (*(undefined2 *)&DAT_004d1f44) = (*(undefined2 *)&DAT_004d1f40);
        DAT_004d1f46 = DAT_004d1f42;
      }
      else {
        FUN_001d4474((short *)(local_24),(int)(1));
      }
    }
  } while ((*(char *)&DAT_004d1f48) == '\x01');
  memset(&DAT_004d1f40,0,4);
  FUN_001d4474((short *)(&DAT_004d1f40),(int)(1));
  return 0;
}

