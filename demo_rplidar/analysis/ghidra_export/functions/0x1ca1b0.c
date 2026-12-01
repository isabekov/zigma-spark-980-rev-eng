/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_001ca1b0(byte param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int va3;
  int va5;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  byte local_69;
  float local_64;
  float fStack_60;
  undefined1 local_59;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  byte local_19;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("wf: wall_follow_main(resume=%d)"),(uint)param_1);
  local_20 = FUN_001ca11c();
  if (local_20 == 1) {
    return 1;
  }
  if ((local_20 == 4) || (iVar3 = FUN_001e86e0(), local_69 = param_1, iVar3 == 4)) {
    local_69 = 0;
  }
  local_24 = FUN_001c8370();
  iVar3 = FUN_001e86e0();
  bVar1 = FUN_001e837c();
  va3 = FUN_001e8398();
  va5 = FUN_001e83b4();
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("wf if goto: %d,%d,%d,%d,%d,%d\n"),iVar3,(uint)local_69,(uint)bVar1,va3,local_24,va5);
  if (((local_69 != 0) && (cVar2 = FUN_001e837c(), cVar2 != '\0')) &&
     (iVar3 = FUN_001e8398(), iVar3 == local_24)) {
    uVar4 = FUN_001e83b4();
    iVar3 = FUN_001cf004((uint)(uVar4));
    if (iVar3 != 0) {
      FUN_001e86fc((undefined4 *)(&local_40));
      FUN_001f5974((uint)(6),(int)(0));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                ((char *)("relocation: goto %f,%f\n"),"relocation: goto %f,%f\n",SUB84((double)local_40,0),
                 (int)((ulonglong)(double)local_40 >> 0x20),(double)local_3c);
      local_28 = 0x4244;
      local_2c = FUN_001e5e78((float *)(&local_40),(undefined4)(0x1cacd9),(undefined4)(&local_40),(uint)(3),(char)('\0'),(undefined4)(0x707),(uint)(0x4244));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("  result=%d\n"),local_2c);
      FUN_001f5974((uint)(6),(int)(1));
      if (local_2c == 0) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                  ((char *)("relocation: turn to %d\n"),(int)(longlong)((local_38 * 180.0) / 3.1415927));
        FUN_001cef64((undefined4)(local_38));
        FUN_001e8720();
        FUN_001cb4b0((char)('\0'));
      }
      else {
        local_69 = 0;
      }
      goto LAB_001ca364;
    }
  }
  if (((local_69 == 1) && (uVar4 = FUN_001cf004((uint)((*(uint *)&DAT_00470dbc))), ((uVar4 ^ 1) & 0xff) == 0)) &&
     ((iVar3 = FUN_001c8388(), iVar3 == 0x1a && (iVar3 = FUN_001c83a0(), iVar3 == local_24)))) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("wf: resume ok"));
  }
  else {
    local_69 = 0;
  }
LAB_001ca364:
  if (local_69 != 1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("wf: resume fail"));
    (*(uint *)&DAT_00470dbc) = 9;
    FUN_001e891c();
    FUN_001e8974((uint)(7));
  }
  FUN_001e87f8();
  FUN_001eb01e((undefined4)(0x22),(int)(1));
  FUN_001d4a20((uint)(4));
  FUN_001e8da0((undefined4)(0));
  cVar2 = FUN_001e8df4();
  if (cVar2 != '\0') {
    uVar5 = FUN_001e8ddc();
    FUN_001eaffe((undefined4)(uVar5));
    FUN_001e8e0c();
  }
  local_30 = 1;
  do {
    pfVar6 = (float *)((float *)FUN_001c98fc());
    local_48 = *pfVar6;
    local_44 = pfVar6[1];
    local_58 = local_48 - 3.0;
    local_54 = local_44 + 3.0;
    local_50 = 0x40c00000;
    local_4c = 0x40c00000;
    FUN_001ea650((undefined4)(local_58),(undefined4)(local_54),6.0,6.0,(int)(0),(byte)(0));
    FUN_001eab6c(local_58,(undefined4)(local_54),(undefined4)(local_50),(undefined4)(local_4c));
    local_19 = 1;
    if (local_69 != 1) {
      local_64 = local_48;
      fStack_60 = local_44;
      local_34 = FUN_001cb100((float *)(&local_58),(float *)(&local_64),(undefined4)(0),(undefined1)(0));
      local_19 = (byte)~(byte)((uint)local_34 >> 0x18) >> 7;
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("wf: near obstacle"));
    }
    local_59 = 1;
    if (local_19 == 0) {
      uVar5 = 4;
    }
    else {
      uVar5 = 0;
    }
    local_30 = FUN_001ca7a4(0.0,0.0,0.0,0.0,(undefined4)(0),(undefined1 *)(&local_59),(byte)(local_69),(undefined4)(uVar5),(char)('\x01'));
  } while (local_30 != 0);
  FUN_001d4a78((uint)(4));
  (*(uint *)&DAT_00470dbc) = 0x13;
  FUN_001ead90((byte)(1));
  FUN_001f60f8((undefined1)(1));
  FUN_001cff44((undefined1)(0x39),(undefined4)(0));
  FUN_001ca17c((undefined4)(0));
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("wf: roomseg main"));
  FUN_001ca6bc();
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("wf: roomseg main out"));
  return 0;
}

