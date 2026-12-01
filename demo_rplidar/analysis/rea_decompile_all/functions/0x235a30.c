// rea decompile_all
// name: FUN_00235a30
// address: 0x235a30
// body: available
// range: 0x235a30-0x235abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00235a30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14;
  
  local_18 = param_2 + 0x150;
  local_1c = param_2 + 0x120;
  local_14 = 0;
  FUN_0022b028(&local_18);
  local_14 = 1;
  pcVar4 = *(code **)(**(int **)(param_2 + 0x224) + 0x3c);
  if (pcVar4 == (code *)&LAB_0022a9dc_1) {
    piVar1 = *(int **)(param_2 + 0x224) + 0x2c;
  }
  else {
    piVar1 = (int *)(*pcVar4)();
  }
  iVar3 = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = iVar3;
  *(int *)(param_1 + 0x10) = iVar3;
  iVar2 = piVar1[2];
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar2 != 0) {
    local_20 = param_1;
    iVar2 = FUN_002358d8(param_1,iVar2,iVar3,&local_20);
    *(int *)(param_1 + 8) = iVar2;
    iVar3 = iVar2;
    while (*(int *)(iVar3 + 8) != 0) {
      iVar3 = *(int *)(iVar3 + 8);
    }
    *(int *)(param_1 + 0xc) = iVar3;
    while (*(int *)(iVar2 + 0xc) != 0) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    iVar3 = piVar1[5];
    *(int *)(param_1 + 0x10) = iVar2;
    *(int *)(param_1 + 0x14) = iVar3;
  }
  FUN_000294d0(&local_1c);
  return param_1;
}

