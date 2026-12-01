// rea decompile_all
// name: FUN_001cd9b4
// address: 0x1cd9b4
// body: available
// range: 0x1cd9b4-0x1cdaf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cd9b4(void)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  int local_18;
  char local_11;
  
  cVar1 = FUN_001cd970();
  if (cVar1 == '\x01') {
    iVar2 = FUN_001cb724();
    if (iVar2 == 0) {
      local_11 = FUN_001f6d84();
      if (local_11 != '\0') {
        FUN_001e3400();
        FUN_001c873c(0x707);
      }
      DAT_004d1658 = local_11;
      FUN_001cd57c(0);
      iVar2 = FUN_001e86e0();
      if ((iVar2 == 3) && (DAT_004d1660 != '\x01')) {
        FUN_001ca0cc(auStack_28);
        FUN_001c9cf8(auStack_28);
        FUN_001eb01e(0x22,1);
        FUN_001e83d0(2);
      }
      else {
        iVar2 = FUN_001e86e0();
        if (iVar2 != 4) {
          DAT_004d1660 = '\0';
          FUN_001ce228();
          FUN_001eb01e(0x22,1);
          local_18 = FUN_001e5e78(&DAT_00574404,&LAB_001cb7dc_1,&DAT_00574404,3,0,0x767,"Ev");
          if (local_18 == 0) {
            FUN_001cf58c(0x3e,0);
            if (DAT_00470db8 != 0) {
              FUN_001c8420(8);
              FUN_001cf194(0);
              iVar2 = FUN_001cfe58();
              if ((iVar2 == 0) && (local_11 == '\0')) {
                FUN_001f9948();
              }
              else {
                FUN_001ca17c(0);
              }
            }
          }
          else {
            FUN_001cf5b4(0x16);
          }
          FUN_001cd9a4();
          FUN_001ce23a();
        }
      }
    }
  }
  else {
    FUN_001c97f8("anfy 07\r\n");
    FUN_001cff44(0x34,0);
  }
  return;
}

