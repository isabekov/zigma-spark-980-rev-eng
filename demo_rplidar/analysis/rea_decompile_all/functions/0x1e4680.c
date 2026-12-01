// rea decompile_all
// name: FUN_001e4680
// address: 0x1e4680
// body: available
// range: 0x1e4680-0x1e46d9 inclusive
// range: 0x1e46fc-0x1e4aef inclusive
// range: 0x1e4bb4-0x1e4e91 inclusive
// range: 0x1e4eb4-0x1e4ecd inclusive
// range: 0x1e4f64-0x1e5049 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e4680(short param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_8c [12];
  short local_80;
  short local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined4 local_78;
  undefined1 auStack_74 [4];
  short local_70;
  short local_6e;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  undefined2 local_60;
  undefined2 local_5e;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 auStack_4c [4];
  short local_48;
  short local_46;
  undefined2 local_44;
  undefined2 local_42;
  float local_40;
  float local_3c;
  short local_36;
  float local_34;
  short local_2e;
  int local_2c;
  uint local_28;
  float local_24;
  
  local_2c = DAT_004d4700;
  local_44 = 0;
  local_42 = 0;
  if ((DAT_004d482c != DAT_004d4700) && (DAT_004d482c = DAT_004d4700, DAT_004d4700 != 5)) {
    FUN_001eb424();
  }
  switch(local_2c) {
  case 0:
    DAT_004d4704 = 1;
    DAT_004d4700 = 5;
    DAT_004d4708 = FUN_001e9c92();
    FUN_001f4d90(&DAT_004d470c);
  case 5:
    FUN_001cf826(&local_48);
    if ((local_48 != 0) || (local_46 != 0)) {
      FUN_001d47bc(&local_44,&DAT_004d471c);
      break;
    }
    FUN_001e24fc(&local_5c);
    FUN_001e6688(&local_5c,auStack_4c,&local_50);
    if ((DAT_004d4724 == 0) || (DAT_004d4704 != 2)) {
LAB_001e4810:
      if ((DAT_004d4724 != 0) && (DAT_004d4704 == 4)) {
        fVar5 = (float)FUN_00029504(local_50,-DAT_004d46e8);
        uVar4 = in_fpscr & 0xfffffff;
        if (0.0 <= fVar5) {
          fVar5 = (float)FUN_00029504(local_50,-DAT_004d46e8);
          uVar4 = uVar4 & 0xfffffff | (uint)(fVar5 < 0.3926991) << 0x1f |
                  (uint)(fVar5 == 0.3926991) << 0x1e;
          in_fpscr = uVar4 | (uint)NAN(fVar5) << 0x1c;
          bVar2 = (byte)(uVar4 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_001e48b0;
        }
        else {
          fVar5 = (float)FUN_00029504(local_50,-DAT_004d46e8);
          in_fpscr = uVar4 & 0xfffffff;
          if (fVar5 < -0.3926991) {
LAB_001e48b0:
            DAT_004d4700 = 7;
            fVar6 = -DAT_004d46e8;
            fVar5 = (float)FUN_001e24ac();
            FUN_001e3d4c("vine_one ROT 2:%d,%d,rs:%d,%d,%d,th:%d\r\n",
                         (int)((local_50 * 180.0) / 3.1415927),(int)((fVar6 * 180.0) / 3.1415927),
                         (int)(local_5c * 1000.0),(int)(local_58 * 1000.0),(int)(local_54 * 1000.0),
                         (int)(fVar5 * 1000.0));
            goto LAB_001e4a36;
          }
        }
      }
      if ((DAT_004d4704 == 1) || (DAT_004d4724 == 0)) {
        fVar5 = (float)FUN_00029504(local_50,0);
        uVar4 = in_fpscr & 0xfffffff;
        if (0.0 <= fVar5) {
          fVar5 = (float)FUN_00029504(local_50,0);
          uVar4 = uVar4 & 0xfffffff | (uint)(fVar5 < 0.3926991) << 0x1f |
                  (uint)(fVar5 == 0.3926991) << 0x1e;
          in_fpscr = uVar4 | (uint)NAN(fVar5) << 0x1c;
          bVar2 = (byte)(uVar4 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_001e49d6;
        }
        else {
          fVar5 = (float)FUN_00029504(local_50,0);
          in_fpscr = uVar4 & 0xfffffff;
          if (fVar5 < -0.3926991) {
LAB_001e49d6:
            DAT_004d4700 = 7;
            FUN_001e3d4c("vine_one ROT 3:%d\r\n",(int)((local_50 * 180.0) / 3.1415927));
            goto LAB_001e4a36;
          }
        }
      }
      DAT_004d4700 = DAT_004d4704;
      FUN_001e4038(DAT_004d4704,(int)param_1,&DAT_004d4718,&DAT_004d471c,&DAT_004d4720);
    }
    else {
      fVar5 = (float)FUN_00029504(local_50,DAT_004d46e8);
      uVar4 = in_fpscr & 0xfffffff;
      if (0.0 <= fVar5) {
        fVar5 = (float)FUN_00029504(local_50,DAT_004d46e8);
        uVar4 = uVar4 & 0xfffffff | (uint)(fVar5 < 0.3926991) << 0x1f |
                (uint)(fVar5 == 0.3926991) << 0x1e;
        in_fpscr = uVar4 | (uint)NAN(fVar5) << 0x1c;
        bVar2 = (byte)(uVar4 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_001e4810;
      }
      else {
        fVar5 = (float)FUN_00029504(local_50,DAT_004d46e8);
        in_fpscr = uVar4 & 0xfffffff;
        if (-0.3926991 <= fVar5) goto LAB_001e4810;
      }
      DAT_004d4700 = 7;
      FUN_001e3d4c("vine_one ROT 1\r\n");
    }
LAB_001e4a36:
    if ((DAT_004d4700 == 7) || (DAT_004d4700 == 6)) {
      FUN_001d47bc(&local_44,&DAT_004d471c);
    }
    else {
      DAT_004d4708 = FUN_001e9c92();
      FUN_001f4d90(&DAT_004d470c);
switchD_001e46d8_caseD_1:
      fVar5 = (float)VectorSignedToFloat((uint)DAT_004d471e + (uint)DAT_004d471c,
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (fVar5 * 1.2) / 2.0;
      local_2e = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
      uVar4 = in_fpscr & 0xfffffff;
      if (0.0 <= DAT_004d4720 / 1000.0) {
        fVar5 = DAT_004d4720 / 1000.0;
      }
      else {
        fVar5 = -(DAT_004d4720 / 1000.0);
      }
      iVar3 = FUN_001f5c64(fVar5,&DAT_004d470c,local_2e + -200);
      if (iVar3 == 0) {
        FUN_001d47bc(&DAT_004d4718,&DAT_004d471c);
      }
      else {
        local_60 = 0;
        local_5e = 0;
        DAT_004d4704 = DAT_004d4700 + 1;
        if (DAT_004d4704 == 5) {
          DAT_004d4704 = 1;
        }
        DAT_004d4724 = DAT_004d4724 + 1;
        DAT_004d4700 = 5;
        FUN_001f4d90(auStack_6c);
        fVar5 = (float)FUN_001e3de4(local_64 - DAT_004d4714);
        fVar6 = (float)FUN_001e3de4(local_68 - DAT_004d4710);
        uVar4 = uVar4 & 0xfffffff;
        if (0.0 <= (fVar5 + fVar6) / 2.0) {
          fVar5 = (float)FUN_001e3de4(local_64 - DAT_004d4714);
          fVar6 = (float)FUN_001e3de4(local_68 - DAT_004d4710);
          local_34 = (fVar5 + fVar6) / 2.0;
        }
        else {
          fVar5 = (float)FUN_001e3de4(local_64 - DAT_004d4714);
          fVar6 = (float)FUN_001e3de4(local_68 - DAT_004d4710);
          local_34 = -((fVar5 + fVar6) / 2.0);
        }
        local_34 = local_34 * 1000.0;
        if (0.0 <= DAT_004d4720) {
          fVar5 = DAT_004d4720;
        }
        else {
          fVar5 = -DAT_004d4720;
        }
        uVar1 = uVar4 & 0xfffffff | (uint)(fVar5 < local_34) << 0x1f;
        uVar4 = uVar1 | (uint)(NAN(fVar5) || NAN(local_34)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) {
          FUN_001cf826(&local_70);
          local_36 = (short)(((int)local_6e + (int)local_70) / 2);
          uVar4 = uVar4 & 0xfffffff;
          if (0.0 <= DAT_004d4720) {
            fVar5 = DAT_004d4720;
          }
          else {
            fVar5 = -DAT_004d4720;
          }
          local_3c = (float)VectorSignedToFloat((int)local_36,(byte)(uVar4 >> 0x16) & 3);
          local_3c = ((fVar5 - local_34) + (fVar5 - local_34)) / local_3c;
          fVar5 = (float)VectorSignedToFloat((int)local_70,(byte)(uVar4 >> 0x16) & 3);
          DAT_004d471c = (ushort)(0.0 < fVar5 / local_3c) * (short)(int)(fVar5 / local_3c);
          fVar5 = (float)VectorSignedToFloat((int)local_6e,(byte)(uVar4 >> 0x16) & 3);
          DAT_004d471e = (ushort)(0.0 < fVar5 / local_3c) * (short)(int)(fVar5 / local_3c);
        }
        FUN_001d47bc(&local_60,&DAT_004d471c);
      }
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    goto switchD_001e46d8_caseD_1;
  case 6:
    iVar3 = FUN_001e9c92();
    if (iVar3 != DAT_004d4708) {
      DAT_004d4700 = DAT_004d4704;
      FUN_001e4038(DAT_004d4704,(int)param_1,&DAT_004d4718,&DAT_004d471c,&DAT_004d4720);
    }
    FUN_001d4718(0,0,600);
    break;
  case 7:
    local_7c = 0;
    local_7a = 0;
    FUN_001e24fc(auStack_8c);
    FUN_001e6688(auStack_8c,auStack_74,&local_78);
    switch(DAT_004d4704) {
    case 1:
      local_24 = 0.0;
      break;
    case 2:
      local_24 = DAT_004d46e8;
      break;
    case 3:
      local_24 = 0.0;
      break;
    case 4:
      local_24 = -DAT_004d46e8;
    }
    local_40 = (float)FUN_00029504(local_24,local_78);
    local_28 = (uint)(0.0 < local_40);
    iVar3 = FUN_001e60d4(local_40,0x3f800000,0x3f800000,&local_7c,local_28,0,0,&local_80);
    if (iVar3 == 0) {
      FUN_001d4718((int)local_7e,(int)local_80,500);
    }
    else {
      FUN_001d4718(0,0,41000);
      DAT_004d4700 = DAT_004d4704;
      FUN_001e4038(DAT_004d4704,(int)param_1,&DAT_004d4718,&DAT_004d471c,&DAT_004d4720);
    }
  }
  if (DAT_004d4700 != local_2c) {
    DAT_004d4708 = FUN_001e9c92();
    FUN_001f4d90(&DAT_004d470c);
  }
  return 0;
}

