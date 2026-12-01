// rea decompile_all
// name: FUN_001d12cc
// address: 0x1d12cc
// body: available
// range: 0x1d12cc-0x1d1347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d12cc(void)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  float local_10;
  undefined1 *local_c;
  
  local_c = &DAT_00574860;
  if (DAT_00574874 == 0) {
    local_14 = 0;
    fVar2 = (float)FUN_000a2ae0();
    local_10 = -(fVar2 / 2000.0);
  }
  else {
    local_14 = 0;
    local_10 = (float)FUN_000a2ae0();
    local_10 = local_10 / 2000.0;
  }
  uVar1 = FUN_001d0ae8();
  FUN_001fbd8c(uVar1,&local_14,&local_1c);
  *(undefined4 *)(local_c + 0xc) = local_1c;
  *(undefined4 *)(local_c + 0x10) = uStack_18;
  return;
}

