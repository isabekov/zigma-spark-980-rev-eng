// rea decompile_all
// name: FUN_002145e0
// address: 0x2145e0
// body: available
// range: 0x2145e0-0x214719 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002145e0(float param_1,undefined4 *param_2)

{
  long lVar1;
  short *psVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  short local_32;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  fVar5 = 1.0 - param_1 / (param_1 + 1.0);
  if (0.9 < fVar5) {
    fVar5 = 32766.002;
  }
  else if (0.100000024 <= fVar5) {
    fVar5 = (fVar5 - 0.100000024) * 40957.504;
  }
  else {
    fVar5 = 0.0;
  }
  lVar1 = lroundf(fVar5);
  psVar2 = (short *)param_2[1];
  local_32 = (short)lVar1 + -0x7fff;
  if (psVar2 == (short *)param_2[2]) {
    FUN_000359f4(param_2,&local_32);
  }
  else {
    if (psVar2 != (short *)0x0) {
      *psVar2 = local_32;
    }
    param_2[1] = psVar2 + 1;
  }
  iVar3 = 4;
  do {
    while( true ) {
      fVar5 = 1.0 - *(float *)(*DAT_004d6a68 + iVar3);
      fVar5 = (fVar5 / (1.0 - fVar5)) * param_1;
      fVar4 = 1.0 - fVar5 / (fVar5 + 1.0);
      fVar5 = 32766.002;
      if ((fVar4 <= 0.9) && (fVar5 = 0.0, 0.100000024 <= fVar4)) {
        fVar5 = (fVar4 - 0.100000024) * 40957.504;
      }
      lVar1 = lroundf(fVar5);
      psVar2 = (short *)param_2[1];
      local_32 = (short)lVar1 + -0x7fff;
      if (psVar2 != (short *)param_2[2]) break;
      FUN_000359f4(param_2,&local_32);
      iVar3 = iVar3 + 4;
      if (iVar3 == 0x20000) {
        return param_2;
      }
    }
    if (psVar2 != (short *)0x0) {
      *psVar2 = local_32;
    }
    iVar3 = iVar3 + 4;
    param_2[1] = psVar2 + 1;
  } while (iVar3 != 0x20000);
  return param_2;
}

