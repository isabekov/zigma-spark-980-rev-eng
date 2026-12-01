// rea decompile_all
// name: FUN_003bf4e8
// address: 0x3bf4e8
// body: available
// range: 0x3bf4e8-0x3bf58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003bf4e8(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
                 int param_6,uint param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 int *param_11)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar5 = param_5 + param_2;
  uVar6 = param_6 + (uint)CARRY4(param_5,param_2);
  uVar1 = param_7 + param_2;
  uVar3 = param_8 + (uint)CARRY4(param_7,param_2);
  if (param_11[3] != 0) {
    iVar4 = *param_11 + param_11[3] * 0x18 + -0x18;
    uVar7 = *(uint *)(iVar4 + 8);
    uVar8 = *(uint *)(iVar4 + 0xc);
    if (((uVar6 == uVar8 && uVar5 == uVar7) ||
        (uVar6 == uVar8 + (0xfffffffe < uVar7) && uVar5 == uVar7 + 1)) &&
       (*(uint *)(iVar4 + 0x10) == param_3)) {
      bVar9 = uVar3 <= uVar8;
      if (uVar8 == uVar3) {
        bVar9 = uVar1 <= uVar7;
      }
      if (bVar9) {
        return true;
      }
      *(uint *)(iVar4 + 8) = uVar1;
      *(uint *)(iVar4 + 0xc) = uVar3;
      return true;
    }
  }
  puVar2 = (uint *)FUN_003be460(param_1,0x18,param_9,param_10,param_11);
  if (puVar2 != (uint *)0x0) {
    iVar4 = param_11[3];
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[4] = param_3;
    puVar2[2] = uVar1;
    puVar2[3] = uVar3;
    param_11[3] = iVar4 + 1;
  }
  return puVar2 != (uint *)0x0;
}

