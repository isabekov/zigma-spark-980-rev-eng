
int FUN_001e166c(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  short local_84;
  short local_82;
  undefined4 uStack_80;
  float local_7c [2];
  char local_72;
  char local_71;
  undefined4 auStack_70 [13];
  char local_39;
  float local_38;
  float local_34;
  float local_30;
  byte local_2b;
  byte local_2a;
  byte local_29;
  undefined1 *local_28;
  byte local_21;
  int local_20;
  short local_1a;
  
  local_1a = DAT_00470ee8;
  local_21 = FUN_001dfe68();
  local_28 = (undefined1 *)(FUN_001dfe44());
  uVar3 = FUN_001dbe88();
  local_29 = (byte)uVar3;
  local_2a = FUN_001dfe94();
  local_2b = FUN_001d6274();
  FUN_001e28f8();
  FUN_001e2818((sbyte)(5));
  bVar1 = FUN_001cf934((uint)(1));
  if (!bVar1) {
    FUN_001e29d8((undefined1)(1));
  }
  FUN_001e00cc((int)((int)param_1),(char)('\0'));
  bVar1 = FUN_001cf934((uint)(1));
  if (bVar1) {
    uVar5 = 240000;
  }
  else {
    uVar5 = 60000;
  }
  bVar1 = FUN_001dffc8((uint)(uVar5));
  if (bVar1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("GF:timeout2\r\n"));
  }
  if (((local_21 != 0) || (local_2a != 0)) && (iVar4 = FUN_001cf860(), iVar4 != 0)) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("gf wriggle finish\r\n"));
    uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1f5));
    return (int)(short)uVar3;
  }
  if (((local_21 != 1) && (local_29 != 1)) && ((local_2a != 1 && (local_2b != 1)))) {
    local_71 = '\0';
    local_72 = '\0';
    iVar4 = FUN_001e1338((char *)(&local_71),(char *)(&local_72),(short)(DAT_00470ee8));
    local_1a = (short)iVar4;
    if ((local_72 != '\x01') && (local_71 != '\0')) {
      iVar4 = FUN_001e11b2();
      if (iVar4 == 0) {
        uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1f7));
        return (int)(short)uVar3;
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("past turn point!!\r\n"));
      iVar4 = FUN_001e11c8((undefined4 *)(param_1));
      return iVar4;
    }
  }
  if ((((local_21 != 0) || (local_29 != 0)) || (local_2a != 0)) || (local_2b != 0)) {
    local_7c[0] = -1.0;
    local_7c[1] = -1.0;
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
              ((char *)("bump1 %d,%d,%d,%d\r\n"),(uint)local_21,(uint)local_29,(uint)local_2a,(uint)local_2b);
    FUN_001e247c((undefined4 *)(auStack_70));
    if (local_21 != 0) {
      FUN_001fb05c((undefined4 *)(&uStack_80),(float *)(local_7c));
    }
    if (((local_29 != 0) || (local_2b != 0)) || ((0.0 <= local_7c[0] || (local_2a != 0)))) {
      if (local_2b != 0) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("gf:kicked\n"));
        uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x200));
        return (int)(short)uVar3;
      }
      if (local_29 != 0) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("vw:snake gf->wf\n"));
        FUN_001dbd28((undefined4)(0xb));
        uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1ff));
        return (int)(short)uVar3;
      }
      *param_1 = FUN_001e27a4 + 1;
    }
  }
  local_30 = FUN_001e261c();
  fVar8 = ABS(local_30);
  fVar7 = BITCAST(float, FUN_001dffa8());
  if (fVar7 * 3.0 < fVar8) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("GF:too far from rnk\r\n"));
    uVar3 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1f7));
    return (int)(short)uVar3;
  }
  if (local_1a == 0) {
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
    local_20 = 0;
    goto LAB_001e1b96;
  }
  bVar1 = FUN_001cf934((uint)(1));
  if (!bVar1) {
    local_20 = FUN_001e3c20((short)(local_1a),(undefined2)(600));
    goto LAB_001e1b96;
  }
  local_20 = FUN_001e4680((short)(local_1a));
  local_34 = BITCAST(float, FUN_001f5640());
  FUN_001d480c((undefined2 *)(&local_82),(undefined2 *)(&local_84));
  if (DAT_004d4151 != 0) {
    local_38 = local_34 - (*(float *)&DAT_004d414c);
    if (local_82 == 0) {
LAB_001e19b0:
      local_39 = '\0';
    }
    else {
      if (0.0 <= local_38) {
        iVar4 = 1;
      }
      else {
        iVar4 = -1;
      }
      if ((int)local_84 - (int)local_82 < 0) {
        iVar6 = -1;
      }
      else {
        iVar6 = 1;
      }
      if (iVar4 == iVar6) goto LAB_001e19b0;
      local_39 = '\x01';
    }
    if (((0.1 < ABS(local_38)) && (cVar2 = FUN_001dfdd8(), cVar2 != '\0')) ||
       ((0.05 < ABS(local_38) && (local_39 != '\0')))) {
      if ((ABS(local_38) <= 0.15) || (local_39 == '\0')) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\x02';
      }
      DAT_004d4154 = cVar2 + DAT_004d4154;
      DAT_004d4152 = DAT_004d4152 + '\x01';
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("wdefl:cntr=%d"),(uint)DAT_004d4154);
    }
  }
  if ((DAT_004d4150 == '\0') || ((-1 < local_82 && (-1 < local_84)))) {
    if ((DAT_004d4150 == '\0') && ((0 < local_82 && (0 < local_84)))) {
      if (('\0' < DAT_004d4153) && (1 < DAT_004d4154)) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("wet-defl"));
        FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
        FUN_001cf9fa((undefined4)(0x40),(undefined4)(0x78));
        *param_1 = FUN_001e11c8 + 1;
        return 0;
      }
      DAT_004d4152 = '\0';
      DAT_004d4151 = 0;
      (*(float *)&DAT_004d414c) = local_34;
      DAT_004d4150 = '\x01';
    }
    else if (DAT_004d4150 != '\0') {
      if (DAT_004d4151 != 0) {
        (*(float *)&DAT_004d414c) = local_34;
      }
      DAT_004d4151 = DAT_004d4151 ^ 1;
    }
  }
  else {
    DAT_004d4150 = '\0';
    DAT_004d4151 = 0;
    if (DAT_004d4152 == '\0') {
      cVar2 = -1;
    }
    else {
      cVar2 = '\x02';
    }
    DAT_004d4153 = cVar2 + DAT_004d4153;
    if (DAT_004d4153 < '\x01') {
      DAT_004d4153 = '\0';
      DAT_004d4154 = 0;
    }
  }
LAB_001e1b96:
  if (local_20 != 0) {
    FUN_001e27d8((sbyte)(7));
    FUN_001e27d8((sbyte)(4));
    *param_1 = FUN_001e27a4 + 1;
  }
  return 0;
}

