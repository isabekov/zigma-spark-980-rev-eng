// rea decompile_all
// name: FUN_002651bc
// address: 0x2651bc
// body: available
// range: 0x2651bc-0x265211 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002651bc(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  int __errnum;
  
  piVar1 = __errno_location();
  if (param_2 != 0) {
    FUN_0025a984(param_1,1);
    return 1;
  }
  __errnum = *piVar1;
  FUN_0025a824(param_1);
  if (param_3 == 0) {
    pcVar2 = strerror(__errnum);
    FUN_0025a8a4(param_1,pcVar2);
    uVar3 = extraout_r1_00;
  }
  else {
    pcVar2 = strerror(__errnum);
    FUN_0025a8f8(param_1,"%s: %s",param_3,pcVar2);
    uVar3 = extraout_r1;
  }
  FUN_0025a848(param_1,uVar3,__errnum,__errnum >> 0x1f);
  return 3;
}

