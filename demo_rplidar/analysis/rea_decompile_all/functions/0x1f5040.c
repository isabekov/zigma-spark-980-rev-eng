// rea decompile_all
// name: FUN_001f5040
// address: 0x1f5040
// body: available
// range: 0x1f5040-0x1f512f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f5040(void)

{
  float fVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  char local_a;
  char local_9;
  
  local_9 = FUN_001f5914(7);
  if (local_9 == '\x01') {
    FUN_001f1a3c(&local_18);
    fVar1 = (float)FUN_001e53c0(&local_18,&DAT_004d5d00);
    if (0.00062500004 <= fVar1) {
      DAT_004d5d00 = local_18;
      DAT_004d5d04 = uStack_14;
      local_a = FUN_001f5020();
      if (local_a == '\0') {
        if (DAT_004d5cfc != '\0') {
          DAT_004d5cfc = DAT_004d5cfc + -1;
          FUN_001f4f64("map slow dec %d",DAT_004d5cfc);
        }
      }
      else {
        DAT_004d5cfc = '\x02';
        FUN_001f4f64("map slow inc %d",2);
      }
      FUN_001f5b5c(DAT_004d5cfc != '\0');
    }
  }
  else {
    DAT_004d5cfc = '\0';
    FUN_001f4fd4(0);
    FUN_001f5b5c(DAT_004d5cfc != '\0');
  }
  return;
}

