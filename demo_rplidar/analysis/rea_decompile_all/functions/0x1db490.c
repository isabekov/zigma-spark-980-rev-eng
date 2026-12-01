// rea decompile_all
// name: FUN_001db490
// address: 0x1db490
// body: available
// range: 0x1db490-0x1db693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db490(uint param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  float fVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_10;
  int local_c;
  
  local_c = -1;
  local_10 = 0;
  do {
    if (0xd7 < local_10) {
      if (local_c != -1) {
        FUN_001d75f0("to next connected: %d\n",local_c);
        DAT_004d39f4 = local_c;
        DAT_004d39f8 = local_1c;
        DAT_004d39fc = local_18;
        DAT_004d3a00 = local_24;
        DAT_004d3a04 = local_20;
      }
      return;
    }
    if ((((&DAT_004d28f5)[(local_10 + 0x144) * 8] & 1) != 0) &&
       ((byte)(&DAT_004d28f4)[(local_10 + 0x144) * 8] != param_1)) {
      iVar2 = local_10 * 0xc;
      psVar3 = (short *)(&DAT_004d28f4 + iVar2);
      fVar4 = (float)FUN_001d76ec((int)*psVar3);
      if (fVar4 == *param_2) {
        fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + iVar2));
        if (fVar4 != param_2[1]) goto LAB_001db53a;
        bVar1 = true;
      }
      else {
LAB_001db53a:
        bVar1 = false;
      }
      if (bVar1) {
        local_c = local_10;
        local_1c = FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + iVar2));
        local_18 = FUN_001d76ec((int)*(short *)(&DAT_004d28fa + iVar2));
        local_24 = FUN_001d76ec((int)*psVar3);
        local_20 = FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + iVar2));
      }
      else {
        fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + iVar2));
        if (fVar4 == *param_2) {
          fVar4 = (float)FUN_001d76ec((int)*(short *)(&DAT_004d28fa + iVar2));
          if (fVar4 != param_2[1]) goto LAB_001db5da;
          bVar1 = true;
        }
        else {
LAB_001db5da:
          bVar1 = false;
        }
        if (bVar1) {
          local_c = local_10;
          local_1c = FUN_001d76ec((int)*psVar3);
          local_18 = FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + iVar2));
          local_24 = FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + iVar2));
          local_20 = FUN_001d76ec((int)*(short *)(&DAT_004d28fa + iVar2));
        }
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}

