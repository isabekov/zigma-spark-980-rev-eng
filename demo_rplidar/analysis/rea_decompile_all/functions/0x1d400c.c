// rea decompile_all
// name: FUN_001d400c
// address: 0x1d400c
// body: available
// range: 0x1d400c-0x1d42db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d400c(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_30 [12];
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  short local_1c;
  short local_1a;
  float local_18;
  char local_11;
  
  local_11 = '\0';
  local_1c = 0;
  local_1a = 0;
  local_20 = 0xff38ff38;
  local_24 = 0;
  local_22 = 0;
  DAT_004d1f48 = '\x01';
  FUN_001f1a3c(&DAT_004d204c);
  DAT_004d2058 = FUN_001f5640();
  FUN_001f5a24();
  FUN_001f5974(6,0);
  FUN_001f57f4();
  DAT_004d1f4a = '\0';
  do {
    while ((FUN_001c86f0(0x707), DAT_004d1f48 != '\0' && (DAT_004d1f49 == -0x62))) {
      if (DAT_004d1f4a != -0x62) {
        uVar4 = FUN_001f5640();
        FUN_001e30b4(uVar4,0,0x447a0000);
        DAT_004d1f4a = DAT_004d1f49;
      }
    }
    if (DAT_004d1f4a != '\0') {
      DAT_004d1f4a = '\0';
      FUN_001d4474(&local_24,1);
    }
    FUN_001cf826(&local_1c);
    if ((DAT_004d1f49 == -0x62) || (DAT_004d1f49 == -0x61)) {
      FUN_001f1a3c(auStack_30);
      local_18 = (float)FUN_001fb9d0(auStack_30,&DAT_004d204c);
      if (DAT_00470e5e != -1) {
        fVar6 = (float)VectorSignedToFloat((int)DAT_00470e5e,(byte)(in_fpscr >> 0x16) & 3);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 / 100.0 == local_18) << 0x1e;
        in_fpscr = uVar1 | (uint)(local_18 <= fVar6 / 100.0) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          local_11 = '\x01';
        }
      }
    }
    else if ((-1 < DAT_00470e60) && (DAT_00470e60 < 0xb5)) {
      uVar4 = FUN_001f5640();
      fVar6 = (float)FUN_00029504(uVar4,DAT_004d2058);
      fVar5 = (float)VectorSignedToFloat((int)DAT_00470e60,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (fVar5 / 180.0) * 3.1415927;
      uVar1 = in_fpscr & 0xfffffff | (uint)(ABS(fVar6) < fVar5) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(ABS(fVar6)) || NAN(fVar5)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_11 = '\x01';
        FUN_001d3b50("tang:break \r\n");
      }
    }
    if (((DAT_004d1f49 == -0x62) && (iVar3 = FUN_001d3be4(), iVar3 != 0)) &&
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
    cVar2 = FUN_001d3fc4(&DAT_004d1f40,&DAT_004d1f44);
    if (cVar2 != '\x01') {
      if ((local_1c == 0) || (local_1a == 0)) {
        if ((DAT_004d1f49 == -0x62) || (DAT_004d1f49 == -0x61)) {
          FUN_001f5974(7,1);
        }
        else {
          FUN_001f5974(7,0);
        }
        FUN_001d4474(&DAT_004d1f40,1);
        DAT_004d1f44 = DAT_004d1f40;
        DAT_004d1f46 = DAT_004d1f42;
      }
      else {
        FUN_001d4474(&local_24,1);
      }
    }
  } while (DAT_004d1f48 == '\x01');
  memset(&DAT_004d1f40,0,4);
  FUN_001d4474(&DAT_004d1f40,1);
  return 0;
}

