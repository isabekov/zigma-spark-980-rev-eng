// rea decompile_all
// name: FUN_003afc98
// address: 0x3afc98
// body: available
// range: 0x3afc98-0x3afd21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003afc98(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  
  if ((param_3 == (char *)0x0) || (param_4 != 0x38 || *param_3 != '1')) {
    return -6;
  }
  if (param_1 == 0) {
    iVar5 = -2;
  }
  else {
    pcVar4 = *(code **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (pcVar4 == (code *)0x0) {
      pcVar4 = FUN_003b4344 + 1;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(code **)(param_1 + 0x20) = FUN_003b4344 + 1;
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined **)(param_1 + 0x24) = &DAT_003b434d;
    }
    iVar1 = (*pcVar4)(uVar3,1,0x1bcc,pcVar4,param_4);
    if (iVar1 == 0) {
      iVar5 = -4;
    }
    else {
      *(int *)(param_1 + 0x1c) = iVar1;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      iVar2 = FUN_003afc2c(param_1,param_2);
      iVar5 = 0;
      if (iVar2 != 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
        *(undefined4 *)(param_1 + 0x1c) = 0;
        return iVar2;
      }
    }
  }
  return iVar5;
}

