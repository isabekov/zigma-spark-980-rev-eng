// rea decompile_all
// name: FUN_002674a0
// address: 0x2674a0
// body: available
// range: 0x2674a0-0x267511 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002674a0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = param_4 + 1;
  uVar2 = param_4;
  if (iVar1 != 0) {
    uVar2 = param_4 << 0x17;
  }
  iVar3 = (param_3 + -1) / 0x32 + 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  if (iVar3 < 0x200) {
    FUN_0026654c(param_1,param_2 << 6 | 0x2bU | iVar3 * 0x4000 | uVar2,iVar1,uVar2,param_4);
    *(char *)(param_1 + 0x2c) = (char)param_2 + '\x01';
    return;
  }
  uVar2 = uVar2 | param_2 << 6;
  FUN_0026654c(param_1,uVar2 | 0x2b,iVar1,uVar2,param_4);
  FUN_0026654c(param_1,iVar3 * 0x40 | 0x2e);
  *(char *)(param_1 + 0x2c) = (char)param_2 + '\x01';
  return;
}

