// rea decompile_all
// name: FUN_00267184
// address: 0x267184
// body: available
// range: 0x267184-0x2671a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00267184(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  *(char *)((int)param_2 + 10) = (char)param_2[2];
  uVar1 = FUN_00266ebc(param_1,param_3);
  iVar3 = *param_2;
  *(undefined2 *)(param_2 + 2) = uVar1;
  *param_2 = 10;
  if (iVar3 == 9) {
    uVar2 = 9;
  }
  else {
    uVar2 = 8;
  }
  *(undefined1 *)((int)param_2 + 0xb) = uVar2;
  return;
}

