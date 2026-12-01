// rea decompile_all
// name: FUN_00235ad4
// address: 0x235ad4
// body: available
// range: 0x235ad4-0x235bcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00235ad4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  puVar1 = operator_new(0x70);
  uVar10 = param_2[5];
  uVar2 = param_2[0xc];
  uVar4 = param_2[0xd];
  uVar6 = param_2[0xe];
  uVar7 = param_2[0xf];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar10;
  uVar10 = param_2[9];
  puVar1[8] = param_2[8];
  puVar1[9] = uVar10;
  puVar1[0xc] = uVar2;
  puVar1[0xd] = uVar4;
  puVar1[0xe] = uVar6;
  puVar1[0xf] = uVar7;
  uVar2 = param_2[0x11];
  puVar1[0x10] = param_2[0x10];
  puVar1[0x11] = uVar2;
  uVar2 = param_2[0x15];
  uVar4 = param_2[0x16];
  uVar6 = param_2[0x17];
  puVar1[0x14] = param_2[0x14];
  puVar1[0x15] = uVar2;
  puVar1[0x16] = uVar4;
  puVar1[0x17] = uVar6;
  uVar2 = param_2[0x19];
  uVar4 = param_2[0x1a];
  uVar6 = param_2[0x1b];
  puVar1[0x18] = param_2[0x18];
  puVar1[0x19] = uVar2;
  puVar1[0x1a] = uVar4;
  puVar1[0x1b] = uVar6;
  iVar5 = param_2[3];
  uVar2 = *param_2;
  puVar1[2] = 0;
  *puVar1 = uVar2;
  puVar1[1] = param_3;
  puVar1[3] = 0;
  if (iVar5 != 0) {
    uVar2 = FUN_00235ad4(param_1,iVar5,puVar1,param_4);
    puVar1[3] = uVar2;
  }
  puVar8 = (undefined4 *)param_2[2];
  if (puVar8 != (undefined4 *)0x0) {
    puVar9 = puVar1;
    do {
      puVar3 = operator_new(0x70);
      uVar10 = puVar8[5];
      uVar2 = puVar8[0xc];
      uVar4 = puVar8[0xd];
      uVar6 = puVar8[0xe];
      uVar7 = puVar8[0xf];
      puVar3[4] = puVar8[4];
      puVar3[5] = uVar10;
      uVar10 = puVar8[9];
      puVar3[8] = puVar8[8];
      puVar3[9] = uVar10;
      puVar3[0xc] = uVar2;
      puVar3[0xd] = uVar4;
      puVar3[0xe] = uVar6;
      puVar3[0xf] = uVar7;
      uVar2 = puVar8[0x11];
      puVar3[0x10] = puVar8[0x10];
      puVar3[0x11] = uVar2;
      uVar2 = puVar8[0x15];
      uVar4 = puVar8[0x16];
      uVar6 = puVar8[0x17];
      puVar3[0x14] = puVar8[0x14];
      puVar3[0x15] = uVar2;
      puVar3[0x16] = uVar4;
      puVar3[0x17] = uVar6;
      uVar2 = puVar8[0x19];
      uVar4 = puVar8[0x1a];
      uVar6 = puVar8[0x1b];
      puVar3[0x18] = puVar8[0x18];
      puVar3[0x19] = uVar2;
      puVar3[0x1a] = uVar4;
      puVar3[0x1b] = uVar6;
      uVar2 = *puVar8;
      puVar3[3] = 0;
      iVar5 = puVar8[3];
      *puVar3 = uVar2;
      puVar3[2] = 0;
      puVar9[2] = puVar3;
      puVar3[1] = puVar9;
      if (iVar5 != 0) {
        uVar2 = FUN_00235ad4(param_1,iVar5,puVar3,param_4);
        puVar3[3] = uVar2;
      }
      puVar8 = (undefined4 *)puVar8[2];
      puVar9 = puVar3;
    } while (puVar8 != (undefined4 *)0x0);
  }
  return puVar1;
}

