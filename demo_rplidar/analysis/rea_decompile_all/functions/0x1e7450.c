// rea decompile_all
// name: FUN_001e7450
// address: 0x1e7450
// body: available
// range: 0x1e7450-0x1e754f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e7450(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float local_14;
  
  uVar3 = FUN_001cf7cc(DAT_004d4ca8);
  if (uVar3 < 0xc9) {
    cVar2 = FUN_001f58b4(5);
    local_14 = DAT_004d17a4;
    if (DAT_004d17a4 == 0.0) {
      local_14 = 0.04;
    }
    iVar4 = FUN_001e7210();
    if ((iVar4 == 0) || (cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if ((DAT_004d4cbc != '\x01') && (cVar2 != '\0')) {
        DAT_004d4cb0 = '\0';
      }
      if (DAT_004d4cb0 != '\x01') {
        fVar6 = (float)FUN_000a2ae0();
        iVar4 = FUN_001e731c(fVar6 / 2000.0 + local_14,&DAT_004d4ca0,&DAT_004d4cac);
        if (iVar4 == 0) {
          DAT_004d4cb0 = '\0';
        }
        else {
          DAT_004d4cb0 = '\x01';
        }
      }
    }
    uVar5 = 1;
    DAT_004d4cbc = cVar2;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

