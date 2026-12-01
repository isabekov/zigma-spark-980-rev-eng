// rea decompile_all
// name: FUN_003505c8
// address: 0x3505c8
// body: available
// range: 0x3505c8-0x35060f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003505c8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_00350314(param_1,param_2,0x11);
  FUN_00350418(param_1,param_2,uVar1);
  uVar1 = FUN_0035030c(param_1,param_2);
  uVar2 = FUN_00350314(param_1,uVar1,0x11);
  FUN_00350418(param_1,uVar1,uVar2);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = (param_2 >> 2) * 0x20;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar3 + iVar4) = 0;
  *(undefined4 *)(iVar3 + iVar4 + 4) = uVar1;
  *(int *)(param_1 + 0x18) = param_2 >> 2;
  return;
}

