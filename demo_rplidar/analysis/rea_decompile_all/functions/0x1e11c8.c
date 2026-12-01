// rea decompile_all
// name: FUN_001e11c8
// address: 0x1e11c8
// body: available
// range: 0x1e11c8-0x1e12f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e11c8(undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  float local_1c;
  
  FUN_001cf826(auStack_24);
  FUN_001dfd44("start_yank_north...");
  DAT_004d4110 = 1;
  FUN_001e2818(3);
  FUN_001e29bc();
  iVar3 = FUN_001e08e0(&local_20);
  if (iVar3 == 0) {
    FUN_001dfd44("SN next rank\r\n");
    FUN_001e0b10();
    cVar1 = (*DAT_004d40ac)((int)DAT_004d406e);
    if (cVar1 == '\x01') {
      DAT_004d4030 = DAT_004d4074;
      DAT_004d4034 = DAT_004d4078;
      DAT_004d4038 = DAT_004d407c;
      DAT_004d403c = DAT_004d4080;
      DAT_004d4040 = DAT_004d4084;
      DAT_004d4044 = DAT_004d4088;
      DAT_004d4048 = DAT_004d408c;
      DAT_004d404c = DAT_004d4090;
      DAT_004d4050 = DAT_004d4094;
      DAT_004d4054 = DAT_004d4098;
      DAT_004d4058 = DAT_004d409c;
      DAT_004d405c = DAT_004d40a0;
      DAT_004d4060 = DAT_004d40a4;
      FUN_001e1d80();
      FUN_001e2818(5);
      local_1c = DAT_004d403c;
      DAT_004d40ea = 0;
      FUN_001dfd44("yank [%d] theta:%d",(int)DAT_004d406e,(int)(DAT_004d403c * 1000.0));
      if (DAT_004d4050 == 0) {
        *param_1 = FUN_001e0948 + 1;
      }
      else {
        *param_1 = FUN_001e0374 + 1;
      }
      iVar3 = 0;
    }
    else {
      FUN_001dfd44("quit snake:no more ranks.");
      sVar2 = FUN_001e082c(param_1,0x1fe);
      iVar3 = (int)sVar2;
    }
  }
  else {
    sVar2 = FUN_001e082c(param_1,local_20);
    iVar3 = (int)sVar2;
  }
  return iVar3;
}

