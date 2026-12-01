// rea decompile_all
// name: FUN_002f8e88
// address: 0x2f8e88
// body: available
// range: 0x2f8e88-0x2f8f31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002f8e88(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_2 + -1;
  if (*param_2 == '-') {
    FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvYMLParseKey",
                 "Key may not start with \'-\'",0x40e);
  }
  while( true ) {
    if ((byte)pcVar3[1] < 0x20) break;
    if (pcVar3[1] == 0x3a) goto LAB_002f8eca;
    pcVar3 = pcVar3 + 1;
  }
  FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvYMLParseKey",
               "Missing \':\'",0x414);
LAB_002f8eca:
  pcVar2 = pcVar3 + 1;
  while (pcVar2[-1] == ' ') {
    pcVar2 = pcVar2 + -1;
  }
  if (pcVar2 == param_2) {
    FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),"icvYMLParseKey",
                 "An empty key",0x41c);
  }
  uVar1 = FUN_002f86c4(param_1,param_2,(int)pcVar2 - (int)param_2,1);
  uVar1 = FUN_002f8b14(param_1,param_3,uVar1,1);
  *param_4 = uVar1;
  return pcVar3 + 2;
}

