// rea decompile_all
// name: FUN_001841cc
// address: 0x1841cc
// body: available
// range: 0x1841cc-0x18423d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001841cc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_1 != param_2) {
    local_1c = *(int *)(param_1 + 8);
    local_18 = *(int *)(param_1 + 0x10);
    if (local_1c == 0) {
      local_18 = 0;
    }
    else {
      iVar2 = *(int *)(local_18 + 8);
      *(undefined4 *)(local_1c + 4) = 0;
      if (iVar2 != 0) {
        local_18 = iVar2;
      }
    }
    iVar1 = param_1 + 4;
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1;
    iVar2 = *(int *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x14) = 0;
    local_14 = param_1;
    if (iVar2 != 0) {
      iVar2 = FUN_00184068(param_1,iVar2,iVar1,&local_1c);
      *(int *)(param_1 + 8) = iVar2;
      iVar1 = iVar2;
      while (*(int *)(iVar1 + 8) != 0) {
        iVar1 = *(int *)(iVar1 + 8);
      }
      *(int *)(param_1 + 0xc) = iVar1;
      while (*(int *)(iVar2 + 0xc) != 0) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_1 + 0x10) = iVar2;
      *(undefined4 *)(param_1 + 0x14) = uVar3;
    }
    FUN_0014a574(local_14,local_1c);
  }
  return param_1;
}

