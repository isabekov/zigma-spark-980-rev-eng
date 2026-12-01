
void FUN_001c8c28(byte param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint local_28;
  int local_10;
  uint local_c;
  
  local_c = 0x1b;
  local_10 = 0;
  bVar1 = false;
  bVar5 = false;
  if (param_1 == 0) {
    return;
  }
  mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("rec even=%d\r\n"),(uint)param_1);
  bVar2 = (byte)param_2;
  local_28 = param_2;
  switch(param_1) {
  case 2:
  case 4:
  case 0x26:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("enter event = %d\r\n"),(uint)param_1);
    if (((*(uint *)&DAT_004d1518) != 0x19) && ((*(uint *)&DAT_004d1518) != 2)) {
      local_c = 1;
    }
    if ((*(uint *)&DAT_004d1518) == 0xd) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("stop while dock"));
      FUN_001f6134((undefined1)(1));
    }
    break;
  case 3:
  case 6:
    DAT_004d164c = '\0';
    FUN_001f6d84();
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("start cleaning\r\n"));
    FUN_000f3958((int)(500));
    if (param_1 == 3) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("init clean\r\n"));
      local_10 = 3;
      local_28 = FUN_001c8b28((int)(param_2));
    }
    else if (param_1 == 6) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("resume clean\r\n"));
      local_10 = 2;
      local_28 = FUN_001c8b28((int)(param_2));
    }
    local_c = local_28;
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("next_mode = %d \r\n"),local_28);
    break;
  case 5:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("enter PAUSE\r\n"));
    local_10 = 1;
    local_c = 5;
    break;
  case 8:
    bVar3 = FUN_001cf9c8();
    if (bVar3) break;
  case 7:
    DAT_004d164c = '\0';
    if ((param_1 == 7) && ((*(uint *)&DAT_004d1518) != 0x13)) {
      local_10 = 0x10;
      local_c = 0x13;
    }
    else if ((param_1 == 8) && ((*(uint *)&DAT_004d1518) != 0xd)) {
      local_10 = 0xf;
      local_c = 0xd;
      FUN_001c85fc((int)(param_2));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)(" ready to dock:%d\r\n"),param_2);
      if ((((((*(uint *)&DAT_004d1518) == 0xc) || ((*(uint *)&DAT_004d1518) == 9)) || ((*(uint *)&DAT_004d1518) == 10)) ||
          ((*(uint *)&DAT_004d1518) == 0xb)) ||
         (((*(uint *)&DAT_004d1518) == 0x1a &&
          (((iVar7 = FUN_001c8388(), iVar7 == 0xc || (iVar7 = FUN_001c8388(), iVar7 == 9)) ||
           ((iVar7 = FUN_001c8388(), iVar7 == 10 || (iVar7 = FUN_001c8388(), iVar7 == 0xb)))))))) {
        FUN_001e820c((byte)(0),(char)('\0'));
      }
    }
    break;
  case 9:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("enter SHUT_DOWN\r\n"));
    local_10 = 0x17;
    break;
  case 10:
    local_10 = 0x18;
    break;
  case 0xb:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("enter sleep\r\n"));
    DAT_004d164c = '\0';
    local_10 = 0xb;
    local_c = 4;
    (*(uint *)&DAT_004d1530) = param_2;
    break;
  default:
    break;
  case 0xd:
    FUN_001c8774((int)(param_2));
    break;
  case 0xe:
    bVar3 = FUN_001cf9c8();
    if (!bVar3) {
      local_10 = 0x11;
      local_c = 6;
    }
    break;
  case 0xf:
    local_10 = 0x1d;
    local_c = 9;
    break;
  case 0x10:
    uVar6 = FUN_001c8370();
    if (uVar6 < 6) {
      (*(uint *)&DAT_004d1518) = 2;
    }
    break;
  case 0x11:
    bVar3 = FUN_001cfa18();
    if (bVar3) {
      bVar5 = true;
      local_10 = 0;
      local_c = 2;
    }
    else {
      local_10 = 0;
      local_c = 0x1b;
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("cannot cancell\r\n"));
    }
    break;
  case 0x12:
    uVar6 = FUN_001c8370();
    if (uVar6 < 6) {
      (*(uint *)&DAT_004d1518) = 1;
    }
    break;
  case 0x14:
    bVar3 = FUN_001cf9c8();
    if (!bVar3) {
      DAT_004d164c = '\0';
      FUN_001ce228();
      if (((*(uint *)&DAT_004d1518) != 0x19) && ((*(uint *)&DAT_004d1518) != 7)) {
        local_10 = 0x12;
        local_c = 7;
      }
      FUN_001d3dec((byte)(bVar2));
    }
    break;
  case 0x15:
    DAT_004d164c = '\0';
    local_10 = 0x1b;
    FUN_001d03e8((char)(bVar2));
    break;
  case 0x16:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("key nav start \r\n"));
    if ((*(uint *)&DAT_004d1518) == 0x1a) {
      if ((*(uint *)&DAT_004d151c) != 0xd) {
        FUN_001ce228();
      }
      FUN_001f5840();
      local_10 = 0x1c;
      FUN_001d3c28((char)(bVar2));
    }
    break;
  case 0x17:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("key nav stop \r\n"));
    if (((*(uint *)&DAT_004d1518) == 0x1a) && (cVar4 = FUN_001d3c10(), cVar4 != '\0')) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("stop it\r\n"));
      FUN_001d3f70();
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("OK\r\n"));
    }
    FUN_001f57f4();
    break;
  case 0x19:
    FUN_001e820c((byte)(0),(char)(param_2 != 0));
    DAT_004d152e = 1;
    break;
  case 0x1a:
    if ((int)param_2 < 0x80) {
      FUN_001e89c8((char)(bVar2));
    }
    else {
      FUN_001c9a00((int)(param_2 - 0x80));
    }
    break;
  case 0x1b:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("paused job \r\n"));
    local_10 = 0;
    if ((5 < (*(uint *)&DAT_004d1518)) && ((*(uint *)&DAT_004d1518) != 0x1a)) {
      if ((((*(uint *)&DAT_004d1518) == 9) || (((*(uint *)&DAT_004d1518) == 10 || ((*(uint *)&DAT_004d1518) == 0xc)))) ||
         ((*(uint *)&DAT_004d1518) == 0xb)) {
        FUN_001c881c();
        cVar4 = FUN_001cf4d8();
        if (cVar4 == '\0') {
          mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("not in clean state"));
        }
        else {
          FUN_001cf4f0((byte)(0));
          FUN_001d6724();
        }
      }
      else if ((*(uint *)&DAT_004d1518) == 0xd) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("paused while dock \r\n"));
        FUN_001f6134((undefined1)(1));
        FUN_001c8840();
      }
      else {
        FUN_001c8840();
      }
      local_c = 0x1a;
      FUN_001ce23a();
      FUN_001f5840();
    }
    break;
  case 0x1c:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("restart job \r\n"));
    local_10 = 0;
    if ((*(uint *)&DAT_004d1518) == 0x1a) {
      bVar1 = true;
      local_c = (*(uint *)&DAT_004d151c);
      if ((*(uint *)&DAT_004d151c) == 0xd) {
        local_10 = 0xf;
        bVar1 = false;
      }
      else if ((*(uint *)&DAT_004d151c) == 9) {
        FUN_001ce228();
        if (DAT_004d164d != '\0') {
          local_10 = 3;
          local_28 = 9;
          bVar1 = false;
        }
      }
      else if ((*(uint *)&DAT_004d151c) == 10) {
        FUN_001ce228();
        if (DAT_004d164d != '\0') {
          local_10 = 3;
          local_28 = 10;
          bVar1 = false;
        }
      }
      else if ((*(uint *)&DAT_004d151c) == 0xe) {
        FUN_001ce228();
        if (DAT_004d164d != '\0') {
          local_10 = 3;
          local_28 = 0xe;
          bVar1 = false;
        }
      }
      else if ((*(uint *)&DAT_004d151c) == 0xc) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("resume clean rects\n"));
        FUN_001ce228();
        local_10 = 3;
        local_28 = 0xc;
        bVar1 = false;
      }
      else if ((*(uint *)&DAT_004d151c) == 0xb) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("resume clean CONSTITUENCY\n"));
        FUN_001ce228();
        local_10 = 3;
        local_28 = 0xb;
        bVar1 = false;
      }
      else if ((*(uint *)&DAT_004d151c) == 6) {
        local_10 = 0x11;
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("resume go to pos\n"));
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0
                  ((char *)("err mode to restart (%d->%d)\r\n"),0x1a,(*(uint *)&DAT_004d151c));
      }
      FUN_001f57f4();
    }
    break;
  case 0x1e:
    FUN_001f6b8c((undefined4)(param_2));
    break;
  case 0x1f:
    FUN_001f6a60();
    break;
  case 0x21:
    FUN_001dcf34((undefined4)(param_2));
    break;
  case 0x22:
    FUN_001dcf70((undefined4)(param_2));
    break;
  case 0x23:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("room segment %d\r\n"),param_2);
    local_10 = 0x1e;
    break;
  case 0x29:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("enter KIDNAP\r\n"));
    DAT_004d164c = '\x01';
    if ((((*(uint *)&DAT_004d1518) != 1) && ((*(uint *)&DAT_004d1518) != 2)) && ((*(uint *)&DAT_004d1518) != 0x19)) {
      local_10 = 1;
      FUN_001ce23a();
      local_c = 1;
    }
    FUN_001e820c((byte)(0),(char)('\0'));
    FUN_001ceef0();
    break;
  case 0x2a:
    if (DAT_004d164c == '\0') {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("ERR-clear KIDNAP\r\n"));
    }
    else {
      DAT_004d164c = '\0';
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("cleaned KIDNAP\r\n"));
      FUN_001f9544();
    }
    break;
  case 0x35:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("set main0\r\n"));
    DAT_004d164c = '\0';
    FUN_001c8420((uint)(0x13));
    break;
  case 0x3e:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("charge lost\r\n"));
    if ((*(uint *)&DAT_004d1518) < 6) {
      local_c = 1;
    }
  }
  if (bVar5) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0
              ((char *)("into cleanup0:(%d->%d)\r\n"),(*(uint *)&DAT_004d1518),local_c);
    bVar5 = FUN_001cfa18();
    if (bVar5) {
      FUN_001c863c();
      FUN_001c8420((uint)(local_c));
      FUN_001cff44((undefined1)(0x39),(undefined4)(0x13));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("jmp restart\r\n"));
      (*(int *)&DAT_004d1388) = local_10;
      FUN_001c96c8();
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("cannot cancel2 \r\n"));
      local_10 = 0;
      local_c = 0x1b;
    }
  }
  if (local_c != 0x1b) {
    iVar7 = FUN_001cf9a4();
    FUN_001d27cc((undefined2)((short)iVar7));
    if (((*(uint *)&DAT_004d1518) < 6) || (bVar1)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0
                ((char *)("change_mode:(%d->%d)\r\n"),(*(uint *)&DAT_004d1518),local_c);
      FUN_001c8420((uint)(local_c));
    }
    else {
      if ((((local_c == 0xe) || (local_c == 8)) || (local_c == 9)) ||
         (((local_c == 10 || (local_c == 7)) || (local_c == 0xd)))) {
        if (((*(uint *)&DAT_004d1518) == 0x1a) && ((FUN_001f57f4(), local_c == 9 || (local_c == 10)))) {
          FUN_001c8860((int)(0x4d153c));
        }
        FUN_001d4aa8();
        if (local_c == 0xd) {
          FUN_001d6610();
        }
        FUN_001c8420((uint)(local_c));
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0
                  ((char *)("into cleanup:(%d->%d)\r\n"),(*(uint *)&DAT_004d1518),local_c);
        FUN_001c8660();
        FUN_001c8420((uint)(local_c));
      }
      (*(int *)&DAT_004d1388) = local_10;
      DAT_004d138c = local_28;
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("jmp restart to start......\r\n"));
      FUN_001c96c8();
    }
  }
  FUN_001c8950((int)(local_10),(int)(local_28));
  return;
}

