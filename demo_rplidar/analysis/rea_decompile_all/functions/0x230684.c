// rea decompile_all
// name: FUN_00230684
// address: 0x230684
// body: available
// range: 0x230684-0x2306f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00230684(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14;
  
  local_1c = param_2 + 0x120;
  local_18 = param_2 + 0x150;
  local_14 = 0;
  FUN_0022b028(&local_18);
  iVar2 = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar2;
  iVar1 = *(int *)(param_2 + 0x580);
  local_14 = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar1 != 0) {
    local_20 = param_1;
    iVar1 = FUN_002302a0(param_1,iVar1,iVar2,&local_20);
    *(int *)(param_1 + 8) = iVar1;
    iVar2 = iVar1;
    while (*(int *)(iVar2 + 8) != 0) {
      iVar2 = *(int *)(iVar2 + 8);
    }
    *(int *)(param_1 + 0xc) = iVar2;
    while (*(int *)(iVar1 + 0xc) != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    uVar3 = *(undefined4 *)(param_2 + 0x58c);
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  FUN_000294d0(&local_1c);
  return param_1;
}

