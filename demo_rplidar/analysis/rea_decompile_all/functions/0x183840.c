// rea decompile_all
// name: FUN_00183840
// address: 0x183840
// body: available
// range: 0x183840-0x183887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x183884 to 0x183714 FUN_00183714 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00183840(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == *(undefined4 **)(param_1 + 8)) {
    FUN_00183714();
    return;
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = param_2[1];
    uVar4 = *param_2;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[2] = 0;
    uVar1 = param_2[2];
    puVar2[1] = uVar3;
    *puVar2 = uVar4;
    puVar2[2] = uVar1;
    param_2[2] = 0;
    uVar1 = puVar2[3];
    uVar3 = param_2[5];
    puVar2[3] = param_2[3];
    param_2[3] = uVar1;
    uVar1 = puVar2[4];
    puVar2[4] = param_2[4];
    param_2[4] = uVar1;
    puVar2[5] = uVar3;
  }
  *(undefined4 **)(param_1 + 4) = puVar2 + 6;
  return;
}

