
undefined4 FUN_001d1694(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint in_fpscr;
  double dVar6;
  float fVar8;
  double dVar7;
  ulonglong uVar9;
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
  uint local_58;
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
  char local_2a;
  char local_29;
  undefined4 local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  
  local_20 = FUN_001d02f4();
  local_24 = FUN_001d030c();
  local_28 = FUN_001d0324();
  local_19 = '\0';
  uVar9 = FUN_001e9c92();
  if (7999 < (uint)((int)uVar9 - DAT_004d1c98)) {
    uVar9 = FUN_001e9c92();
    DAT_004d1c98 = (int)uVar9;
    local_19 = 2 < DAT_004d1ca4 + DAT_004d1ca0 + DAT_004d1c9c;
    if (((bool)local_19) && (0 < DAT_004d1ca0)) {
      FUN_001cf9fa((undefined4)(0x10000),(undefined4)(100));
    }
    if ((local_19 != '\0') && (0 < DAT_004d1c9c)) {
      FUN_001cf9fa((undefined4)(0x20000),(undefined4)(100));
    }
    if ((local_19 != '\0') && (0 < DAT_004d1ca4)) {
      FUN_001cf9fa((undefined4)(0x40000),(undefined4)(100));
    }
    DAT_004d1ca0 = 0;
    DAT_004d1c9c = 0;
    DAT_004d1ca4 = 0;
  }
  local_1a = '\0';
  cVar1 = FUN_001d4684();
  if ((cVar1 == '\0') && (cVar1 = FUN_001d6274(), cVar1 == '\0')) {
    iVar2 = FUN_001dbe88();
    if (iVar2 == 0) {
      if ((local_19 == '\0') && (local_24 != 1)) {
        iVar2 = FUN_001d0aa4();
        if ((iVar2 == 0) && (iVar2 = FUN_001d0a80(), iVar2 == 0)) {
          iVar2 = FUN_001d0b0c();
          if (iVar2 == 0) {
            iVar2 = FUN_001d0e64();
            if (iVar2 == 0) {
              local_5c = -1;
              local_29 = FUN_001d0dd4((undefined4)(&local_5c));
              local_2a = DAT_00574840 + 1 == DAT_0057483c + -1;
              if (local_29 == '\x01') {
                if (local_5c == -1) {
                  puVar4 = (undefined1 *)(FUN_001d0ae8());
                  FUN_001e6700((undefined4)(&DAT_00574834),(int)((int)puVar4),(short)(DAT_00470e5c),(short)(0x32),(short *)(&local_78),(undefined2 *)(&local_7c),
                               (char)(local_2a),(int)(local_5c),(int *)(&DAT_00574844),(float *)((float *)&DAT_00574848));
                  local_44 = BITCAST(float, VCVT_S32_TO_F32((int)local_76,(byte)(in_fpscr >> 0x16) & 3));
                  local_44 = local_44 / 1000.0;
                  local_48 = BITCAST(float, VCVT_S32_TO_F32((int)local_78,(byte)(in_fpscr >> 0x16) & 3));
                  local_48 = local_48 / 1000.0;
                  local_4c = BITCAST(float, VCVT_S32_TO_F32((uint)local_7a,(byte)(in_fpscr >> 0x16) & 3))
                  ;
                  local_4c = local_4c / 1000.0;
                  local_50 = BITCAST(float, VCVT_S32_TO_F32((uint)local_7c,(byte)(in_fpscr >> 0x16) & 3))
                  ;
                  local_50 = local_50 / 1000.0;
                  uVar9 = FUN_001e9c92();
                  local_54 = (int)uVar9 - DAT_004d1dac;
                  FUN_001eb106((undefined4)(local_44),(undefined4)(local_48),(undefined4)(local_4c),(undefined4)(local_50),(undefined4)(local_54));
                  FUN_001d0298((undefined4 *)((undefined4 *)&local_8c));
                  if ((0 < local_8c) && (0 < local_8a)) {
                    fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)local_8c,(byte)(in_fpscr >> 0x16) & 3));
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)local_8c,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = BITCAST(double, VCVT_S32_TO_F64((int)local_8a,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = hypot(dVar7,dVar6);
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3));
                    local_8c = (short)(longlong)(((double)fVar8 / dVar6) * dVar7);
                    fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)local_8a,(byte)(in_fpscr >> 0x16) & 3));
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)local_8c,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = BITCAST(double, VCVT_S32_TO_F64((int)local_8a,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = hypot(dVar7,dVar6);
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3));
                    local_8a = (short)(longlong)(((double)fVar8 / dVar6) * dVar7);
                  }
                  local_7e = local_8c;
                  local_80 = local_8a;
                  local_82 = local_88;
                  local_84 = local_86;
                  FUN_001d47bc((undefined2 *)(&local_80),(undefined2 *)(&local_84));
                }
                else {
                  puVar4 = (undefined1 *)(FUN_001d0ae8());
                  FUN_001e6700((undefined4)(&DAT_00574834),(int)((int)puVar4),(short)(DAT_00470e5c),(short)(0x32),(short *)(&local_60),(undefined2 *)(&local_64),
                               (char)(local_2a),(int)(local_5c),(int *)(&DAT_00574844),(float *)((float *)&DAT_00574848));
                  local_30 = BITCAST(float, VCVT_S32_TO_F32((int)local_5e,(byte)(in_fpscr >> 0x16) & 3));
                  local_30 = local_30 / 1000.0;
                  local_34 = BITCAST(float, VCVT_S32_TO_F32((int)local_60,(byte)(in_fpscr >> 0x16) & 3));
                  local_34 = local_34 / 1000.0;
                  local_38 = BITCAST(float, VCVT_S32_TO_F32((uint)local_62,(byte)(in_fpscr >> 0x16) & 3))
                  ;
                  local_38 = local_38 / 1000.0;
                  local_3c = BITCAST(float, VCVT_S32_TO_F32((uint)local_64,(byte)(in_fpscr >> 0x16) & 3))
                  ;
                  local_3c = local_3c / 1000.0;
                  uVar9 = FUN_001e9c92();
                  local_40 = (int)uVar9 - DAT_004d1dac;
                  FUN_001eb106((undefined4)(local_30),(undefined4)(local_34),(undefined4)(local_38),(undefined4)(local_3c),(undefined4)(local_40));
                  FUN_001d0298((undefined4 *)((undefined4 *)&local_74));
                  if ((0 < local_74) && (0 < local_72)) {
                    fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)local_74,(byte)(in_fpscr >> 0x16) & 3));
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)local_74,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = BITCAST(double, VCVT_S32_TO_F64((int)local_72,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = hypot(dVar7,dVar6);
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3));
                    local_74 = (short)(longlong)(((double)fVar8 / dVar6) * dVar7);
                    fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)local_72,(byte)(in_fpscr >> 0x16) & 3));
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)local_74,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = BITCAST(double, VCVT_S32_TO_F64((int)local_72,(byte)(in_fpscr >> 0x16) & 3));
                    dVar6 = hypot(dVar7,dVar6);
                    dVar7 = BITCAST(double, VCVT_S32_TO_F64((int)DAT_00470e5c,
                                                        (byte)(in_fpscr >> 0x16) & 3));
                    local_72 = (short)(longlong)(((double)fVar8 / dVar6) * dVar7);
                  }
                  local_66 = local_74;
                  local_68 = local_72;
                  local_6a = local_70;
                  local_6c = local_6e;
                  FUN_001d47bc((undefined2 *)(&local_68),(undefined2 *)(&local_6c));
                }
              }
              else {
                mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc
                          ((char *)("bstmp quit(find_path_target): REPLAN \r\n"));
                (*(int *)&DAT_0057484c) = 0x2c6;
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
          uVar9 = FUN_001e9c92();
          DAT_004d1dac = (int)uVar9;
          mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("dwa bump servo hazard cliff\r\n"));
          iVar2 = FUN_001d0f00((uint *)(&local_58));
          if (iVar2 != 0) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("dwa bump servo wf:%d \r\n"),local_58)
            ;
            uVar5 = FUN_001d1508((int)(local_58),(undefined4 *)(param_1));
            return uVar5;
          }
          if (local_20 == 0) {
            DAT_004d1ca8 = DAT_004d1ca8 + 1;
            if (DAT_004d1ca8 < 4) {
              uVar3 = FUN_001d0aa4();
              if ((uVar3 & 0x92095) == 0) {
                uVar3 = FUN_001d0aa4();
                if ((uVar3 & 0x248240) == 0) {
                  uVar3 = FUN_001d0aa4();
                  if ((uVar3 & 0x12412a) != 0) {
                    mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc
                              ((char *)("\n\t\tBumper fr.Turn left\n"));
                    DAT_004d1c9c = DAT_004d1c9c + 1;
                    *param_1 = 0x1d15a5;
                  }
                }
                else {
                  mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fc.Turn right\n"))
                  ;
                  DAT_004d1ca4 = DAT_004d1ca4 + 1;
                  *param_1 = 0x1d1555;
                }
              }
              else {
                mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fl.Turn right\n"));
                DAT_004d1ca0 = DAT_004d1ca0 + 1;
                *param_1 = 0x1d1555;
              }
            }
            else {
              FUN_001d1354();
              mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc
                        ((char *)("dwa bump servo found obstacle \r\n"));
              DAT_004d1ca8 = 0;
              (*(int *)&DAT_0057484c) = 0x2c1;
              local_1a = '\x01';
            }
          }
          else if (local_20 == 3) {
            uVar3 = FUN_001d0aa4();
            if ((uVar3 & 0x92095) == 0) {
              uVar3 = FUN_001d0aa4();
              if ((uVar3 & 0x248240) == 0) {
                uVar3 = FUN_001d0aa4();
                if ((uVar3 & 0x12412a) != 0) {
                  mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fr.Turn left\n"));
                  DAT_004d1c9c = DAT_004d1c9c + 1;
                  *param_1 = 0x1d1645;
                }
              }
              else {
                mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fc.Turn right\n"));
                DAT_004d1ca4 = DAT_004d1ca4 + 1;
                *param_1 = 0x1d15f5;
              }
            }
            else {
              mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fl.Turn right\n"));
              DAT_004d1ca0 = DAT_004d1ca0 + 1;
              *param_1 = 0x1d15f5;
            }
          }
          else if (local_20 == 1) {
            uVar3 = FUN_001d0aa4();
            if ((uVar3 & 0x92095) == 0) {
              uVar3 = FUN_001d0aa4();
              if ((uVar3 & 0x248240) == 0) {
                uVar3 = FUN_001d0aa4();
                if ((uVar3 & 0x12412a) != 0) {
                  mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fr.Turn left\n"));
                  DAT_004d1c9c = DAT_004d1c9c + 1;
                  *param_1 = 0x1d1645;
                }
              }
              else {
                mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fc.Turn right\n"));
                DAT_004d1ca4 = DAT_004d1ca4 + 1;
                *param_1 = 0x1d1555;
              }
            }
            else {
              mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fl.Turn right\n"));
              DAT_004d1ca0 = DAT_004d1ca0 + 1;
              *param_1 = 0x1d1555;
            }
          }
          else if (local_20 == 2) {
            uVar3 = FUN_001d0aa4();
            if ((uVar3 & 0x92095) == 0) {
              uVar3 = FUN_001d0aa4();
              if ((uVar3 & 0x248240) == 0) {
                uVar3 = FUN_001d0aa4();
                if ((uVar3 & 0x12412a) != 0) {
                  mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fr.Turn left\n"));
                  DAT_004d1c9c = DAT_004d1c9c + 1;
                  *param_1 = 0x1d15a5;
                }
              }
              else {
                mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fc.Turn right\n"));
                DAT_004d1ca4 = DAT_004d1ca4 + 1;
                *param_1 = 0x1d1555;
              }
            }
            else {
              mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\n\t\tBumper fl.Turn right\n"));
              DAT_004d1ca0 = DAT_004d1ca0 + 1;
              *param_1 = 0x1d15f5;
            }
          }
        }
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\t\tdwa bump servo too much bump\r\n"));
        (*(int *)&DAT_0057484c) = 0x2c6;
        local_1a = '\x01';
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\t\tdwa cross vw, replan\r\n"));
      (*(int *)&DAT_0057484c) = 0x2c0;
      local_1a = '\x01';
      FUN_001dbdac((undefined4)(1));
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("\t\tdwa bump servo execption"));
    (*(int *)&DAT_0057484c) = 0x2c0;
    local_1a = '\x01';
  }
  if (local_1a == '\0') {
    uVar5 = 0;
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc
              ((char *)("bstmp update: done, mq ret val = %d \r\n"),(*(int *)&DAT_0057484c));
    *param_1 = 0x1d0ea9;
    uVar5 = (*(code *)*param_1)(param_1);
  }
  return uVar5;
}

