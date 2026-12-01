// rea decompile_all
// name: FUN_0026ce78
// address: 0x26ce78
// body: available
// range: 0x26ce78-0x26cf11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026ce78(undefined4 *param_1,uint param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint local_1c;
  
  iVar1 = FUN_0026cd10(param_1,param_3,param_4);
  local_1c = *param_4;
  if ((iVar1 == 7) &&
     (((*(char *)*param_3 == '\0' || (iVar2 = FUN_0026cd10(param_1,param_3,&local_1c), iVar2 == 3))
      || (local_1c == 0)))) {
    FUN_002650a4(*param_1,1,"invalid next option for option \'X\'");
  }
  bVar4 = SBORROW4(iVar1,3);
  iVar2 = iVar1 + -3;
  if (iVar1 != 3) {
    bVar4 = SBORROW4(local_1c,1);
    iVar2 = local_1c - 1;
  }
  if ((iVar1 == 3 || local_1c == 1) || iVar2 < 0 != bVar4) {
    *param_5 = 0;
    return iVar1;
  }
  if ((int)param_1[2] < (int)local_1c) {
    local_1c = param_1[2];
  }
  uVar3 = local_1c - 1;
  if ((uVar3 & local_1c) != 0) {
    FUN_002650a4(*param_1,1,"format asks for alignment not power of 2");
    uVar3 = local_1c - 1;
  }
  *param_5 = local_1c - (param_2 & uVar3) & uVar3;
  return iVar1;
}

