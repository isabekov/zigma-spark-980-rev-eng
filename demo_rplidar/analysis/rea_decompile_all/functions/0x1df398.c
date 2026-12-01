// rea decompile_all
// name: FUN_001df398
// address: 0x1df398
// body: available
// range: 0x1df398-0x1df54d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001df398(char param_1,char param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if (param_2 != '\x01') {
    memset(&DAT_004d3c00,0,0x330);
    local_14 = FUN_001eab1c(&DAT_004d3c00,&DAT_004d3f20);
    if (local_14 < 0) {
      return 0;
    }
  }
  if ((param_1 != '\0') && (DAT_004d3f24 == 0)) {
    DAT_004d3f2c = 0;
    DAT_004d3bfc = FUN_001dd74c(0);
    local_24 = DAT_004d3c00;
    local_20 = DAT_004d3c04;
    local_1c = 0;
    local_18 = FUN_001e5e78(&local_24,0x1df285,&local_24,3,0,0x707,0x80);
    if ((DAT_004d23bc != 0x2be) && (local_18 == 0)) {
      DAT_004d3f2c = 0;
    }
    DAT_004d3f24 = DAT_004d3f24 + 1;
  }
  if (DAT_004d3f2c == 0) {
    FUN_001d5b56(FUN_001def74 + 1,0,1);
    while (cVar1 = FUN_001d5c54(), cVar1 != '\x01') {
      iVar2 = FUN_001c8370();
      if ((iVar2 == 0xd) && (iVar2 = FUN_001f6d16(), iVar2 != 0)) {
        FUN_001d6610();
        FUN_001d4718(0,0,600);
        return 1;
      }
      FUN_001c86f0(0x707);
    }
  }
  if (DAT_004d3f2c == 1) {
    *param_3 = 0;
  }
  else if (DAT_004d3f2c == 2) {
    *param_3 = 1;
  }
  else if (DAT_004d3f2c == 3) {
    *param_3 = 2;
  }
  if (((DAT_004d3f2c == 1) || (DAT_004d3f2c == 2)) || (DAT_004d3f2c == 3)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

