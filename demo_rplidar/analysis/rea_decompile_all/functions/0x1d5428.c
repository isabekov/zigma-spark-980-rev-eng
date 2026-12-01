// rea decompile_all
// name: FUN_001d5428
// address: 0x1d5428
// body: available
// range: 0x1d5428-0x1d5579 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d5428(int *param_1)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  char local_11;
  
  local_11 = '\0';
  FUN_001f4d90(&DAT_004d2264);
  if ((DAT_004d2288 != (code *)0x0) &&
     (local_11 = (*DAT_004d2288)(param_1,DAT_004d228c), local_11 != '\0')) {
    FUN_001d4c04(&DAT_003e3e5c);
  }
  if ((char)DAT_004d2284 == '\0') {
    uVar3 = 6;
  }
  else {
    uVar3 = 10;
  }
  if (uVar3 <= DAT_004d22b2) {
    FUN_001d4ac4("max actions\r\n");
    local_11 = '\x01';
    DAT_004d23bc = 0x323;
  }
  if ((local_11 == '\x01') || (cVar1 = FUN_001d5074(&DAT_004d2280), cVar1 == '\x01')) {
    iVar2 = FUN_001d51d8(&DAT_004d2280);
    if ((local_11 != '\0') || (iVar2 != 0)) {
      FUN_001d4ac4("turn done\r\n");
      DAT_00470e62 = iVar2 != 0;
      FUN_001d4bf4();
      FUN_001cf83c(0x3fffff);
      *param_1 = param_1[1];
      if (*param_1 == 0) {
        FUN_001d4ac4("turn out\r\n");
        uVar4 = 1;
      }
      else if ((DAT_004d227e == 0) && (DAT_004d227c == 0)) {
        *param_1 = (int)(FUN_001d4d18 + 1);
        uVar4 = 0;
      }
      else {
        uVar4 = (*(code *)param_1[1])(param_1);
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    FUN_001d4ac4("quit c2\r\n");
    uVar4 = 0;
  }
  return uVar4;
}

