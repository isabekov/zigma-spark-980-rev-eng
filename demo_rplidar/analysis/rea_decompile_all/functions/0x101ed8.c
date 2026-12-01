// rea decompile_all
// name: FUN_00101ed8
// address: 0x101ed8
// body: available
// range: 0x101ed8-0x101f51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101ed8(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar4 = param_2[1];
  iVar6 = param_2[2];
  piVar5 = (int *)param_2[3];
  uVar1 = (*param_2 - iVar4 >> 2) * -0x55555555 + param_3;
  if (uVar1 < 0x2a) {
    iVar2 = *param_2 + param_3 * 0xc;
  }
  else {
    if ((int)uVar1 < 1) {
      uVar3 = ~(~uVar1 / 0x2a);
    }
    else {
      uVar3 = (int)uVar1 / 0x2a;
    }
    piVar5 = piVar5 + uVar3;
    iVar4 = *piVar5;
    iVar6 = iVar4 + 0x1f8;
    iVar2 = iVar4 + (uVar1 + uVar3 * -0x2a) * 0xc;
  }
  param_1[2] = iVar6;
  param_1[3] = (int)piVar5;
  *param_1 = iVar2;
  param_1[1] = iVar4;
  return;
}

