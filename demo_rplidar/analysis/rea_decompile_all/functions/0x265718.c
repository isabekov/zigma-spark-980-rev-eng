// rea decompile_all
// name: FUN_00265718
// address: 0x265718
// body: available
// range: 0x265718-0x265771 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00265718(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c [2];
  
  iVar2 = param_1[3];
  uVar1 = FUN_0025a6e4(iVar2,0xffffffff,local_1c);
  if ((int *)*param_1 != param_1 + 4) {
    FUN_0025a408(iVar2,0xfffffffe,1);
  }
  FUN_00265688(param_1,uVar1,local_1c[0]);
  if (param_1 + 4 == (int *)*param_1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  FUN_0025a408(iVar2,uVar1);
  FUN_0025a3d0(iVar2,0xfffffffe);
  return;
}

