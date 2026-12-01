// rea decompile_all
// name: FUN_001e360c
// address: 0x1e360c
// body: available
// range: 0x1e360c-0x1e36f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e360c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 byte param_5)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  undefined4 *local_c;
  
  uVar1 = FUN_001e78dc();
  cVar2 = FUN_001f5914(6);
  FUN_001e78b8(0);
  FUN_001f5974(6,0);
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &DAT_0002bf20;
  }
  local_c = param_1;
  for (local_10 = 0; local_10 < (int)(uint)param_5; local_10 = local_10 + 1) {
    FUN_001e359c("evade try[%d]\r\n",local_10);
    uVar3 = FUN_001e9c92();
    FUN_001eaa8e(param_2,param_4);
    FUN_001d38ec(local_c,param_2,param_3,param_4);
    FUN_001c873c(0x707);
    iVar4 = FUN_001d3afc();
    if (iVar4 != 3) break;
    iVar4 = FUN_001cf7cc(uVar3);
    local_c = (undefined4 *)((int)local_c - iVar4);
    if ((int)local_c < 1) {
      local_c = (undefined4 *)0x1;
    }
  }
  FUN_001e78b8(uVar1);
  FUN_001f5974(6,cVar2 != '\0');
  FUN_001eaab0();
  iVar4 = FUN_001d3afc();
  return iVar4 == 1;
}

