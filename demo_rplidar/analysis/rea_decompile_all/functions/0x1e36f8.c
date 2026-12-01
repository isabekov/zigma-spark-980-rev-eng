// rea decompile_all
// name: FUN_001e36f8
// address: 0x1e36f8
// body: available
// range: 0x1e36f8-0x1e37f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001e36f8(void)

{
  char cVar1;
  float *pfVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_15;
  undefined4 local_14;
  int local_10;
  undefined1 local_9;
  
  local_9 = 0;
  local_10 = 1;
  while( true ) {
    if (2 < local_10) {
      return local_9;
    }
    pfVar2 = (float *)FUN_001e35e8();
    local_38 = *pfVar2;
    local_2c = pfVar2[1];
    local_14 = 0x3ecccccd;
    local_28 = local_38 - 0.4;
    local_24 = local_2c + 0.4;
    local_20 = 0x3f4ccccd;
    local_1c = 0x3f4ccccd;
    local_34 = local_2c + 0.4 + 0.1;
    local_30 = local_38;
    local_15 = FUN_001e360c(60000,&local_38,&local_28,0,1);
    cVar1 = FUN_001e38ac();
    if (cVar1 != '\x01') break;
    if (local_15 != '\0') {
      FUN_001e359c("region_evade: untrapped done\n");
      return 1;
    }
    local_10 = local_10 + 1;
  }
  FUN_001e359c("region_evade: untrapped after %d attempts\n",local_10);
  return 1;
}

