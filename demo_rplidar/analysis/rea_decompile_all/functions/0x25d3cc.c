// rea decompile_all
// name: FUN_0025d3cc
// address: 0x25d3cc
// body: available
// range: 0x25d3cc-0x25d3e5 inclusive
// range: 0x25d40a-0x25d479 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d3cc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = *(byte *)(param_2 + 5);
LAB_0025d3d4:
  bVar3 = bVar3 & 0xfc;
  *(byte *)(param_2 + 5) = bVar3;
  switch(*(undefined1 *)(param_2 + 4)) {
  case 4:
    uVar2 = (uint)*(byte *)(param_2 + 7);
    break;
  case 5:
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = param_2;
    return;
  case 6:
  case 0x26:
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = param_2;
    return;
  case 7:
    goto switchD_0025d3e2_caseD_7;
  case 8:
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = param_2;
    return;
  case 9:
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = param_2;
  default:
    return;
  case 0x14:
    uVar2 = *(uint *)(param_2 + 0xc);
  }
  *(byte *)(param_2 + 5) = bVar3 | 4;
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 0x11 + uVar2;
  return;
switchD_0025d3e2_caseD_7:
  if ((*(int *)(param_2 + 8) != 0) && ((*(byte *)(*(int *)(param_2 + 8) + 5) & 3) != 0)) {
    FUN_0025d3cc(param_1);
    bVar3 = *(byte *)(param_2 + 5);
  }
  *(byte *)(param_2 + 5) = bVar3 | 4;
  iVar1 = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 0x18 + *(int *)(param_2 + 0xc);
  if (-1 < (int)((uint)*(byte *)(param_2 + 6) << 0x19)) {
    return;
  }
  bVar3 = *(byte *)(iVar1 + 5);
  param_2 = iVar1;
  if ((bVar3 & 3) == 0) {
    return;
  }
  goto LAB_0025d3d4;
}

