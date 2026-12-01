// rea decompile_all
// name: FUN_00350418
// address: 0x350418
// body: available
// range: 0x350418-0x35047f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350418(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar8 = *(int *)(param_1 + 0xc);
  iVar7 = (param_2 & 3) * 4 + ((int)param_2 >> 2) * 0x20;
  iVar6 = (param_3 & 3) * 4 + ((int)param_3 >> 2) * 0x20;
  uVar1 = FUN_003502fc(param_1,*(undefined4 *)(iVar8 + iVar7),1,param_4,param_4);
  uVar2 = FUN_003502fc(param_1,*(undefined4 *)(iVar8 + iVar6),1);
  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = (uVar2 & 3) * 4 + ((int)uVar2 >> 2) * 0x20;
  uVar9 = *(undefined4 *)(iVar8 + iVar7);
  iVar5 = (uVar1 & 3) * 4 + ((int)uVar1 >> 2) * 0x20;
  *(undefined4 *)(iVar8 + iVar7) = *(undefined4 *)(iVar8 + iVar6);
  *(undefined4 *)(iVar8 + iVar6) = uVar9;
  uVar9 = *(undefined4 *)(iVar4 + iVar5);
  *(undefined4 *)(iVar4 + iVar5) = *(undefined4 *)(iVar4 + iVar3);
  *(undefined4 *)(iVar4 + iVar3) = uVar9;
  return;
}

