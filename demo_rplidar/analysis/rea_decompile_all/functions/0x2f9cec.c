// rea decompile_all
// name: FUN_002f9cec
// address: 0x2f9cec
// body: available
// range: 0x2f9cec-0x2f9d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9cec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char acStack_83 [111];
  
  uVar3 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  acStack_83[2] = 0;
  pcVar4 = acStack_83 + 2;
  while( true ) {
    cVar1 = (char)uVar3;
    pcVar2 = pcVar4 + -1;
    uVar3 = uVar3 / 10;
    pcVar4[-1] = cVar1 + '0' + (char)uVar3 * -10;
    if (uVar3 == 0) break;
    pcVar4 = pcVar2;
  }
  if ((int)param_3 < 0) {
    pcVar4[-2] = '-';
    pcVar2 = pcVar4 + -2;
  }
  FUN_002f9658(param_1,param_2,pcVar2);
  return;
}

