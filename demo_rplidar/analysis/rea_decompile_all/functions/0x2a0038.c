// rea decompile_all
// name: FUN_002a0038
// address: 0x2a0038
// body: available
// range: 0x2a0038-0x2a00c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a00c4 to 0x2827fc FUN_002827fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a0038(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar3 = param_2[1];
  *param_3 = *param_2;
  param_3[1] = uVar3;
  FUN_0012aa90(param_3 + 2,param_2 + 2);
  FUN_0012aa90(param_3 + 0x10,param_2 + 0x10);
  FUN_0012aa90(param_3 + 0x1e,param_2 + 0x1e);
  uVar5 = param_2[1];
  uVar3 = param_2[0x30];
  uVar1 = param_2[0x31];
  uVar2 = param_2[0x32];
  uVar4 = param_2[0x33];
  uVar6 = param_2[0x2f];
  uVar8 = *(undefined8 *)(param_2 + 0x2c);
  if ((uVar5 & 1) == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  param_3[0x2e] = param_2[0x2e];
  param_3[0x2f] = uVar6;
  *(undefined8 *)(param_3 + 0x2c) = uVar8;
  if ((uVar5 & 2) == 0) {
    uVar7 = uVar7 | 1;
  }
  param_3[0x30] = uVar3;
  param_3[0x31] = uVar1;
  param_3[0x32] = uVar2;
  param_3[0x33] = uVar4;
  if ((uVar5 & 4) == 0) {
    uVar5 = 4;
  }
  else {
    uVar5 = 0;
  }
  uVar3 = param_2[0x35];
  uVar1 = param_2[0x36];
  uVar2 = param_2[0x37];
  param_3[0x34] = param_2[0x34];
  param_3[0x35] = uVar3;
  param_3[0x36] = uVar1;
  param_3[0x37] = uVar2;
  param_3[1] = uVar5 | uVar7;
  FUN_002827fc(param_3 + 2,param_3 + 0x10,uVar1,param_4);
  return;
}

