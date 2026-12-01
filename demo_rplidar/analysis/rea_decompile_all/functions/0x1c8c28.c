// rea decompile_all
// name: FUN_001c8c28
// address: 0x1c8c28
// body: available
// range: 0x1c8c28-0x1c8c6f inclusive
// range: 0x1c8d74-0x1c9559 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c8c28(char param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_28;
  undefined4 local_10;
  int local_c;
  
  local_c = 0x1b;
  local_10 = 0;
  bVar2 = false;
  bVar1 = false;
  if (param_1 == '\0') {
    return;
  }
  FUN_001c82f0("rec even=%d\r\n",param_1);
  local_28 = param_2;
  switch(param_1) {
  case '\x02':
  case '\x04':
  case '&':
    FUN_001c82f0("enter event = %d\r\n",param_1);
    if ((DAT_004d1518 != 0x19) && (DAT_004d1518 != 2)) {
      local_c = 1;
    }
    if (DAT_004d1518 == 0xd) {
      FUN_001c82f0("stop while dock");
      FUN_001f6134(1);
    }
    break;
  case '\x03':
  case '\x06':
    DAT_004d164c = '\0';
    FUN_001f6d84();
    FUN_001c82f0("start cleaning\r\n");
    FUN_000f3958(500);
    if (param_1 == '\x03') {
      FUN_001c82f0("init clean\r\n");
      local_10 = 3;
      local_28 = FUN_001c8b28(param_2,0);
    }
    else if (param_1 == '\x06') {
      FUN_001c82f0("resume clean\r\n");
      local_10 = 2;
      local_28 = FUN_001c8b28(param_2,1);
    }
    local_c = local_28;
    FUN_001c82f0("next_mode = %d \r\n",local_28);
    break;
  case '\x05':
    FUN_001c82f0("enter PAUSE\r\n");
    local_10 = 1;
    local_c = 5;
    break;
  case '\b':
    iVar5 = FUN_001cf9c8();
    if (iVar5 != 0) break;
  case '\a':
    DAT_004d164c = '\0';
    if ((param_1 == '\a') && (DAT_004d1518 != 0x13)) {
      local_10 = 0x10;
      local_c = 0x13;
    }
    else if ((param_1 == '\b') && (DAT_004d1518 != 0xd)) {
      local_10 = 0xf;
      local_c = 0xd;
      FUN_001c85fc(param_2);
      FUN_001c82f0(" ready to dock:%d\r\n",param_2);
      if (((((DAT_004d1518 == 0xc) || (DAT_004d1518 == 9)) || (DAT_004d1518 == 10)) ||
          (DAT_004d1518 == 0xb)) ||
         ((DAT_004d1518 == 0x1a &&
          (((iVar5 = FUN_001c8388(), iVar5 == 0xc || (iVar5 = FUN_001c8388(), iVar5 == 9)) ||
           ((iVar5 = FUN_001c8388(), iVar5 == 10 || (iVar5 = FUN_001c8388(), iVar5 == 0xb)))))))) {
        FUN_001e820c(0,0);
      }
    }
    break;
  case '\t':
    FUN_001c82f0("enter SHUT_DOWN\r\n");
    local_10 = 0x17;
    break;
  case '\n':
    local_10 = 0x18;
    break;
  case '\v':
    FUN_001c82f0("enter sleep\r\n");
    DAT_004d164c = '\0';
    local_10 = 0xb;
    local_c = 4;
    DAT_004d1530 = param_2;
    break;
  default:
    break;
  case '\r':
    FUN_001c8774(param_2);
    break;
  case '\x0e':
    cVar3 = FUN_001cf9c8();
    if (cVar3 != '\x01') {
      local_10 = 0x11;
      local_c = 6;
    }
    break;
  case '\x0f':
    local_10 = 0x1d;
    local_c = 9;
    break;
  case '\x10':
    uVar4 = FUN_001c8370();
    if (uVar4 < 6) {
      DAT_004d1518 = 2;
    }
    break;
  case '\x11':
    iVar5 = FUN_001cfa18();
    if (iVar5 == 0) {
      local_10 = 0;
      local_c = 0x1b;
      FUN_001c82f0("cannot cancell\r\n");
    }
    else {
      bVar1 = true;
      local_10 = 0;
      local_c = 2;
    }
    break;
  case '\x12':
    uVar4 = FUN_001c8370();
    if (uVar4 < 6) {
      DAT_004d1518 = 1;
    }
    break;
  case '\x14':
    iVar5 = FUN_001cf9c8();
    if (iVar5 == 0) {
      DAT_004d164c = '\0';
      FUN_001ce228();
      if ((DAT_004d1518 != 0x19) && (DAT_004d1518 != 7)) {
        local_10 = 0x12;
        local_c = 7;
      }
      FUN_001d3dec(param_2);
    }
    break;
  case '\x15':
    DAT_004d164c = '\0';
    local_10 = 0x1b;
    FUN_001d03e8(param_2);
    break;
  case '\x16':
    FUN_001c82f0("key nav start \r\n");
    if (DAT_004d1518 == 0x1a) {
      if (DAT_004d151c != 0xd) {
        FUN_001ce228();
      }
      FUN_001f5840();
      local_10 = 0x1c;
      FUN_001d3c28(param_2);
    }
    break;
  case '\x17':
    FUN_001c82f0("key nav stop \r\n");
    if ((DAT_004d1518 == 0x1a) && (iVar5 = FUN_001d3c10(), iVar5 != 0)) {
      FUN_001c82f0("stop it\r\n");
      FUN_001d3f70();
      FUN_001c82f0(&DAT_003e204c);
    }
    FUN_001f57f4();
    break;
  case '\x19':
    FUN_001e820c(0,param_2 != 0);
    DAT_004d152e = 1;
    break;
  case '\x1a':
    if (param_2 < 0x80) {
      FUN_001e89c8(param_2);
    }
    else {
      FUN_001c9a00(param_2 + -0x80);
    }
    break;
  case '\x1b':
    FUN_001c82f0("paused job \r\n");
    local_10 = 0;
    if ((5 < DAT_004d1518) && (DAT_004d1518 != 0x1a)) {
      if (((DAT_004d1518 == 9) || ((DAT_004d1518 == 10 || (DAT_004d1518 == 0xc)))) ||
         (DAT_004d1518 == 0xb)) {
        FUN_001c881c();
        iVar5 = FUN_001cf4d8();
        if (iVar5 == 0) {
          FUN_001c82f0("not in clean state");
        }
        else {
          FUN_001cf4f0(0);
          FUN_001d6724();
        }
      }
      else if (DAT_004d1518 == 0xd) {
        FUN_001c82f0("paused while dock \r\n");
        FUN_001f6134(1);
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
  case '\x1c':
    FUN_001c82f0("restart job \r\n");
    local_10 = 0;
    if (DAT_004d1518 == 0x1a) {
      bVar2 = true;
      local_c = DAT_004d151c;
      if (DAT_004d151c == 0xd) {
        local_10 = 0xf;
        bVar2 = false;
      }
      else if (DAT_004d151c == 9) {
        FUN_001ce228();
        if (DAT_004d164d != '\0') {
          local_10 = 3;
          local_28 = 9;
          bVar2 = false;
        }
      }
      else if (DAT_004d151c == 10) {
        FUN_001ce228();
        if (DAT_004d164d != '\0') {
          local_10 = 3;
          local_28 = 10;
          bVar2 = false;
        }
      }
      else if (DAT_004d151c == 0xe) {
        FUN_001ce228();
        if (DAT_004d164d != '\0') {
          local_10 = 3;
          local_28 = 0xe;
          bVar2 = false;
        }
      }
      else if (DAT_004d151c == 0xc) {
        FUN_001c82f0("resume clean rects\n");
        FUN_001ce228();
        local_10 = 3;
        local_28 = 0xc;
        bVar2 = false;
      }
      else if (DAT_004d151c == 0xb) {
        FUN_001c82f0("resume clean CONSTITUENCY\n");
        FUN_001ce228();
        local_10 = 3;
        local_28 = 0xb;
        bVar2 = false;
      }
      else if (DAT_004d151c == 6) {
        local_10 = 0x11;
        FUN_001c82f0("resume go to pos\n");
      }
      else {
        FUN_001c82f0("err mode to restart (%d->%d)\r\n",0x1a,DAT_004d151c);
      }
      FUN_001f57f4();
    }
    break;
  case '\x1e':
    FUN_001f6b8c(param_2);
    break;
  case '\x1f':
    FUN_001f6a60();
    break;
  case '!':
    FUN_001dcf34(param_2);
    break;
  case '\"':
    FUN_001dcf70(param_2);
    break;
  case '#':
    FUN_001c82f0("room segment %d\r\n",param_2);
    local_10 = 0x1e;
    break;
  case ')':
    FUN_001c82f0("enter KIDNAP\r\n");
    DAT_004d164c = '\x01';
    if (((DAT_004d1518 != 1) && (DAT_004d1518 != 2)) && (DAT_004d1518 != 0x19)) {
      local_10 = 1;
      FUN_001ce23a();
      local_c = 1;
    }
    FUN_001e820c(0,0);
    FUN_001ceef0();
    break;
  case '*':
    if (DAT_004d164c == '\0') {
      FUN_001c82f0("ERR-clear KIDNAP\r\n");
    }
    else {
      DAT_004d164c = '\0';
      FUN_001c82f0("cleaned KIDNAP\r\n");
      FUN_001f9544();
    }
    break;
  case '5':
    FUN_001c82f0("set main0\r\n");
    DAT_004d164c = '\0';
    FUN_001c8420(0x13);
    break;
  case '>':
    FUN_001c82f0("charge lost\r\n");
    if (DAT_004d1518 < 6) {
      local_c = 1;
    }
  }
  if (bVar1) {
    FUN_001c82f0("into cleanup0:(%d->%d)\r\n",DAT_004d1518,local_c);
    iVar5 = FUN_001cfa18();
    if (iVar5 == 0) {
      FUN_001c82f0("cannot cancel2 \r\n");
      local_10 = 0;
      local_c = 0x1b;
    }
    else {
      FUN_001c863c();
      FUN_001c8420(local_c);
      FUN_001cff44(0x39,0x13);
      FUN_001c82f0("jmp restart\r\n");
      DAT_004d1388 = local_10;
      FUN_001c96c8();
    }
  }
  if (local_c != 0x1b) {
    uVar6 = FUN_001cf9a4();
    FUN_001d27cc(uVar6);
    if ((DAT_004d1518 < 6) || (bVar2)) {
      FUN_001c82f0("change_mode:(%d->%d)\r\n",DAT_004d1518,local_c);
      FUN_001c8420(local_c);
    }
    else {
      if ((((local_c == 0xe) || (local_c == 8)) || (local_c == 9)) ||
         (((local_c == 10 || (local_c == 7)) || (local_c == 0xd)))) {
        if ((DAT_004d1518 == 0x1a) && ((FUN_001f57f4(), local_c == 9 || (local_c == 10)))) {
          FUN_001c8860(&DAT_004d153c);
        }
        FUN_001d4aa8();
        if (local_c == 0xd) {
          FUN_001d6610();
        }
        FUN_001c8420(local_c);
      }
      else {
        FUN_001c82f0("into cleanup:(%d->%d)\r\n",DAT_004d1518,local_c);
        FUN_001c8660();
        FUN_001c8420(local_c);
      }
      DAT_004d1388 = local_10;
      DAT_004d138c = local_28;
      FUN_001c82f0("jmp restart to start......\r\n");
      FUN_001c96c8();
    }
  }
  FUN_001c8950(local_10,local_28);
  return;
}

