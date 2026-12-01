// rea decompile_all
// name: FUN_0037b724
// address: 0x37b724
// body: available
// range: 0x37b724-0x37b799 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037b724(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  FUN_002d389c(param_1 + 3);
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    if ((char)piVar3[0xf] == '\0') {
      if (*(code **)(*piVar3 + 4) == FUN_0037b710 + 1) {
        FUN_0037b6f0();
        operator_delete(piVar3,0xac);
      }
      else {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
    }
    else {
      iVar1 = *param_1;
      if (*(code **)(iVar1 + 0x90) == (code *)&LAB_0037a820_1) {
        if (param_1[2] != 0) {
          pcVar2 = *(code **)(iVar1 + 0x8c);
          param_1[5] = -0x80000000;
          (*pcVar2)(param_1,1,iVar1,pcVar2,param_4);
          (**(code **)(*(int *)param_1[4] + 0x58))((int *)param_1[4],param_1[2]);
        }
      }
      else {
        (**(code **)(iVar1 + 0x90))(param_1);
      }
    }
    param_1[4] = 0;
  }
  param_1[2] = 0;
  param_1[5] = -1;
  return;
}

