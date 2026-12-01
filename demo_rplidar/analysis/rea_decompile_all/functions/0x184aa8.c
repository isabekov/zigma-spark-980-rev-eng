// rea decompile_all
// name: FUN_00184aa8
// address: 0x184aa8
// body: available
// range: 0x184aa8-0x184b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00184aa8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = operator_new(0x1c);
  iVar4 = param_2[3];
  puVar1[1] = param_3;
  uVar6 = param_2[5];
  uVar2 = param_2[6];
  uVar5 = *param_2;
  puVar1[4] = param_2[4];
  puVar1[5] = uVar6;
  puVar1[6] = uVar2;
  *puVar1 = uVar5;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (iVar4 != 0) {
    uVar2 = FUN_00184aa8(param_1,iVar4,puVar1,param_4);
    puVar1[3] = uVar2;
  }
  puVar7 = (undefined4 *)param_2[2];
  if (puVar7 != (undefined4 *)0x0) {
    puVar8 = puVar1;
    do {
      puVar3 = operator_new(0x1c);
      uVar5 = puVar7[6];
      puVar3[4] = puVar7[4];
      uVar2 = puVar7[5];
      uVar6 = *puVar7;
      puVar3[3] = 0;
      iVar4 = puVar7[3];
      puVar3[5] = uVar2;
      puVar3[6] = uVar5;
      *puVar3 = uVar6;
      puVar3[2] = 0;
      puVar8[2] = puVar3;
      puVar3[1] = puVar8;
      if (iVar4 != 0) {
        uVar2 = FUN_00184aa8(param_1,iVar4,puVar3,param_4);
        puVar3[3] = uVar2;
      }
      puVar7 = (undefined4 *)puVar7[2];
      puVar8 = puVar3;
    } while (puVar7 != (undefined4 *)0x0);
  }
  return puVar1;
}

