// rea decompile_all
// name: FUN_00260f84
// address: 0x260f84
// body: available
// range: 0x260f84-0x26100d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260f84(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_28 [2];
  undefined4 local_20;
  
  iVar2 = *(int *)(param_1 + 0x10);
  FUN_00260f34(param_1,param_1);
  uVar1 = FUN_002619a4(param_1);
  *(undefined4 *)(iVar2 + 0x30) = 0x45;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  FUN_00261bec(param_1,uVar1,2,0);
  local_20 = 0x48;
  local_28[0] = param_1;
  FUN_00261b80(param_1,uVar1,1,0,local_28);
  local_28[0] = FUN_002619a4(param_1);
  local_20 = 0x45;
  FUN_00261b80(param_1,uVar1,2,0,local_28);
  FUN_00261560(param_1);
  FUN_0026215c(param_1);
  FUN_0026753c(param_1);
  *(undefined1 *)(iVar2 + 0x3f) = 1;
  uVar1 = FUN_0025a384(0);
  *(undefined4 *)(iVar2 + 0x80) = uVar1;
  return;
}

