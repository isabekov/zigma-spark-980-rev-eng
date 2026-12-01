// rea decompile_all
// name: FUN_0026c600
// address: 0x26c600
// body: available
// range: 0x26c600-0x26c661 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026c600(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_20;
  int local_1c [2];
  
  iVar1 = FUN_00265be8(param_1,1,&local_20);
  iVar2 = FUN_00265be8(param_1,2,local_1c);
  FUN_0025a3d0(param_1,2);
  piVar3 = (int *)FUN_0025b250(param_1,0x124);
  piVar3[6] = param_1;
  piVar3[3] = iVar1;
  piVar3[1] = iVar2;
  piVar3[4] = iVar1 + local_20;
  piVar3[5] = iVar2 + local_1c[0];
  piVar3[7] = 200;
  *piVar3 = iVar1;
  piVar3[2] = 0;
  FUN_0025a92c(param_1,&LAB_0026e0d4_1,3);
  return 1;
}

