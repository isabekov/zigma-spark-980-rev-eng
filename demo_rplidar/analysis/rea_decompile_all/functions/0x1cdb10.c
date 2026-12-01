// rea decompile_all
// name: FUN_001cdb10
// address: 0x1cdb10
// body: available
// range: 0x1cdb10-0x1cdb41 inclusive
// range: 0x1cdb90-0x1cdc8f inclusive
// range: 0x1cdcdc-0x1cde5d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cdb10(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;
  
  local_14 = 1;
  iVar2 = FUN_001cb724();
  if (iVar2 != 0) {
    return;
  }
  switch(param_1) {
  case 7:
  case 0xe:
  case 0x11:
    local_18 = FUN_001c9b38(1,param_1,0);
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    FUN_001c97f8("C start\r\n");
    FUN_001c9920(1);
    local_18 = FUN_001c9b38(1,param_1,0);
    FUN_001c97f8("C start out\r\n");
    break;
  case 0xd:
  case 0x13:
    FUN_001f575c();
    FUN_001f5a24();
    FUN_001f57f4();
    local_18 = FUN_001c9b38(0,param_1,0);
    break;
  default:
    if (param_2 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    local_18 = FUN_001c9b38(uVar4,param_1,0);
    break;
  case 0x10:
  case 0x19:
    local_18 = 1;
  }
  if (local_18 == 0) {
    FUN_001ce23a();
    FUN_001c97f8("anfy 35\r\n");
    iVar2 = FUN_001cf9c8();
    if (iVar2 == 0) {
      FUN_001cff44(0x34,0);
    }
    else {
      FUN_001cff44(0x29,0);
    }
  }
  else if (local_18 == 1) {
    if (param_1 != 0x11) {
      iVar2 = FUN_001cd57c(param_2 != '\0');
      FUN_001eb01e(0x25,0);
      if (iVar2 == 0x72) goto LAB_001cde42;
    }
    FUN_001c97f8("CL start OK!\r\n");
    FUN_001cff44(0x33,0);
    switch(param_1) {
    case 7:
      iVar2 = FUN_001e86e0();
      if (iVar2 == 3) {
        FUN_001e83d0(0);
        FUN_001cb4b0(1);
      }
      local_14 = FUN_001d400c();
      FUN_001d5b56(FUN_001d43fc + 1,0,1);
      while (cVar1 = FUN_001d5c54(), cVar1 != '\x01') {
        FUN_001c86f0(0x707);
      }
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      FUN_001ce228();
      local_14 = FUN_001cf194(param_2 != '\0');
      FUN_001ce23a();
      FUN_001c97f8("C room out \r\n");
      if ((local_14 == 0) || (iVar2 = FUN_001c8370(), iVar2 == 0xb)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      iVar2 = FUN_001c8370();
      if (bVar3 || iVar2 == 0xc) {
        FUN_001f60f8(1);
        FUN_001c97f8("docking after clean \r\n");
        iVar2 = FUN_001cfe58();
        if (((iVar2 == 0) && (iVar2 = FUN_001c8370(), iVar2 == 8)) && (DAT_004d1658 != '\x01')) {
          FUN_001f9948();
        }
        else {
          FUN_001ca17c(local_14);
        }
      }
      FUN_001c9920(0);
      break;
    case 0xd:
      iVar2 = FUN_001ca11c();
      if (iVar2 != 1) {
        local_14 = FUN_001ca17c(6);
      }
      break;
    case 0xe:
      FUN_001c97f8("A-WF\r\n");
      FUN_001ce228();
      local_14 = FUN_001ca1b0(param_2 != '\0');
      FUN_001ce23a();
      break;
    default:
      break;
    case 0x11:
      local_14 = FUN_001ca578();
      break;
    case 0x12:
      local_14 = FUN_001ca5d8();
      break;
    case 0x13:
      local_14 = FUN_001f9948();
      break;
    case 0x16:
    case 0x17:
      local_14 = FUN_001ca61c();
    }
  }
LAB_001cde42:
  FUN_001c97f8("clean done= %d\r\n",local_14);
  FUN_001c9c7c(local_14);
  return;
}

