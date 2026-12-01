// rea decompile_all
// name: FUN_000364c0
// address: 0x364c0
// body: available
// range: 0x364c0-0x36557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000364c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  puVar1 = operator_new(0x20);
  uVar3 = param_2[5];
  uVar4 = param_2[6];
  uVar5 = param_2[7];
  iVar6 = param_2[3];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar3;
  puVar1[6] = uVar4;
  puVar1[7] = uVar5;
  uVar3 = *param_2;
  puVar1[1] = param_3;
  *puVar1 = uVar3;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (iVar6 != 0) {
    uVar3 = FUN_000364c0(param_1,iVar6,puVar1,param_4);
    puVar1[3] = uVar3;
  }
  puVar7 = (undefined4 *)param_2[2];
  if (puVar7 != (undefined4 *)0x0) {
    puVar8 = puVar1;
    do {
      puVar2 = operator_new(0x20);
      uVar3 = puVar7[5];
      uVar4 = puVar7[6];
      uVar5 = puVar7[7];
      uVar9 = *puVar7;
      puVar2[4] = puVar7[4];
      puVar2[5] = uVar3;
      puVar2[6] = uVar4;
      puVar2[7] = uVar5;
      puVar2[3] = 0;
      iVar6 = puVar7[3];
      *puVar2 = uVar9;
      puVar2[2] = 0;
      puVar8[2] = puVar2;
      puVar2[1] = puVar8;
      if (iVar6 != 0) {
        uVar3 = FUN_000364c0(param_1,iVar6,puVar2,param_4);
        puVar2[3] = uVar3;
      }
      puVar7 = (undefined4 *)puVar7[2];
      puVar8 = puVar2;
    } while (puVar7 != (undefined4 *)0x0);
  }
  return puVar1;
}

