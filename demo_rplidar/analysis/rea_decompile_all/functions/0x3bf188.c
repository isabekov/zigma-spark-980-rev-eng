// rea decompile_all
// name: FUN_003bf188
// address: 0x3bf188
// body: available
// range: 0x3bf188-0x3bf243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003bf188(undefined4 param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,int *param_11)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  uVar4 = param_3 + param_2;
  uVar5 = param_4 + (uint)CARRY4(param_3,param_2);
  uVar6 = param_5 + param_2;
  uVar7 = param_6 + (uint)CARRY4(param_5,param_2);
  if (param_11[3] != 0) {
    iVar8 = *param_11 + param_11[3] * 0x18 + -0x18;
    uVar2 = *(uint *)(iVar8 + 8);
    uVar3 = *(uint *)(iVar8 + 0xc);
    if (((uVar5 == uVar3 && uVar4 == uVar2) ||
        (uVar5 == uVar3 + (0xfffffffe < uVar2) && uVar4 == uVar2 + 1)) &&
       (param_7 == *(uint *)(iVar8 + 0x10))) {
      bVar9 = uVar7 <= uVar3;
      if (uVar3 == uVar7) {
        bVar9 = uVar6 <= uVar2;
      }
      if (bVar9) {
        return true;
      }
      *(uint *)(iVar8 + 8) = uVar6;
      *(uint *)(iVar8 + 0xc) = uVar7;
      return true;
    }
  }
  puVar1 = (uint *)FUN_003be460(param_1,0x18,param_9,param_10,param_11);
  if (puVar1 != (uint *)0x0) {
    iVar8 = param_11[3];
    *puVar1 = uVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    puVar1[4] = param_7;
    puVar1[5] = param_8;
    param_11[3] = iVar8 + 1;
  }
  return puVar1 != (uint *)0x0;
}

