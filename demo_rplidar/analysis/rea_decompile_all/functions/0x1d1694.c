// rea decompile_all
// name: FUN_001d1694
// address: 0x1d1694
// body: available
// range: 0x1d1694-0x1d2029 inclusive
// range: 0x1d2174-0x1d21b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001d1f26 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_001d1694(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined8 in_d0;
  double dVar5;
  float fVar7;
  double dVar6;
  short local_8c;
  short local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  short local_80;
  short local_7e;
  ushort local_7c;
  ushort local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  short local_68;
  short local_66;
  ushort local_64;
  ushort local_62;
  short local_60;
  short local_5e;
  int local_5c;
  undefined4 local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2a;
  char local_29;
  undefined4 local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  
  local_20 = FUN_001d02f4();
  local_24 = FUN_001d030c();
  FUN_001d0324();
  local_19 = '\0';
  local_28 = (int)in_d0;
  iVar1 = FUN_001e9c92();
  if (7999 < (uint)(iVar1 - DAT_004d1c98)) {
    DAT_004d1c98 = FUN_001e9c92();
    local_19 = 2 < DAT_004d1ca4 + DAT_004d1ca0 + DAT_004d1c9c;
    if (((bool)local_19) && (0 < DAT_004d1ca0)) {
      FUN_001cf9fa(0x10000,100);
    }
    if ((local_19 != '\0') && (0 < DAT_004d1c9c)) {
      FUN_001cf9fa(0x20000,100);
    }
    if ((local_19 != '\0') && (0 < DAT_004d1ca4)) {
      FUN_001cf9fa(0x40000,100);
    }
    DAT_004d1ca0 = 0;
    DAT_004d1c9c = 0;
    DAT_004d1ca4 = 0;
  }
  local_1a = '\0';
  iVar1 = FUN_001d4684();
  if ((iVar1 == 0) && (iVar1 = FUN_001d6274(), iVar1 == 0)) {
    iVar1 = FUN_001dbe88();
    if (iVar1 == 0) {
      if ((local_19 == '\0') && (local_24 != 1)) {
        iVar1 = FUN_001d0aa4();
        if ((iVar1 == 0) && (iVar1 = FUN_001d0a80(), iVar1 == 0)) {
          iVar1 = FUN_001d0b0c();
          if (iVar1 == 0) {
            iVar1 = FUN_001d0e64();
            if (iVar1 == 0) {
              local_5c = -1;
              local_29 = FUN_001d0dd4(&local_5c);
              local_2a = DAT_00574840 + 1 == DAT_0057483c + -1;
              if (local_29 == '\x01') {
                uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
                if (local_5c == -1) {
                  uVar3 = FUN_001d0ae8();
                  FUN_001e6700(&DAT_00574834,uVar3,(int)DAT_00470e5c,0x32,&local_78,&local_7c,
                               local_2a,local_5c,&DAT_00574844,&DAT_00574848);
                  local_44 = (float)VectorSignedToFloat((int)local_76,(byte)(in_fpscr >> 0x16) & 3);
                  local_44 = local_44 / 1000.0;
                  local_48 = (float)VectorSignedToFloat((int)local_78,(byte)(in_fpscr >> 0x16) & 3);
                  local_48 = local_48 / 1000.0;
                  local_4c = (float)VectorSignedToFloat((uint)local_7a,(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  local_4c = local_4c / 1000.0;
                  local_50 = (float)VectorSignedToFloat((uint)local_7c,(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  local_50 = local_50 / 1000.0;
                  local_54 = FUN_001e9c92();
                  local_54 = local_54 - DAT_004d1dac;
                  FUN_001eb106(local_44,uVar4,local_4c,local_54);
                  FUN_001d0298(&local_8c);
                  if ((0 < local_8c) && (0 < local_8a)) {
                    fVar7 = (float)VectorSignedToFloat((int)local_8c,(byte)(in_fpscr >> 0x16) & 3);
                    dVar6 = (double)VectorSignedToFloat((int)local_8c,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = (double)VectorSignedToFloat((int)local_8a,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = hypot(dVar6,dVar5);
                    dVar6 = (double)VectorSignedToFloat((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    local_8c = (short)(longlong)(((double)fVar7 / dVar5) * dVar6);
                    fVar7 = (float)VectorSignedToFloat((int)local_8a,(byte)(in_fpscr >> 0x16) & 3);
                    dVar6 = (double)VectorSignedToFloat((int)local_8c,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = (double)VectorSignedToFloat((int)local_8a,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = hypot(dVar6,dVar5);
                    dVar6 = (double)VectorSignedToFloat((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    local_8a = (short)(longlong)(((double)fVar7 / dVar5) * dVar6);
                  }
                  local_7e = local_8c;
                  local_80 = local_8a;
                  local_82 = local_88;
                  local_84 = local_86;
                  FUN_001d47bc(&local_80,&local_84);
                }
                else {
                  uVar3 = FUN_001d0ae8();
                  FUN_001e6700(&DAT_00574834,uVar3,(int)DAT_00470e5c,0x32,&local_60,&local_64,
                               local_2a,local_5c,&DAT_00574844,&DAT_00574848);
                  local_30 = (float)VectorSignedToFloat((int)local_5e,(byte)(in_fpscr >> 0x16) & 3);
                  local_30 = local_30 / 1000.0;
                  local_34 = (float)VectorSignedToFloat((int)local_60,(byte)(in_fpscr >> 0x16) & 3);
                  local_34 = local_34 / 1000.0;
                  local_38 = (float)VectorSignedToFloat((uint)local_62,(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  local_38 = local_38 / 1000.0;
                  local_3c = (float)VectorSignedToFloat((uint)local_64,(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  local_3c = local_3c / 1000.0;
                  local_40 = FUN_001e9c92();
                  local_40 = local_40 - DAT_004d1dac;
                  FUN_001eb106(local_30,uVar4,local_38,local_40);
                  FUN_001d0298(&local_74);
                  if ((0 < local_74) && (0 < local_72)) {
                    fVar7 = (float)VectorSignedToFloat((int)local_74,(byte)(in_fpscr >> 0x16) & 3);
                    dVar6 = (double)VectorSignedToFloat((int)local_74,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = (double)VectorSignedToFloat((int)local_72,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = hypot(dVar6,dVar5);
                    dVar6 = (double)VectorSignedToFloat((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    local_74 = (short)(longlong)(((double)fVar7 / dVar5) * dVar6);
                    fVar7 = (float)VectorSignedToFloat((int)local_72,(byte)(in_fpscr >> 0x16) & 3);
                    dVar6 = (double)VectorSignedToFloat((int)local_74,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = (double)VectorSignedToFloat((int)local_72,(byte)(in_fpscr >> 0x16) & 3);
                    dVar5 = hypot(dVar6,dVar5);
                    dVar6 = (double)VectorSignedToFloat((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    local_72 = (short)(longlong)(((double)fVar7 / dVar5) * dVar6);
                  }
                  local_66 = local_74;
                  local_68 = local_72;
                  local_6a = local_70;
                  local_6c = local_6e;
                  FUN_001d47bc(&local_68,&local_6c);
                }
              }
              else {
                FUN_001d09bc("bstmp quit(find_path_target): REPLAN \r\n");
                DAT_0057484c = 0x2c6;
                local_1a = '\x01';
              }
            }
            else {
              local_1a = '\x01';
            }
          }
          else {
            local_1a = '\x01';
          }
        }
        else {
          DAT_004d1dac = FUN_001e9c92();
          FUN_001d09bc("dwa bump servo hazard cliff\r\n");
          iVar1 = FUN_001d0f00(&local_58);
          if (iVar1 != 0) {
            FUN_001d09bc("dwa bump servo wf:%d \r\n",local_58);
            uVar4 = FUN_001d1508(local_58,param_1);
            return uVar4;
          }
          if (local_20 == 0) {
            DAT_004d1ca8 = DAT_004d1ca8 + 1;
            if (DAT_004d1ca8 < 4) {
              uVar2 = FUN_001d0aa4();
              if ((uVar2 & 0x92095) == 0) {
                uVar2 = FUN_001d0aa4();
                if ((uVar2 & 0x248240) == 0) {
                  uVar2 = FUN_001d0aa4();
                  if ((uVar2 & 0x12412a) != 0) {
                    FUN_001d09bc("\n\t\tBumper fr.Turn left\n");
                    DAT_004d1c9c = DAT_004d1c9c + 1;
                    *param_1 = 0x1d15a5;
                  }
                }
                else {
                  FUN_001d09bc("\n\t\tBumper fc.Turn right\n");
                  DAT_004d1ca4 = DAT_004d1ca4 + 1;
                  *param_1 = 0x1d1555;
                }
              }
              else {
                FUN_001d09bc("\n\t\tBumper fl.Turn right\n");
                DAT_004d1ca0 = DAT_004d1ca0 + 1;
                *param_1 = 0x1d1555;
              }
            }
            else {
              FUN_001d1354();
              FUN_001d09bc("dwa bump servo found obstacle \r\n");
              DAT_004d1ca8 = 0;
              DAT_0057484c = 0x2c1;
              local_1a = '\x01';
            }
          }
          else if (local_20 == 3) {
            uVar2 = FUN_001d0aa4();
            if ((uVar2 & 0x92095) == 0) {
              uVar2 = FUN_001d0aa4();
              if ((uVar2 & 0x248240) == 0) {
                uVar2 = FUN_001d0aa4();
                if ((uVar2 & 0x12412a) != 0) {
                  FUN_001d09bc("\n\t\tBumper fr.Turn left\n");
                  DAT_004d1c9c = DAT_004d1c9c + 1;
                  *param_1 = 0x1d1645;
                }
              }
              else {
                FUN_001d09bc("\n\t\tBumper fc.Turn right\n");
                DAT_004d1ca4 = DAT_004d1ca4 + 1;
                *param_1 = 0x1d15f5;
              }
            }
            else {
              FUN_001d09bc("\n\t\tBumper fl.Turn right\n");
              DAT_004d1ca0 = DAT_004d1ca0 + 1;
              *param_1 = 0x1d15f5;
            }
          }
          else if (local_20 == 1) {
            uVar2 = FUN_001d0aa4();
            if ((uVar2 & 0x92095) == 0) {
              uVar2 = FUN_001d0aa4();
              if ((uVar2 & 0x248240) == 0) {
                uVar2 = FUN_001d0aa4();
                if ((uVar2 & 0x12412a) != 0) {
                  FUN_001d09bc("\n\t\tBumper fr.Turn left\n");
                  DAT_004d1c9c = DAT_004d1c9c + 1;
                  *param_1 = 0x1d1645;
                }
              }
              else {
                FUN_001d09bc("\n\t\tBumper fc.Turn right\n");
                DAT_004d1ca4 = DAT_004d1ca4 + 1;
                *param_1 = 0x1d1555;
              }
            }
            else {
              FUN_001d09bc("\n\t\tBumper fl.Turn right\n");
              DAT_004d1ca0 = DAT_004d1ca0 + 1;
              *param_1 = 0x1d1555;
            }
          }
          else if (local_20 == 2) {
            uVar2 = FUN_001d0aa4();
            if ((uVar2 & 0x92095) == 0) {
              uVar2 = FUN_001d0aa4();
              if ((uVar2 & 0x248240) == 0) {
                uVar2 = FUN_001d0aa4();
                if ((uVar2 & 0x12412a) != 0) {
                  FUN_001d09bc("\n\t\tBumper fr.Turn left\n");
                  DAT_004d1c9c = DAT_004d1c9c + 1;
                  *param_1 = 0x1d15a5;
                }
              }
              else {
                FUN_001d09bc("\n\t\tBumper fc.Turn right\n");
                DAT_004d1ca4 = DAT_004d1ca4 + 1;
                *param_1 = 0x1d1555;
              }
            }
            else {
              FUN_001d09bc("\n\t\tBumper fl.Turn right\n");
              DAT_004d1ca0 = DAT_004d1ca0 + 1;
              *param_1 = 0x1d15f5;
            }
          }
        }
      }
      else {
        FUN_001d09bc("\t\tdwa bump servo too much bump\r\n");
        DAT_0057484c = 0x2c6;
        local_1a = '\x01';
      }
    }
    else {
      FUN_001d09bc("\t\tdwa cross vw, replan\r\n");
      DAT_0057484c = 0x2c0;
      local_1a = '\x01';
      FUN_001dbdac(1);
    }
  }
  else {
    FUN_001d09bc("\t\tdwa bump servo execption");
    DAT_0057484c = 0x2c0;
    local_1a = '\x01';
  }
  if (local_1a == '\0') {
    uVar4 = 0;
  }
  else {
    FUN_001d09bc("bstmp update: done, mq ret val = %d \r\n",DAT_0057484c);
    *param_1 = 0x1d0ea9;
    uVar4 = (*(code *)*param_1)(param_1);
  }
  return uVar4;
}

