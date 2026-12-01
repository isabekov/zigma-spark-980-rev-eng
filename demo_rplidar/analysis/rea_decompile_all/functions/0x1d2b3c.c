// rea decompile_all
// name: FUN_001d2b3c
// address: 0x1d2b3c
// body: available
// range: 0x1d2b3c-0x1d2c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d2b3c(void)

{
  bool bVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar3 = (float *)FUN_001d28b4();
  local_14 = *pfVar3;
  local_10 = pfVar3[1];
  if ((DAT_004d1ed0 & 2) != 0) {
    local_c = (float)FUN_001fb9d0(&local_14,&DAT_004d1ec8);
    fVar6 = (float)FUN_000a2ae0();
    if (local_c < fVar6 / 2000.0) {
      FUN_001d2820("evade_done: reach target(%f,%f)(%f,%f)\n",
                   "evade_done: reach target(%f,%f)(%f,%f)\n",SUB84((double)local_14,0),
                   (int)((ulonglong)(double)local_14 >> 0x20),(double)local_10,(double)DAT_004d1ec8,
                   (double)DAT_004d1ecc);
      DAT_004d1f28 = 1;
      return 1;
    }
  }
  if (((DAT_004d1ed0 & 4) == 0) || (cVar2 = FUN_001d2ab4(local_14,local_10), cVar2 == '\x01')) {
    if ((DAT_004d1ed0 & 8) != 0) {
      iVar4 = FUN_001e6f04();
      if ((iVar4 == 0) || (iVar4 = FUN_001dc874(), iVar4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_001d2820("evade_done: out of loop\n");
        DAT_004d1f28 = 1;
        return 1;
      }
    }
    uVar5 = 0;
  }
  else {
    FUN_001d2820("evade_done: out of rect\n");
    DAT_004d1f28 = 1;
    uVar5 = 1;
  }
  return uVar5;
}

